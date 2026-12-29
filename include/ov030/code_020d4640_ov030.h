#pragma once

#include "types.h"
#include "Scene/SceneIdMethods.h"
#include "ov030/code_020d0b7c_ov030.h"

class CSignMemoRegisterState : public CSignMemoInputState {
public:
    CSignMemoRegisterState();
    ~CSignMemoRegisterState() {}
    virtual void Enter(CSignMemoContext *context);
    virtual void Proc(CSignMemoContext *context, s32 elapsed);
    virtual void Draw();
    virtual BOOL IsAcceptedSign(CSignMemoContext *context);
    void LoadBackgrounds();
};
