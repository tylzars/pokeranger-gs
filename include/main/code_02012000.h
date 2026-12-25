#pragma once

#include "main/code_02012764.h"
#include "types.h"

struct Unk020291bcB;

class UnkStruct_020a29a4B {
public:
    virtual void func_v0();
};

class UnkStruct_020a29a4 {
public:
    UnkStruct_020a29a4() : mUnk_04(0), mUnk_08(0) {}
    virtual ~UnkStruct_020a29a4();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2) = 0;
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3) = 0;

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};
