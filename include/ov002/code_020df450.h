#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"

class CFieldToCaptureState;

class CFieldToCaptureStateP : public CFieldToCaptureState {
public:
    virtual void func_v0(CFieldContext *a1);
};

class CFieldMapJumpState : public CFieldState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020dfeec {
    ~Unkov002_020dfeec() {}

    /* 0 */ CFieldMapJumpState mUnk_00;
};

struct Unkov002_020dfaccA {
    u8 func_ov002_020e3114_inline() {
        return mUnk_00_0;
    }

    /* 0 */ u32 mUnk_00_0 : 1;
    /* 0 */ u32 mUnk_00_1 : 1;
    /* 0 */ u32 mUnk_00_2 : 1;
    /* 0 */ u32 mUnk_00_3 : 5;
    /* 0 */ u32 mUnk_00_8 : 1;
    /* 0 */ u32 mUnk_00_9 : 1;
    /* 0 */ u32 mUnk_00_10 : 22;
};

