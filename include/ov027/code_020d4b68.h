#pragma once

#include "types.h"
#include "code_020d4a3c.h"
#include "code_020d4d18.h"
#include "code_020d5344.h"
#include "code_020d5524.h"
#include "code_020d56fc.h"

struct Unkov027_020d22c0B;
struct Unkov027_020d3cf4;
struct Unkov027_020d4d18;
struct Unkov027_020d54a0Z;
struct Unkov027_020d5550Y;
struct Unkov027_020d5550Z;
struct Unkov027_020d55fc;
struct Unkov027_020d57c4;
struct Unkov027_020eac90;
struct Unkov027_020eacb0;
struct Unkov027_020eacb4B;

struct Unkov027_020d54a0Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u8 mUnk_10;
};

struct Unkov027_020d5550Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u8 mUnk_10[1];
};

struct Unkov027_020d5550Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov027_020d55fc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov027_020d57c4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

extern struct Unkov027_020d5550Y *data_ov027_020eacb0;
extern struct Unkov027_020eacb4B *data_ov027_020eacb4;

s32 func_ov027_020d4d08(s32 a0, void *a1);
s32 func_ov027_020d5334(s32 a0, u8 *a1);
s32 func_ov027_020d5498(void);
void func_ov027_020d54a0(s32 a0);
s32 func_ov027_020d56f4(void);
void func_ov027_020d57c4(struct Unkov027_020d57c4 *a0);
