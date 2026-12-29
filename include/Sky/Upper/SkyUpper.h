#pragma once

#include "System/unk_plain_types.h"
#include "Actor/Actor.h"
#include "System/types.h"
#include "Graphics/BgFiles.h"
#include "Capture/Upper/CaptureUpperNormalScreen.h"

class CSkyActor;

class CSkyEnemyObject;
class CSkyEnvEffectManage;
struct Vec3;

class CSkyShotObject;
// One shot kind, filled by SetShotParams
struct SkyShotParams {
    /* 00 */ s32 mUnused00;
    /* 04 */ s32 mUnused04;
    /* 08 */ s32 mActorDataId;
    /* 0c */ s32 mExtraActorDataId;
    /* 10 */ s32 mHitRadius;
    /* 14 */ s32 mSpeed;
    /* 18 */ s32 mSpeedChangePerCall;
    /* 1c */ s32 mDamage;
};

class CSkyShotObjectManage : public CActorManage {
public:
    CSkyShotObjectManage();
    virtual ~CSkyShotObjectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void SetShotParams(s32 shotKind, s32 actorDataId, s32 extraDataId, s32 hitRadius, s32 speed, s32 speedChangePerCall,
                       s32 damage);
    void FireRay(s32 rayKind, struct Vec2 start, struct Vec2 goal, s32 duration, s32 damage, s32 drawOrder,
                 s32 delayFrames);
    s32 InitShots();
    void SpawnChargeEffect(struct Vec2 position, s32 frames, s32 drawOrder);
    class CSkyShotObject *FindFreeShot();
    class CSkyShotObject *FireShot(Vec2 start, Vec2 goal, s32 viewDepth, s32 shotKind);

    /* 014 */ u8 pad_14[0x4];
    /* 018 */ struct SkyShotParams mShotParams[8];
    /* 118 */ s32 mUnused118;
};

// A Vec3 copied as one block
struct Vec3Block {
    /* 0 */ s32 mAxes[3];
};

#include "Capture/Upper/CaptureUpperNormalScreen.h"
#include "Sky/Actor/SkyActor.h"

class CSkyUpper;
struct SkyCamera;

// CSkyUpper.mScreenKind and mNextScreenKind
#define SKY_UPPER_SCREEN_NONE 0
// CSkyUpper screen kind: CSkyUpperFreeFlight
#define SKY_UPPER_SCREEN_FREE_FLIGHT 1
// CSkyUpper screen kind: CSkyUpperEventFlight
#define SKY_UPPER_SCREEN_EVENT_FLIGHT 2
// CSkyUpper screen kind: CSkyUpperFreeMap
#define SKY_UPPER_SCREEN_FREE_MAP 3
// CSkyUpper screen kind: CCaptureUpperNormalScreen
#define SKY_UPPER_SCREEN_CAPTURE_NORMAL 4
// CSkyUpper screen kind: CCaptureUpperResultScreen
#define SKY_UPPER_SCREEN_CAPTURE_RESULT 5
// CSkyUpper screen kind: CCaptureUpperPokemonScreen
#define SKY_UPPER_SCREEN_CAPTURE_POKEMON 6
// CSkyUpper.mSwitchState: no change running
#define SKY_UPPER_SWITCH_NONE 0
// CSkyUpper.mSwitchState: fading out the old screen
#define SKY_UPPER_SWITCH_FADE_OUT 1
// CSkyUpper.mSwitchState: loading the new screen
#define SKY_UPPER_SWITCH_LOAD 2
// CSkyUpper.mSwitchState: waiting for TryFinishScreenLoad
#define SKY_UPPER_SWITCH_RELOAD 3
// CSkyUpper.mSwitchState: fading in the new screen
#define SKY_UPPER_SWITCH_FADE_IN 4
// CSkyUpper.mSwitchState: loading with no fade
#define SKY_UPPER_SWITCH_LOAD_NO_FADE 5
class CSkyUpper {
public:
    void UpdateScreenSwitch();
    CSkyUpper();
    virtual ~CSkyUpper();
    virtual void Init();
    virtual s32 Load();
    virtual void Release();
    virtual s32 UpdateUpper();
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void Reset();
    void ReleaseScreen();
    void CreateScreen(s32 screenKind);
    void ChangeScreen(s32 screenKind);
    void ForceChangeScreen(s32 screenKind);
    void StartScreenWithoutFade(s32 screenKind);

