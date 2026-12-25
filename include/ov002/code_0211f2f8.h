#pragma once

#include "types.h"

struct Unkov002_020de3e8;
struct Unkov002_020de4b8;
struct Unkov002_020de514;
struct Unkov002_020deab0Y;
struct Unkov002_020deab0Z;
struct Unkov002_0211eda8;

struct Unkov002_020de4b8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unkov002_020de3e8 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020de514 *mUnk_78[161];
    /* 2fc */ struct Unkov002_020de4b8 mUnk_2fc;
};

struct Unkov002_020deab0Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov002_020deab0Y {
    /* 000 */ struct Unkov002_020deab0Z mUnk_00[21];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 pad_58[7];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020de514 *mUnk_78;
    /* 07c */ s32 pad_7c[181];
    /* 350 */ s32 mUnk_350;
    /* 354 */ s32 pad_354[1];
    /* 358 */ u16 mUnk_358;
    /* 35a */ u16 mUnk_35a;
};

s32 func_ov002_0211f4c8(void);
s32 func_ov002_0211f4e8(void);
s32 func_ov002_0211f50c(struct Unkov002_0211eda8 *a0);
s32 func_ov002_0211f5ac(s32 *a0);
s32 func_ov002_0211f614(s32 a0, s32 a1, s32 a2);
s32 func_ov002_0211f62c(void);
s32 func_ov002_0211f64c(s32 *a0);
s32 func_ov002_0211f668(void);
s32 func_ov002_0211f7ec(s32 *a0);
s32 func_ov002_0211f838(void);
s32 func_ov002_0211f994(s32 *a0);

struct Unkov002_0211f2f8;
struct Unkov002_0211f340;
struct Unkov002_0211f45c;

/* script system calls */
s32 func_ov002_0211f2f8(struct Unkov002_0211f2f8 *a0);
s32 func_ov002_0211f340(struct Unkov002_0211f340 *a0);
s32 func_ov002_0211f3a4(void);
s32 func_ov002_0211f3d8(void);
s32 func_ov002_0211f45c(struct Unkov002_0211f45c *a0);
s32 func_ov002_0211f528(s32 *a0);
s32 func_ov002_0211f558(void);
s32 func_ov002_0211f58c(s32 *a0);
s32 func_ov002_0211f5cc(void);
s32 func_ov002_0211f6c4(void);
s32 func_ov002_0211f788(void);
s32 func_ov002_0211f850(s32 *a0);
s32 func_ov002_0211f8b4(s32 *a0);
s32 func_ov002_0211f90c(void);
s32 func_ov002_0211f93c(void);
