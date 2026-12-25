#pragma once

#include "types.h"

struct Unk02016c84Y;
class CRangerNetScene;
struct Unkov027_020e24d4;
struct Unkov027_020e2634;

struct Unkov027_020e24d4 {
    /* 0 */ struct Unk02016c84Y *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020e2634 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ CRangerNetScene *mUnk_08;
    /* 0c */ struct Unk02016c84Y *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov027_020e24d4 *func_ov027_020e24d4(struct Unkov027_020e24d4 *a0);
void func_ov027_020e24e8(void *a0);
void func_ov027_020e24ec(struct Unkov027_020e24d4 *a0, s32 a1);
void func_ov027_020e24fc(struct Unkov027_020e24d4 *a0);
void func_ov027_020e2528(struct Unkov027_020e24d4 *a0);
void func_ov027_020e2544(struct Unkov027_020e24d4 *a0);
void func_ov027_020e2584(struct Unkov027_020e24d4 *a0, s32 a1);
void func_ov027_020e25bc(struct Unkov027_020e24d4 *a0);
void func_ov027_020e25d4(struct Unkov027_020e24d4 *a0);
struct Unkov027_020e2634 *func_ov027_020e2634(struct Unkov027_020e2634 *a0);
void func_ov027_020e2660(void *a0);
void func_ov027_020e2664(struct Unkov027_020e2634 *a0, void *a1, s32 a2, s32 a3);
void func_ov027_020e26ac(struct Unkov027_020e2634 *a0, s32 a1, s32 a2);
void func_ov027_020e27ac(struct Unkov027_020e2634 *a0);
s32 func_ov027_020e282c(s32 *a0);
