#include "unk_plain_types.h"
#include "ov003/code_02103d64.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0205ea50.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "code_02076ecc.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205f000.h"

char gSkyEnemyFunctionNameFormat[10] = "enemy%03d";

s32 AddSkyPokePortEnemySyscall(AddSkyPokePortEnemySyscallArgs *args) {
    s32 enemyId;
    u16 pokePortId;
    CSkyEnemyObjectManage *enemyManage;
    s32 y;
    struct PokePortRow *row;
    CSkyEnemyObject *enemy;
    u8 functionName[12];

    pokePortId = args->mPokePortId;
    enemyId = args->mEnemyId;
    y = args->mY << 0xc;
    enemyManage = gCurrentSkyContext->mEnemyObjectManage;
    row = gPokePortTable.GetEntry(pokePortId);
    enemy = enemyManage->SpawnEnemy(enemyId, row->mActorNumber + 0x6b7, row->mEnemyX << 0xc, y, row->mEnemyZ << 0xc,
                                    SKY_ENEMY_ADD_POKE_PORT, -1);
    enemy->mPokemonId = row->mPokemonId;
    enemy->mPokePortId = pokePortId;
    OS_SPrintf((char *) functionName, gSkyEnemyFunctionNameFormat, row->mEnemyScriptNumber);
    enemy->StartScriptFunction(functionName);
    return 0;
}

s32 MoveSkyEnemyToPointSyscall(MoveSkyEnemyToPointSyscallArgs *args) {
    s32 frames;
    CSkyEnemyObject *enemy;
    struct Vec3 goal;

    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        goal.x = args->mX << 0xc;
        goal.y = args->mY << 0xc;
        goal.z = args->mZ << 0xc;
        enemy->StartMoveToPoint(&goal, frames);
    }
    return 0;
}

s32 MoveSkyEnemyAtAngleSyscall(EnemyAngleSyscallArgs *args) {
    CSkyEnemyObject *enemy;
    s32 angle;
    s32 frames;
    s32 degrees;

    degrees = args->mDegrees;
    frames = args->mFrames;
    angle = (degrees << 0x10) / 0x168;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartMoveAtAngle(angle, frames);
    }
    return 0;
}

s32 GetSkyEnemyAngleFromCameraSyscall(SkyEnemyArcSyscallArgs *args, s32 unused) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (!enemy) {
        return 0;
    }
    return (s16) (FX_Atan2Idx(-(enemy->mWorldPosition.x - gSkyCameras[0].mPosition.x),
                              -(enemy->mWorldPosition.z - gSkyCameras[0].mPosition.z)) -
                  gSkyCameras[0].mAngles.y) *
               0x168 >>
           0x10;
}

s32 GetSkyEnemyAngleFromTargetSyscall(SkyEnemyArcSyscallArgs *args, s32 unused) {
    CSkyEnemyObject *enemy;
    Vec3 *target;

    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (!enemy) {
        return 0;
    }
    target = gSkyCameras[0].mTarget;
    return (s16) (FX_Atan2Idx(-(enemy->mWorldPosition.x - target->x), -(enemy->mWorldPosition.z - target->z)) -
                  gSkyCameras[0].mAngles.y) *
               0x168 >>
           0x10;
}

// The drop away that follows the bounds test clears this flag again in the same call.
s32 IsSkyEnemyOutOfMapSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    return enemy ? enemy->mFlags & SKY_ENEMY_LEFT_MAP : 0;
}

s32 DropSkyEnemyAwaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->StartDropAway();
    }
    return 0;
}

