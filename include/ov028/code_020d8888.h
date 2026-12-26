#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov028/code_020d4e70.h"

class CDemoContext;
class CDemoTitleState;

class CDemoSkyState : public CDemoState {
public:
    CDemoSkyState();
    ~CDemoSkyState() {}
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);

    /* 4 */ s32 mUnk_04;
};

class CDemoTitleState : public CDemoState {
public:
    CDemoTitleState();
    ~CDemoTitleState() {}
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);
    void func_ov028_020d91f4(CDemoContext *a1);

    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};
