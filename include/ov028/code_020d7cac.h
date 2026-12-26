#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"

class CDemoContext;
class CDemoLogoState;

class CDemoLogoState : public CDemoState {
public:
    CDemoLogoState();
    ~CDemoLogoState() {}
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);
    void func_ov028_020d8798(s32 a1, s32 a2, s32 a3);

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};
