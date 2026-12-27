#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"

class CSkyActor;

class CSkyEnemyObject;
class CSkyEnvEffectManage;
Mover;
struct Unk020a1e78;
struct Unkov003_02109db8A;
struct Unk02057ec8E;
class CSkyEnemyObject;
struct Unkov003_0210bee0A;
struct Unk02057ec8D;
struct Unkov003_021118c8Z;
struct Vec3;

class CSkyShotObject;
class CSkyShotObject;
class CSkyShotObjectManage : public CActorManage {
public:
    CSkyShotObjectManage();
    virtual ~CSkyShotObjectManage() {}
    virtual void UpdateActors(s32 a1);
    virtual CActor *CreateActor();
    void SetShotParams(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    void FireRay(s32 a1, struct Vec2 a2, struct Vec2 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    s32 InitShots();
    void SpawnChargeEffect(struct Vec2 a1, s32 a2, s32 a3);
    class CSkyShotObject *FindFreeShot();
    class CSkyShotObject *FireShot(Vec2 a1, Vec2 a2, s32 a3, s32 a4);

    /* 014 */ u8 pad_14[0x4];
    /* 018 */ UnkS32x8 mShotParams[8];
    /* 118 */ s32 mUnused118;
};

struct Unkov003_0210bee0A {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unk02057ec8D mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ struct Unk020a1e78 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8A *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8A : public Unk02057ec8D {
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct Unk020a1e78 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8A *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0A mUnk_33c;
};

struct Unkov003_021118c8Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_02100a38;
struct Unkov003_0211c94c;

#include "ov003/code_020d55cc.h"
#include "ov003/code_0210aa8c.h"

class CSkyShotObject;
class CSkyShotObjectManage;
class CSkyUpper;
struct Unkov003_02109db8A;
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
    virtual void func_v7();
    virtual void UpdateAfterVBlank();
    virtual void Reset();
    void ReleaseScreen();
    void CreateScreen(s32 a1);
    void ChangeScreen(s32 a1);
    void ForceChangeScreen(s32 a1);
    void StartScreenWithoutFade(s32 a1);

    /* 04 */ s32 mScreenKind;
    /* 08 */ s32 mNextScreenKind;
    /* 0c */ CUpperScreenBase *mScreen;
    /* 10 */ s32 mSwitchState;
};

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
    virtual void Update(s32 a1);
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
    virtual void func_v9();
    virtual void UpdateAfterVBlank();
    void UploadScreenFiles();

    /* 08 */ BgFiles mBgFiles;
    /* 60 */ s32 mLoadStep;
    /* 64 */ s32 mMapFileId;
};
