/*
========================================================================

Jackie Playermodel Redux

by BigMetalHead12

2026

DESC:
    Physics simulation system using verlet integration and Majora's Mask's skeleton

========================================================================
*/

#ifndef PHYS_SIM_H
#define PHYS_SIM_H

#include "physics_chain.h"
#include "physics_collision.h"
#include "player_vphys_api.h"


/***********************************************************************

	Physics System using Verlet Integration and MM Skeleton

***********************************************************************/

void PhysSim_SolveFrame(PhysSimFrame* physSimFrame, PhysSimHistory* physSimHistory);

#endif