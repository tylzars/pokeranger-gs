#pragma once

#include "System/unk_plain_types.h"

class CTextureBase;

struct TexturePalette;
struct CommandListBuffer;
#include "cell_data_unpack.h"

s32 BuildCellCommandList(struct NNSG2dCellDataWithBR *cell, CTextureBase *texture, struct TexturePalette *palette,
                         struct CommandListBuffer *list, BOOL usesCharTransfers, s32 *oamStartWord);

s32 MeasureCellCommandList(s32 oamCount, BOOL hasTexture, s32 omitsPalette);
