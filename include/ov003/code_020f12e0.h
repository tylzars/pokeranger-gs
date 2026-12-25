#pragma once

#include "types.h"
#include "ov003/code_020d3f24.h"
#include "main/code_0200910c.h"
#include "main/code_0205167c.h"
#include "ov003/code_020edb9c.h"

class CCapturePokemonState;

struct Unk020108b8_10;
struct Unkov003_020f0fa4_7;
struct Unkov003_020f0fa4;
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
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x14];
    /* 0020 */ struct Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x70];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0xea];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[8];
    /* 020c */ u16 mUnk_20c;
    /* 020e */ u16 mUnk_20e;
    /* 0210 */ u8 mUnk_210;
    /* 0211 */ u8 mUnk_211;
    /* 0212 */ u8 mUnk_212;
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x6];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 pad_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u16 mUnk_21e;
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u8 pad_222[0x6];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x13];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ u8 mUnk_240;
    /* 0241 */ u8 pad_241[0x7];
    /* 0248 */ struct Unkov003_020f0b38C *mUnk_248;
    /* 024c */ u8 pad_24c[0x4bc];
    /* 0708 */ u16 mUnk_708;
    /* 070a */ u16 mUnk_70a;
    /* 070c */ u16 mUnk_70c;
    /* 070e */ u8 mUnk_70e;
    /* 070f */ u8 mUnk_70f;
    /* 0710 */ u8 mUnk_710;
    /* 0711 */ u8 mUnk_711;
    /* 0712 */ u8 mUnk_712;
    /* 0713 */ u8 mUnk_713;
    /* 0714 */ u16 mUnk_714;
    /* 0716 */ u8 pad_716[0xa];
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
    /* 10 */ u8 pad_10[0x38];
    /* 48 */ u8 mUnk_48;
    /* 49 */ s8 mUnk_49;
};

struct Unkov003_020f158cZ {
    /* 000 */ s32 pad_00[455];
    /* 71c */ class CCapturePokemonState *mUnk_71c;
};

void func_ov003_020f147c(struct Unkov003_020f147c *a0, s32 a1);
void func_ov003_020f14dc(s32 a0, CCaptureActorDataManage *a1);
void func_ov003_020f158c(struct Unkov003_020f158cZ *a0, CCapturePokemonState *a1);
void func_ov003_020f1720(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020f1904(CCapturePokemon *a0, s32 a1);
void func_ov003_020f1d14(struct Unkov003_020f0fa4Z *a0);
s32 func_ov003_020f1d94(Unkov003_020f0fa4 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_020f1e60(struct Unkov003_020f0b38 *a0);

struct Unkov003_020feb94B;

struct Unkov003_0211e22c {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};
