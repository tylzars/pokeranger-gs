#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_0200910c.h"
struct Unk02057ec8D;

struct Unk02057ec8E;
class CCaptureResultState;
class CCaptureAddBrowserState;
class CCaptureContext;
struct Unkov003_020fb8a8B;
class CCaptureCommandManage;

class CCaptureAddBrowserState : public CCaptureState {
public:
    CCaptureAddBrowserState();
    ~CCaptureAddBrowserState();
    void func_ov003_020fb8a8_inline(u8 a1) {
        mUnk_04 = a1;
        mUnk_06 = 0;
    }
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(class CCaptureContext *a1);
    s32 ProcMain(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, struct Unkov003_020fb8a8B *a4);

    /* 008 */ struct Unk02009064 *mUnk_08;
    /* 00c */ struct Unkov003_020fb8a8C *mUnk_0c;
    /* 010 */ u8 mUnk_10;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ UnkStruct_0200ab40 mUnk_1c;
    /* 094 */ CG2DCell mUnk_94;
    /* 11c */ COBJText *mUnk_11c;
};

struct Unkov003_020fb8a8B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unk02013730_21 {
    /* 00 */ s32 mUnk_00;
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
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern u8 data_ov003_0211c494[];
extern u8 data_ov003_0211c4e8[];
