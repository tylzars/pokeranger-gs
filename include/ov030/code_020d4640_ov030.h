#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"


class CSignMemoRegisterState : public CSignMemoInputState {
public:
    CSignMemoRegisterState();
    ~CSignMemoRegisterState() {}
    virtual void func_v0(CSignMemoContext *a1);
    virtual void func_v1(CSignMemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(CSignMemoContext *a1);
    void func_ov030_020d4cf4();
};
