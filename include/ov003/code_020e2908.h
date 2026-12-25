#pragma once

#include "types.h"
struct Unkov003_020de054;

struct Unkov003_020df8bc_4;
struct Unkov003_020de054_8;
struct Unkov003_020e2d90;
struct Unkov003_020e2afc;
struct Unkov003_020dd790;
struct Unkov003_020e26e8Z;
struct Unkov003_020e2908Y;
struct Unkov003_020e2908Z;
struct Unkov003_020e2accY;
struct Unkov003_020e2accZ;

struct Unkov003_020e2908Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
};

struct Unkov003_020e2908Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
};

struct Unkov003_020e2accY {
    /* 000 */ struct Unkov003_020e2accZ *mUnk_00;
    /* 004 */ u8 pad_04[0x155];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e2accZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

s32 func_ov003_020e2908(void *a0, struct Unkov003_020e2908Z *a1);
s32 func_ov003_020e29a8(s32 a0, s32 a1, s32 a2);
s32 func_ov003_020e2acc(struct Unkov003_020e2accY *a0);
s32 func_ov003_020e2afc(struct Unkov003_020e2afc *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020e2d90(struct Unkov003_020e2d90 *a0, s32 a1);
void func_ov003_020e2dcc(Unkov003_020dd790 *a0, s32 a1);
void func_ov003_020e2e08(Unkov003_020dd790 *a0, s32 a1);
void func_ov003_020e2e48(struct Unkov003_020dd790 *a0, s32 a1);
void func_ov003_020e2e68(struct Unkov003_020e26e8Z *a0);
void func_ov003_020e2fa4(Unkov003_020de054 *a0);
void func_ov003_020e3164(struct Unkov003_020df8bc_4 *a0);
s32 func_ov003_020e3298(struct Unkov003_020df8bc_4 *a0);

struct Unkov003_020e2ec4C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x4];
};
