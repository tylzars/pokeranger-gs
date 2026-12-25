#pragma once

#include "ov027/code_020db65c.h"
#include "types.h"

struct Unk020eadd8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void *func_020010ec(u32 a, s32 b);
void func_ov027_020e9d28(s32 a, s32 b);
void func_ov027_020e9d44();
s32 func_ov027_020e9d58();

extern "C" {
BOOL func_ov004_022760a4();
s32 func_ov004_02276300();
BOOL func_ov004_02276410();
s32 func_ov004_022764d4();
BOOL func_ov004_022768f0(void (*a)(s32, s32), const char *b, const char *c);
BOOL func_ov004_02276a08(void (*a)());
BOOL func_ov004_02276a88(s32 *a);
BOOL func_ov004_02276aac(Unk020e8de0B *a, s32 b, s32 c);
BOOL func_ov004_02276af4(Unk020e8de0B *a, void *b, s32 c);
BOOL func_ov004_02276b2c(s32 *a, s32 *b);
}

extern const char data_ov027_020eac3c[];
extern const char data_ov027_020eac44[];
extern const char data_ov027_020eac58[];
extern Unk020eadd8 data_ov027_020eadd8;
