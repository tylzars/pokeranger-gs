#pragma once

#include "main/code_02010000.h"
#include "types.h"

struct Unkov003_020ebbd0W;
struct Unkov003_020ebad8;
struct Unkov003_020eb850;
struct Unkov003_020eaf6cY;
struct Unkov003_020eaf6cZ;
struct Unkov003_020ea02c;
struct Unkov003_020eb170B;
struct Unkov003_020eb170D;
struct Unkov003_020eb170E;
struct Unkov003_020eb7c4;
struct Unkov003_020ea02c;
struct Unkov003_020ea02c_2;

struct Unkov003_020eaf6cY {
    /* 000 */ u8 pad_00[0x12];
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 pad_13[0xf];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u8 pad_24[0x2];
    /* 026 */ u8 mUnk_26;
    /* 027 */ u8 pad_27[0x1];
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 pad_29[0xcb];
    /* 0f4 */ struct Unkov003_020eaf6cZ **mUnk_f4;
    /* 0f8 */ struct Unkov003_020eaf6cZ *mUnk_f8;
    /* 0fc */ s32 pad_fc[120];
    /* 2dc */ s32 mUnk_2dc;
};

struct Unkov003_020eaf6cZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020eb170B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unkov003_020eb170 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unkov003_020eb170B mUnk_04;
    /* a */ u8 pad_0a[0x2];
};

struct Unkov003_020eb170E {
    Unkov003_020eb170E() {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020eb170D {
    /* 0 */ struct Unkov003_020eb170E mUnk_00;
    /* 8 */ struct Unkov003_020eb170E mUnk_08;
};

struct Unkov003_020eb7c4 {
    Unkov003_020eb7c4();
    ~Unkov003_020eb7c4();

    /* 000 */ u8 pad_00[0x14];
    /* 014 */ UnkStruct_020103f4 mUnk_14[8];
    /* eb4 */ s32 mUnk_eb4;
    /* eb8 */ u8 pad_eb8[0x8];
    /* ec0 */ s32 mUnk_ec0;
    /* ec4 */ s32 mUnk_ec4;
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ s32 mUnk_ecc;
    /* ed0 */ s32 mUnk_ed0;
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ u8 pad_ed6[0x6];
};

s32 func_ov003_020eb170(struct Unkov003_020ea02c *a0);
s32 func_ov003_020eb4f4(struct Unkov003_020ea02c_2 *a0);
void func_ov003_020eb748(struct Unkov003_020eaf6cY *a0);
u8 func_ov003_020eb7a8(struct Unkov003_020ea02c *a0, s32 a1);
void func_ov003_020eb850(struct Unkov003_020eb850 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020ebad8(struct Unkov003_020ebad8 *a0);
s32 func_ov003_020ebbd0(struct Unkov003_020ebbd0W *a0);