BOOL IsSkyEnemyOutsideTargetArcSyscall(SkyEnemyArcSyscallArgs *args, s32 unused) {
    s32 angleLimit;
    s32 distanceLimit;
    s32 angle;

    angleLimit = args->mAngleLimit;
    distanceLimit = args->mDistanceLimit;
    if (FindSkyEnemyObject(args->mEnemyId) && GetSkyEnemyDistanceSyscall(args, unused) < distanceLimit) {
        angle = GetSkyEnemyAngleFromTargetSyscall(args, unused);
        if (angle < 0) {
            angle = -angle;
        }
        if (angle < angleLimit) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL IsSkyEnemyOutsideCameraArcSyscall(SkyEnemyArcSyscallArgs *args, s32 unused) {
    s32 angleLimit;
    s32 distanceLimit;
    s32 angle;

    angleLimit = args->mAngleLimit;
    distanceLimit = args->mDistanceLimit;
    if (FindSkyEnemyObject(args->mEnemyId) && GetSkyEnemyDistanceSyscall(args, unused) < distanceLimit) {
        angle = GetSkyEnemyAngleFromCameraSyscall(args, unused);
        if (angle < 0) {
            angle = -angle;
        }
        if (angle < angleLimit) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 SetSkyEnemyPositionAndHomeSyscall(EnemyMapPositionSyscallArgs *args) {
    s32 enemyId;
    CSkyEnemyObject *enemy;

    enemyId = args->mEnemyId;
    SetSkyEnemyMapPositionSyscall(args);
    enemy = FindSkyEnemyObject(enemyId);
    if (enemy) {
        struct Vec3 position = enemy->mWorldPosition;

        enemy->mHomePos.x = position.x;
        enemy->mHomePos.y = position.y;
        enemy->mHomePos.z = position.z;
    }
    return 0;
}

s32 StartSkyEnemyAppearSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->StartAppear();
    }
    return 0;
}

BOOL IsSkyEnemyScriptRunningSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        return (enemy->mFlags & SKY_ENEMY_SCRIPT_RUNNING) != 0;
    }
    return FALSE;
}

s32 DisableSkyEnemyTargetingSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_UNTARGETABLE;
    }
    return 0;
}

s32 FireSkyEnemyShotSyscall(FireSkyEnemyShotSyscallArgs *args) {
    s32 enemyId;
    s32 goalY;
    s32 pointIndex;
    s32 shotKind;
    CSkyEnemyObject *enemy;
    struct Vec2 goal;

    enemyId = args->mEnemyId;
    goalY = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = goalY;
    pointIndex = args->mPointIndex;
    shotKind = args->mShotKind;
    enemy = FindSkyEnemyObject(enemyId);
    if (enemy) {
        enemy->FireShot(&goal, pointIndex, shotKind);
    }
    return 0;
}

s32 SetSkyShotParamsSyscall(SetSkyShotParamsSyscallArgs *args) {
    gCurrentSkyContext->mShotObjectManage->SetShotParams(args->mShotKind, args->mActorDataId, args->mExtraDataId,
                                                         (u32) args->mHitRadius >> 1 << 0xc, args->mSpeed,
                                                         args->mSpeedChangePerCall, args->mDamage);
    return 0;
}

s32 SpawnSkyEnemyChargeEffectSyscall(SpawnSkyEnemyChargeEffectSyscallArgs *args) {
    u16 duration;
    s32 drawOrder;
    CSkyEnemyObject *enemy;
    struct Vec2 position;

    position.mX = args->mX * 0x1000;
    position.mY = args->mY * 0x1000;
    duration = args->mDuration;
    drawOrder = 0xb80;
    enemy = (FindSkyEnemyObject(args->mEnemyId));
    if (enemy) {
        drawOrder = enemy->GetSortKey() + 1;
    }
    gCurrentSkyContext->mShotObjectManage->SpawnChargeEffect(position, duration, drawOrder);
    return 0;
}

s32 CSkyEnemyObject::GetSortKey() {
    CActor::GetSortKey();
}

