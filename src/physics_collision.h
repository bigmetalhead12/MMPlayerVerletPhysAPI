/*
========================================================================

Jackie Playermodel Redux

by BigMetalHead12

2026

DESC:
    Physics collision system to be used alongside verlet physics designed for Majora's Mask Recomp

========================================================================
*/

#ifndef Z_PHYS_COLLISION_H
#define Z_PHYS_COLLISION_H

#include "player_vphys_api.h"
#include "verlet_physics.h"


/***********************************************************************

	Physics Collision System

***********************************************************************/

void PhysCol_SolveCollision(PhysLimb* limb, PhysSphereCollider* collider);
void PhysCol_SolveCapsuleFromSpheres(PhysLimb* limb, PhysSphereCollider* sphereA, PhysSphereCollider* sphereB);

void PhysCol_UpdateCapsule(PhysCapsuleCollider* capsuleCollider, PhysSphereCollider* startEndpoint, 
    PhysSphereCollider* endEndpoint);
Vec3f PhysCol_FindClosestPointOnCapsule(Vec3f targetPos, PhysCapsuleCollider* capsuleCollider, f32* colRadius);
f32 PhysCol_GroupContact(Vec3f targetPos, f32 pointRadius, PhysCapsuleCollider* capsulesCols, int capsuleColCount,
    Vec3f* contactColCenter, f32* contactColRadius);
u8 PhysCol_GroupOutside(Vec3f targetPos, f32 pointRadius, PhysCapsuleCollider* capsuleCols, int capsuleColCount);
u8 PhysCol_GroupRayExit(Vec3f targetPos, Vec3f physLimbDir, f32 pointRadius, PhysCapsuleCollider* capsulesCol,
    int capsuleColCount, f32 padding, int exitSearchSteps, Vec3f* exitPosition);

void PhysCol_InitSphereColliderEntries(PhysSphereColliderEntry* sphereColliderEntries, int entryCount);
void PhysCol_ApplySphereColliderEntries(PhysSphereColliderEntry* sphereColliderEntries, int entryCount, 
    Player* player);
void PhysCol_UpdateSphereCentersForLimb(PhysSphereColliderEntry* sphereColliderEntries, int entryCount, 
    int limbIndex);
void PhysCol_UpdateSphereRadii(PhysSphereColliderEntry* sphereColliderEntries, int entryCount, f32 colliderScale);
s16 PhysCol_BuildActiveCapsulePairs(PhysSphereCollider* potentialPairs[][2], int potentialPairCount,
    PhysSphereCollider* activePairs[][2]);
u8 PhysCol_NormalizeSubstepDirectionVec(Vec3f* targetVec);
void PhysCol_SolveColliderGroup(PhysLimb* physLimb, PhysCapsuleCollider* capsuleCols, int capsuleColCount,
    Vec3f fallbackDirection, int exitSearchSteps);
void PhysCol_SolveMidpointGroup(PhysLimb* physLimb_a, PhysLimb* physLimb_b, PhysCapsuleCollider* capsuleCols,
    int capsuleColCount, Vec3f fallbackDirection, int exitSearchSteps);

#endif