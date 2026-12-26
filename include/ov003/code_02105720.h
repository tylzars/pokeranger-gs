#pragma once

#include "ov003/code_02104a44.h"
#include "main/code_020646d4.h"
#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_020feb94.h"

class CStaffrollContext;
class CSkyContext;
struct Unkov003_0210566c;
struct Unkov003_021058a0B;
class CSkyContext;

class CSkyNormalState : public CSkyState {
public:
    CSkyNormalState();
    ~CSkyNormalState() {}
    void func_ov003_0210e2d0(struct Unkov003_021058a0B *a1);
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(class CSkyContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5(class CSkyContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ CSkyPlayerControl mUnk_08;
};

