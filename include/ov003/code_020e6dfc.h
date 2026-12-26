#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov003/code_020d18d8.h"

struct Unkov003_020e6fb0_9;
struct Unkov003_020e6f5c_14;
struct Unk0200cef8;
class CCaptureCircle;
struct UnkStruct_020dce30;
struct Unkov003_020e7488C;
struct Unkov003_020e7488F;
struct Unkov003_020e5580B_2;
struct Unkov003_020e78b8Z;
struct Unkov003_020e78c8Z;

struct Unkov003_020e7488F {
    /* 0 */ struct UnkS32x2 a;
    /* 8 */ struct UnkS32x2 b;
};

struct Unkov003_020e7488C {
    /* 0 */ struct Unkov003_020e7488F mUnk_00[1];
};

void func_ov003_020e6f5c(struct Unkov003_020e6f5c_14 *a0, Unk02010668 *a1);

struct Unkov003_020e78b8Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov003_020e78c8Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ struct UnkS32x3 *mUnk_28;
};

void func_ov003_020e6f9c(struct UnkStruct_020dce30 *a0, s32 a1);
void func_ov003_020e6fa8(struct UnkStruct_020dce30 *a0, s32 a1, s32 a2);
void func_ov003_020e6fb0(struct Unkov003_020e6fb0_9 *a0, s32 a1);
void func_ov003_020e6fc4(struct Unkov003_020e6f5c_14 *a0, s32 a1);
struct Unkov003_020e7380Z {
    /* 00 */ s32 mUnk_00[4];
};

s32 func_ov003_020e70bc(struct Unkov003_020e7380Z a0, struct UnkS32x2 a1);
s32 func_ov003_020e7130(struct UnkS32x2 a0, struct Unkov003_020e7380Z a1);
