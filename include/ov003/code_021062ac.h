#pragma once

#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_020feb94.h"

class CSkyCaptureState;
class CStaffrollContext;
struct Unkov003_020d2284;
struct Unkov003_021062b0V;
class CSkyContext;

class CSkyCaptureState : public CSkyState {
public:
    CSkyCaptureState();
    s32 func_ov003_021062b0(class CSkyContext *a1);
    void func_ov003_02106360(class CSkyContext *a1);
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(class CSkyContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();
    void func_ov003_021065f4(class CSkyContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x20];
};

struct Unkov003_021062b0V {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};
