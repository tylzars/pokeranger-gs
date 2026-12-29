#pragma once

#include "Script/TutorialSyscalls.h"
#include "Actor/Mover.h"
#include "Graphics/DLChainProcessor.h"
#include "Water/WaterBackground.h"
#include "Water/WaterGauge.h"
#include "Water/WaterEnvEffect.h"
#include "Scene/scene_ids.h"

class IDrawableListener;
class CWaterContext;
class CWaterEnemyObjectManage;
class CWaterShotObjectManage;
class CWaterEnvEffectManage;
struct CPlayerGauge;
struct WaterEnemyScriptSyscallArgs;
struct WaterScriptPlayer;

// CWaterColorFilter.mFlags
#define WATER_FILTER_ON 1
#define WATER_FILTER_FADE_DONE 2
class CWaterColorFilter : public CDrawable {
public:
    CWaterColorFilter();
    virtual ~CWaterColorFilter() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    virtual void SubmitDraw(IDrawableListener *listener);
    void StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey);
    void UpdateFade(s32 frames);
    void AddToRenderer();

    /* 0c */ s32 mFlags;
    /* 10 */ u16 mColor;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mAlpha;
    /* 18 */ s32 mStartAlpha;
    /* 1c */ s32 mGoalAlpha;
    /* 20 */ s32 mFadeFrameCount;
    /* 24 */ s32 mFadeFrames;
};

// CWaterContext.mState and mNextState
#define WATER_STATE_NONE 0
#define WATER_STATE_NORMAL 1
#define WATER_STATE_EVENT 2
#define WATER_STATE_INFO 3
#define WATER_STATE_GAME_OVER 4
// CWaterContext.mProgress
#define WATER_PROGRESS_START 0
#define WATER_PROGRESS_PLAY 1
#define WATER_PROGRESS_CLEAR 2
#define WATER_PROGRESS_GAME_OVER 3
// CWaterContext.mFlags
#define WATER_FLAG_UPDATE 2
#define WATER_FLAG_GAUGE_SHOWN 4
#define WATER_FLAG_SLOW 8
// Bits of CWaterContext.mEnableFlags: what is updated and drawn
#define WATER_ENABLE_PLAYER_UPDATE 1
#define WATER_ENABLE_PLAYER_DRAW 2
#define WATER_ENABLE_SHOTS_UPDATE 4
#define WATER_ENABLE_SHOTS_DRAW 8
#define WATER_ENABLE_ENEMIES_UPDATE 0x10
#define WATER_ENABLE_ENEMIES_DRAW 0x20
#define WATER_ENABLE_EFFECTS_UPDATE 0x40
#define WATER_ENABLE_EFFECTS_DRAW 0x80
#define WATER_ENABLE_GAUGE_UPDATE 0x100
#define WATER_ENABLE_GAUGE_DRAW 0x200
#define WATER_ENABLE_BG_UPDATE 0x800
#define WATER_ENABLE_BG_VBLANK 0x1000
#define WATER_ENABLE_TITLE_UPDATE 0x2000
#define WATER_ENABLE_TITLE_DRAW 0x4000
#define WATER_ENABLE_ALL 0x7fff
#define WATER_FLAG_CONTROL 0x10
class CWaterContext {
public:
    void SetEventFunctionName(const char *functionName);
    s8 *GetEventFunctionName();
    void ClearEventFunctionName();
    CWaterContext()
        : mState(WATER_STATE_NONE), mNextState(WATER_STATE_NONE),
          mFlags(WATER_FLAG_UPDATE | WATER_FLAG_GAUGE_SHOWN | 1), mNextSceneId(SCENE_ID_UNSET),
          mProgress(WATER_PROGRESS_START), mEnemyObjectManage(NULL), mShotObjectManage(NULL), mPlayerGauge(NULL),
          mNearDistance(0x40000), mMessageFileCount(0) {}
    virtual void UpdateAfterVBlank();
    virtual void *GetState(s32 stateId);
    void Init();
    void LoadResources();
    void StartClearEvent();
    void StartGameOverEvent();
    void SetStartAndSpeedY(s32 startY, s32 unused, s32 speedY);
    void StoreGaugeValue();
    void Term();
    void Update(s32 frames, s32 unused);
    void Draw();
    BOOL LoadMessageFile(s32 fileId);
    void UpdateAfterDraw();

    /* 0004 */ struct Camera mCamera;
    /* 0018 */ CWaterPlayer mPlayer;
    /* 096c */ CWaterColorFilter mColorFilter;
    /* 0994 */ struct WaterBackground mBackground;
    /* 1634 */ struct CWaterUpper mUpper;
    /* 1638 */ CWaterObjTitle mTitle;
    /* 1810 */ struct WaterInfoText mInfoText;
    /* 1814 */ CActorDataManage mActorDataManage;
    /* 184c */ s32 mState;
    /* 1850 */ s32 mNextState;
// Bits of mFlags: WATER_FLAG_; the start value also sets 1, which is never tested
    /* 1854 */ s32 mFlags;
    /* 1858 */ s32 mNextSceneId;
    /* 185c */ s32 mProgress;
    /* 1860 */ BOOL mIsUpward;
    /* 1864 */ CWaterEnemyObjectManage *mEnemyObjectManage;
    /* 1868 */ CWaterShotObjectManage *mShotObjectManage;
    /* 186c */ CWaterEnvEffectManage *mEnvEffectManage;
    /* 1870 */ CPlayerGauge *mPlayerGauge;
// Bits, update / draw: 1 / 2 player, 0x10 / 0x20 enemies, 4 / 8 shots, 0x40 / 0x80 effects, 0x100 / 0x200 gauge,
// 0x800 background, 0x2000 / 0x4000 title; 0x1000 the background after the VBlank wait
    /* 1874 */ s32 mEnableFlags;
    /* 1878 */ struct WaterScriptPlayer mScriptPlayer;
    /* 1ad0 */ s32 mPlayerSpeedY;
    /* 1ad4 */ s32 mStartY;
    /* 1ad8 */ s32 mNearDistance;
    /* 1adc */ s32 mUpdateCount;
    /* 1ae0 */ s32 mMessageFileIds[8];
    /* 1b00 */ s32 mMessageFileCount;
    /* 1b04 */ s8 mEventFunctionName[0x20];
};

