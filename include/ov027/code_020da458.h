#pragma once

#include "types.h"
#include "ov027/code_020d8a60.h"
#include "ov027/code_020d949c.h"
#include "code_020da7bc.h"
#include "code_020da510.h"
#include "code_020da6f8.h"

struct Unkov027_020da5a8_4;
struct Unkov027_020da558_3;
struct Unkov027_020eacdc_4;
struct Unk020d949cD;
struct Unkov027_020d8b60Z;
struct Unkov027_020d9358Z;
struct Unkov027_020da558;
struct Unkov027_020da5a8;
struct Unkov027_020da658;
struct Unkov027_020da9fc;
struct Unkov027_020da9fcZ;
struct Unkov027_020daa4cZ;
struct Unkov027_020eacdc;

struct Unkov027_020d9358Z {
    /* 00 */ u8 pad_00[0x3b];
    /* 3b */ u8 mUnk_3b;
};

struct Unkov027_020da9fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unkov027_020daa4cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern "C" s32 GetCRC16(s32 a0, u8 *a1, s32 a2);

void func_ov027_020da458(void);
s32 func_ov027_020da4b4(void);
struct Unkov027_020eacdc *func_ov027_020da4d0(void);
u32 func_ov027_020da4dc(void);
struct Unkov027_020eacdc_4 *func_ov027_020da4ec(s32 a0);
struct Unkov027_020eacdc_4 *func_ov027_020da510(s32 a0);
struct Unkov027_020da558_3 *func_ov027_020da558(void);
struct Unkov027_020da5a8_4 *func_ov027_020da5a8(void);
s32 func_ov027_020da618(void);
s32 func_ov027_020da6d0(void);
void func_ov027_020da76c(u32 a0, s32 *a1, s32 *a2);
void func_ov027_020daa88(struct Unkov027_020da5a8 *a0);
void func_ov027_020daa98(void);
void func_ov027_020daa9c(void);
s32 func_ov027_020daccc(s32 a0);
