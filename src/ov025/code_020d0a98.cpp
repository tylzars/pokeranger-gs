#include "ov025/code_020d0d88.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_0206149c.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02023f64.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"

CDoubleScreenObject *FindDoubleScreenObject(s32 objectIndex) {
    return (CDoubleScreenObject *) gDoubleScreenContextObject.mSceneControl.mObjectManage->FindActor(
        objectIndex | DOUBLE_SCREEN_OBJECT_ID_FLAG);
}

s32 GetDoubleScreenRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 value;

    range = *args;
    value = RandFromContext16(&gRandContext, range);
    return value;
}

s32 StartDoubleScreenFadeInSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeIn(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 StartDoubleScreenFadeOutSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeOut(args->mScreen, args->mFrames, args->mMode);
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

s32 StartDoubleScreenFilterFadeSyscall(ColorFilterFadeSyscallArgs *args) {
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    class CDoubleScreenColorFilter *filter;

    startAlpha = args->mStartAlpha;
    goalAlpha = args->mGoalAlpha;
    frameCount = args->mFrames;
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
    return gSaveData.GetPlayerSex();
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

s32 MoveDoubleScreenByDistanceSyscall(MoveDoubleScreenByDistanceSyscallArgs *args) {
    s32 frames;
    s32 distance;
    s32 angle;
    CDoubleScreenObject *object;

    frames = args->mFrames;
    distance = args->mDistance;
    angle = args->mAngle;
    object = FindDoubleScreenObject(args->mObjectIndex);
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

s32 MoveDoubleScreenObjectSyscall(ObjectMoveSyscallArgs *args) {
    s32 objectIndex;
    s32 y;
    s32 frames;
    CDoubleScreenObject *object;
    Vec2 goal;

    objectIndex = args->mObjectIndex;
    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    frames = args->mFrames;
    object = FindDoubleScreenObject(objectIndex);
    if (object) {
        object->mMover.StartMoveByFrames(&goal, frames);
        object->mState = DOUBLE_SCREEN_STATE_MOVE;
    }
    return 0;
}

s32 MoveDoubleScreenObjectBySpeedSyscall(MoveDoubleScreenObjectBySpeedSyscallArgs *args) {
    s32 objectIndex;
    s32 y;
    s32 speed;
    CDoubleScreenObject *object;
    struct Vec2 goal;

    objectIndex = args->mObjectIndex;
    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    speed = args->mSpeed;
    object = FindDoubleScreenObject(objectIndex);
    if (object) {
        object->StartMoveBySpeed(&goal, speed);
    }
    return 0;
}

s32 MoveDoubleScreenObjectInArcSyscall(MoveDoubleScreenObjectInArcSyscallArgs *args) {
    s32 objectIndex;
    s32 x;
    s32 arcHeight;
    CDoubleScreenObject *object;
    Vec2 goal;
    s32 goalY;
    s32 goalX;

    x = args->mX << 0xc;
    objectIndex = args->mObjectIndex;
    goalY = args->mY << 0xc;
    goalX = x;
    goal.mX = goalX;
    goal.mY = goalY;
    s32 frames = args->mFrames;
    arcHeight = args->mArcHeight << 0xc;
    object = (FindDoubleScreenObject(objectIndex));
    if (object) {
        object->StartArcMove(&goal, arcHeight, frames);
    }
    return 0;
}
