#pragma once

#include "main/code_02013730.h"
#include "Script/TutorialSyscalls.h"
class CActorDLCell;

#include "Actor/ActorDataCreate.h"
#include "ov028/code_020d4e70.h"
#include "Capture/Assist/CapturePartyAssistHits.h"

class IDrawableListener;
struct Vec2;
#define DEMO_OBJECT_STATE_IDLE 1
#define DEMO_OBJECT_STATE_MOVING 4
#define DEMO_OBJECT_STATE_MOVING_BY_DISTANCE 6
#define DEMO_OBJECT_STATE_ARCING 7
#define DEMO_OBJECT_STATE_SWAYING 8
#define DEMO_OBJECT_STATE_MOVING_BY_SPEED 9
#define DEMO_OBJECT_STATE_CIRCLING 0xa
#define DEMO_OBJECT_ID_FLAG 0x10000000
// CDemoObjectManage.mUpdatingObjectId: no object is being updated
#define DEMO_OBJECT_ID_NONE (-1)
#define DEMO_OBJECT_SCRIPT_RUNNING 0x80000000
#define DEMO_OBJECT_TEXTURE_DRAW 0x40000000
#define DEMO_OBJECT_SINGLE_COUNT 0x20
#define DEMO_OBJECT_COUNT 0x44
#define DEMO_RISING_GROUP_SIZE 6
#define DEMO_RISING_GROUP_LAST 5
class CDemoObjectManage : public CActorManage {
public:
    CDemoObjectManage() : mUpdatingObjectId(DEMO_OBJECT_ID_NONE) {}
    virtual ~CDemoObjectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual void Draw();
    virtual CActor *CreateActor();
    void InitObjects();
    s32 FindFreeIndex();
    class CDemoObject *SpawnObject(s32 index, s32 fileId, s32 kindMask, s32 loadFlags);
    void SpawnRisingGroup(s32 x, s32 y, s32 sortKey, s32 firstSlot);
    void DisableAllObjects();
    CDemoObject *SpawnTextureObject(s32 index, s32 textureFileId);

    /* 14 */ s32 mUpdatingObjectId;
};

struct DemoTextureData;

class CDemoActor : public CActor {
public:
    class CDraw : public CDrawable {
    public:
        CDraw(CActor *actor) : mActor(actor) {}
        virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ class CActorDLCell *mCell;
        /* 1c */ s32 mSortKey;
    };

    CDemoActor() : mState(DEMO_OBJECT_STATE_IDLE), mFlags(0), mSpeed(0), mDraw(this) {}
    virtual void Update(s32 frames);
    virtual void Draw();
    void StopWithAnim(s32 animId);

    /* 1d4 */ s32 mState;
    /* 1d8 */ s32 mFlags;
    /* 1dc */ s32 mSpeed;
    /* 1e0 */ s32 mMoveFrameCount;
    /* 1e4 */ struct Vec2 mMoveGoal;
    /* 1ec */ s32 mMoveFrames;
    /* 1f0 */ s32 mCenterX;
    /* 1f4 */ s32 mCenterY;
    /* 1f8 */ s32 mArcGoalX;
    /* 1fc */ s32 mArcGoalY;
    /* 200 */ CDraw mDraw;
};

class CDemoObject : public CDemoActor {
public:
    class CDraw : public CDrawable {
    public:
        CDraw(CActor *actor) : mActor(actor) {}
        virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ struct DemoTextureData *mTextureData;
        /* 1c */ s32 mSortKey;
        /* 20 */ s32 mPolygonId;
    };

    CDemoObject();
    void UpdateArcMove();
    void UpdateMoveBySpeed();
    void UpdateSway();
    void UpdateSpeedChange();
    void UpdateScaleChange();
    void UpdateAlphaChange();
    void UpdateRotation();
    void UpdateCircleMove();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void StartMoveBySpeed(struct Vec2 *goal, s32 speed);
    virtual s32 GetSortKey();
    void StartScaleChange(s32 scale, s32 frameCount);
    void StartAlphaChange(s32 alpha, s32 frameCount);
    void StartRotation(s32 rotation, s32 frameCount);
    void StartCircleMove(s32 radius, s32 startAngle, s32 goalAngle, s32 frameCount);
    void ResetParams();
    void StartArcMove(Vec2 *goal, s32 arcHeight, s32 frameCount);
    void StartSway(s32 anglePerCall, s32 radius);
    void StartSpeedChange(s32 speed, s32 frameCount);

