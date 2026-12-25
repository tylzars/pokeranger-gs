#pragma once

#include "types.h"
#include "ov003/code_020ff7fc.h"

struct Unk01ff8050B;
struct Unk0207178c;
class UnkStruct_0210fc5c;
struct Unkov003_021007a8;
struct Unkov003_0210a16c_2;
struct Unkov003_0210a634;
struct Unkov003_0210a704;
struct Unkov003_0210a74cW;
struct Unkov003_0210a74cX;
struct Unkov003_0210a74cY;
struct Unkov003_0210a658Y;
struct Unkov003_0210a67cY;
struct Unkov003_0210a67cZ;
struct Unkov003_0210a90cZ;
struct Unkov003_0210b3c4;
struct Unkov003_0211e4dc;

struct Unkov003_0210b3c4 {
    /* 000 */ u8 pad_00[0x12c];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4];
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0x120];
};

struct Unkov003_0210a634 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[16];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 pad_50[25];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[14];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[13];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[37];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unk0207178c mUnk_1dc;
    /* 1f4 */ s32 pad_1f4[3];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 pad_208[1];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 pad_210[1];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[5];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ struct Unkov003_0210b3c4 mUnk_258;
    /* 4b0 */ s32 pad_4b0[167];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 pad_75c[1];
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 pad_76c[12];
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ s32 pad_7a0[316];
    /* c90 */ s32 mUnk_c90;
    /* c94 */ struct Unk0207178c mUnk_c94;
};

struct Unkov003_0210a658Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0210a67cY {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0210a67cZ {
    /* 000 */ s32 pad_00[118];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[3];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_0210a90cZ {
    /* 000 */ s32 pad_00[134];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ void *mUnk_224;
};

s32 func_ov003_0210a634(struct Unkov003_0210a634 *a0, struct Unk0207178c *a1);
s32 func_ov003_0210a658(UnkStruct_0210fc5c *a0, struct Unkov003_0210a658Y *a1);
s32 func_ov003_0210a67c(struct Unkov003_0210a67cZ *a0, struct Unkov003_0210a67cY *a1);
void func_ov003_0210a90c(struct Unkov003_0210a90cZ *a0, struct Unkov003_0211e4dc *a1, s32 a2, s32 a3, s32 a4);
void func_ov003_0210a6ac(struct Unkov003_0210a16c_2 *a0, s32 a1, s32 a2);
void func_ov003_0210a704(struct Unkov003_0210a704 *a0);
void func_ov003_0210a74c(struct Unkov003_0210a74cY *a0, struct Unkov003_0210a74cX *a1, struct Unkov003_0210a74cW *a2);
