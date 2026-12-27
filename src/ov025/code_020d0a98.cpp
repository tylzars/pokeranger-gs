#include "ov025/code_020d0d88.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0206149c.h"
#include "main/scene_ids.h"

CDoubleScreenObject *FindDoubleScreenObject(s32 objectIndex) {
    return (CDoubleScreenObject *) gDoubleScreenContextObject.mSceneControl.mObjectManage->FindActor(
        objectIndex | DOUBLE_SCREEN_OBJECT_ID_FLAG);
}

s32 GetDoubleScreenRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 value;

    range = *args;
    value = MATH_Rand16_i(&gRandContext, range);
    return value;
}

s32 StartDoubleScreenFadeInSyscall(UnkS32x5 *args) {
    gScreenFaders.StartFadeIn(args->mUnk_00, args->mUnk_04, args->mUnk_08);
    return 0;
}

s32 StartDoubleScreenFadeOutSyscall(UnkS32x5 *args) {
    gScreenFaders.StartFadeOut(args->mUnk_00, args->mUnk_04, args->mUnk_08);
    return 0;
}

s32 IsDoubleScreenFadingSyscall(s32 *args) {
    class ScreenFaders *faders;

    faders = &gScreenFaders;
    if (!faders) {
        return 0;
    }
    return faders->IsFading(*args);
}

s32 StartDoubleScreenFilterFadeSyscall(UnkS32x5 *args) {
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    class CDoubleScreenColorFilter *filter;

    startAlpha = args->mUnk_00;
    goalAlpha = args->mUnk_04;
    frameCount = args->mUnk_08;
    filter = &gDoubleScreenContextObject.mColorFilter;
    if (filter) {
        filter->StartFade(startAlpha, goalAlpha, frameCount, 0x10000);
    }
    return 0;
}

BOOL IsDoubleScreenFilterFadingSyscall(void) {
    CDoubleScreenColorFilter *filter;

    filter = &gDoubleScreenContextObject.mColorFilter;
    if (filter) {
        return (filter->mFlags & DOUBLE_SCREEN_FILTER_FADE_DONE) == 0;
    }
    return FALSE;
}

s32 SetDoubleScreenToFieldIndexSyscall(s32 *args) {
    s32 index;

    index = *args;
    gDoubleScreenContextObject.mSceneControl.mExitSceneId = SCENE_ID_SKY_TO_FIELD;
    (*&gSkyToFieldIndex) = index;
    return 0;
}

s32 GetDoubleScreenPlayerSexSyscall(void) {
    return gSaveData.GetSaveValue_inline2();
}

s32 LoadDoubleScreenActorDataSyscall(s32 *args) {
    s32 fileId;
    class CActorDataManage *dataManage;

    fileId = *args;
    dataManage = &gDoubleScreenContextObject.mActorDataManage;
    if (dataManage) {
        dataManage->FindOrLoadData(fileId, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 MoveDoubleScreenByDistanceSyscall(UnkS32x5 *args) {
    s32 frames;
    s32 distance;
    s32 angle;
    CDoubleScreenObject *object;

    frames = args->mUnk_04;
    distance = args->mUnk_08;
    angle = args->mUnk_0c;
    object = FindDoubleScreenObject(args->mUnk_00);
    if (object) {
        if (angle == 0xc000) {
            distance = -distance;
        }
        object->mSpeed = distance / frames;
        object->mMoveFrameCount = frames;
        object->mState = DOUBLE_SCREEN_STATE_MOVE_BY_DISTANCE;
    }
    return 0;
}

s32 MoveDoubleScreenObjectSyscall(UnkS32x5 *args) {
    s32 objectIndex;
    s32 y;
    s32 frames;
    CDoubleScreenObject *object;
    Vec2 goal;

    objectIndex = args->mUnk_00;
    y = args->mUnk_08 << 0xc;
    goal.mX = args->mUnk_04 << 0xc;
    goal.mY = y;
    frames = args->mUnk_0c;
    object = FindDoubleScreenObject(objectIndex);
    if (object) {
        object->mMover.StartMoveByFrames(&goal, frames);
        object->mState = DOUBLE_SCREEN_STATE_MOVE;
    }
    return 0;
}

s32 MoveDoubleScreenObjectBySpeedSyscall(UnkS32x4 *args) {
    s32 objectIndex;
    s32 y;
    s32 speed;
    CDoubleScreenObject *object;
    struct Vec2 goal;

    objectIndex = args->mUnk_00;
    y = args->mUnk_08 << 0xc;
    goal.mX = args->mUnk_04 << 0xc;
    goal.mY = y;
    speed = args->mUnk_0c;
    object = FindDoubleScreenObject(objectIndex);
    if (object) {
        object->StartMoveBySpeed(&goal, speed);
    }
    return 0;
}

s32 MoveDoubleScreenObjectInArcSyscall(UnkS32x5 *args) {
    s32 objectIndex;
    s32 x;
    s32 arcHeight;
    CDoubleScreenObject *object;
    Vec2 goal;
    s32 goalY;
    s32 goalX;

    x = args->mUnk_04 << 0xc;
    objectIndex = args->mUnk_00;
    goalY = args->mUnk_08 << 0xc;
    goalX = x;
    goal.mX = goalX;
    goal.mY = goalY;
    s32 frames = args->mUnk_10;
    arcHeight = args->mUnk_0c << 0xc;
    object = (FindDoubleScreenObject(objectIndex));
    if (object) {
        object->StartArcMove(&goal, arcHeight, frames);
    }
    return 0;
}
