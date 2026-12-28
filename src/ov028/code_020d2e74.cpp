#include "g3_inlines.h"
#include "background_pointer_getters.h"
#include "geometry_matrix_commands.h"
#include "main/code_0206149c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "code_0207112c.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02023f64.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d2854.h"
#include "fx_sincos.h"

void DemoCamera::Init(s32 pitch, Vec3 *target) {
    mFlags = mFlags | DEMO_CAMERA_ON;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, &mProjectionMtx);
    mDefaultTarget.x = 0;
    mDefaultTarget.y = 0;
    mDefaultTarget.z = 0;
    if (target) {
        mTarget = target;
    } else {
        mTarget = &mDefaultTarget;
    }
    mPitch = pitch;
    mYaw = 0;
    mRoll = 0;
    mDistance = 0xa646e;
    UpdateMatrices();
}

void DemoCamera::Update(s32 frames) {
    u32 pitchFrames;
    u32 frameCount;
    s32 weighted;
    s32 value;
    s32 roll;
    s32 nextUp;
    s32 nextDown;

    if ((mFlags & DEMO_CAMERA_ON) == 0) {
        return;
    }
    if (mPitchFrameCount != 0) {
        pitchFrames = mPitchFrames + 1;
        mPitchFrames = pitchFrames;
        frameCount = mPitchFrameCount;
        if (pitchFrames >= frameCount) {
            mPitchFrameCount = 0;
            mPitch = mGoalPitch;
        } else {
            weighted = mStartPitch * (frameCount - pitchFrames) + mGoalPitch * pitchFrames;
            value = weighted < 0 ? -(-weighted / frameCount) : weighted / frameCount;
            mPitch = value;
        }
        roll = mRoll;
        if (roll > 0) {
            nextDown = roll - 0x16c;
            mRoll = nextDown;
            if (nextDown < 0) {
                mRoll = 0;
            }
        } else if (roll < 0) {
            nextUp = roll + 0x16c;
            mRoll = nextUp;
            if (nextUp > 0) {
                mRoll = 0;
            }
        }
    }
    UpdateMatrices();
}

void DemoCamera::UpdateMatrices() {
    Vec3 center = *mTarget;
    u16 pitch = mPitch;
    u16 yawAngle = mYaw;
    u16 roll = mRoll;
    mPosition.x = FX_Mul(FX_CosIdx(pitch), mDistance);
    mPosition.y = FX_Mul(FX_SinIdx(pitch), mDistance);
    s32 sinYaw = FX_SinIdx(yawAngle);
    mPosition.z = FX_Mul(FX_CosIdx(pitch), mDistance);
    mPosition.x = center.x + FX_Mul(mPosition.x, sinYaw);
    mPosition.y += center.y;
    s32 sinRoll = FX_SinIdx(roll);
    s32 cosYaw = FX_CosIdx(yawAngle);
    s32 cosRoll = FX_CosIdx(roll);
    mPosition.z = center.z + FX_Mul(mPosition.z, cosYaw);
    mUp.x = FX_Mul(sinRoll, cosYaw);
    mUp.y = cosRoll;
    mUp.z = -FX_Mul(sinRoll, sinYaw);
    MTX_LookAt(&mPosition, &mUp, mTarget, &mViewMtx);
    MTX_Inverse43(&mViewMtx, &mInverseViewMtx);
    VEC_Subtract(mTarget, &mPosition, &mToTarget);
    VEC_Normalize(&mToTarget, &mViewDirection);
}

void LoadCameraMatrices(DemoCamera *camera) {
    G3_MtxMode(0);
    G3_LoadMtx44(&camera->mProjectionMtx);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(2);
    G3_LoadMtx43(&camera->mViewMtx);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000000);
    G3_Translate(0, 0, 0);
    reg_G3_MTX_STORE = 0;
}

CDemoObject *FindDemoObject(s32 objectId) {
    return (CDemoObject *) (gCurrentDemoContext->mObjectManage)->FindActor(objectId | DEMO_OBJECT_ID_FLAG);
}

