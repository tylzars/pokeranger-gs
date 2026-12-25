#pragma once

#include "types.h"

struct Unk0205103cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0205103cC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
};

struct Unk0205103cD {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk0205103cE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0205103cF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0205103cG {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0205103c {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ u8 mUnk_b0[0x2c];
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ u8 pad_e4[0xc];
    /* 0f0 */ u32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x30];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x3a];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x72];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x3];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x4];
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ struct Unk0205103cG mUnk_200;
    /* 208 */ struct Unk0205103cG mUnk_208;
    /* 210 */ struct Unk0205103cG mUnk_210;
    /* 218 */ u8 pad_218[0xc];
    /* 224 */ union {
        struct Unk0205103cB mUnk_224_B;
        struct Unk0205103cC mUnk_224_C;
        struct Unk0205103cD mUnk_224_D;
        struct Unk0205103cE mUnk_224_E;
        struct Unk0205103cF mUnk_224_F;
    };
    /* 23c */ u8 pad_23c[0x4];
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
};
