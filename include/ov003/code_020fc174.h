#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d00c0_ov003.h"

struct CapturePokemonParam;

class CCaptureCheckReleaseState;
struct CG2DCell;
class CCaptureContext;
struct CaptureCommuNotice;
struct CaptureIntrusionIcon;

class CCaptureCheckReleaseState : public CCaptureState {
public:
    CCaptureCheckReleaseState();
    ~CCaptureCheckReleaseState() {}
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage, u8 *command);
    BOOL UpdateRecovery(CCaptureContext *context);
    BOOL UpdatePokemonMoveOff();
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);

    /* 08 */ struct LoadedMessageFile *mMessageFile;
    /* 0c */ struct LoadedMessageFile *mRecoveryMessageFile;
    /* 10 */ s32 mReleaseFrames;
    /* 14 */ s16 mPokemonId;
    /* 16 */ u8 mReleaseState;
    /* 17 */ u8 mRecoveryStep;
    /* 18 */ u8 mMoveOffStep;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ CActorManage mActorManage;
    /* 30 */ CActor *mPokemonActor;
    /* 34 */ CActor *mRecoveryActor;
    /* 38 */ struct CapturePokemonParam *mCaptureParam;
    /* 3c */ struct PokeParam *mPokeParam;
};

class CCaptureIntrusionState : public CCaptureState {
public:
    CCaptureIntrusionState();
    struct CaptureIntrusionIcon *FindFreeIcon();
    void SetIntrusionState(s32 state);
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage, u8 *command);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    BOOL IsIntrusionFinished(class CCaptureContext *context);
    BOOL HasHostFinished(class CCaptureContext *context);

    /* 08 */ u32 mIntrusionFrames;
    /* 0c */ s32 mIntrusionState;
    /* 10 */ s32 mUnused10;
    /* 14 */ s32 mScrollX;
    /* 18 */ u8 mIsHostDone;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct CaptureIntrusionIcon *mIcons;
    /* 20 */ s32 mIconCount;
};
// CaptureIntrusionIcon.mState, a new array element holds 4 until it is set up
#define CAPTURE_INTRUSION_ICON_HIDDEN 0
#define CAPTURE_INTRUSION_ICON_SLIDING 1
#define CAPTURE_INTRUSION_ICON_SHOWN 2

struct CaptureIntrusionIcon {
    void Draw();
    CaptureIntrusionIcon();

    /* 00 */ s32 mState;
    /* 04 */ struct CaptureCommuNotice *mCommuNotice;
    /* 08 */ s32 mTextBoxIndex;
    /* 0c */ struct CG2DCell *mCell;
    /* 10 */ s32 mStartX;
    /* 14 */ s32 mStartY;
    /* 18 */ s32 mTargetX;
    /* 1c */ s32 mTargetY;
    /* 20 */ s32 mX;
    /* 24 */ s32 mY;
    /* 28 */ s32 mSlideFrames;
    /* 2c */ s32 mAid;
};

extern CCaptureCheckReleaseState gCaptureCheckReleaseState;
extern CCaptureIntrusionState gCaptureIntrusionState;
