#pragma once

#include "System/types.h"
#include "Actor/ActorDataCreate.h"

struct AcfHeader;
struct ActorData;
#include "Actor/ActorData.h"

struct ActorFileHeader;

CActorDLCell **CreateDLCells(struct ActorData *data, struct AcfHeader **archive, struct ActorFileHeader *header,
                             CActorDLCell **cellArray, s32 kindMask, s32 loadFlags, s32 *charsSlots, s32 *bankSlots,
                             s32 cellBuffer, s32 unused);
