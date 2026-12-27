#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d00c0_ov003.h"

class CCaptureResultState;
class CCaptureContext;
struct CaptureCommand;
class CCapturePlayer;
// CCaptureNormalState: its CCaptureState::mState. Waiting to start
#define CAPTURE_NORMAL_STATE_WAIT_START 0
#define CAPTURE_NORMAL_STATE_FADE_IN 1
#define CAPTURE_NORMAL_STATE_PLAY 2
class CCaptureCommandManage;

class CCaptureNormalState : public CCaptureState {
public:
    CCaptureNormalState();
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage, s32 *command);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);

    /* 8 */ u16 mUnused08;
};

class CCaptureWinState : public CCaptureState {
public:
    CCaptureWinState();
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage, u8 *command);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    /* 08 */ s32 mWinFrames;
};
// CCaptureLoseState.mLoseState: waiting
#define CAPTURE_LOSE_STATE_WAIT 0
#define CAPTURE_LOSE_STATE_FADE_OUT 1

struct CaptureCommand;
class CCaptureLoseState : public CCaptureState {
public:
    CCaptureLoseState();
    BOOL ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage, CaptureCommand *command);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);

    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mLoseState;
    /* 10 */ s32 mLoseFrames;
};

class CCaptureRunawayState : public CCaptureState {
public:
    CCaptureRunawayState();
    BOOL ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage, CaptureCommand *command);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);

    /* 08 */ s32 mRunawayFrames;
};
// CCaptureRewardState.mRewardState: the fade out starts
#define CAPTURE_REWARD_STATE_START_FADE 0
#define CAPTURE_REWARD_STATE_WAIT_FADE 1

class CCaptureRewardState : public CCaptureState {
public:
    CCaptureRewardState();
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage, u8 *command);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    /* 08 */ s32 mUnused08;
    /* 0c */ s32 mRewardState;
};
// CCaptureResultState: its CCaptureState::mState. Waiting for input
#define CAPTURE_SHOW_RESULT_WAIT_INPUT 0
#define CAPTURE_SHOW_RESULT_IMPROVED_DELAY 1
#define CAPTURE_SHOW_RESULT_IMPROVED_MESSAGE 2
#define CAPTURE_SHOW_RESULT_FADE_OUT 3

class CCaptureResultState : public CCaptureState {
public:
    CCaptureResultState();
    ~CCaptureResultState();
    void SetupBlinkingText();
    void ChooseNextState(CCaptureContext *context);
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    BOOL ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                  struct CaptureCommand *command);

    /* 008 */ class CCapturePlayer *mPlayer;
    /* 00c */ BOOL mIsBlinkLit;
    /* 010 */ ObjFiles mObjFiles;
    /* 088 */ CG2DCell mCell;
    /* 110 */ class COBJText *mText;
};

extern CCaptureNormalState gCaptureNormalState;
extern CCaptureWinState gCaptureWinState;
extern CCaptureLoseState gCaptureLoseState;
extern CCaptureRunawayState gCaptureRunawayState;
extern CCaptureRewardState gCaptureRewardState;
extern CCaptureResultState gCaptureResultState;
