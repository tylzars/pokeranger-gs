#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02056bc8.h"
#include "main/code_0206149c.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02023f64.h"
#include "main/code_02051c24.h"
#include "code_02074a94.h"

CWaterEnemyObject *FindWaterEnemyObject(s32 enemyId) {
    return (CWaterEnemyObject *) gWaterContextObject.mEnemyObjectManage->FindActor(enemyId | 0x10000000);
}

s32 GetWaterRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 result;

    range = *args;
    result = RandFromContext16(&gRandContext, range);
    return result;
}

s32 StartWaterFadeInSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeIn(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 StartWaterFadeOutSyscall(ScreenFadeSyscallArgs *args) {
    gScreenFaders.StartFadeOut(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 IsWaterFadingSyscall(s32 *args) {
    class ScreenFaders *faders;

    faders = &gScreenFaders;
    if (!faders) {
        return 0;
    }
    return faders->IsFading(*args);
}

s32 StartWaterColorFilterFadeSyscall(ColorFilterFadeSyscallArgs *args) {
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    CWaterColorFilter *filter;

    startAlpha = args->mStartAlpha;
    goalAlpha = args->mGoalAlpha;
    frameCount = args->mFrames;
    filter = &gWaterContextObject.mColorFilter;
    if (filter) {
        filter->StartFade(startAlpha, goalAlpha, frameCount, 0x10000);
    }
    return 0;
}

BOOL IsWaterColorFilterFadingSyscall(void) {
    CWaterColorFilter *filter;

    filter = &gWaterContextObject.mColorFilter;
    if (filter) {
        return (filter->mFlags & WATER_FILTER_FADE_DONE) == 0;
    }
    return FALSE;
}

s32 SetWaterEventFunctionSyscall(s32 *args) {
    gWaterContextObject.SetEventFunctionName((const char *) *args);
    return 0;
}

s32 SetWaterToFieldIndexSyscall(s32 *args) {
    gSkyToFieldIndex = *args;
    return 0;
}

s32 RunWaterScriptFunctionSyscall(s32 *args) {
    gWaterContextObject.mScriptPlayer.RunCommonOrOwnFunction((s8 *) (*args));
    return 0;
}

s32 StartWaterScriptFunctionSyscall(s32 *args) {
    gWaterContextObject.mScriptPlayer.StartCommonOrOwnFunction((s8 *) (*args));
    return 0;
}

s32 SetWaterStartAndSpeedYSyscall(SetWaterStartAndSpeedYSyscallArgs *args) {
    gWaterContextObject.SetStartAndSpeedY(args->mStartY << 0xc, args->mUnused << 0xc, args->mSpeedY);
    return 0;
}

s32 LoadWaterActorDataSyscall(s32 *args) {
    s32 dataId;
    CActorDataManage *dataManage;

    dataId = *args;
    dataManage = &gWaterContextObject.mActorDataManage;
    if (dataManage) {
        dataManage->FindOrLoadData(dataId, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 SetWaterPlayerSpeedYSyscall(s32 *args) {
    gWaterContextObject.mPlayerSpeedY = *args;
    return 0;
}

s32 StartWaterBannerSyscall(s32 *args) {
    gMessageWindow.StartBanner(*args);
    return 0;
}

void GetWaterBannerStateSyscall(void) {
    gMessageWindow.GetBannerState();
}

s32 ReleaseWaterBannerSyscall(void) {
    gMessageWindow.ReleaseBanner();
    return 0;
}

s32 HideWaterPlayerGaugeSyscall(void) {
    gWaterContextObject.mFlags = gWaterContextObject.mFlags & ~WATER_FLAG_GAUGE_SHOWN;
    return 0;
}

s32 ShowWaterTitleSyscall(ShowWaterTitleSyscallArgs *args) {
    s32 dataId;
    s32 x;
    s32 y;
    CWaterObjTitle *title;

    dataId = args->mDataId;
    x = args->mX << 0xc;
    y = args->mY << 0xc;
    title = &gWaterContextObject.mTitle;
    if (title) {
        title->Show(dataId, x, y);
    }
    return 0;
}

s32 HideWaterTitleSyscall(void) {
    CWaterObjTitle *title = &gWaterContextObject.mTitle;
    if (title) {
        title->Disable();
    }
    return 0;
}

BOOL IsWaterDoubleTapSyscall(void) {
    return (gWaterContextObject.mPlayer.mFlags & WATER_PLAYER_DOUBLE_TAP) != 0;
}

s32 GetWaterEnemyDistanceSyscall(void) {
    s32 distance;

    distance = (FindWaterEnemyObject(0))->mHitCircle.mY - gWaterContextObject.mPlayer.mHitCircle.mY;
    if (distance < 0) {
        distance = -distance;
    }
    return distance >> 0xc;
}

s32 SetWaterNearDistanceSyscall(s32 *args) {
    gWaterContextObject.mNearDistance = *args << 0xc;
    return 0;
}

s32 MoveWaterEnemyByDistanceSyscall(MoveWaterEnemyByDistanceSyscallArgs *args) {
    s32 frames;
    s32 distance;
    s32 angle;
    CWaterEnemyObject *enemy;

    frames = args->mFrames;
    distance = args->mDistance;
    angle = args->mAngle;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        if (angle == 0xc000) {
            distance = -distance;
        }
        enemy->mSpeed = distance / frames;
        enemy->mMoveFrameCount = frames;
        enemy->mState = WATER_ENEMY_STATE_MOVE_BY_DISTANCE;
    }
    return 0;
}

s32 MoveWaterEnemyToXSyscall(MoveWaterEnemyToXSyscallArgs *args) {
    s32 speed;
    CWaterEnemyObject *enemy;
    Vec2 *position;
    s32 unused;
    s32 unusedCopy;

    speed = args->mSpeed;
    s32 x = args->mX << 0xc;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        position = enemy->GetPosition();
        unusedCopy = unused;
        struct Vec2 current = *position;
        if (x == current.mX) {
            return 0;
        }
        if (x < current.mX) {
            speed = -speed;
        }
        enemy->mSpeed = speed;
        enemy->mGoalX = x;
        enemy->mState = WATER_ENEMY_STATE_MOVE_TO_X;
    }
    return 0;
}

s32 MoveWaterEnemySyscall(EnemyMoveSyscallArgs *args) {
    s32 enemyId;
    s32 y;
    s32 frames;
    CWaterEnemyObject *enemy;
    Vec2 goal;

    enemyId = args->mEnemyId;
    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    frames = args->mFrames;
    enemy = FindWaterEnemyObject(enemyId);
    if (enemy) {
        enemy->mMover.StartMoveByFrames(&goal, frames);
        enemy->mState = WATER_ENEMY_STATE_MOVE;
    }
    return 0;
}

s32 MoveWaterEnemyInArcSyscall(EnemyArcMoveSyscallArgs *args) {
    s32 enemyId;
    s32 x;
    s32 arcHeight;
    CWaterEnemyObject *enemy;
    Vec2 goal;
    s32 y;
    s32 goalX;

    x = args->mX << 0xc;
    enemyId = args->mEnemyId;
    y = args->mY << 0xc;
    goalX = x;
    goal.mX = goalX;
    goal.mY = y;
    s32 frames = args->mFrames;
    arcHeight = args->mArcHeight << 0xc;
    enemy = FindWaterEnemyObject(enemyId);
    if (enemy) {
        enemy->StartArcMove(&goal, arcHeight, frames);
    }
    return 0;
}

s32 StartWaterEnemySwaySyscall(StartWaterEnemySwaySyscallArgs *args) {
    u16 angleSpeed;
    s32 radius;
    CWaterEnemyObject *enemy;

    angleSpeed = args->mAngleSpeed;
    radius = args->mRadius << 0xc;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->StartSway(angleSpeed, radius);
    }
    return 0;
}

s32 StopWaterEnemySyscall(s32 *args) {
    CWaterEnemyObject *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy != NULL) {
        enemy->StopWithAnim(2);
    }
    return 0;
}

s32 IsWaterEnemyBusySyscall(s32 *args) {
    CWaterEnemyObject *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        return enemy->mState != WATER_ACTOR_STATE_IDLE;
    }
    return -1;
}

s32 SetWaterEnemySpeedSyscall(EnemySpeedSyscallArgs *args) {
    s32 speed;
    CWaterEnemyObject *enemy;

    speed = args->mSpeed;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mSpeed = speed;
    }
    return 0;
}

