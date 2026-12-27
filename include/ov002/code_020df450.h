#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"

class CFieldToCaptureStateP : public CFieldToCaptureState {
public:
    virtual void func_v0(CFieldContext *a1);
};

struct Unkov002_02128ae0 {
    /* 0 */ CFieldToCaptureState mUnk_00;
    /* 8 */ CFieldToCaptureStateP mUnk_08;
};

extern struct Unkov002_02128ae0 data_ov002_02128ae0;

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
