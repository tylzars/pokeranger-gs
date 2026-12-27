#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02105720.h"
#include "main/code_02029ac4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02114138.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_02118c30.h"

class IDrawableListener;
struct TexturePaletteView;
struct LoadedMessageFile;
struct LoadedMessageFile;
class CSkyContext;
class CStaffrollContext;
class CSkyCaptureContext;
class CSkyEnemyObject;
struct SkyAreaTriggerList;
struct SkyCamera;

class CSkyEnvEffectManage;
class CSkyShotObjectManage;

// CSkyColorFilter.mFlags
#define SKY_FILTER_ON 1
#define SKY_FILTER_FADE_DONE 2
class CSkyColorFilter : public CDrawable {
public:
    CSkyColorFilter();
    virtual ~CSkyColorFilter() {}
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

// CSkyContext.mState and mNextState
#define SKY_STATE_NONE 0
#define SKY_STATE_NORMAL 1
#define SKY_STATE_CAPTURE 2
#define SKY_STATE_CAPTURE_BEFORE 3
#define SKY_STATE_CAPTURE_AFTER 4
#define SKY_STATE_EVENT_FLIGHT 5
#define SKY_STATE_EXIT 6
#define SKY_STATE_MENU 7
#define SKY_STATE_CAPTURE_ADD_BROWSER 8
// CSkyContext.mMode
#define SKY_MODE_SKY 0
#define SKY_MODE_GAME 1
// CSkyContext.mFlags: the parts are updated
#define SKY_CONTEXT_PARTS_UPDATE 1
#define SKY_CONTEXT_PLAYER_LOAD_PENDING 2
#define SKY_CONTEXT_GAUGE_SHOWN 4
#define SKY_CONTEXT_AUTO_PITCH 8
#define SKY_CONTEXT_AUTO_YAW 0x10
#define SKY_CONTEXT_AUTO_ROLL 0x20
#define SKY_CONTEXT_SHAKE 0x40
#define SKY_CONTEXT_PLAYER_HITTABLE 0x80
#define SKY_CONTEXT_KEEP_SOUNDS 0x200
#define SKY_CONTEXT_RATI_BUTTON_ENABLED 0x400
#define SKY_CONTEXT_TUTORIAL 0x800
#define SKY_CONTEXT_BOSS 0x1000
#define SKY_CONTEXT_CAPTURE_RUNNING 0x2000
// CSkyContext.mEnableFlags: the player is updated
#define SKY_ENABLE_PLAYER_UPDATE 1
#define SKY_ENABLE_PLAYER_DRAW 2
#define SKY_ENABLE_SHOTS_UPDATE 4
#define SKY_ENABLE_SHOTS_DRAW 8
#define SKY_ENABLE_ENEMIES_UPDATE 0x10
#define SKY_ENABLE_ENEMIES_DRAW 0x20
#define SKY_ENABLE_EFFECTS_UPDATE 0x40
#define SKY_ENABLE_EFFECTS_DRAW 0x80
#define SKY_ENABLE_GAUGE_UPDATE 0x100
#define SKY_ENABLE_GAUGE_DRAW 0x200
#define SKY_ENABLE_MESSAGE_UPDATE 0x1000
#define SKY_ENABLE_MESSAGE_DRAW 0x2000
#define SKY_ENABLE_CONTROLS_UPDATE 0x4000
#define SKY_ENABLE_CONTROLS_DRAW 0x8000
#define SKY_ENABLE_CAPTION 0x10000
#define SKY_ENABLE_CAPTURE_PLAYER_UPDATE 0x40000
#define SKY_ENABLE_CAPTURE_PLAYER_DRAW 0x80000
#define SKY_ENABLE_CAPTURE_POKEMON_UPDATE 0x100000
#define SKY_ENABLE_CAPTURE_POKEMON_DRAW 0x200000
#define SKY_ENABLE_CAPTURE_RECORDS 0x1000000
#define SKY_ENABLE_AREA_TRIGGERS 0x80000000
#define SKY_MODE_STAFFROLL 2
class CSkyContext {
public:
    void StoreGaugeValue();
    CSkyContext()
        : mState(SKY_STATE_NONE), mNextState(SKY_STATE_NONE), mFlags(0x4bd), mNextSceneId(-1), mExitSceneId(-1),
          mMessageFileCount(0), mCaptureContext(NULL) {}
    ~CSkyContext();
    void UpdateShake();
    virtual void Init(class CScene *scene);
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void Term();
    virtual class CSkyState *GetState(s32 stateId);
    virtual void DrawObjects();
    virtual void InitBase(class CScene *scene);
    void ShowControls();
    void HideControls();
    struct LoadedMessageFile *LoadMessageFile(s32 fileId);
    void SetUnusedString(void *text);
    void ClearUnusedString();
    void AddActorDataId(s32 dataId);
    void LoadObjFiles();
    void UploadObjFiles();
    void UnloadObjFiles();
    void DeleteActorData(s32 dataId);