s32 SetWaterEnemyPositionSyscall(EnemyPositionSyscallArgs *args) {
    s32 x;
    s32 y;
    CWaterEnemyObject *enemy;

    x = args->mX << 0xc;
    y = args->mY << 0xc;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->SetPositionXY(x, y);
        enemy->mMover.mMoveKind = MOVER_KIND_INSTANT;
        enemy->mMover.mGoal.mX = x;
        enemy->mMover.mGoal.mY = y;
    }
    return 0;
}

s32 GetWaterEnemyXSyscall(s32 *args) {
    CWaterEnemyObject *enemy;
    Vec2 *position;

    enemy = FindWaterEnemyObject(*args);
    if (!enemy) {
        return 0;
    }
    position = enemy->GetPosition();
    struct Vec2 current = *position;
    return current.mX >> 0xc;
}

s32 GetWaterEnemyYSyscall(s32 *args) {
    CWaterEnemyObject *enemy;
    Vec2 *position;

    enemy = FindWaterEnemyObject(*args);
    if (!enemy) {
        return 0;
    }
    position = enemy->GetPosition();
    struct Vec2 current = *position;
    return current.mY >> 0xc;
}

s32 SetWaterEnemyAnimSyscall(EnemyAnimSyscallArgs *args) {
    s32 animId;
    CWaterEnemyObject *enemy;

    animId = args->mAnimId;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->SetAnim(animId, 0);
    }
    return 0;
}

