#pragma once

#include "types.h"

struct Unkov003_020d6c44W;
struct Unkov003_020d6da4W;
struct Unkov003_020d67f0;

class CCaptureUpperNormalScreen;
struct Unkov003_020d68d4W;
struct Unkov003_020d68d4Y;
struct Unkov003_020d6fdcU;
struct Unkov003_020d6fdcX;
struct Unkov003_0211ad9c;

struct Unkov003_020d68d4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_020d6fdcU {
    /* 000 */ u8 pad_00[0x1e6];
    /* 1e6 */ u16 mUnk_1e6;
    /* 1e8 */ u8 pad_1e8[0x64];
    /* 24c */ struct Unkov003_020d68d4W *mUnk_24c;
};

struct Unkov003_020d68d4W {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020d6fdcX {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0211ad9c {
    /* 00 */ s32 mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c[4];
};

extern struct Unkov003_0211ad9c data_ov003_0211ad9c[4];

void func_ov003_020d6958(CCaptureUpperNormalScreen *p);
void func_ov003_020d6b74(CCaptureUpperNormalScreen *a0);
void func_ov003_020d6c44(struct Unkov003_020d6c44W *a0);
s32 func_ov003_020d6da4(struct Unkov003_020d6da4W *a0);
void func_ov003_020d6ee8(CCaptureUpperNormalScreen *a0);
