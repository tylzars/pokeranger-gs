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

s32 func_02013018(struct NNSG2dCellDataWithBR *a0, CTextureBase *a1, struct TexturePalette *a2,
                  struct CommandListBuffer *a3, s32 a4, s32 *a5);

struct Unk02013568Y {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

#include "fx_sincos.h"

s32 func_02012fe8(s32 a0, s32 a1, s32 a2);
