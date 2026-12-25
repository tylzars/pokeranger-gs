#pragma once

#include "types.h"

class UnkStruct_020a29a4 {
public:
    UnkStruct_020a29a4() : mUnk_04(0), mUnk_08(0) {}
    virtual ~UnkStruct_020a29a4() {}
    virtual s32 func_v2(s32 a1, void *a2) = 0;
    virtual void func_v3(void *a1, s32 a2, s32 a3) = 0;

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};
