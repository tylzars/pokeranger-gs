#pragma once

#include "types.h"
#include "Actor/ActorDataCreate.h"

struct AcfHeader;
struct ActorData;
#include "main/code_0200e724.h"

struct ActorFileHeader;

CActorDLCell **CreateDLCells(struct ActorData *data, struct AcfHeader **archive, struct ActorFileHeader *header,
                             CActorDLCell **cellArray, s32 kindMask, s32 loadFlags, s32 *charsSlots, s32 *bankSlots,
                             s32 cellBuffer, s32 unused);
