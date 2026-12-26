#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "ov028/code_020d8888.h"

class CDemoContext;
class CDemoErrorState;
struct Unkov028_020d42a8Y;

class CDemoErrorState : public CDemoState {
public:
    CDemoErrorState();
    ~CDemoErrorState() {}
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);
    void func_ov028_020da254(CDemoContext *a1);

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

