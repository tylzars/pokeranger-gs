#pragma once

#include "types.h"
#include "ov027/code_020e3550_ov027.h"

class UnkStruct_020dae58;
struct Unkov027_020e3becZ;
struct Unkov027_020e71a0Y;
struct Unkov027_020e71a0Z;
struct Unkov027_020e72f4Z;
struct Unkov027_020e7710Y;
struct Unkov027_020e7710Z;
struct Unkov027_020e7884Z;
struct Unkov027_020e7accX;
struct Unkov027_020e7accY;
struct Unkov027_020e7accZ;

struct Unkov027_020e71a0Z {
    /* 0 */ s32 pad_00[21];
};

struct Unkov027_020e71a0Y {
    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e71a0Z mUnk_0c;
};

struct Unkov027_020e72f4Z {
    /* 0 */ void *mUnk_00[1];
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

struct Unkov027_020e7710Y {
    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e7710Z mUnk_0c;
};

struct Unkov027_020e7884Z {
    /* 0 */ struct Unkov027_020e3becZ *mUnk_00[1];
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

struct Unkov027_020e7accX {
    /* 0 */ struct Unkov027_020e7accZ *mUnk_00[1];
    /* 4 */ struct Unkov027_020e7accZ *mUnk_04;
    /* 8 */ struct Unkov027_020e7accZ *mUnk_08;
};

struct Unkov027_020e7accZ {
    /* 0 */ s32 pad_00[21];
};

struct Unkov027_020e7accY {
    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e7accZ mUnk_0c;
};

void func_ov027_020e71a0(struct Unkov027_020e71a0Y *a0, s32 a1, s32 *a2);
void func_ov027_020e72f4(s32 *a0);
void func_ov027_020e74b4(s32 *a0);
void func_ov027_020e7710(struct Unkov027_020e7710Y *a0, s32 a1);
void func_ov027_020e7884(s32 *a0, s32 a1);
void func_ov027_020e79d0(s32 *a0);
void func_ov027_020e7acc(struct Unkov027_020e7accY *a0, s32 *a1, s32 a2);
