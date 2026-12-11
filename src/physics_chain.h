/*
========================================================================

Jackie Playermodel Redux

by BigMetalHead12

2026

DESC:
    Physics chain and limb system to be used alongside verlet physics designed for Majora's Mask Recomp

========================================================================
*/

#ifndef Z_PHYS_CHAIN_H
#define Z_PHYS_CHAIN_H

#include "player_vphys_api.h"
#include "verlet_physics.h"


/***********************************************************************

	Physics Chain and Limb System

***********************************************************************/

void PhysChain_UpdateRotationSettings(PhysChainActorRotationSettings* actorSettings, 
    const PhysChainRotationPreset* chainRotPreset);
const PhysChainRotationPreset* PhysChain_SelectRotationPreset(Player* player,
    const PhysChainRotationPreset* defaultPreset, const PhysChainRotationPresetEntry entries[], int entryCount);
u8 PhysChain_GetOutwardDirection(const PhysLimbChain* physChain, Vec3f forwardAxis, Vec3f leftAxis, Vec3f* outwardDir);
void PhysChain_InitChain(PhysLimb* gPhysLimbs[], PhysBone* gPhysBones[], Vec3f bodyPartsPos[], 
    const PhysLimbChain* physChain, const PhysChainInitSettings* physChainSettings);
void PhysChain_InitChains(PhysLimb* gPhysLimbs[], PhysBone* gPhysBones[], Vec3f bodyPartsPos[], Vec3f rootWorldPos, 
    const PhysLimbChain physChains[], int chainCount, const PhysChainInitSettings* settings);
u8 PhysChain_ResetChain(PhysLimb* gPhysLimbs[], Vec3f bodyPartsPos[], const PhysLimbChain* physChain,
    const PhysDirectionFrame* physDirectionFrame, f32 resetAngle, f32 scale);
u8 PhysChain_ResetChains(PhysLimb* gPhysLimbs[], Vec3f bodyPartsPos[], const PhysLimbChain physChains[], 
    int chainCount, const PhysDirectionFrame* physDirectionFrame, f32 resetAngle, f32 scale);
void PhysChain_UpdatePinnedLimb(PhysLimb* physLimb, Vec3f rootWorldPos, Vec3s rootJointRotation,
    Vec3s worldRotation, f32 scale, Vec3f* bodyPartPos);
void PhysChain_UpdatePinnedLimbs(PhysLimb* gPhysLimbs[], Vec3f bodyPartsPos[], const PhysLimbChain physChains[], 
    int chainCount, Vec3f rootWorldPos, Vec3s rootJointRotation, Vec3s playerRotation, f32 scale);
void PhysChain_ApplyBoneRotationLimit(PhysLimb* parentPhysLimb, PhysLimb* childPhysLimb, Vec3f outwardDir,
    Vec3f downAxis, u8 limitInward, s16 maxUpwardRotLim);
void PhysChain_ApplyChainRotationLimits(PhysLimb* gPhysLimbs[], const PhysLimbChain* physChain, 
    Vec3f outwardDir, Vec3f downAxis, const PhysChainRotationSettings* rotLimits);

#endif