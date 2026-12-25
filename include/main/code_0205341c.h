#pragma once

#include "types.h"
#include "main/code_02008470.h"

struct Unk02053650W;
struct Unk0200e61cY;
struct Unk02053650;
struct Unk02053768V;
struct Unk02053768W;
struct Unk02053768X;
struct Unk02053768Y;
struct Unk02053768Z;
struct Unk02056878;
struct Unk02056878B;
struct Unk020b7c7c;
class UnkStruct_02052d68;

struct Unk02053768V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
};

struct Unk02053768W {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk02053768X {
    /* 000 */ struct Unk02053768Z *mUnk_00;
    /* 004 */ s32 pad_04[96];
    /* 184 */ struct Unk02053768Y *mUnk_184;
    /* 188 */ s32 pad_188[3];
    /* 194 */ struct Unk0200e61cY *mUnk_194;
};

struct Unk02053768Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
};

struct Unk02053768Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unk02056878 {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 pad_14[0xc];
    /* 0020 */ u8 mUnk_20;
    /* 0021 */ u8 mUnk_21;
    /* 0022 */ u8 pad_22[0x18eb];
    /* 190d */ u8 mUnk_190d[0x4];
};

struct Unk02056878B {
    /* 000 */ u8 pad_00[0x1e4];
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 pad_1e6[0x86];
    /* 26c */ struct Unk02056878 *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 mUnk_271;
};

extern struct Unk020b7c7c data_020bd2c4;

void func_0205341c(UnkStruct_02052d68 *a0, struct Unk02053650 *a1, s32 a2);
s32 func_02053768(struct Unk02053768X *a0, s32 a1);

void func_02053650(struct Unk02053650W *a0, struct Unk02010668 *a1, s32 a2, s32 a3);
