#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020feb94.h"

class IDrawableListener;
struct Unk01ff8050B;
class CActorDLCell;
struct SkyEnemyScriptSyscallArgs;
// CSkyActor.mFlags: placed by the world position and projected by the camera
#define SKY_ACTOR_IN_WORLD 1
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
        virtual s32 func_v2(s32 a1, struct Vec2 *a2);
        virtual void func_v3(IDrawableListener *a1);
        void UpdateDrawParams(s32 a1, s32 a2, s32 a3, s32 a4, class CActorDLCell *a5, s32 a6);

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ class CActorDLCell *mCell;
        /* 1c */ s32 mScale;
    };

    CSkyActor();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void SetAnim(s32 a1, s32 a2);
    s32 GetPerspectiveScale(struct Vec3 *a1);
    void RequestData(CActorDataManage *a1, s32 a2, s32 a3, s32 a4);
    s32 GetViewDepth(struct Vec3 *a1);
    void UpdateHitPosition(s32 a1, s32 a2);
    void UpdateScreenPosition();
    BOOL IsHitting(CSkyActor *a1);
    BOOL UpdateHasLeftScreen(s32 a1);
    void SwitchToScreenPosition();
    void GetPointOnScreen(struct Vec2 *a1, Vec2 *a2);
    Vec3 MakeWorldPosition(s32 a1, s32 a2, s32 a3);
    void SetWorldPosition(Vec3 a1);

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

s32 MoveSkyEnemyInArcToDepthSyscall(struct UnkS32x7 *args);
s32 StopSkyEnemySyscall(s32 *args);
s32 IsSkyEnemyBusySyscall(s32 *args);
s32 SetSkyEnemyDepthSpeedSyscall(struct UnkS32x7 *args);
s32 GetSkyEnemyXSyscall(s32 *args);
s32 GetSkyEnemyYSyscall(s32 *args);
BOOL IsSkyEnemyAnimEndedSyscall(s32 *args);
s32 SpawnSkyEnemySyscall(struct UnkS32x7 *args);
s32 StartSkyEnemyScriptFunctionSyscall(struct SkyEnemyScriptSyscallArgs *args);
s32 GetUpdatingSkyEnemyIdSyscall(void);
s32 EnableSkyEnemySyscall(s32 *args);
s32 SetSkyEnemyMapPositionSyscall(struct UnkS32x7 *args);
s32 GetSkyEnemyDistanceSyscall(struct UnkS32x7 *args, s32 argCount);
s32 DisableSkyEnemySyscall(s32 *args);
s32 ResumeSkyEnemyScriptSyscall(s32 *args);
s32 SuspendSkyEnemyScriptSyscall(s32 *args);
s32 SetSkyEnemyFacingAngleSyscall(struct Vec2 *args);
s32 SwitchSkyEnemyToScreenSyscall(s32 *args);
s32 ShowSkyEnemyIconSyscall(struct Vec2 *args);
s32 HideSkyEnemyIconSyscall(s32 *args);
s32 SetSkyEnemyScaleSyscall(struct UnkS32x7 *args);
s32 SetSkyEnemyAngleSyscall(struct UnkS32x7 *args);
BOOL IsSkyEnemyEnabledSyscall(s32 *args);
s32 StartSkyEnemyScaleChangeSyscall(struct UnkS32x7 *args);
s32 StartSkyEnemyAlphaChangeSyscall(struct UnkS32x7 *args);
s32 EnableSkyEnemyDepthDisplaySyscall(s32 *args);
s32 StartSkyEnemyBobSyscall(struct UnkS32x7 *args);
s32 RestartSkyEnemyBobSyscall(s32 *args);
s32 StopSkyEnemyBobSyscall(s32 *args);
s32 StartSkyEnemyBobSweepSyscall(struct UnkS32x7 *args);
s32 ChangeSkyEnemyHeightSyscall(struct UnkS32x7 *args);
BOOL IsSkyEnemyBobCycleUnfinishedSyscall(s32 *args);
s32 StartSkyEnemyRotationSyscall(struct UnkS32x7 *args);
s32 GetSkyEnemyAngleSyscall(s32 *args);
s32 SetSkyEnemyAnimSpeedSyscall(struct UnkS32x7 *args);
s32 EnableSkyEnemySwaySyscall(s32 *args);
s32 DisableSkyEnemySwaySyscall(s32 *args);
s32 ShowSkyEnemySyscall(s32 *args);
s32 HideSkyEnemySyscall(s32 *args);
s32 SetSkyEnemySolidColorSyscall(struct UnkS32x7 *args);
s32 ClearSkyEnemySolidColorSyscall(s32 *args);
s32 DisableSkyEnemyCameraRollSyscall(s32 *args);
s32 PinSkyEnemyToScreenSyscall(s32 *args);
s32 ShowSkyEnemyShadowSyscall(s32 *args);
s32 HideSkyEnemyShadowSyscall(s32 *args);
s32 SetSkyEnemyShadowSizeSyscall(struct UnkS32x7 *args);
s32 SpawnSkyEnemyKindMaskSyscall(struct UnkS32x7 *args);
s32 SetSkyEnemySortKeySyscall(struct UnkS32x7 *args);
s32 AttachSkyEffectsToEnemySyscall(s32 *args);
s32 SetSkyEnemyPositionSyscall(struct UnkS32x7 *args);
s32 GetSkyEnemyZSyscall(s32 *args);
s32 SetSkyEnemyAnimSyscall(struct Vec2 *args);
s32 AddSkyEnemyCapturePokemonSyscall(struct UnkS32x3 *args);
s32 SetSkyEnemyViewPositionSyscall(struct UnkS32x7 *args);
