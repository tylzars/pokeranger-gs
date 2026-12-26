#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020da1d0.h"
#include "ov003/code_020d00c0_ov003.h"

class IDrawableListener;
struct Unkov003_020f92a4;
struct Unkov003_020f9254;
struct Unkov003_020f91e0_2;
struct Unkov003_020f91ac;
struct Unkov003_020f8eacT_2;
struct CG2DCell;
class CCaptureBeforeState;
class CCaptureContext;
struct Unkov003_020f8eacT;
struct Unkov003_020f953cY;

class CCaptureBeforeState : public CCaptureState, private CActorManage, private CDrawable {
public:
    CCaptureBeforeState();
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020f9aec(CCaptureContext *a1);
    void func_ov003_020f9fd4(struct Unkov003_020f93e4Y *a1);
    void func_ov003_020f99f0(CCaptureContext *a1);
    CActor *func_ov003_020f9fd4_inline(u32 a1) {
        return func_02012dd0(a1);
    }

    /* 28 */ CActorDataManage mUnk_28;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

struct Unkov003_020f953cY {
    /* 00 */ s32 pad_00[10];
    /* 28 */ u16 mUnk_28;
};

struct Unkov003_020f93e4Y;
class CCaptureBeforeState;
class CCaptureContext;
