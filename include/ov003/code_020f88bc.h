#pragma once

#include "main/code_02010000.h"
#include "types.h"

class UnkStruct_020f88bc : public UnkStruct_020103f4 {
public:
    UnkStruct_020f88bc();
    virtual ~UnkStruct_020f88bc();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(void *a1);
    virtual s32 func_v23(void *a1);
    virtual s32 func_v24(void *a1, s32 a2);
    virtual s32 func_v25(void *a1, void *a2, s32 a3);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};
