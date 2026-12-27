#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02056bc8.h"
#include "main/code_0206149c.h"
#include "ov002/code_020e6f90.h"

CWaterEnemyObject *FindWaterEnemyObject(s32 enemyId) {
    return (CWaterEnemyObject *) gWaterContextObject.mEnemyObjectManage->FindActor(enemyId | 0x10000000);
}

s32 GetWaterRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 result;

    range = *args;
    result = MATH_Rand16_i(&gRandContext, range);
    return result;
}

s32 StartWaterFadeInSyscall(UnkS32x3 *args) {
    gScreenFaders.StartFadeIn(args->mUnk_00, args->mUnk_04, args->mUnk_08);
    return 0;
}

s32 StartWaterFadeOutSyscall(UnkS32x3 *args) {
    gScreenFaders.StartFadeOut(args->mUnk_00, args->mUnk_04, args->mUnk_08);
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

s32 StartWaterColorFilterFadeSyscall(UnkS32x3 *args) {
    s32 startAlpha;
    s32 goalAlpha;
    s32 frameCount;
    CWaterColorFilter *filter;

    startAlpha = args->mUnk_00;
    goalAlpha = args->mUnk_04;
    frameCount = args->mUnk_08;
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

s32 SetWaterStartAndSpeedYSyscall(s32 *args) {
    gWaterContextObject.SetStartAndSpeedY(args[0] << 0xc, args[1] << 0xc, args[2]);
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
    gMessageWindow.func_0201df40(*args);
    return 0;
}

void GetWaterBannerStateSyscall(void) {
    gMessageWindow.func_0201df68();
}

s32 ReleaseWaterBannerSyscall(void) {
    gMessageWindow.func_0201df70();
    return 0;
}

s32 HideWaterPlayerGaugeSyscall(void) {
    gWaterContextObject.mFlags = gWaterContextObject.mFlags & ~WATER_FLAG_GAUGE_SHOWN;
    return 0;
}

s32 ShowWaterTitleSyscall(UnkS32x3 *args) {
    s32 dataId;
    s32 x;
    s32 y;
    CWaterObjTitle *title;

    dataId = args->mUnk_00;
    x = args->mUnk_04 << 0xc;
    y = args->mUnk_08 << 0xc;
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

    distance = (FindWaterEnemyObject(0))->mHitCircle.mUnk_04 - gWaterContextObject.mPlayer.mHitCircle.mUnk_04;
    if (distance < 0) {
        distance = -distance;
    }
    return distance >> 0xc;
}

s32 SetWaterNearDistanceSyscall(s32 *args) {
    gWaterContextObject.mNearDistance = *args << 0xc;
    return 0;
}

s32 MoveWaterEnemyByDistanceSyscall(UnkS32x4 *args) {
    s32 frames;
    s32 distance;
    s32 angle;
    CWaterEnemyObject *enemy;

    frames = args->mUnk_04;
    distance = args->mUnk_08;
    angle = args->mUnk_0c;
    enemy = FindWaterEnemyObject(args->mUnk_00);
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

s32 MoveWaterEnemyToXSyscall(UnkS32x3 *args) {
    s32 speed;
    CWaterEnemyObject *enemy;
    Vec2 *position;
    s32 unused;
    s32 unusedCopy;

    speed = args->mUnk_08;
    s32 x = args->mUnk_04 << 0xc;
    enemy = FindWaterEnemyObject(args->mUnk_00);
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

s32 MoveWaterEnemySyscall(UnkS32x4 *args) {
    s32 enemyId;
    s32 y;
    s32 frames;
    CWaterEnemyObject *enemy;
    Vec2 goal;

    enemyId = args->mUnk_00;
    y = args->mUnk_08 << 0xc;
    goal.mX = args->mUnk_04 << 0xc;
    goal.mY = y;
    frames = args->mUnk_0c;
    enemy = FindWaterEnemyObject(enemyId);
    if (enemy) {
        enemy->mMover.StartMoveByFrames(&goal, frames);
        enemy->mState = WATER_ENEMY_STATE_MOVE;
    }
    return 0;
}

s32 MoveWaterEnemyInArcSyscall(UnkS32x5 *args) {
    s32 enemyId;
    s32 x;
    s32 arcHeight;
    CWaterEnemyObject *enemy;
    Vec2 goal;
    s32 y;
    s32 goalX;

    x = args->mUnk_04 << 0xc;
    enemyId = args->mUnk_00;
    y = args->mUnk_08 << 0xc;
    goalX = x;
    goal.mX = goalX;
    goal.mY = y;
    s32 frames = args->mUnk_10;
    arcHeight = args->mUnk_0c << 0xc;
    enemy = FindWaterEnemyObject(enemyId);
    if (enemy) {
        enemy->StartArcMove(&goal, arcHeight, frames);
    }
    return 0;
}

s32 StartWaterEnemySwaySyscall(UnkS32x3 *args) {
    u16 angleSpeed;
    s32 radius;
    CWaterEnemyObject *enemy;

    angleSpeed = args->mUnk_04;
    radius = args->mUnk_08 << 0xc;
    enemy = FindWaterEnemyObject(args->mUnk_00);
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

s32 SetWaterEnemySpeedSyscall(Vec2 *args) {
    s32 speed;
    CWaterEnemyObject *enemy;

    speed = args->mY;
    enemy = FindWaterEnemyObject(args->mX);
    if (enemy) {
        enemy->mSpeed = speed;
    }
    return 0;
}

s32 SetWaterEnemyPositionSyscall(UnkS32x3 *args) {
    s32 x;
    s32 y;
    CWaterEnemyObject *enemy;

    x = args->mUnk_04 << 0xc;
    y = args->mUnk_08 << 0xc;
    enemy = FindWaterEnemyObject(args->mUnk_00);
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

s32 SetWaterEnemyAnimSyscall(Vec2 *args) {
    s32 animId;
    CWaterEnemyObject *enemy;

    animId = args->mY;
    enemy = FindWaterEnemyObject(args->mX);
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

s32 SpawnWaterEnemySyscall(s32 *args) {
    s32 size;
    s32 radius;
    s32 offsetY;
    CWaterActor *enemy;

    size = args[2];
    radius = size / 2 << 0xc;
    offsetY = args[3] << 0xc;
    enemy = gWaterContextObject.mEnemyObjectManage->SpawnEnemy(args[0], args[1]);
    if (enemy != NULL) {
        enemy->mHitCircle.mUnk_08 = radius;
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
        script = gWaterContextObject.mScriptPlayer.mUnk_00.GetScriptBlock();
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
