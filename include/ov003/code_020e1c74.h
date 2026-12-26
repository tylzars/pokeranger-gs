#pragma once

#include "types.h"

class CCapturePlayer;

struct Unkov003_020de9c0_2;
class CCaptureContext;
struct Unkov003_020e1c74;
class CCapturePlayer;
struct Unkov003_020e23b8Z;
class CCapturePlayer;
struct Unkov003_020e27c0Y;
struct Unkov003_020e27c0Z;
struct Unkov003_020e461c;

struct Unkov003_020e1c74 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unkov003_020e23b8Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e27c0Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unkov003_020e27c0Z {
    /* 0 */ u8 pad_00[0xe];
    /* e */ u16 mUnk_0e;
};

s32 func_ov003_020e20b8(void);
void func_ov003_020e20c0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5);
void func_ov003_020e23b8(CCapturePlayer *a0);
s32 func_ov003_020e23f4(CCapturePlayer *a0, s32 a1);
s32 func_ov003_020e25d4(CCapturePlayer *a0);
s32 func_ov003_020e26e8(CCapturePlayer *a0, s32 a1);
void func_ov003_020e2784(CCapturePlayer *a0);
s32 func_ov003_020e27c0(struct Unkov003_020e27c0Z *a0, u16 *a1);
s32 func_ov003_020e27f8(CCapturePlayer *a0, s32 a1);