s32 GetDemoRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 result;

    range = *args;
    result = RandFromContext16(&gRandContext, range);
    return result;
}

s32 StartDemoFadeInSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeIn(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 StartDemoFadeOutSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeOut(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 IsDemoFadingSyscall(s32 *args) {
    class ScreenFaders *faders;

    faders = &gScreenFaders;
    if (!faders) {
        return 0;
    }
    return faders->IsFading(*args);
}

s32 StartDemoColorFilterFadeSyscall(StartDemoColorFilterFadeSyscallArgs *args) {
    u16 color;
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    CDemoColorFilter *filter;

    color = args->mColor;
    startAlpha = args->mStartAlpha;
    goalAlpha = args->mGoalAlpha;
    frameCount = args->mFrames;
    filter = &gCurrentDemoContext->mColorFilter;
    if (filter != NULL) {
        filter->mDraws[0].mColor = color;
        filter->mDraws[1].mColor = color;
        filter->StartFade(startAlpha, goalAlpha, frameCount, 0x10000);
    }
    return 0;
}

BOOL IsDemoColorFilterFadingSyscall(s32 *args) {
    CDemoColorFilter *filter;

    filter = &gCurrentDemoContext->mColorFilter;
    if (filter != NULL) {
        return (filter->mFlags & DEMO_FILTER_FADE_DONE) == 0;
    }
    return FALSE;
}

s32 SetDemoToFieldSceneSyscall(s32 *args) {
    s32 index;

    index = *args;
    gCurrentDemoContext->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
    *&gSkyToFieldIndex = index;
    return 0;
}

s32 SetDemoUnusedStringSyscall(s32 *args) {
    CDemoContext *context;

    context = gCurrentDemoContext;
    context->SetUnusedString((void *) *args);
    context->mUnusedFlags = context->mUnusedFlags | 1;
    return 0;
}

s32 RunDemoScriptFunctionSyscall(s32 *args) {
    gCurrentDemoContext->mScriptPlayer.RunFunction((s8 *) *args);
    return 0;
}

s32 StartDemoScriptFunctionSyscall(s32 *args) {
    gCurrentDemoContext->mScriptPlayer.StartFunctionNoReset((s8 *) *args);
    return 0;
}

s32 MoveDemoObjectByDistanceSyscall(MoveDemoObjectByDistanceSyscallArgs *args) {
    s32 frameCount;
    s32 distance;
    s32 angle;
    struct CDemoObject *object;

    frameCount = args->mFrames;
    distance = args->mDistance;
    angle = args->mAngle;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        if (angle == 0xc000) {
            distance = -distance;
        }
        object->mSpeed = distance / frameCount;
        object->mMoveFrameCount = frameCount;
// CDemoObject::Update has no case for this state, so this call moves nothing.
        object->mState = DEMO_OBJECT_STATE_MOVING_BY_DISTANCE;
    }
    return 0;
}

s32 MoveDemoObjectByFramesSyscall(TimedObjectMoveSyscallArgs *args) {
    s32 objectId;
    s32 goalY;
    s32 frameCount;
    struct CDemoObject *object;
    Vec2 goal;

    objectId = args->mObjectId;
    goalY = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = goalY;
    frameCount = args->mFrames;
    object = FindDemoObject(objectId);
    if (object) {
        object->mMover.StartMoveByFrames(&goal, frameCount);
        object->mState = DEMO_OBJECT_STATE_MOVING;
    }
    return 0;
}

s32 MoveDemoObjectBySpeedSyscall(SpeedObjectMoveSyscallArgs *args) {
    s32 objectId;
    s32 goalY;
    s32 speed;
    CDemoObject *object;
    Vec2 goal;

    objectId = args->mObjectId;
    goalY = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = goalY;
    speed = args->mSpeed;
    object = FindDemoObject(objectId);
    if (object) {
        object->StartMoveBySpeed(&goal, speed);
    }
    return 0;
}
