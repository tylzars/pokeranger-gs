#include "g3_inlines.h"
#include "background_pointer_getters.h"
#include "geometry_matrix_commands.h"
#include "main/code_0206149c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d7418.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "code_0207112c.h"
#include "main/scene_ids.h"

void Unkov028_020dd714::Init(s32 pitch, Vec3 *target) {
    mUnk_00 = mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, &mUnk_64);
    mUnk_30.x = 0;
    mUnk_30.y = 0;
    mUnk_30.z = 0;
    if (target) {
        mUnk_104 = target;
    } else {
        mUnk_104 = &mUnk_30;
    }
    mUnk_58 = pitch;
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_54 = 0xa646e;
    UpdateMatrices();
}

void Unkov028_020dd714::Update(s32 frames) {
    u32 pitchFrames;
    u32 frameCount;
    s32 weighted;
    s32 value;
    s32 roll;
    s32 nextUp;
    s32 nextDown;

    if ((mUnk_00 & 1) == 0) {
        return;
    }
    if (mUnk_20 != 0) {
        pitchFrames = mUnk_1c + 1;
        mUnk_1c = pitchFrames;
        frameCount = mUnk_20;
        if (pitchFrames >= frameCount) {
            mUnk_20 = 0;
            mUnk_58 = mUnk_118;
        } else {
            weighted = mUnk_114 * (frameCount - pitchFrames) + mUnk_118 * pitchFrames;
            value = weighted < 0 ? -(-weighted / frameCount) : weighted / frameCount;
            mUnk_58 = value;
        }
        roll = mUnk_60;
        if (roll > 0) {
            nextDown = roll - 0x16c;
            mUnk_60 = nextDown;
            if (nextDown < 0) {
                mUnk_60 = 0;
            }
        } else if (roll < 0) {
            nextUp = roll + 0x16c;
            mUnk_60 = nextUp;
            if (nextUp > 0) {
                mUnk_60 = 0;
            }
        }
    }
    UpdateMatrices();
}

void Unkov028_020dd714::UpdateMatrices() {
    Vec3 center = *mUnk_104;
    u16 pitch = mUnk_58;
    u16 yawAngle = mUnk_5c;
    u16 roll = mUnk_60;
    mUnk_24.x = FX_Mul(FX_CosIdx(pitch), mUnk_54);
    mUnk_24.y = FX_Mul(FX_SinIdx(pitch), mUnk_54);
    s32 sinYaw = FX_SinIdx(yawAngle);
    mUnk_24.z = FX_Mul(FX_CosIdx(pitch), mUnk_54);
    mUnk_24.x = center.x + FX_Mul(mUnk_24.x, sinYaw);
    mUnk_24.y += center.y;
    s32 sinRoll = FX_SinIdx(roll);
    s32 cosYaw = FX_CosIdx(yawAngle);
    s32 cosRoll = FX_CosIdx(roll);
    mUnk_24.z = center.z + FX_Mul(mUnk_24.z, cosYaw);
    mUnk_3c.x = FX_Mul(sinRoll, cosYaw);
    mUnk_3c.y = cosRoll;
    mUnk_3c.z = -FX_Mul(sinRoll, sinYaw);
    MTX_LookAt(&mUnk_24, &mUnk_3c, mUnk_104, &mUnk_a4);
    MTX_Inverse43(&mUnk_a4, &mUnk_d4);
    VEC_Subtract(mUnk_104, &mUnk_24, &mUnk_48);
    VEC_Normalize(&mUnk_48, &mUnk_108);
}

void LoadCameraMatrices(Unkov028_020dd714 *camera) {
    G3_MtxMode(0);
    G3_LoadMtx44(&camera->mUnk_64);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(2);
    G3_LoadMtx43(&camera->mUnk_a4);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000000);
    G3_Translate(0, 0, 0);
    reg_G3_MTX_STORE = 0;
}

CDemoObject *FindDemoObject(s32 objectId) {
    return (CDemoObject *) (gCurrentDemoContext->mUnk_1d8)->FindActor(objectId | DEMO_OBJECT_ID_FLAG);
}

s32 GetDemoRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 result;

    range = *args;
    result = MATH_Rand16_i(&gRandContext, range);
    return result;
}

s32 StartDemoFadeInSyscall(s32 *args) {
    gScreenFaders.StartFadeIn(args[0], args[1], args[2]);
    return 0;
}

s32 StartDemoFadeOutSyscall(s32 *args) {
    gScreenFaders.StartFadeOut(args[0], args[1], args[2]);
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

s32 StartDemoColorFilterFadeSyscall(s32 *args) {
    u16 color;
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    CDemoColorFilter *filter;

    color = args[0];
    startAlpha = args[1];
    goalAlpha = args[2];
    frameCount = args[3];
    filter = &gCurrentDemoContext->mUnk_120;
    if (filter != NULL) {
        filter->mDraws[0].mColor = color;
        filter->mDraws[1].mColor = color;
        filter->StartFade(startAlpha, goalAlpha, frameCount, 0x10000);
    }
    return 0;
}

BOOL IsDemoColorFilterFadingSyscall(s32 *args) {
    CDemoColorFilter *filter;

    filter = &gCurrentDemoContext->mUnk_120;
    if (filter != NULL) {
        return (filter->mFlags & DEMO_FILTER_FADE_DONE) == 0;
    }
    return FALSE;
}

s32 SetDemoToFieldSceneSyscall(s32 *args) {
    s32 index;

    index = *args;
    gCurrentDemoContext->mUnk_1d4 = SCENE_ID_SKY_TO_FIELD;
    *&gSkyToFieldIndex = index;
    return 0;
}

s32 SetDemoUnusedStringSyscall(s32 *args) {
    CDemoContext *context;

    context = gCurrentDemoContext;
    context->SetUnusedString((void *) *args);
    context->mUnk_1cc = context->mUnk_1cc | 1;
    return 0;
}

s32 RunDemoScriptFunctionSyscall(s32 *args) {
    gCurrentDemoContext->mUnk_1e0.func_ov028_020d7910((s8 *) *args);
    return 0;
}

s32 StartDemoScriptFunctionSyscall(s32 *args) {
    gCurrentDemoContext->mUnk_1e0.func_ov028_020d7938((s8 *) *args);
    return 0;
}

s32 MoveDemoObjectByDistanceSyscall(s32 *args) {
    s32 frameCount;
    s32 distance;
    s32 angle;
    struct CDemoObject *object;

    frameCount = args[1];
    distance = args[2];
    angle = args[3];
    object = FindDemoObject(args[0]);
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

s32 MoveDemoObjectByFramesSyscall(s32 *args) {
    s32 objectId;
    s32 goalY;
    s32 frameCount;
    struct CDemoObject *object;
    Vec2 goal;

    objectId = args[0];
    goalY = args[2] << 0xc;
    goal.mX = args[1] << 0xc;
    goal.mY = goalY;
    frameCount = args[3];
    object = FindDemoObject(objectId);
    if (object) {
        object->mMover.StartMoveByFrames(&goal, frameCount);
        object->mState = DEMO_OBJECT_STATE_MOVING;
    }
    return 0;
}

s32 MoveDemoObjectBySpeedSyscall(s32 *args) {
    s32 objectId;
    s32 goalY;
    s32 speed;
    CDemoObject *object;
    Vec2 goal;

    objectId = args[0];
    goalY = args[2] << 0xc;
    goal.mX = args[1] << 0xc;
    goal.mY = goalY;
    speed = args[3];
    object = FindDemoObject(objectId);
    if (object) {
        object->StartMoveBySpeed(&goal, speed);
    }
    return 0;
}
