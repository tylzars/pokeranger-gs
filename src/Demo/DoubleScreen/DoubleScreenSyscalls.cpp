#include "Demo/DoubleScreen/DoubleScreenObjectSyscalls.h"
#include "Demo/DoubleScreen/DoubleScreenScene.h"
#include "Scene/SkyToFieldScene.h"
#include "Scene/scene_ids.h"
#include "EnvEffect/EnvEffectSetups.h"
#include "actor_load_flags.h"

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
    gSkyToFieldIndex = index;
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
        dataManage->FindOrLoadData(fileId, 0xff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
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
        if (angle == ANGLE_UP) {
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
