#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d00c0_ov003.h"

class CCaptureResultState;
class CCaptureContext;
struct CaptureCommand;
class CCapturePlayer;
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