struct WaterEnemyScriptSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ void *mFunctionName;
};

extern CWaterContext gWaterContextObject;
extern class CWaterNormalState gWaterNormalState;
extern class CWaterEventState gWaterEventState;
extern class CWaterInfoState gWaterInfoState;
extern class CWaterGameOverState gWaterGameOverState;

struct MoveWaterEnemyByDistanceSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mFrames;
    /* 8 */ s32 mDistance;
    /* c */ s32 mAngle;
};

struct StartWaterEnemySwaySyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mAngleSpeed;
    /* 8 */ s32 mRadius;
};

struct SetWaterStartAndSpeedYSyscallArgs {
    /* 0 */ s32 mStartY;
    /* 4 */ s32 mUnused;
    /* 8 */ s32 mSpeedY;
};

struct SpawnWaterEnemySyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mDataFileId;
    /* 8 */ s32 mSize;
    /* c */ s32 mOffsetY;
};

class CWaterEnemyObject *FindWaterEnemyObject(s32 enemyId);
s32 StartWaterFadeInSyscall(struct ScreenFadeSyscallArgs *args);
s32 StartWaterFadeOutSyscall(struct ScreenFadeSyscallArgs *args);
s32 IsWaterFadingSyscall(s32 *args);
s32 StartWaterColorFilterFadeSyscall(struct ColorFilterFadeSyscallArgs *args);
BOOL IsWaterColorFilterFadingSyscall(void);
s32 SetWaterEventFunctionSyscall(s32 *args);
s32 SetWaterToFieldIndexSyscall(s32 *args);
s32 RunWaterScriptFunctionSyscall(s32 *args);
s32 StartWaterScriptFunctionSyscall(s32 *args);
s32 SetWaterStartAndSpeedYSyscall(struct SetWaterStartAndSpeedYSyscallArgs *args);
s32 LoadWaterActorDataSyscall(s32 *args);
s32 SetWaterPlayerSpeedYSyscall(s32 *args);
s32 StartWaterBannerSyscall(s32 *args);
void GetWaterBannerStateSyscall(void);
s32 ReleaseWaterBannerSyscall(void);
s32 HideWaterPlayerGaugeSyscall(void);
BOOL IsWaterDoubleTapSyscall(void);
s32 GetWaterEnemyDistanceSyscall(void);
s32 SetWaterNearDistanceSyscall(s32 *args);
s32 MoveWaterEnemyByDistanceSyscall(struct MoveWaterEnemyByDistanceSyscallArgs *args);
s32 MoveWaterEnemySyscall(struct EnemyMoveSyscallArgs *args);
s32 StartWaterEnemySwaySyscall(struct StartWaterEnemySwaySyscallArgs *args);
s32 StopWaterEnemySyscall(s32 *args);
s32 IsWaterEnemyBusySyscall(s32 *args);
s32 SetWaterEnemySpeedSyscall(struct EnemySpeedSyscallArgs *args);
s32 SpawnWaterEnemySyscall(struct SpawnWaterEnemySyscallArgs *args);
s32 GetUpdatingWaterEnemyIdSyscall(void);
s32 StartWaterEnemyScriptFunctionSyscall(struct WaterEnemyScriptSyscallArgs *args);
s32 ResumeWaterEnemyScriptSyscall(s32 *args);
s32 SuspendWaterEnemyScriptSyscall(s32 *args);

struct ShowWaterTitleSyscallArgs {
    /* 0 */ s32 mDataId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct MoveWaterEnemyToXSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mSpeed;
};

struct EnemyPositionSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

/* script system calls */
s32 GetWaterRandomSyscall(s32 *args);
s32 ShowWaterTitleSyscall(struct ShowWaterTitleSyscallArgs *args);
s32 HideWaterTitleSyscall(void);
s32 MoveWaterEnemyToXSyscall(MoveWaterEnemyToXSyscallArgs *args);
s32 MoveWaterEnemyInArcSyscall(struct EnemyArcMoveSyscallArgs *args);
s32 SetWaterEnemyPositionSyscall(EnemyPositionSyscallArgs *args);
s32 GetWaterEnemyXSyscall(s32 *args);
s32 GetWaterEnemyYSyscall(s32 *args);
s32 SetWaterEnemyAnimSyscall(struct EnemyAnimSyscallArgs *args);
BOOL IsWaterEnemyAnimUnfinishedSyscall(s32 *args);

extern ScriptSyscallFunc gWaterSyscalls[97];

class CWaterPlayer;
