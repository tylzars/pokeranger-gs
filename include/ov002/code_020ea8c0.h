#pragma once

#include "types.h"

struct Unk020031ac;
struct UnkStruct_02012934;
struct Unkov002_020eb1e8Z;
struct Unkov002_020eb058Z;
struct Unk02012f04B;
class UnkStruct_0210b420;
struct UnkStruct_020eb058;

struct Unkov002_020eab28Y {
    BOOL func_ov002_020eab28_inline() {
        return mUnk_04 >= 0;
    }

    /* 0 */ struct Unk02012f04B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020eab28Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern const s32 data_ov002_0211fa88[];
extern const struct Unkov002_020eab28Z data_ov002_0211faa4[7];

s32 func_ov002_020ea8c0(s32 a0, s32 a1, s32 a2);
void func_ov002_020eb058(struct Unkov002_020eb058Z *a0, s32 a1, s32 a2);
void func_ov002_020eab1c(UnkStruct_0210b420 *a0, s32 a1);
s32 func_ov002_020eb1e8(struct Unkov002_020eb1e8Z *a0);

struct Unkov002_020eaec8Y;
struct Unkov002_020eaec8Z;
s32 func_ov002_020eaec8(s32 a0, struct Unkov002_020eaec8Z *a1, struct Unkov002_020eaec8Y *a2, s32 a3, s32 a4, s32 a5);
void func_ov002_020eb454(struct UnkStruct_02012934 *a0, struct Unk020031ac *a1);