s32 FireSkyEnemyRaySyscall(FireSkyEnemyRaySyscallArgs *args) {
    s32 shotKind;
    s32 damage;
    u16 duration;
    s32 drawOrder;
    CSkyEnemyObject *enemy;
    struct Vec2 start;
    struct Vec2 goal;

    shotKind = args->mShotKind;
    damage = args->mDamage;
    start.mX = args->mStartX << 0xc;
    start.mY = args->mStartY << 0xc;
    goal.mX = args->mGoalX << 0xc;
    goal.mY = args->mGoalY << 0xc;
    duration = args->mDuration;
    drawOrder = 0xb80;
    enemy = (FindSkyEnemyObject(args->mEnemyId));
    if (enemy) {
        drawOrder = enemy->GetSortKey() + 1;
    }
    gCurrentSkyContext->mShotObjectManage->FireRay(shotKind, start, goal, duration, damage, drawOrder, 0);
    return 0;
}

s32 FireSkyEnemyChargedRaySyscall(FireSkyEnemyChargedRaySyscallArgs *args) {
    s32 shotKind;
    u16 duration;
    s32 damage;
    u16 chargeFrames;
    s32 drawOrder;
    CSkyShotObjectManage *shotManage;
    CSkyEnemyObject *enemy;
    struct Vec2 start;
    struct Vec2 goal;

    shotKind = args->mShotKind;
    damage = args->mDamage;
    start.mX = args->mStartX << 0xc;
    start.mY = args->mStartY << 0xc;
    goal.mX = args->mGoalX << 0xc;
    goal.mY = args->mGoalY << 0xc;
    duration = args->mDuration;
    chargeFrames = args->mChargeFrames;
    drawOrder = 0xb80;
    enemy = (FindSkyEnemyObject(args->mEnemyId));
    if (enemy) {
        drawOrder = enemy->GetSortKey() + 1;
    }
    shotManage = gCurrentSkyContext->mShotObjectManage;
    shotManage->SpawnChargeEffect(start, chargeFrames, drawOrder);
    shotManage->FireRay(shotKind, start, goal, duration, damage, drawOrder, chargeFrames);
    return 0;
}

s32 StartSkyPlayerFadeInSyscall(void) {
    CSkyContext *context = gCurrentSkyContext;
    Vec2WithConstructors endPosition(context->mPlayer.mFadeInEndPos);
    Vec2WithConstructors startPosition(context->mPlayer.mFadeInStartPos);

    context->mPlayer.StartFadeMove(endPosition, startPosition, -0x3c);
    return 0;
}

BOOL IsSkyPlayerFadeInUnfinishedSyscall(void) {
    return gCurrentSkyContext->mPlayer.mMoveState != SKY_PLAYER_MOVE_FADE_DONE;
}

s32 SetSkyPlayerPositionSyscall(Vec2 *args) {
    CSkyContext *context;
    CSkyPlayer *player;

    context = gCurrentSkyContext;
    player = &context->mPlayer;
    player->SetPositionXY(args->mX << 0xc, args->mY << 0xc);
    context->mPlayer.mScale = 0x1000;
    context->mPlayer.mViewDepth = 0xa646e;
    return 0;
}

s32 GetSkyPlayerXSyscall(void) {
    CSkyContext *context;
    CSkyPlayer *player;

    context = gCurrentSkyContext;
    player = &context->mPlayer;
    return player->GetPosition()->mX >> 0xc;
}

s32 GetSkyPlayerYSyscall(void) {
    CSkyContext *context;
    CSkyPlayer *player;

    context = gCurrentSkyContext;
    player = &context->mPlayer;
    return player->GetPosition()->mY >> 0xc;
}

s32 EnableSkyControlSyscall(void) {
    CSkyContext *context;
    s32 state;

    context = gCurrentSkyContext;
    state = context->mMode == SKY_MODE_GAME ? SKY_PLAYER_MOVE_GAME_CONTROL : SKY_PLAYER_MOVE_CONTROL;
    context->mPlayer.mMoveState = state;
    context->mControls.mEnableFlags = context->mControls.mEnableFlags | SKY_CONTROL_PART_INPUT;
    return 0;
}

