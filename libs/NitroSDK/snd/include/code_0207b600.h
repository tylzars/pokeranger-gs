#pragma once

#include "types.h"
#include "code_0206d068.h"
#include "code_0206f00c.h"

typedef struct Unk0207b600 {
    /* 00 */ UnsignedHalfwordPair mUnk_00;
    /* 04 */ UnsignedHalfwordPair mUnk_04;
    /* 08 */ u16 mUnk_08;
} Unk0207b600; /* 0a */

typedef struct Unk0207b600B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ SNDInstData mUnk_02[1];
} Unk0207b600B;

typedef struct Unk0207b600C {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ SNDInstData mUnk_08[1];
} Unk0207b600C;

#ifdef __cplusplus
extern "C" {
#endif

u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);

#ifdef __cplusplus
}
#endif
