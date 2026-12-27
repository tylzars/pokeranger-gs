#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020da1d0.h"
#include "ov003/code_020d00c0_ov003.h"

class IDrawableListener;
struct CG2DCell;
class CCaptureBeforeState;
class CCaptureContext;
struct CaptureCommuNotice;

class CCaptureBeforeState : public CCaptureState, private CActorManage, private CDrawable {
public:
    CCaptureBeforeState();
    virtual void Init(CCaptureContext *a1);
    virtual void Proc(CCaptureContext *a1, s32 a2);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *a1);
    virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
    virtual void SubmitDraw(IDrawableListener *a1);
    void PrintCaptureMessage(CCaptureContext *a1);
    void SetupActors(CCaptureContext *a1);
    void LoadBackground(CCaptureContext *a1);
    CActor *SetupActors_inline(u32 a1) {
        return GetActor(a1);
    }

    /* 28 */ CActorDataManage mActorDataManage;
    /* 60 */ s32 mSavedBgBanks;
    /* 64 */ s32 mSavedObjBanks;
    /* 68 */ s32 mSavedVisiblePlanes;
    /* 6c */ s32 mScrollX;
    /* 70 */ s32 mBandHeight;
};

class CCaptureBeforeState;
class CCaptureContext;
