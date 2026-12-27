#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"

class CTextureBase;

struct TexturePalette;
struct CommandListBuffer;
#include "code_02069f44.h"
#include "code_0206a700.h"
#include "code_02072fbc.h"

struct Unk0200beb4;
struct Unk020031ac;
struct Unk02013568Y;
struct Unk020136c4;

s32 BuildCellCommandList(struct NNSG2dCellDataWithBR *cell, CTextureBase *texture, struct TexturePalette *palette,
                         struct CommandListBuffer *list, s32 usesCharTransfers, s32 *oamStartWord);

struct Unk02013568Y {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mVramKey;
};

#include "fx_sincos.h"

s32 MeasureCellCommandList(s32 oamCount, s32 hasTexture, s32 omitsPalette);