s32 DisableSkyControlSyscall(void) {
    CSkyContext *context;

    context = gCurrentSkyContext;
    context->mPlayer.mMoveState = SKY_PLAYER_MOVE_IDLE;
    context->mControls.mEnableFlags = context->mControls.mEnableFlags & ~SKY_CONTROL_PART_INPUT;
    return 0;
}

s32 MoveSkyPlayerByFramesSyscall(TimedPositionSyscallArgs *args) {
    s32 frames;
    CSkyContext *context;
    Vec3 goal;

    frames = args->mFrames;
    goal.x = args->mX << 0xc;
    goal.y = args->mY << 0xc;
    context = gCurrentSkyContext;
    goal.z = context->mPlayer.mViewDepth;
    context->mPlayer.StartMoveWithDepth(&goal, frames);
    return 0;
}

s32 MoveSkyPlayerWithDepthSyscall(MoveSkyPlayerWithDepthSyscallArgs *args) {
    struct Vec3 goal;

    goal.x = args->mX << 0xc;
    goal.y = args->mY << 0xc;
    goal.z = (args->mDepth << 0xc) + 0xa646e;
    gCurrentSkyContext->mPlayer.StartMoveWithDepth(&goal, args->mFrames);
    return 0;
}

static inline void SetVec2Values(Vec2 *vector, s32 x, s32 y) {
    vector->mX = x;
    vector->mY = y;
}

s32 MoveSkyPlayerInArcSyscall(MoveTutorialTouchInArcSyscallArgs *args) {
    Vec2 goal;

    SetVec2Values(&goal, args->mX << 0xc, args->mY << 0xc);
    gCurrentSkyContext->mPlayer.StartArcMove(&goal, args->mArcHeight << 0xc, args->mFrames);
    return 0;
}

BOOL IsSkyPlayerBusySyscall(void) {
    return gCurrentSkyContext->mPlayer.mMoveState != SKY_PLAYER_MOVE_IDLE;
}

s32 StopSkyPlayerSyscall(void) {
    CSkyContext *context;

    context = gCurrentSkyContext;
    context->mPlayer.StopMove();
    context->mControls.mEnableFlags = context->mControls.mEnableFlags & ~SKY_CONTROL_PART_INPUT;
    return 0;
}

s32 TurnSkyPlayerSyscall(TurnSkyPlayerSyscallArgs *args) {
    s32 degrees;

    degrees = args->mDegrees;
    gCurrentSkyContext->mPlayer.Turn((degrees << 0x10) / 0x168, args->mFrames);
    return 0;
}

s32 FlySkyPlayerForwardSyscall(FlySkyPlayerForwardSyscallArgs *args) {
    gCurrentSkyContext->mPlayer.StartFlyForward(args->mDistance << 0xc, args->mSpeed << 0xc);
    return 0;
}

s32 GetSkyPlayerVariantTwinSyscall(void) {
    struct SkyStartParams *params;
    s32 playerKind;
    s32 playerKindAgain;

    params = &gSkyStartParams;
    playerKind = params->mPlayerKind;
    return playerKind == 1 || (playerKindAgain = params->mPlayerKind) == 3;
}

s32 EnableSkyPlayerHitsSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags | SKY_CONTEXT_PLAYER_HITTABLE;
    return 0;
}

s32 DisableSkyPlayerHitsSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags & ~SKY_CONTEXT_PLAYER_HITTABLE;
    return 0;
}

s32 ShowSkyPlayerIconSyscall(s32 *args) {
    gCurrentSkyContext->mPlayer.ShowIcon(args[0]);
    return 0;
}

s32 HideSkyPlayerIconSyscall(void) {
    gCurrentSkyContext->mPlayer.HideIcon();
    return 0;
}

BOOL IsSkyPlayerBoostingSyscall(void) {
    return (gCurrentSkyContext->mControls.mFlags & SKY_CONTROL_BOOSTING) != 0;
}

