/*
========================================================================

Jackie Playermodel Redux

by BigMetalHead12

2026

DESC:
    Physics skeleton rotation system to be used alongside verlet physics and phys chains designed for 
    Majora's Mask Recomp

========================================================================
*/

#ifndef Z_PHYS_SKELETON_H
#define Z_PHYS_SKELETON_H

#include "physics_chain.h"
#include "player_vphys_api.h"

/***********************************************************************

	Physics Skeleton Manipulation System

***********************************************************************/

void PhysSkel_InitRootPose(Actor* physActor, const Actor* playerActor, Vec3f initialWorldPos,
    Vec3s jointTable[], s16 rootPosIndex, s16 rootRotIndex);
void PhysSkel_RotateJoints(Vec3s actorShapeRot, Vec3s jointTable[], s16 rootRotIndex, PhysBone* physBones[], 
    const PhysLimbChain physChains[], int chainCount, PhysFirstBoneRotation firstBoneRotation);


#endif