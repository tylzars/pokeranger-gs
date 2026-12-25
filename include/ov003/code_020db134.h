#pragma once

#include "types.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"

struct Unkov003_020dbc04W;
struct Unkov003_020dbab0W;
struct Unkov003_020db958W;
struct Unkov003_020db71cW;
struct Unkov003_020db620;
struct Unkov003_020db394_3;
struct Unk01ff8050B;
struct Unk02013b3c;
struct Unk02054708;
struct Unkov003_020db394;

struct Unkov003_020db394 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x88];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ struct Unk02013b3c mUnk_f0;
    /* 0120 */ u8 pad_120[0x4];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x1d8];
    /* 03d0 */ struct Unk02054708 mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x24];
    /* 1424 */ s32 mUnk_1424;
    /* 1428 */ u8 pad_1428[0x4];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
};

void func_ov003_020db394(struct Unkov003_020db394_3 *a0, s32 a1, s32 a2);
void func_ov003_020db440(struct Unkov003_020db394_3 *a0);
void func_ov003_020db4ec(struct Unkov003_020db394 *a0);
void func_ov003_020db504(struct Unkov003_020db394_3 *a0);
void func_ov003_020db620(struct Unkov003_020db620 *a0);
void func_ov003_020db6ac(struct Unkov003_020db394 *a0);
void func_ov003_020db6d4(struct Unkov003_020db394 *a0);
void func_ov003_020db71c(struct Unkov003_020db71cW *a0);
void func_ov003_020db958(struct Unkov003_020db958W *a0);
void func_ov003_020dbab0(struct Unkov003_020dbab0W *a0);
void func_ov003_020dbc04(struct Unkov003_020dbc04W *a0);