s32 GetSkyCameraYawSyscall(void) {
    return gSkyCameras[0].mAngles.y * 0x168 >> 0x10;
}

s32 SetSkyPlayerFadeInEndSyscall(Vec2 *args) {
    CSkyContext *context;

    struct Vec2 position;

    position.mX = args->mX << 0xc;
    position.mY = args->mY << 0xc;
    struct Vec2 positionCopy = position;
    context = gCurrentSkyContext;
    context->mPlayer.mFadeInEndPos.mX = positionCopy.mX;
    context->mPlayer.mFadeInEndPos.mY = positionCopy.mY;
    return 0;
}

s32 SetSkyPlayerFadeInStartSyscall(Vec2 *args) {
    CSkyContext *context;

    struct Vec2 position;

    position.mX = args->mX << 0xc;
    position.mY = args->mY << 0xc;
    struct Vec2 positionCopy = position;
    context = gCurrentSkyContext;
    context->mPlayer.mFadeInStartPos.mX = positionCopy.mX;
    context->mPlayer.mFadeInStartPos.mY = positionCopy.mY;
    return 0;
}

s32 StartSkyPlayerRotationSyscall(TurnSkyPlayerSyscallArgs *args) {
    s32 degrees;

    degrees = args->mDegrees;
    gCurrentSkyContext->mPlayer.StartRotation((degrees << 0x10) / 0x168, args->mFrames);
    return 0;
}

s32 GetSkyPlayerAngleSyscall(void) {
    return gCurrentSkyContext->mPlayer.mAngle * 0x168 >> 0x10;
}

s32 SetSkyPlayerAnimSequenceSyscall(s32 *args) {
    s32 sequence;
    CSkyContext *context;

    sequence = args[0];
    context = gCurrentSkyContext;
    if (context->mPlayer.mAnimSequence != sequence) {
        context->mPlayer.mRequestedAnimSequence = sequence;
    }
    return 0;
}

BOOL IsSkyPlayerSequenceUnfinishedSyscall(s32 *args) {
    struct SkyContextPlayerView *view;
    BOOL isUnfinished;

    view = (SkyContextPlayerView *) gCurrentSkyContext;
    isUnfinished = TRUE;
    if (*args != view->mPlayerAnimSequence) {
        return isUnfinished;
    }
    if ((view->mPlayerFlags & SKY_PLAYER_ANIM_SEQUENCE_DONE) != 0) {
        isUnfinished = FALSE;
    }
    return isUnfinished;
}

s32 GetSkyPlayerAnimSequenceSyscall(void) {
    return gCurrentSkyContext->mPlayer.mAnimSequence;
}

s32 ShowSkyPlayerShadowSyscall(void) {
    CSkyContext *context;

    context = gCurrentSkyContext;
    context->mPlayer.mFlags = context->mPlayer.mFlags | SKY_ACTOR_HAS_SHADOW;
    return 0;
}

s32 HideSkyPlayerShadowSyscall(void) {
    CSkyContext *context;

    context = gCurrentSkyContext;
    context->mPlayer.mFlags = context->mPlayer.mFlags & ~SKY_ACTOR_HAS_SHADOW;
    return 0;
}

s32 SetSkyPlayerShadowSizeSyscall(s32 *args) {
    gCurrentSkyContext->mPlayer.mShadow.SetSize(args[0]);
    return 0;
}

s32 StartSkyPlayerBobSyscall(StartSkyPlayerBobSyscallArgs *args) {
    gCurrentSkyContext->mPlayer.StartBob(args->mHeight << 0xc, args->mFrames);
    return 0;
}

s32 StopSkyPlayerBobSyscall(void) {
    CSkyContext *context;

    context = gCurrentSkyContext;
    context->mPlayer.mFlags = context->mPlayer.mFlags | SKY_PLAYER_BOB_ENDING;
    return 0;
}
