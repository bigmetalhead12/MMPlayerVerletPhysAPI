/*
========================================================================

Jackie Playermodel Redux

by BigMetalHead12

2026

DESC:
    Verlet integration designed for Majora's Mask recomp

========================================================================
*/

#ifndef Z_VERLET_H
#define Z_VERLET_H

#include "player_vphys_api.h"

/***********************************************************************

	Verlet Integration

***********************************************************************/


void Verlet_InitPhysPlayer(PhysPlayer* target_player, Player* player);
void Verlet_UpdatePhysPlayerVelocity(PhysPlayer* target_player, Player* player);
void Verlet_CalcNetForce(PhysPlayer* target_player, f32 grav_force, Vec3f* net_force);
void Verlet_InitLimb(PhysLimb* target_limb, Vec3f pos, Vec3f vel, f32 limb_mass, u8 pin_status, f32 sphere_collider_radius);
void Verlet_CollapseLimbsToPosition(PhysLimb* gPhysLimbs[], int limbCount, Vec3f worldPos);
void Verlet_LimbUpdatePos(PhysLimb* target_limb, Vec3f* apply_force, Vec3f* apply_vel);
void Verlet_LimbUpdatePosSubstep(PhysLimb* target_limb, Vec3f* apply_force, Vec3f* apply_vel, f32 dt);
void Verlet_InitBone(PhysBone* target_bone, PhysLimb* limb_a, PhysLimb* limb_b);
void Verlet_BoneConstraint(PhysBone* target_bone);

#endif