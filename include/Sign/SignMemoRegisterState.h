#pragma once

#include "System/types.h"
#include "Scene/SceneIdMethods.h"
#include "Sign/SignMemoStates.h"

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