    /* 220 */ s32 mRadius;
    /* 224 */ s32 mArcHeight;
    /* 228 */ u16 mSwayAngle;
    /* 22a */ u16 mSwayAnglePerCall;
    /* 22c */ ScriptRunner mScriptRunner;
    /* 250 */ u8 mScriptStack[0x200];
    /* 450 */ s32 mSpeedFrames;
    /* 454 */ s32 mSpeedFrameCount;
    /* 458 */ s32 mStartSpeed;
    /* 45c */ s32 mGoalSpeed;
    /* 460 */ s32 mScaleFrames;
    /* 464 */ s32 mScaleFrameCount;
    /* 468 */ s32 mStartScale;
    /* 46c */ s32 mGoalScale;
    /* 470 */ s16 mAlphaFrames;
    /* 472 */ s16 mAlphaFrameCount;
    /* 474 */ s16 mStartAlpha;
    /* 476 */ s16 mGoalAlpha;
    /* 478 */ s32 mRotation;
    /* 47c */ s32 mRotationFrames;
    /* 480 */ s32 mRotationFrameCount;
    /* 484 */ s32 mStartRotation;
    /* 488 */ s32 mGoalRotation;
    /* 48c */ s32 mCircleFrames;
    /* 490 */ s32 mCircleFrameCount;
    /* 494 */ s32 mStartAngle;
    /* 498 */ s32 mGoalAngle;
    /* 49c */ CDraw mTextureDraw;
};

void SetDemoObjectDrawParams(CDemoObject::CDraw *draw, s32 x, s32 y, s32 scale, s32 sortKey);
void SetDemoActorDrawParams(CDemoActor::CDraw *draw, s32 x, s32 y, s32 scale, CActorDLCell *cell, s32 sortKey);

struct StartDemoObjectScriptFunctionSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mFunctionName;
};

struct SetDemoObjectFacingModeSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mFacingMode;
};

struct StartDemoObjectSwaySyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAngleStep;
    /* 8 */ s32 mWidth;
};

struct SpawnDemoObjectSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mFileId;
    /* 8 */ s32 mSortKey;
};

struct SpawnDemoObjectWithKindsSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mFileId;
    /* 8 */ s32 mSortKey;
    /* c */ s32 mKindMask;
};

struct StartDemoObjectSpeedChangeSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mSpeed;
    /* 8 */ s32 mFrames;
};

struct StartDemoObjectScaleChangeSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mScale;
    /* 8 */ s32 mFrames;
};

struct SetDemoObjectSortKeySyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mSortKey;
};

struct SetDemoObjectSolidColorSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mColor;
};

struct SetDemoObjectAnimSpeedSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAnimSpeed;
};

struct StartDemoObjectRotationSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mDegrees;
    /* 8 */ s32 mFrames;
};

struct SpawnDemoRisingGroupSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mSortKey;
};

struct SpawnDemoTextureObjectSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mTextureFileId;
    /* 8 */ s32 mSortKey;
};

struct StartDemoLineScaleChangeSyscallArgs {
    /* 0 */ s32 mGoalScale;
    /* 4 */ s32 mFrames;
};

struct StartDemoLineAlphaChangeSyscallArgs {
    /* 0 */ s32 mGoalAlpha;
    /* 4 */ s32 mFrames;
};

struct ValueChangeSyscallArgs {
    /* 0 */ s32 mGoal;
    /* 4 */ s32 mFrames;
};

