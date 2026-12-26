#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov003/code_020d18d8.h"

struct Unk0200cef8;
class CCaptureCircle;
struct UnkStruct_020dce30;
struct Unkov003_020e7488C;
struct Unkov003_020e7488F;
struct Unkov003_020e5580B_2;
struct Unkov003_020e78b8Z;
struct Unkov003_020e78c8Z;

struct Unkov003_020e7488F {
    /* 0 */ struct Unk020031ac a;
    /* 8 */ struct Unk020031ac b;
};

struct Unkov003_020e7488C {
    /* 0 */ struct Unkov003_020e7488F mUnk_00[1];
};

struct Unkov003_020e78b8Z {
    void func_ov003_020e78b8();
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov003_020e78c8Z {
    void func_ov003_020e78c8();
    /* 00 */ s32 pad_00[10];
    /* 28 */ struct Unk02010668 *mUnk_28;
};

struct Unkov003_020e7380Z {
    /* 00 */ s32 mUnk_00[4];
};

s32 func_ov003_020e70bc(struct Unkov003_020e7380Z a0, struct Unk020031ac a1);
s32 func_ov003_020e7130(struct Unk020031ac a0, struct Unkov003_020e7380Z a1);