BOOL IsWaterEnemyAnimUnfinishedSyscall(s32 *args) {
    CWaterEnemyObject *enemy;
    BOOL isEnded;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        isEnded = !enemy->mAnimPlayer.mCommandPos;
        return isEnded != TRUE;
    }
    return FALSE;
}

s32 SpawnWaterEnemySyscall(SpawnWaterEnemySyscallArgs *args) {
    s32 size;
    s32 radius;
    s32 offsetY;
    CWaterActor *enemy;

    size = args->mSize;
    radius = size / 2 << 0xc;
    offsetY = args->mOffsetY << 0xc;
    enemy = gWaterContextObject.mEnemyObjectManage->SpawnEnemy(args->mEnemyId, args->mDataFileId);
    if (enemy != NULL) {
        enemy->mHitCircle.mRadius = radius;
        enemy->mHitOffsetX = 0;
        enemy->mHitOffsetY = offsetY;
    }
    return 0;
}

s32 GetUpdatingWaterEnemyIdSyscall(void) {
    return gWaterContextObject.mEnemyObjectManage->mUpdatingEnemyId;
}

s32 StartWaterEnemyScriptFunctionSyscall(WaterEnemyScriptSyscallArgs *args) {
    void *functionName;
    CWaterEnemyObject *enemy;
    struct ScriptBlock *script;

    functionName = args->mFunctionName;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        script = gWaterContextObject.mScriptPlayer.mScript.GetScriptBlock();
        enemy->mScriptRunner.Init(enemy->mScriptStack, 0x80);
        enemy->mScriptRunner.Reset();
        enemy->mScriptRunner.StartNamedFunction(script, functionName);
    }
    return 0;
}

s32 ResumeWaterEnemyScriptSyscall(s32 *args) {
    CWaterEnemyObject *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | WATER_ENEMY_SCRIPT_RUNNING;
    }
    return 0;
}

s32 SuspendWaterEnemyScriptSyscall(s32 *args) {
    CWaterEnemyObject *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~WATER_ENEMY_SCRIPT_RUNNING;
    }
    return 0;
}
