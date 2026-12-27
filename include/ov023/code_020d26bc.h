#pragma once

#include "types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"

class CWaterInfoState;
class CWaterContext;

// CWaterInfoState.mState
#define WATER_INFO_STATE_FADE_IN 1
#define WATER_INFO_STATE_SHOW_ACTOR 2
#define WATER_INFO_STATE_WAIT_TOUCH 3
#define WATER_INFO_STATE_SHOW_INFO_TEXT 4
#define WATER_INFO_STATE_START_FADE_OUT 5
#define WATER_INFO_STATE_FADE_OUT 6
class CWaterInfoState : public CWaterState {
public:
    CWaterInfoState();
    ~CWaterInfoState() {}
    virtual void Enter(CWaterContext *context);
    virtual void Proc(CWaterContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(CWaterContext *context);
    void PrintCenteredMessage(s32 textIndex, s32 x, s32 messageIndex);

    /* 004 */ s32 mState;
    /* 008 */ CActor mActor;
    /* 1dc */ CBGText mTexts[2];
    /* 274 */ s32 mWaitFrames;
    /* 278 */ s32 mNextVisiblePlanes;
};

// CWaterGameOverState.mState
#define WATER_GAME_OVER_STATE_FADE_IN 1
#define WATER_GAME_OVER_STATE_WAIT 2
#define WATER_GAME_OVER_STATE_FADE_OUT 3
class CWaterGameOverState : public CWaterState {
public:
    CWaterGameOverState();
    ~CWaterGameOverState() {}
    virtual void Enter(CWaterContext *context);
    virtual void Proc(CWaterContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(CWaterContext *context);

    /* 04 */ s32 mState;
    /* 08 */ CBGText mText;
    /* 54 */ s32 mWaitFrames;
};

class CWaterEnemyObjectManage : public CActorManage {
public:
    CWaterEnemyObjectManage() : mUpdatingEnemyId(-1) {}
    virtual ~CWaterEnemyObjectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void InitEnemies();
    class CWaterEnemyObject *SpawnEnemy(s32 enemyId, s32 dataFileId);

    /* 14 */ s32 mUpdatingEnemyId;
};

extern CWaterEnemyObjectManage gWaterEnemyObjectManage;
