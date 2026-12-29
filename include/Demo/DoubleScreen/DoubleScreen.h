#pragma once

#include "Script/script_player.h"
#include "Actor/Mover.h"
#include "Actor/Actor.h"
#include "Actor/ActorData.h"
#include "System/unk_plain_types.h"
#include "Script/script_args.h"
#include "Actor/ActorManage.h"
#include "Graphics/DLChainProcessor.h"
#include "Scene/scene_ids.h"

struct WaterBackgroundScreenSize;
struct Vec2;

// CDoubleScreenActor.mState
#define DOUBLE_SCREEN_STATE_IDLE 1
// CDoubleScreenActor.mState: a move over a number of frames
#define DOUBLE_SCREEN_STATE_MOVE 4
// CDoubleScreenActor.mState: set by the by distance syscall, no case of Update steps it
#define DOUBLE_SCREEN_STATE_MOVE_BY_DISTANCE 6
// CDoubleScreenActor.mState: move in an arc
#define DOUBLE_SCREEN_STATE_ARC_MOVE 7
// CDoubleScreenActor.mState: x swings while y advances
#define DOUBLE_SCREEN_STATE_SWAY 8
// CDoubleScreenActor.mState: moves to mGoal at mSpeed
#define DOUBLE_SCREEN_STATE_MOVE_BY_SPEED 9
// CDoubleScreenActor.mFlags: the object script runs
#define DOUBLE_SCREEN_OBJECT_SCRIPT_RUNNING 0x20000000
// Bit ORed into an object index to make its actor id
#define DOUBLE_SCREEN_OBJECT_ID_FLAG 0x10000000
class CDoubleScreenActor : public CActor {
public:
    CDoubleScreenActor() : mState(DOUBLE_SCREEN_STATE_IDLE), mFlags(0), mSpeed(0) {}
    virtual void Update(s32 frames);

    /* 1d4 */ s32 mState;
    /* 1d8 */ s32 mFlags;
    /* 1dc */ s32 mSpeed;
    /* 1e0 */ s32 mMoveFrameCount;
    /* 1e4 */ struct Vec2 mGoal;
    /* 1ec */ s32 mMoveFrames;
    /* 1f0 */ s32 mMoveCenterX;
    /* 1f4 */ s32 mMoveCenterY;
    /* 1f8 */ s32 mArcGoalX;
    /* 1fc */ s32 mArcGoalY;
};

class CDoubleScreenObject : public CDoubleScreenActor {
public:
    CDoubleScreenObject();
    void UpdateArcMove();
    void UpdateSway();
    void UpdateMoveBySpeed();
    void UpdateSpeedChange();
    void UpdateScaleChange();
    void UpdateAlphaChange();
    virtual ~CDoubleScreenObject();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void StartMoveBySpeed(struct Vec2 *goal, s32 speed);
    void SetupIcon();
    void StartSway(s32 anglePerCall, s32 radius);
    void StartSpeedChange(s32 goalSpeed, s32 frames);
    void StartScaleChange(s32 goalScale, s32 frames);
    void StartAlphaChange(s32 goalAlpha, s32 frames);
    void StartArcMove(Vec2 *goal, s32 arcHeight, s32 frames);
    void StopWithAnim(s32 animId);

    /* 200 */ CActorIcon mIcon;
    /* 5d8 */ s32 mArcHalfLength;
    /* 5dc */ s32 mArcHeight;
    /* 5e0 */ u16 mSwayAngle;
    /* 5e2 */ u16 mSwayAnglePerCall;
    /* 5e4 */ class ScriptRunner mScriptRunner;
    /* 608 */ u8 mScriptStack[0x200];
    /* 808 */ s32 mSpeedFrames;
    /* 80c */ s32 mSpeedFrameCount;
    /* 810 */ s32 mStartSpeed;
    /* 814 */ s32 mGoalSpeed;
    /* 818 */ s32 mScaleFrames;
    /* 81c */ s32 mScaleFrameCount;
    /* 820 */ s32 mStartScale;
    /* 824 */ s32 mGoalScale;
    /* 828 */ s16 mAlphaFrames;
    /* 82a */ s16 mAlphaFrameCount;
    /* 82c */ s16 mStartAlpha;
    /* 82e */ s16 mGoalAlpha;
};

