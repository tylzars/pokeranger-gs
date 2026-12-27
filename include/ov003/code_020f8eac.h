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
// CCaptureBeforeState: its CCaptureState::mState. The state starts
#define CAPTURE_BEFORE_STATE_START 0
#define CAPTURE_BEFORE_STATE_REVEAL 1
#define CAPTURE_BEFORE_STATE_WAIT_ANIM 2
#define CAPTURE_BEFORE_STATE_WAIT_MOVE 3
#define CAPTURE_BEFORE_STATE_FLASH 5
#define CAPTURE_BEFORE_STATE_WAIT_ANIM_END 6
#define CAPTURE_BEFORE_STATE_DELAY 7
#define CAPTURE_BEFORE_STATE_FADE_OUT 8

class CCaptureBeforeState : public CCaptureState, private CActorManage, private CDrawable {
public:
    CCaptureBeforeState();
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    virtual void SubmitDraw(IDrawableListener *listener);
    void PrintCaptureMessage(CCaptureContext *context);
    void SetupActors(CCaptureContext *context);
    void LoadBackground(CCaptureContext *context);
    CActor *GetStateActor(u32 index) {
        return GetActor(index);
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
