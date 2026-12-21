/*
========================================================================

Jackie Playermodel Redux

by BigMetalHead12

2026

DESC:
    Physics object system to represent Fast64 player model actors with real time physics

========================================================================
*/

#ifndef Z_PHYS_OBJECT_H
#define Z_PHYS_OBJECT_H

#include "physics_simulation.h"
#include "physics_skeleton.h"
#include "player_vphys_api.h"


/***********************************************************************

	Physics Object System

***********************************************************************/

u8 PhysObject_TryResetShape(PhysObject* physObj, f32 scale);
void PhysObject_BindLimbsAndBones(PhysObject* physObj, PhysLimb limbs[], PhysBone bones[]);
void PhysObject_Init(PhysObject* physObj, Actor* physActor, const Actor* playerActor, Vec3s jointTable[], 
    Vec3f initialWorldPos, Vec3f pinnedVelocity);
s16 PhysObject_InitSideConnections(PhysObject* physObj, PhysSideConnection connections[],
    s16 maxConnections, s16 sideRowCount, f32 baseSlack, f32 rowSlack, u8 wrapAround);
PhysObjectFrameResult PhysObject_SolveFrame(PhysObject* physObj, const Actor* physActor, Vec3f force, 
	Vec3f velocity, PhysSphereCollider* capsulePairs[][2], int capsuleCount);
PhysObjectFrameResult PhysObject_UpdateBodyPartsPos(PhysObject* physObj, Actor* physActor, Player* player, 
    PhysPlayer* physPlayer, Vec3s jointTable[], s32 rootXOffset, u8 negateRootZ, Vec3f force,
    PhysSphereCollider* activePairs[][2]);
void PhysObject_PreparePinnedPose(PhysObject* physObj, Actor* physActor, const Actor* playerActor, 
    Vec3s jointTable[], Vec3s rootJointRot);
void PhysObject_CaptureAttachment(PhysObject* physObj, MtxF* limbMtx);
void PhysObject_UpdateRotationSettings(PhysObject* physObj, Player* player, u8 allowAlternatives, 
    const PhysChainRotationPreset* pendingPreset);
void PhysObject_OnPlayerLimbDraw(PhysObject* physObj, s32 limbIndex);
PhysObjectFrameResult PhysObject_UpdatePose(PhysObject* physObj, Actor* physActor, Player* player, 
    PhysPlayer* physPlayer, Vec3s jointTable[], PhysSphereCollider* activePairs[][2]);
s16 PhysObject_PrepareColliders(PhysObject* physObj, f32 colliderScale,
    PhysSphereCollider* activePairs[][2]);

#endif