struct BgLayerScroll {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mSpeedX;
    /* 0c */ s32 mSpeedY;
    /* 10 */ s32 mStartSpeedX;
    /* 14 */ s32 mStartSpeedY;
    /* 18 */ s32 mGoalSpeedX;
    /* 1c */ s32 mGoalSpeedY;
    /* 20 */ s32 mSpeedFrames;
    /* 24 */ s32 mSpeedFrameCount;
    /* 28 */ BOOL mIsScrolling;
};

struct DoubleScreenBackground {
    DoubleScreenBackground();
    ~DoubleScreenBackground();
    void Reset();
    void Release();
    void NopDoubleScreenBackground();
    void UpdateScroll();
    void UpdateAfterVBlank();
    void LoadBg(s32 bgPlane, s32 fileId, s32 screen);
    void SetScrollSpeed(s32 bgPlane, s32 speedX, s32 speedY);
    void StartScrollSpeedChange(s32 bgPlane, s32 speedX, s32 speedY, s32 frames);
    s32 FindScreenSize(const struct WaterBackgroundScreenSize *table, s32 width, s32 height);

    /* 00 */ struct BgLayerScroll mLayers[4];
    /* b0 */ s32 mNextCharBase;
};

struct DoubleScreenScriptPlayer : public TScriptPlayerData<0x80> {
    DoubleScreenScriptPlayer();
    ~DoubleScreenScriptPlayer();
    void Unload();
    void Start();
    void StartFunction(s8 *name);
    s32 Update();
    /* 258 */ u8 pad_258[0x10];
};

void LoadBinaryFileTwin(void *file, s32 fileId);

class CDoubleScreenObject;
struct DoubleScreenBackground;
struct DoubleScreenScriptPlayer;
class CDoubleScreenContext;
struct DoubleScreenObjectScriptSyscallArgs;

class CDoubleScreenObjectManage : public CActorManage {
public:
    CDoubleScreenObjectManage() : mUpdatingObjectId(-1) {}
    virtual ~CDoubleScreenObjectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void InitObjects();
    CDoubleScreenObject *SpawnObject(s32 objectIndex, s32 fileId);

    /* 14 */ s32 mUpdatingObjectId;
};

struct DoubleScreenObjectScriptSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ void *mFunctionName;
};

extern class CDoubleScreenContext *gCurrentDoubleScreenContext;

struct StartDoubleScreenObjectSwaySyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mAnglePerCall;
    /* 8 */ s32 mRadius;
};

struct SetDoubleScreenObjectSpeedSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mSpeed;
};

struct SpawnDoubleScreenObjectSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mFileId;
    /* 8 */ s32 mSortKey;
};

struct StartDoubleScreenSpeedChangeSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mGoalSpeed;
    /* 8 */ s32 mFrames;
};

struct StartDoubleScreenScaleChangeSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mGoalScale;
    /* 8 */ s32 mFrames;
};

struct StartDoubleScreenAlphaChangeSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mGoalAlpha;
    /* 8 */ s32 mFrames;
};

struct SetDoubleScreenObjectSortKeySyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mSortKey;
};

struct SetDoubleScreenSolidColorSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mColor;
};

struct SetDoubleScreenObjectAnimSpeedSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mAnimSpeed;
};

struct SetDoubleScreenBgScrollSpeedSyscallArgs {
    /* 0 */ s32 mBgPlane;
    /* 4 */ s32 mSpeedX;
    /* 8 */ s32 mSpeedY;
};

struct StartDoubleScreenBgScrollChangeSyscallArgs {
    /* 0 */ s32 mBgPlane;
    /* 4 */ s32 mSpeedX;
    /* 8 */ s32 mSpeedY;
    /* c */ s32 mFrames;
};

struct SetDoubleScreenFacingAngleSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mAngle;
};

