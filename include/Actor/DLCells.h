#pragma once

#include "System/types.h"
#include "Actor/ActorData.h"
#include "System/unk_plain_types.h"

struct AcfHeader;
struct ActorData;

struct ActorFileHeader;

CActorDLCell **CreateDLCells(struct ActorData *data, struct AcfHeader **archive, struct ActorFileHeader *header,
                             CActorDLCell **cellArray, s32 kindMask, s32 loadFlags, s32 *charsSlots, s32 *bankSlots,
                             s32 cellBuffer, s32 unused);

class CTextureBase;

struct TexturePalette;
struct CommandListBuffer;
#include "cell.h"

s32 BuildCellCommandList(struct NNSG2dCellDataWithBR *cell, CTextureBase *texture, struct TexturePalette *palette,
                         struct CommandListBuffer *list, BOOL usesCharTransfers, s32 *oamStartWord);

s32 MeasureCellCommandList(s32 oamCount, BOOL hasTexture, s32 omitsPalette);