    /* 0004 */ struct Camera mCamera;
    /* 0018 */ CSkyPlayer mPlayer;
    /* 0cfc */ CSkyColorFilter mColorFilter;
    /* 0d24 */ struct SkyBackground mBackground;
    /* 0df4 */ CSkyUpper mUpper;
    /* 0e08 */ CActorDataManage mActorDataManage;
    /* 0e40 */ s32 mState;
    /* 0e44 */ s32 mNextState;
// Bits: 1 parts update, 2 own player not loaded yet, 4 gauge shown, 0x40 shake, 0x200 next normal state keeps the
    // sounds 8 / 0x10 the sky game control moves the camera pitch / yaw, 0x20 it also rolls in a turn, 0x80 player can
    // be hit
    /* 0e48 */ s32 mFlags;
    /* 0e4c */ s32 mNextSceneId;
    /* 0e50 */ s32 mExitSceneId;
    /* 0e54 */ class CSkyEnvEffectManage *mEnvEffectManage;
    /* 0e58 */ class CSkyEnemyObjectManage *mEnemyObjectManage;
    /* 0e5c */ class CSkyShotObjectManage *mShotObjectManage;
    /* 0e60 */ SkyAreaMessage mAreaMessage;
    /* 128c */ SkyControls mControls;
    /* 1f70 */ struct SkyCaption mCaption;
    /* 1fd0 */ struct SkyScriptPlayer mScriptPlayer;
    /* 2228 */ struct SkyAreaTriggerList *mAreaTriggers;
    // Bits, update / draw: 1 / 2 player, 0x10 / 0x20 enemies, 4 / 8 shots, 0x40 / 0x80 effects, 0x100 / 0x200 gauge,
    // 0x1000 / 0x2000 area message, 0x4000 / 0x8000 controls; update only: 0x10000 caption, 0x80000000 area triggers
    /* 222c */ s32 mEnableFlags;
    /* 2230 */ u8 mUnusedString[0x20];
    /* 2250 */ s32 mMode;
    /* 2254 */ s32 mMessageFileIds[8];
    /* 2274 */ s32 mMessageFileCount;
    /* 2278 */ struct LoadedMessageFile *mLoadingMessageFile;
    /* 227c */ s16 mShakeX;
    /* 227e */ s16 mShakeY;
    /* 2280 */ s32 mShakeRange;
    /* 2284 */ s32 mActorDataIds[32];
    /* 2304 */ s32 mActorDataIdCount;
    /* 2308 */ Vec2 mFirstMarkerPos;
    /* 2310 */ Vec2 mMarkerPositions[4];
    /* 2330 */ s32 mMapFileId;
    /* 2334 */ s32 mBackgroundFileId;
    /* 2338 */ ObjFiles mObjFiles;
    /* 23b0 */ CSkyCaptureContext *mCaptureContext;
    /* 23b4 */ s32 mSelectedPlaceId;
    /* 23b8 */ s32 mUnused23B8;
    /* 23bc */ s32 mUnused23BC;
    /* 23c0 */ s32 mUnused23C0;
    /* 23c4 */ s32 mUnused23C4;
    /* 23c8 */ s32 mUnused23C8;
    /* 23cc */ s32 mUnused23CC;
};

class CStaffrollContext : public CSkyContext {
public:
    CStaffrollContext() {}
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateAfterVBlank();
    virtual void Term();
    virtual void DrawObjects();
    virtual void InitBase(class CScene *scene);

    /* 23d0 */ struct StaffrollText mRollText;
};

extern CSkyContext *gCurrentSkyContext;
class CSkyNormalState;
extern class CSkyNormalState gSkyNormalState;
class CSkyCaptureState;
extern class CSkyCaptureState gSkyCaptureState;
class CSkyCaptureBeforeState;
extern class CSkyCaptureBeforeState gSkyCaptureBeforeState;
class CSkyCaptureAfterState;
extern class CSkyCaptureAfterState gSkyCaptureAfterState;
class CSkyEventFlightState;
extern class CSkyEventFlightState gSkyEventFlightState;
class CSkyExitState;
extern class CSkyExitState gSkyExitState;
class CSkyMenuState;
extern class CSkyMenuState gSkyMenuState;
class CSkyCaptureAddBrowserState;
extern class CSkyCaptureAddBrowserState gSkyCaptureAddBrowserState;

struct RequestSkySceneSyscallArgs {
    /* 0 */ s32 mScriptIndex;
    /* 4 */ s32 mStartX;
    /* 8 */ s32 mStartY;
    /* c */ s32 mRunsStartFunction;
};

CSkyEnemyObject *FindSkyEnemyObject(s32 enemyId);
s32 StartSkyFadeInSyscall(struct ScreenFadeSyscallArgs *args);
s32 StartSkyFadeOutSyscall(struct ScreenFadeSyscallArgs *args);
s32 IsFadingSyscallTwin(s32 *args);
s32 StartColorFilterFadeSyscall(struct ColorFilterFadeSyscallArgs *args);
BOOL IsColorFilterFadingSyscall(void);
s32 SetUnusedStringSyscall(s32 *args);
s32 GetRandomSyscallTwin(s32 *args);
s32 RequestSkySceneSyscall(struct RequestSkySceneSyscallArgs *args);
