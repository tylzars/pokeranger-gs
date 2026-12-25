#pragma once

#include "types.h"

struct Unk0207178c;
struct Unkov003_02100394;
struct Unkov003_021005ccX;
struct Unkov003_021005ccY;
struct Unkov003_021005ccZ;
struct Unkov003_021007a8;
struct Unkov003_021008d8;
struct Unkov003_02102428B;
struct Unkov003_02103f30;
struct Unkov003_02122cd8;
class UnkStruct_0211c94c;

struct Unkov003_021005ccX {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[3];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 mUnk_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ u8 mUnk_a4[0x30];
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unkov003_021005ccY *mUnk_104;
    /* 108 */ u8 mUnk_108[0x4];
};

struct Unkov003_021005ccZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_021005ccY {
    /* 0 */ struct Unkov003_021005ccZ mUnk_00;
};

struct Unkov003_021008d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_02102428B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_02103f30 {
    /* 0 */ struct Unkov003_02102428B mUnk_00;
};

struct Unkov003_02122cd8 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0xa0];
    /* 104 */ struct Unkov003_02103f30 *mUnk_104;
    /* 108 */ u8 pad_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

void func_ov003_0210046c(struct Unkov003_02100394 *a0, s32 a1, struct Unk0207178c *a2);
void func_ov003_02100508(struct Unkov003_02100394 *a0, s32 a1);
void func_ov003_021005cc(struct Unkov003_021005ccX *a0);
void func_ov003_021007a8(struct Unkov003_021007a8 *a0, struct Unk0207178c *a1, s32 *a2, s32 *a3);
void func_ov003_021008d8(struct Unkov003_02100394 *a0, struct Unkov003_021008d8 *a1, s32 a2, struct Unk0207178c *a3);
s32 func_ov003_02100968(struct Unkov003_02100394 *a0, struct Unk0207178c *a1);
s32 func_ov003_02100998(struct Unkov003_021007a8 *a0, struct Unk0207178c *a1);
void func_ov003_021009ec(struct Unkov003_02122cd8 *a0, s32 a1, s32 a2);
void func_ov003_02100de4(UnkStruct_0211c94c *a0, s32 a1);
void func_ov003_02101024(UnkStruct_0211c94c *a0);