s32 StartDoubleScreenObjectSwaySyscall(struct StartDoubleScreenObjectSwaySyscallArgs *args);
s32 StopDoubleScreenObjectSyscall(s32 *args);
s32 IsDoubleScreenObjectBusySyscall(s32 *args);
s32 SetDoubleScreenObjectSpeedSyscall(struct SetDoubleScreenObjectSpeedSyscallArgs *args);
s32 SpawnDoubleScreenObjectSyscall(struct SpawnDoubleScreenObjectSyscallArgs *args);
s32 GetUpdatingDoubleScreenObjectIdSyscall(void);
s32 StartDoubleScreenObjectScriptSyscall(struct DoubleScreenObjectScriptSyscallArgs *args);
s32 ResumeDoubleScreenObjectScriptSyscall(s32 *args);
s32 SuspendDoubleScreenObjectScriptSyscall(s32 *args);
s32 EnableDoubleScreenObjectSyscall(s32 *args);
s32 DisableDoubleScreenObjectSyscall(s32 *args);
s32 SetDoubleScreenFacingAngleSyscall(struct SetDoubleScreenFacingAngleSyscallArgs *args);
s32 StartDoubleScreenSpeedChangeSyscall(struct StartDoubleScreenSpeedChangeSyscallArgs *args);
s32 NopDoubleScreenSyscall31(s32 *args);
s32 StartDoubleScreenScaleChangeSyscall(struct StartDoubleScreenScaleChangeSyscallArgs *args);
s32 StartDoubleScreenAlphaChangeSyscall(struct StartDoubleScreenAlphaChangeSyscallArgs *args);
s32 SetDoubleScreenObjectSortKeySyscall(struct SetDoubleScreenObjectSortKeySyscallArgs *args);
s32 SetDoubleScreenSolidColorSyscall(struct SetDoubleScreenSolidColorSyscallArgs *args);
s32 ClearDoubleScreenSolidColorSyscall(s32 *args);
s32 SetDoubleScreenObjectAnimSpeedSyscall(struct SetDoubleScreenObjectAnimSpeedSyscallArgs *args);
s32 LoadDoubleScreenBgSyscall(struct BgFileSyscallArgs *args);
s32 SetDoubleScreenBgScrollSpeedSyscall(struct SetDoubleScreenBgScrollSpeedSyscallArgs *args);
s32 StartDoubleScreenBgScrollChangeSyscall(struct StartDoubleScreenBgScrollChangeSyscallArgs *args);
s32 LoadDoubleScreenSeqGroupSyscall(s32 *args);
s32 StartDoubleScreenSeqSyscall(struct SeqFadeSyscallArgs *args);
s32 StopDoubleScreenSeqSyscall(s32 *args);
void IsDoubleScreenSeqPlayingSyscall(s32 *args);
s32 SetDoubleScreenSeqTempoRatioSyscall(s32 *args);
s32 SetDoubleScreenSeqVolumeSyscall(s32 *args);
s32 LoadDoubleScreenSoundGroupSyscall(s32 *args);
s32 StartDoubleScreenSeqArcSyscall(s32 *args);
s32 StartDoubleScreenSeqArcVolumeSyscall(struct SeqArcVolumeSyscallArgs *args);
s32 StopDoubleScreenSeqArcSyscall(struct SeqArcFadeSyscallArgs *args);
s32 StartDoubleScreenStreamSyscall(s32 *args);
s32 StopDoubleScreenStreamSyscall(s32 *args);

struct DoubleScreenPositionSyscallArgs;
struct DoubleScreenAnimSyscallArgs;

/* script system calls */
s32 SetDoubleScreenObjectPositionSyscall(struct DoubleScreenPositionSyscallArgs *args);
s32 GetDoubleScreenObjectXSyscall(s32 *args);
s32 GetDoubleScreenObjectYSyscall(s32 *args);
s32 SetDoubleScreenObjectAnimSyscall(struct DoubleScreenAnimSyscallArgs *args);
BOOL IsDoubleScreenAnimUnfinishedSyscall(s32 *args);

extern CDoubleScreenObjectManage gDoubleScreenObjectManage;

class IDrawableListener;
class CDoubleScreenScene;