    /* 04 */ s32 mScreenKind;
    /* 08 */ s32 mNextScreenKind;
    /* 0c */ CUpperScreenBase *mScreen;
    /* 10 */ s32 mSwitchState;
};

// CSkyShotObjectManage::FireRay rayKind: picks the ray's effect and the radius of its hit
#define SKY_RAY_KIND_SMALL 0
#define SKY_RAY_KIND_MEDIUM 1
#define SKY_RAY_KIND_LARGE 2
// CSkyShotObject.mState: not fired
#define SKY_SHOT_STATE_NONE 0
// CSkyShotObject.mState: flies along mDirection
#define SKY_SHOT_STATE_FLY 2
// CSkyShotObject.mState: a ray with a delayed hit test
#define SKY_SHOT_STATE_RAY 6
// CSkyShotObject flags (CSkyActor.mFlags): not drawn
#define SKY_SHOT_NOT_DRAWN 0x20000000
// CSkyShotObject flags (CSkyActor.mFlags): the body does not hit the player
#define SKY_SHOT_NO_BODY_HIT 0x80000000
class CSkyShotObject : public CSkyActor {
public:
    CSkyShotObject();
    virtual ~CSkyShotObject();
    virtual void Update(s32 frames);
    virtual void Draw();
    void UpdateFlight();
    void UpdateRay();
    void SetupShot();
    void UpdatePlayerHit();

    /* 258 */ s32 mSpeed;
    /* 25c */ s32 mDamage;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ struct Vec3 mStartPosition;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mSpeedChangePerCall;
    /* 278 */ struct Vec3 mDirection;
    /* 284 */ struct Vec3 mGoalPosition;
    /* 290 */ s32 mRayFrames;
    /* 294 */ s32 mHitDelayFrameCount;
    /* 298 */ s32 mRayFrameCount;
    /* 29c */ s32 mEffectSlot;
    /* 2a0 */ s32 mEffectId;
    /* 2a4 */ CSkyShadow mShadow;
};
// CSkyUpperFreeMap.mLoadStep: starts the loads
#define SKY_MAP_LOAD_STEP_START 0
#define SKY_MAP_LOAD_STEP_UPLOAD 1
#define SKY_MAP_LOAD_STEP_DONE 2

class CSkyUpperFreeMap : public CUpperScreenBase {
public:
    CSkyUpperFreeMap();
    BOOL AreFilesLoaded();
    virtual ~CSkyUpperFreeMap();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    void UploadScreenFiles();

    /* 08 */ BgFiles mBgFiles;
    /* 60 */ s32 mLoadStep;
    /* 64 */ s32 mMapFileId;
};

struct SkyMapMarker {
    SkyMapMarker();
    ~SkyMapMarker();

    /* 00 */ BOOL mIsShown;
    /* 04 */ CG2DCell mCell;
    /* 8c */ Vec2 mPosition;
};
// CSkyUpperFreeFlight.mLoadStep: starts the loads
#define SKY_FLIGHT_LOAD_STEP_START 0
#define SKY_FLIGHT_LOAD_STEP_UPLOAD 1
#define SKY_FLIGHT_LOAD_STEP_DONE 2

class CSkyUpperFreeFlight : public CUpperScreenBase {
public:
    CSkyUpperFreeFlight();
    BOOL AreFilesLoaded();
    void LoadObjFileSet(s32 index, s32 firstFileId);
    void ClearMapRectsBySaveValues();
    void ClearMapRect(s32 x, s32 y, s32 width, s32 height);
    void UploadScreenFiles();
    virtual ~CSkyUpperFreeFlight();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    void LoadScreenFiles(s32 markerFileId);

    /* 008 */ struct SkyCamera *mCamera;
    /* 00c */ ObjFiles mObjFiles[3];
    /* 174 */ SkyMapMarker mMarkers[7];
    /* 580 */ BgFiles mBgFiles[2];
    /* 630 */ s32 mLoadStep;
};
