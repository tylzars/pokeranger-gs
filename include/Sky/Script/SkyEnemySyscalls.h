#pragma once

#include "Script/TutorialSyscalls.h"
#include "Actor/ActorData.h"
#include "Commu/Capture/CommuCapture.h"

class IDrawableListener;
class CActorDLCell;
struct SkyEnemyScriptSyscallArgs;
// CSkyActor.mFlags: placed by the world position and projected by the camera
#define SKY_ACTOR_IN_WORLD 1
// CSkyActor.mFlags: CSkyEnemyObject::IsHittingPlayer needs this or SKY_ENEMY_HITS_IN_DEPTH; InitShots
// sets it on each shot and SetupShot clears it before the shot is used
#define SKY_ACTOR_HITS_PLAYER 2
// CSkyActor.mFlags: set on an enemy added with SKY_ENEMY_ADD_FLY_DEPTH_HIT
#define SKY_ENEMY_HITS_IN_DEPTH 4
// CSkyActor.mFlags: the camera roll is taken off the draw angle
#define SKY_ACTOR_CAMERA_ROLL 8
// CSkyActor.mFlags: drawn tilted by the camera pitch
#define SKY_ACTOR_PITCH_TILT 0x40
// CSkyActor.mFlags: the shadow is updated and drawn
#define SKY_ACTOR_HAS_SHADOW 0x80
// CSkyActor.mFlags: view depth comes from z alone, not from the camera
#define SKY_ACTOR_DEPTH_FROM_Z 0x100
// CSkyActor.mFlags: Update does not look the actor data up again
#define SKY_ACTOR_SKIPS_DATA_LOOKUP 0x200
// CSkyActor.mFlags: the scale does not follow the depth
#define SKY_ACTOR_FIXED_SCALE 0x10000
// CSkyActor.mFlags, set by UpdateHasLeftScreen: has been on the screen
#define SKY_ACTOR_WAS_ON_SCREEN 0x40000000
class CActorDataManage;
// Base of the sky game actors; one placed by its world position is projected by its sky camera.

class CSkyActor : public CActor {
public:
    class CDrawPers : public CDrawable {
    public:
        CDrawPers(CActor *actor) : mActor(actor) {}
        virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
        virtual void SubmitDraw(IDrawableListener *listener);
        void UpdateDrawParams(s32 x, s32 y, s32 scale, s32 sortKey, class CActorDLCell *cell, s32 unused);

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ class CActorDLCell *mCell;
        /* 1c */ s32 mScale;
    };

    CSkyActor();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void SetAnim(s32 animId, s32 restart);
    s32 GetPerspectiveScale(struct Vec3 *position);
    void RequestData(CActorDataManage *actorDataManage, s32 fileId, s32 kindMask, s32 loadFlags);
    s32 GetViewDepth(struct Vec3 *position);
    void UpdateHitPosition(s32 offsetX, s32 offsetY);
    void UpdateScreenPosition();
    BOOL IsHitting(CSkyActor *other);
    BOOL UpdateHasLeftScreen(s32 margin);
    void SwitchToScreenPosition();
    void GetPointOnScreen(struct Vec2 *offset, Vec2 *screenPos);
    Vec3 MakeWorldPosition(s32 x, s32 y, s32 z);
    void SetWorldPosition(Vec3 position);

    /* 1d4 */ s32 mState;
    /* 1d8 */ struct SkyCamera *mCamera;
    /* 1dc */ struct Vec3 mWorldPosition;
    /* 1e8 */ s32 mFlags;
    /* 1ec */ s32 mHitX;
    /* 1f0 */ s32 mHitY;
    /* 1f4 */ s32 mHitRadius;
    /* 1f8 */ s32 mUnused1F8;
    /* 1fc */ s32 mUnused1FC;
    /* 200 */ s32 mDrawOffsetX;
    /* 204 */ s32 mDrawOffsetY;
    /* 208 */ s32 mUnused208;
    /* 20c */ s32 mAngle;
    /* 210 */ s32 mUnused210;
    /* 214 */ s32 mScale;
    /* 218 */ s32 mDataFileId;
    /* 21c */ s32 mDataKindMask;
    /* 220 */ s32 mDataLoadFlags;
    /* 224 */ CActorDataManage *mActorDataManage;
    /* 228 */ s32 mRequestedAnimId;
    /* 22c */ s32 mViewDepth;
    /* 230 */ s32 mBaseScale;
    /* 234 */ struct CDrawPers mDrawPers;
    /* 254 */ u8 pad_254[0x4];
};

struct SkyEnemyScriptSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ void *mFunctionName;
};

struct MoveSkyEnemyInArcToDepthSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mDepth;
    /* 10 */ s32 mArcHeight;
    /* 14 */ s32 mFrames;
};

struct SetSkyEnemyPositionSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mDepth;
};

struct SpawnSkyEnemySyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mDataFileId;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mZ;
    /* 14 */ s32 mAddPattern;
};

struct AddSkyEnemyCapturePokemonSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mPokemonId;
    /* 8 */ s32 mGuardState;
};

struct SetSkyEnemyScaleSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mScale;
};

struct StartSkyEnemyScaleChangeSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mScale;
    /* 8 */ s32 mFrames;
};

struct StartSkyEnemyAlphaChangeSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mAlpha;
    /* 8 */ s32 mFrames;
};

struct StartSkyEnemyBobSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mHeight;
    /* 8 */ s32 mFirstFrames;
    /* c */ s32 mTotalFrames;
};

struct StartSkyEnemyBobSweepSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mHeight;
    /* 08 */ s32 mFrames;
    /* 0c */ s32 mStartDegrees;
    /* 10 */ s32 mEndDegrees;
};

struct ChangeSkyEnemyHeightSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mHeight;
    /* 8 */ s32 mFrames;
};

struct SetSkyEnemyShadowSizeSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mSize;
};

struct SetSkyEnemyViewPositionSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mDistance;
};

struct SpawnSkyEnemyKindMaskSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mDataFileId;
    /* 08 */ s32 mX;
    /* 0c */ s32 mY;
    /* 10 */ s32 mZ;
    /* 14 */ s32 mAddPattern;
    /* 18 */ s32 mDataKindMask;
};

struct ShowSkyEnemyIconSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mKind;
};

s32 MoveSkyEnemyInArcToDepthSyscall(struct MoveSkyEnemyInArcToDepthSyscallArgs *args);
s32 StopSkyEnemySyscall(s32 *args);
s32 IsSkyEnemyBusySyscall(s32 *args);
s32 SetSkyEnemyDepthSpeedSyscall(struct EnemySpeedSyscallArgs *args);
s32 GetSkyEnemyXSyscall(s32 *args);
s32 GetSkyEnemyYSyscall(s32 *args);
BOOL IsSkyEnemyAnimEndedSyscall(s32 *args);
s32 SpawnSkyEnemySyscall(struct SpawnSkyEnemySyscallArgs *args);
s32 StartSkyEnemyScriptFunctionSyscall(struct SkyEnemyScriptSyscallArgs *args);
s32 GetUpdatingSkyEnemyIdSyscall(void);
s32 EnableSkyEnemySyscall(s32 *args);
s32 SetSkyEnemyMapPositionSyscall(struct EnemyMapPositionSyscallArgs *args);
s32 GetSkyEnemyDistanceSyscall(struct SkyEnemyArcSyscallArgs *args, s32 argCount);
s32 DisableSkyEnemySyscall(s32 *args);
s32 ResumeSkyEnemyScriptSyscall(s32 *args);
s32 SuspendSkyEnemyScriptSyscall(s32 *args);
s32 SetSkyEnemyFacingAngleSyscall(struct EnemyFacingSyscallArgs *args);
s32 SwitchSkyEnemyToScreenSyscall(s32 *args);
s32 ShowSkyEnemyIconSyscall(struct ShowSkyEnemyIconSyscallArgs *args);
s32 HideSkyEnemyIconSyscall(s32 *args);
s32 SetSkyEnemyScaleSyscall(struct SetSkyEnemyScaleSyscallArgs *args);
s32 SetSkyEnemyAngleSyscall(struct EnemyFacingSyscallArgs *args);
BOOL IsSkyEnemyEnabledSyscall(s32 *args);
s32 StartSkyEnemyScaleChangeSyscall(struct StartSkyEnemyScaleChangeSyscallArgs *args);
s32 StartSkyEnemyAlphaChangeSyscall(struct StartSkyEnemyAlphaChangeSyscallArgs *args);
s32 EnableSkyEnemyDepthDisplaySyscall(s32 *args);
s32 StartSkyEnemyBobSyscall(struct StartSkyEnemyBobSyscallArgs *args);
s32 RestartSkyEnemyBobSyscall(s32 *args);
s32 StopSkyEnemyBobSyscall(s32 *args);
s32 StartSkyEnemyBobSweepSyscall(struct StartSkyEnemyBobSweepSyscallArgs *args);
s32 ChangeSkyEnemyHeightSyscall(struct ChangeSkyEnemyHeightSyscallArgs *args);
BOOL IsSkyEnemyBobCycleUnfinishedSyscall(s32 *args);
s32 StartSkyEnemyRotationSyscall(struct EnemyAngleSyscallArgs *args);
s32 GetSkyEnemyAngleSyscall(s32 *args);
s32 SetSkyEnemyAnimSpeedSyscall(struct EnemySpeedSyscallArgs *args);
s32 EnableSkyEnemySwaySyscall(s32 *args);
s32 DisableSkyEnemySwaySyscall(s32 *args);
s32 ShowSkyEnemySyscall(s32 *args);
s32 HideSkyEnemySyscall(s32 *args);
s32 SetSkyEnemySolidColorSyscall(struct EnemyColorSyscallArgs *args);
s32 ClearSkyEnemySolidColorSyscall(s32 *args);
s32 DisableSkyEnemyCameraRollSyscall(s32 *args);
s32 PinSkyEnemyToScreenSyscall(s32 *args);
s32 ShowSkyEnemyShadowSyscall(s32 *args);
s32 HideSkyEnemyShadowSyscall(s32 *args);
s32 SetSkyEnemyShadowSizeSyscall(struct SetSkyEnemyShadowSizeSyscallArgs *args);
s32 SpawnSkyEnemyKindMaskSyscall(struct SpawnSkyEnemyKindMaskSyscallArgs *args);
s32 SetSkyEnemySortKeySyscall(struct EnemySortKeySyscallArgs *args);
s32 AttachSkyEffectsToEnemySyscall(s32 *args);
s32 SetSkyEnemyPositionSyscall(struct SetSkyEnemyPositionSyscallArgs *args);
s32 GetSkyEnemyZSyscall(s32 *args);
s32 SetSkyEnemyAnimSyscall(struct EnemyAnimSyscallArgs *args);
s32 AddSkyEnemyCapturePokemonSyscall(struct AddSkyEnemyCapturePokemonSyscallArgs *args);
s32 SetSkyEnemyViewPositionSyscall(struct SetSkyEnemyViewPositionSyscallArgs *args);
