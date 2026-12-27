#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"

class CSignMemoRegisterState : public CSignMemoInputState {
public:
    CSignMemoRegisterState();
    ~CSignMemoRegisterState() {}
    virtual void Enter(CSignMemoContext *a1);
    virtual void Proc(CSignMemoContext *a1, s32 a2);
    virtual void Draw();
    virtual BOOL IsAcceptedSign(CSignMemoContext *a1);
    void LoadBackgrounds();
};
