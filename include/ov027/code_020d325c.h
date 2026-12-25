#pragma once

#include "types.h"
#include "code_020d2f00.h"
#include "code_020d37dc.h"

struct Unkov027_020d4738;
struct Unkov027_020d4848;
struct Unkov027_020d56fc;
struct Unkov027_020eacb0;

struct Unkov027_020d4848 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov027_020d4738 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ struct Unkov027_020d4848 mUnk_01;
    /* 2 */ u8 pad_02[0x24];
};

struct Unkov027_020d56fc {
    /* 0 */ u8 pad_00[0x46];
};

struct Unkov027_020eacb0 {
    /* 000 */ struct Unkov027_020eacb0 *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ u8 mUnk_10[8];
    /* 018 */ struct Unkov027_020d56fc mUnk_18[8];
    /* 248 */ u8 mUnk_248[8];
    /* 250 */ u8 mUnk_250;
    /* 251 */ u8 mUnk_251;
    /* 252 */ u8 mUnk_252;
};

void func_ov027_020d37cc(void);
