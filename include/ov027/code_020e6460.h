#pragma once

#include "types.h"
#include "ov027/code_020e3550_ov027.h"

class UnkStruct_020dae58;
struct Unkov027_020e6cf8X;
struct Unkov027_020e6cf8Y;
struct Unkov027_020e6cf8Z;
struct Unkov027_020e6e70X;
struct Unkov027_020e6e70Y;
struct Unkov027_020e6e70Z;

struct Unkov027_020e6cf8X {
    /* 0 */ struct Unkov027_020e6cf8Z *mUnk_00[1];
    /* 4 */ struct Unkov027_020e6cf8Z *mUnk_04;
    /* 8 */ struct Unkov027_020e6cf8Z *mUnk_08;
};

struct Unkov027_020e6cf8Z {
    /* 0 */ s32 pad_00[21];
};

struct Unkov027_020e6cf8Y {
    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e6cf8Z mUnk_0c;
};

struct Unkov027_020e6e70X {
    /* 0 */ struct Unkov027_020e6e70Z *mUnk_00[1];
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

struct Unkov027_020e6e70Y {
    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e6e70Z mUnk_0c;
};

void func_ov027_020e6460(s32 a0, s32 a1, s32 a2);
void func_ov027_020e6554(s32 a0);
void func_ov027_020e65fc(s32 a0, s32 a1);
void func_ov027_020e669c(s32 a0, s32 a1);
void func_ov027_020e6764(s32 *a0);
void func_ov027_020e6860(s32 *a0);
void func_ov027_020e69e8(s32 *a0);
void func_ov027_020e6c10(s32 *a0);
void func_ov027_020e6cf8(struct Unkov027_020e6cf8Y *a0, s32 *a1, s32 a2);
void func_ov027_020e6e70(struct Unkov027_020e6e70Y *a0);