// CDoubleScreenColorFilter.mFlags
#define DOUBLE_SCREEN_FILTER_ON 1
#define DOUBLE_SCREEN_FILTER_FADE_DONE 2
class CDoubleScreenColorFilter : public CDrawable {
public:
    void StartFade(s32 startAlpha, s32 goalAlpha, s32 frameCount, s32 sortKey);
    CDoubleScreenColorFilter();
    virtual ~CDoubleScreenColorFilter() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
    virtual void SubmitDraw(IDrawableListener *listener);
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

// DoubleScreenSceneControl.mEnableFlags: the objects are drawn
#define DOUBLE_SCREEN_DRAW_OBJECTS 0x20
struct DoubleScreenSceneControl {
    DoubleScreenSceneControl() : mUnused00(0), mUnused04(0), mUnused14(0), mObjectManage(NULL) {
        mUnused08 = 7;
        mNextSceneId = SCENE_ID_UNSET;
        mExitSceneId = SCENE_ID_UNSET;
    }

    /* 00 */ s32 mUnused00;
    /* 04 */ s32 mUnused04;
    /* 08 */ s32 mUnused08;
    /* 0c */ s32 mNextSceneId;
    /* 10 */ s32 mExitSceneId;
    /* 14 */ s32 mUnused14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ class CDoubleScreenObjectManage *mObjectManage;
    /* 20 */ s32 mEnableFlags;
};

class CDoubleScreenContext {
public:
    CDoubleScreenContext() : mMessageFileCount(0), mShowsLowerHalf(FALSE) {}
    virtual void UpdateAfterVBlank();
    void Update(s32 frames);
    void Draw();
    void Init();
    void LoadResources();
    void Term();
    void UpdateAfterDraw();

    /* 004 */ struct Camera mCamera;
    /* 018 */ CDoubleScreenColorFilter mColorFilter;
    /* 040 */ struct DoubleScreenBackground mBackground;
    /* 0f4 */ CActorDataManage mActorDataManage;
    /* 12c */ struct DoubleScreenSceneControl mSceneControl;
    /* 150 */ struct DoubleScreenScriptPlayer mScriptPlayer;
    /* 3b8 */ s32 mMessageFileIds[8];
    /* 3d8 */ s32 mMessageFileCount;
    /* 3dc */ BOOL mShowsLowerHalf;
};

extern ScriptSyscallFunc gDoubleScreenSyscalls[54];
extern CDoubleScreenContext gDoubleScreenContextObject;

struct MoveDoubleScreenByDistanceSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mFrames;
    /* 8 */ s32 mDistance;
    /* c */ s32 mAngle;
};

struct ObjectMoveSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mFrames;
};

void SetupCaptureOamsTwin(void);
CDoubleScreenObject *FindDoubleScreenObject(s32 objectIndex);
s32 StartDoubleScreenFadeInSyscall(struct ScreenFadeSyscallArgs *args);
s32 StartDoubleScreenFadeOutSyscall(struct ScreenFadeSyscallArgs *args);
s32 IsDoubleScreenFadingSyscall(s32 *args);
s32 StartDoubleScreenFilterFadeSyscall(struct ColorFilterFadeSyscallArgs *args);
s32 LoadDoubleScreenActorDataSyscall(s32 *args);
s32 MoveDoubleScreenByDistanceSyscall(struct MoveDoubleScreenByDistanceSyscallArgs *args);
s32 MoveDoubleScreenObjectSyscall(struct ObjectMoveSyscallArgs *args);

struct MoveDoubleScreenObjectBySpeedSyscallArgs {
    /* 0 */ s32 mObjectIndex;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mSpeed;
};

struct MoveDoubleScreenObjectInArcSyscallArgs {
    /* 00 */ s32 mObjectIndex;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mArcHeight;
    /* 10 */ s32 mFrames;
};

/* script system calls */
s32 GetDoubleScreenRandomSyscall(s32 *args);
BOOL IsDoubleScreenFilterFadingSyscall(void);
s32 SetDoubleScreenToFieldIndexSyscall(s32 *args);
s32 GetDoubleScreenPlayerSexSyscall(void);
s32 MoveDoubleScreenObjectBySpeedSyscall(struct MoveDoubleScreenObjectBySpeedSyscallArgs *args);
s32 MoveDoubleScreenObjectInArcSyscall(struct MoveDoubleScreenObjectInArcSyscallArgs *args);