s32 StartDemoObjectSwaySyscall(struct StartDemoObjectSwaySyscallArgs *args);
s32 StopDemoObjectSyscall(s32 *args);
s32 IsDemoObjectBusySyscall(s32 *args);
s32 SetDemoObjectSpeedSyscall(struct ObjectSpeedSyscallArgs *args);
s32 SpawnDemoObjectSyscall(struct SpawnDemoObjectSyscallArgs *args);
s32 SpawnDemoObjectWithKindsSyscall(struct SpawnDemoObjectWithKindsSyscallArgs *args);
s32 GetUpdatingDemoObjectIdSyscall(s32 *args);
s32 ResumeDemoObjectScriptSyscall(s32 *args);
s32 SuspendDemoObjectScriptSyscall(s32 *args);
s32 EnableDemoObjectSyscall(s32 *args);
s32 DisableDemoObjectSyscall(s32 *args);
s32 SetDemoObjectFacingAngleSyscall(struct ObjectAngleSyscallArgs *args);
s32 StartDemoObjectSpeedChangeSyscall(struct StartDemoObjectSpeedChangeSyscallArgs *args);
s32 NopDemoSyscall33(s32 *args);
s32 StartDemoObjectScaleChangeSyscall(struct StartDemoObjectScaleChangeSyscallArgs *args);
s32 StartDemoObjectAlphaChangeSyscall(struct ObjectAlphaSyscallArgs *args);
s32 SetDemoObjectSortKeySyscall(struct SetDemoObjectSortKeySyscallArgs *args);
s32 SetDemoObjectSolidColorSyscall(struct SetDemoObjectSolidColorSyscallArgs *args);
s32 ClearDemoObjectSolidColorSyscall(s32 *args);
s32 SetDemoObjectAnimSpeedSyscall(struct SetDemoObjectAnimSpeedSyscallArgs *args);
s32 SetDemoObjectFacingModeSyscall(struct SetDemoObjectFacingModeSyscallArgs *args);
void GetFreeDemoObjectIndexSyscall(void);
s32 StartDemoObjectRotationSyscall(struct StartDemoObjectRotationSyscallArgs *args);
s32 SpawnDemoRisingGroupSyscall(struct SpawnDemoRisingGroupSyscallArgs *args);
s32 SpawnDemoTextureObjectSyscall(struct SpawnDemoTextureObjectSyscallArgs *args);
s32 MoveDemoObjectInCircleSyscall(struct ObjectCircleMoveSyscallArgs *args);
s32 StartDemoLineScaleChangeSyscall(struct StartDemoLineScaleChangeSyscallArgs *args);
s32 StartDemoLineAlphaChangeSyscall(struct StartDemoLineAlphaChangeSyscallArgs *args);
s32 GetDemoCameraXSyscall(s32 *args);
s32 GetDemoCameraYSyscall(s32 *args);
s32 StartDemoWaveSpeedChangeSyscall(struct ValueChangeSyscallArgs *args);
s32 StartDemoEffectAngleChangeSyscall(struct ValueChangeSyscallArgs *args);
s32 LoadDemoSeqGroupSyscall(s32 *args);
s32 StartDemoSeqSyscall(struct SeqFadeSyscallArgs *args);
s32 StopDemoSeqSyscall(s32 *args);
void IsDemoSeqPlayingSyscall(s32 *args);
s32 SetDemoSeqTempoRatioSyscall(s32 *args);
s32 SetDemoSeqVolumeSyscall(s32 *args);
s32 LoadDemoSoundGroupSyscall(s32 *args);
s32 StartDemoSeqArcSyscall(s32 *args);
s32 StartDemoSeqArcWithVolumeSyscall(struct SeqArcVolumeSyscallArgs *args);
s32 StopDemoSeqArcSyscall(struct SeqArcFadeSyscallArgs *args);
s32 StartDemoStreamSyscall(s32 *args);
s32 StopDemoStreamSyscall(s32 *args);
s32 MoveDemoObjectInArcSyscall(struct ObjectArcMoveSyscallArgs *args);
s32 SetDemoObjectPositionSyscall(struct ObjectPositionSyscallArgs *args);
s32 GetDemoObjectXSyscall(s32 *args);
s32 GetDemoObjectYSyscall(s32 *args);
s32 SetDemoObjectAnimSyscall(struct ObjectAnimSyscallArgs *args);
BOOL IsDemoObjectAnimUnfinishedSyscall(s32 *args);
s32 StartDemoObjectScriptFunctionSyscall(StartDemoObjectScriptFunctionSyscallArgs *args);
s32 SetDemoCameraPositionSyscall(Vec2 *args);
