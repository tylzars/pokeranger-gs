#pragma once

#include "types.h"
#include "ov003/code_020d3f24.h"
#include "main/code_0200910c.h"
#include "main/code_0205167c.h"

struct Unkov003_020f1c34Y;
struct Unkov003_020f1a0cX;
struct Unk020108b8_10;
struct Unkov003_020f0fa4_7;
struct Unk01ff8050B;
struct Unk020126e4;
struct Unk0204f71c;
class CCapturePokemon;
struct Unkov003_020f0b38;
struct Unkov003_020f0fa4Z;
struct Unkov003_020f0b38C;
struct Unkov003_020f0b38F;
struct Unkov003_020f147c;
struct Unkov003_020f158cZ;
struct Unkov003_0211e4dc;

struct Unkov003_020f0b38F {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x2c];
};

struct Unkov003_020f0b38 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ u8 pad_04[0x1c];
    /* 0020 */ struct Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x70];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0xec];
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[8];
    /* 020c */ u16 mUnk_20c;
    /* 020e */ u16 mUnk_20e;
    /* 0210 */ u8 mUnk_210;
    /* 0211 */ u8 mUnk_211;
    /* 0212 */ u8 pad_212[0x1];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x8];
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 pad_21d[0x1];
    /* 021e */ u16 mUnk_21e;
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u8 pad_222[0x6];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x1c];
    /* 0248 */ struct Unkov003_020f0b38C *mUnk_248;
    /* 024c */ u8 pad_24c[0x4d4];
    /* 0720 */ u8 mUnk_720[0x251c];
    /* 2c3c */ struct Unk01ff8050B *mUnk_2c3c;
    /* 2c40 */ s32 mUnk_2c40;
    /* 2c44 */ u8 pad_2c44[0x1cc];
    /* 2e10 */ struct Unk01ff8050B *mUnk_2e10;
    /* 2e14 */ s32 mUnk_2e14;
    /* 2e18 */ u8 pad_2e18[0x1cc];
    /* 2fe4 */ u8 mUnk_2fe4[0x538];
    /* 351c */ struct Unkov003_020f0b38F mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x2];
    /* 36a0 */ struct Unk0204f71c mUnk_36a0;
    /* 3878 */ u8 pad_3878[0x200];
    /* 3a78 */ struct Unk01ff8050B *mUnk_3a78;
    /* 3a7c */ s32 mUnk_3a7c;
    /* 3a80 */ u8 pad_3a80[0x1cc];
    /* 3c4c */ struct Unk01ff8050B *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk01ff8050B *mUnk_3e20;
};

struct Unkov003_020f0b38C {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x39];
    /* 49 */ s8 mUnk_49;
};

struct Unkov003_020f158cZ {
    /* 000 */ s32 pad_00[455];
    /* 71c */ CCapturePokemon *mUnk_71c;
};

void func_ov003_020f12e0(struct Unkov003_020f0fa4_7 *a0, s32 a1, s32 a2);
void func_ov003_020f147c(struct Unkov003_020f147c *a0, s32 a1);
void func_ov003_020f14dc(s32 a0, CCaptureActorDataManage *a1);
void func_ov003_020f158c(struct Unkov003_020f158cZ *a0, CCapturePokemon *a1);
void func_ov003_020f1720(struct Unk020108b8_10 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020f1904(struct Unk020108b8_10 *a0, s32 a1);
void func_ov003_020f1a0c(struct Unkov003_020f1a0cX *a0);
void func_ov003_020f1c34(struct Unkov003_020f1c34Y *a0);
void func_ov003_020f1d14(struct Unkov003_020f0fa4Z *a0);
s32 func_ov003_020f1d94(struct Unkov003_020f0fa4_7 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_020f1e60(struct Unkov003_020f0b38 *a0);
