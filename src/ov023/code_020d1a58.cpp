#include "unk_plain_types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "ov023/code_020d4068.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d4d3c.h"
#include "capture_records.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_02022000.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_0205f000.h"
#include "main/code_02062d28.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021030cc.h"
#include "sound_ids.h"
#include "code_02074a94.h"

CWaterNormalState gWaterNormalState;

s32 EnableWaterEnemySyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->Enable();
    }
    return 0;
}

s32 DisableWaterEnemySyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->Disable();
    }
    return 0;
}

s32 SetWaterEnemyFacingAngleSyscall(EnemyFacingSyscallArgs *args) {
    u16 angle;
    CWaterEnemyObject *enemy;

    angle = args->mAngle;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->SetFacingAngle(angle);
    }
    return 0;
}

s32 EnableWaterEnemyAutoFacingSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~WATER_ENEMY_NO_AUTO_FACING;
    }
    return 0;
}

s32 DisableWaterEnemyAutoFacingSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | WATER_ENEMY_NO_AUTO_FACING;
    }
    return 0;
}

s32 EnableWaterEnemyAutoAnimSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~WATER_ENEMY_KEEPS_ANIM;
    }
    return 0;
}

s32 DisableWaterEnemyAutoAnimSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | WATER_ENEMY_KEEPS_ANIM;
    }
    return 0;
}

s32 EnableWaterEnemyMoveFacingSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | WATER_ENEMY_FACES_MOVEMENT;
    }
    return 0;
}

s32 StartWaterEnemyScaleChangeSyscall(StartWaterEnemyScaleChangeSyscallArgs *args) {
    s32 startScale;
    s32 goalScale;
    s32 frames;
    CWaterEnemyObject *enemy;

    startScale = args->mStartScale;
    goalScale = args->mGoalScale;
    frames = args->mFrames;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->StartScaleChange(startScale, goalScale, frames);
    }
    return 0;
}

s32 StartWaterEnemyAlphaChangeSyscall(StartWaterEnemyAlphaChangeSyscallArgs *args) {
    s16 startAlpha;
    s16 goalAlpha;
    s16 frames;
    CWaterEnemyObject *enemy;

    startAlpha = args->mStartAlpha;
    goalAlpha = args->mGoalAlpha;
    frames = args->mFrames;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->StartAlphaChange(startAlpha, goalAlpha, frames);
    }
    return 0;
}

s32 SetWaterEnemySortKeySyscall(EnemySortKeySyscallArgs *args) {
    s32 sortKey;
    CWaterEnemyObject *enemy;

    sortKey = args->mSortKey;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mUsesFixedSortKey = TRUE;
        enemy->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 SetWaterEnemySolidColorSyscall(EnemyColorSyscallArgs *args) {
    u16 color;
    CWaterEnemyObject *enemy;

    color = args->mColor;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->SetSolidColor(color);
    }
    return 0;
}

s32 ClearWaterEnemySolidColorSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->ClearSolidColor();
    }
    return 0;
}

s32 SetWaterEnemyAnimSpeedSyscall(EnemySpeedSyscallArgs *args) {
    s32 speed;
    CWaterEnemyObject *enemy;

    speed = args->mSpeed;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mAnimSpeed = speed;
    }
    return 0;
}

s32 HideWaterEnemyIconSyscall(s32 *args) {
    CWaterActor *enemy;

    enemy = FindWaterEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | WATER_ENEMY_ICON_HIDDEN;
    }
    return 0;
}

struct WaterShotParamsSyscallArgs {
    /* 00 */ s32 mParamsIndex;
    /* 04 */ s32 mActorDataId;
    /* 08 */ s32 mExtraActorDataId;
    /* 0c */ u32 mSize;
    /* 10 */ s32 mSpeed;
    /* 14 */ s32 mDamage;
    /* 18 */ s32 mScale;
};

s32 FireWaterEnemyShotSyscall(FireWaterEnemyShotSyscallArgs *args) {
    Vec2 goal;
    Vec2 pointOffset;
    s32 frames;
    s32 paramsIndex;
    CActor *enemy;
    CWaterShotObjectManage *shots;
    struct AnimPointPosition *point;

    shots = gWaterContextObject.mShotObjectManage;
    goal.mX = args->mX << 0xc;
    goal.mY = args->mY << 0xc;
    frames = args->mFrames;
    paramsIndex = args->mParamsIndex;
    enemy = FindWaterEnemyObject(args->mEnemyId);
    if (enemy != NULL && shots != NULL) {
        enemy->GetPosition();
        point = enemy->mAnimPlayer.GetPoint(1);
        pointOffset.mX = 0;
        pointOffset.mY = 0;
        if (point != NULL) {
            pointOffset.mX = point->mX << 4;
            pointOffset.mY = point->mY << 4;
        }
        goal.mY += pointOffset.mY;
        return FireWaterShot(shots, enemy, pointOffset, goal, frames, paramsIndex);
    }
    return -1;
}

s32 SetWaterShotParamsSyscall(WaterShotParamsSyscallArgs *args) {
    s32 paramsIndex;
    s32 actorDataId;
    s32 extraDataId;
    s32 speed;
    s32 damage;
    s32 scale;
    CWaterShotObjectManage *shots;
    s32 radius;

    paramsIndex = args->mParamsIndex;
    actorDataId = args->mActorDataId;
    extraDataId = args->mExtraActorDataId;
    radius = args->mSize >> 1 << 0xc;
    speed = args->mSpeed;
    damage = args->mDamage;
    scale = args->mScale;
    shots = gWaterContextObject.mShotObjectManage;
    if (shots) {
        shots->SetShotParams(paramsIndex, actorDataId, extraDataId, radius, speed, damage, scale);
    }
    return 0;
}

s32 SetWaterShotKindSyscall(SetWaterShotKindSyscallArgs *args) {
    s32 paramsIndex;
    s32 kind;
    s32 unused;
    struct Vec2 kindValues;

    paramsIndex = args->mParamsIndex;
    kind = args->mKind;
    kindValues.mX = args->mX << 0xc;
    kindValues.mY = args->mY;
    CWaterShotObjectManage *shots = gWaterContextObject.mShotObjectManage;
    if (shots != NULL) {
        shots->SetShotKind(paramsIndex, kind, (&kindValues));
    }
    return 0;
}

s32 SetWaterShotKnockbackSyscall(SetWaterShotKnockbackSyscallArgs *args) {
    s32 paramsIndex;
    CWaterShotObjectManage *shots;
    s32 knockback;

    paramsIndex = args->mParamsIndex;
    knockback = args->mKnockback << 0xc;
    shots = gWaterContextObject.mShotObjectManage;
    if (shots) {
        shots->SetShotKnockback(paramsIndex, knockback);
    }
    return 0;
}

s32 IsWaterShotActiveSyscall(s32 *args) {
    s32 shotIndex;
    CWaterShotObjectManage *shots;

    shotIndex = *args;
    shots = gWaterContextObject.mShotObjectManage;
    if (shots == NULL) {
        return -1;
    }
    return shots->IsShotActive(shotIndex);
}

s32 StopWaterLaserSyscall(s32 *args) {
    CActor *shot;

    shot = gWaterContextObject.mShotObjectManage->GetActor(args[0]);
    if (shot != NULL) {
        ((CWaterActor *) shot)->mState = WATER_LASER_STATE_LEAVE;
    }
    return 0;
}

s32 LoadWaterBgSyscall(BgFileSyscallArgs *args) {
    s32 bgPlane;
    s32 fileId;
    WaterBackground *background;

    bgPlane = args->mBgPlane;
    fileId = args->mFileId;
    background = &gWaterContextObject.mBackground;
    if (background) {
        background->LoadBg(bgPlane, fileId, 0);
    }
    return 0;
}

s32 SetWaterBgScrollSpeedSyscall(BgSpeedSyscallArgs *args) {
    s32 bgPlane;
    s32 speed;
    WaterBackground *background;

    bgPlane = args->mBgPlane;
    speed = args->mSpeed;
    background = &gWaterContextObject.mBackground;
    if (background) {
        background->SetScrollSpeed(bgPlane, speed);
    }
    return 0;
}

s32 SetWaterPlayerPositionSyscall(PointSyscallArgs *args) {
    s32 x;
    s32 y;

    x = args->mX << 0xc;
    y = args->mY << 0xc;
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    if (player != NULL) {
        player->SetPositionXY(x, y);
    }
    return 0;
}

s32 MoveWaterPlayerByFramesSyscall(TimedPositionSyscallArgs *args) {
    CWaterPlayer *player;
    s32 y;
    s32 frames;
    Vec2 goal;

    player = &gWaterContextObject.mPlayer;
    y = args->mY << 0xc;
    goal.mX = args->mX << 0xc;
    goal.mY = y;
    frames = args->mFrames;
    if (player) {
        player->mMover.StartMoveByFrames(&goal, frames);
        player->mMoveState = WATER_PLAYER_MOVE_SCRIPT;
        player->SetAnim(1, 0);
        player->mAnimSpeed = 0x1000;
    }
    return 0;
}

s32 GetWaterPlayerXSyscall(void) {
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    return player->GetPosition()->mX >> 0xc;
}

s32 GetWaterPlayerYSyscall(void) {
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    return player->GetPosition()->mY >> 0xc;
}

s32 EnableWaterControlSyscall(void) {
    gWaterContextObject.mFlags |= WATER_FLAG_CONTROL;
    gWaterContextObject.mPlayer.mMoveState = WATER_PLAYER_MOVE_CONTROL;
    return 0;
}

s32 DisableWaterControlSyscall(void) {
    gWaterContextObject.mFlags &= ~WATER_FLAG_CONTROL;
    gWaterContextObject.mPlayer.mMoveState = WATER_PLAYER_MOVE_SCRIPT;
    return 0;
}

s32 SetWaterPlayerAnimSpeedSyscall(s32 *args) {
    gWaterContextObject.mPlayer.mAnimSpeed = *args;
    return 0;
}

s32 SetWaterPlayerOutlineSyscall(s32 *args) {
    gWaterContextObject.mPlayer.mDrawImp.SetOutline((u16) *args);
    return 0;
}

s32 ClearWaterPlayerOutlineSyscall(void) {
    gWaterContextObject.mPlayer.mDrawImp.ClearOutline();
    return 0;
}

s32 SetWaterPlayerSpeedXSyscall(s32 *args) {
    gWaterContextObject.mPlayer.mSpeed = *args;
    return 0;
}

s32 ShowWaterGaugeSyscall(ShowWaterGaugeSyscallArgs *args) {
    gWaterContextObject.mPlayer.ShowGauge(args->mGaugeMax, args->mGaugeValue);
    return 0;
}

s32 HideWaterGaugeSyscall(s32 args) {
    gWaterContextObject.mPlayer.HideGauge();
    return 0;
}

s32 SetWaterGaugeColorSyscall(s32 *args) {
    gWaterContextObject.mPlayer.mGauge.mFrameColor = *args;
    return 0;
}

s32 StartWaterGaugeEffectSyscall(void) {
    gWaterContextObject.mPlayer.StartGaugeEffect();
    return 0;
}

s32 StopWaterGaugeEffectSyscall(void) {
    gWaterContextObject.mPlayer.StopGaugeEffect();
    return 0;
}

s32 SetWaterPlayerSolidColorSyscall(s32 *args) {
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    player->SetSolidColor((u16) *args);
    return 0;
}

s32 ClearWaterPlayerSolidColorSyscall(void) {
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    player->ClearSolidColor();
    return 0;
}

s32 StartWaterPlayerBlurSyscall(void) {
    StartWaterAfterimages(&gWaterContextObject.mPlayer.mDrawBlur, 5, 0x10, 0x7fff);
    gEnvEffectManage.StartEffect(0x1e, -1);
    gEnvEffectManage.StartEffect(0x1f, -1);
    return 0;
}

s32 StopWaterPlayerBlurSyscall(s32 args) {
    StopWaterAfterimages(&gWaterContextObject.mPlayer.mDrawBlur);
    gEnvEffectManage.StopEffect(0x1e, -1);
    gEnvEffectManage.StopEffect(0x1f, -1);
    return 0;
}

BOOL IsWaterPlayerKnockedBackSyscall(void) {
    return gWaterContextObject.mPlayer.mMoveState == WATER_PLAYER_MOVE_KNOCKBACK;
}

s32 SetWaterEnvSpeedSyscall(s32 *args) {
    s32 speed;
    CWaterEnvEffectManage *envEffects;

    speed = *args;
    envEffects = gWaterContextObject.mEnvEffectManage;
    if (envEffects) {
        envEffects->mSpeed = speed;
    }
    return 0;
}

s32 LoadWaterSeqGroupSyscall(s32 *args) {
    gSoundManager.LoadSeqGroupOtherTwin(args[0]);
    return 0;
}

s32 StartWaterSeqSyscall(SeqFadeSyscallArgs *args) {
    gSoundManager.StartSeq(args->mSeqNo, args->mFadeFrames);
    return 0;
}

s32 StopWaterSeqSyscall(s32 *args) {
    gSoundManager.StopSeq(args[0]);
    return 0;
}

void IsWaterSeqPlayingSyscall(s32 *args) {
    gSoundManager.IsSeqPlaying(args[0]);
}

s32 SetWaterSeqTempoRatioSyscall(s32 *args) {
    gSoundManager.SetSeqTempoRatio(args[0]);
    return 0;
}

s32 SetWaterSeqVolumeSyscall(s32 *args) {
    gSoundManager.SetSeqVolume(args[0]);
    return 0;
}

s32 LoadWaterSoundGroupSyscall(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 StartWaterSeqArcSyscall(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StartWaterSeqArcWithVolumeSyscall(SeqArcVolumeSyscallArgs *args) {
    gSoundManager.StartSeqArcWithVolume(args->mIndex, args->mVolume);
    return 0;
}

s32 StopWaterSeqArcSyscall(SeqArcFadeSyscallArgs *args) {
    gSoundManager.StopSeqArc(args->mIndex, args->mFadeFrames);
    return 0;
}

s32 StartWaterStreamSyscall(s32 *args) {
    gSoundManager.StartStreamTwin(args[0], 0x40);
    return 0;
}

s32 StopWaterStreamSyscall(s32 *args) {
    gSoundManager.StopStream(args[0]);
    return 0;
}

CWaterNormalState::CWaterNormalState() {}

void CWaterNormalState::Enter(CWaterContext *context) {
    context->mEnableFlags = WATER_ENABLE_ALL;
    mPlayerControl.Init(&context->mPlayer);
    mFlags = 0;
    mTempoRatio = 0x100;
    mNearLevel = 0;
    context->mPlayer.mStartY = context->mStartY;
    context->mFlags = context->mFlags | WATER_FLAG_CONTROL;
    context->mScriptPlayer.StartFunction((s8 *) "main");
}

void CWaterNormalState::Proc(CWaterContext *context, s32 frames) {
    if (UpdatePlay(context) != FALSE) {
        return;
    }
    mPlayerControl.Update(context);
    context->mScriptPlayer.Update();
}

void CWaterNormalState::Leave(CWaterContext *context) {}

BOOL CWaterNormalState::UpdatePlay(CWaterContext *context) {
    BOOL isPlaying;
    CWaterEnemyObject *enemy;
    s32 distance;
    s32 speedY;
    s32 unused;
    s32 warningTimer;
    s32 tempoRatio;

    isPlaying = (context->mFlags & WATER_FLAG_CONTROL) != 0;
    if (isPlaying == TRUE) {
        if (context->mPlayer.mGaugeValue <= 0) {
            context->StartGameOverEvent();
            return TRUE;
        }
        enemy = (CWaterEnemyObject *) context->mEnemyObjectManage->FindActor(0x10000000);
        distance = enemy->mHitCircle.mY - context->mPlayer.mHitCircle.mY;
        speedY = context->mPlayerSpeedY;
        if (context->mIsUpward != FALSE) {
            distance = -distance;
        }
        if (distance <= 0) {
            speedY = 0;
        }
        context->mPlayer.mSpeedY = speedY;
        if (distance <= context->mNearDistance) {
            mFlags = mFlags | WATER_NORMAL_ENEMY_NEAR;
            enemy->ShowIcon();
            mNearLevel++;
        } else {
            mFlags = mFlags & ~WATER_NORMAL_ENEMY_NEAR;
            enemy->HideIcon();
            mNearLevel--;
        }
        UpdateTempoRatio();
        if (context->mPlayer.IsHitting(&enemy->mHitCircle) == TRUE) {
            enemy->StopWithAnim(2);
            context->StartClearEvent();
            return TRUE;
        }
        if (context->mPlayer.mGaugeValue <= context->mPlayer.mGaugeMax >> 2) {
            mFlags = mFlags | WATER_NORMAL_LOW_GAUGE;
        }
        if ((mFlags & (WATER_NORMAL_LOW_GAUGE | 8)) != 0) {
            warningTimer = mWarningTimer - 1;
            mWarningTimer = warningTimer;
            if (warningTimer < 0) {
                mWarningTimer = 0x5a;
                gSoundManager.StartSeqArc(SE_MEN_ALEART_01);
            }
        } else {
            mWarningTimer = 0;
        }
        tempoRatio = mTempoRatio;
        if (tempoRatio != gSoundManager.GetSeqTempoRatio()) {
            gSoundManager.SetSeqTempoRatio(tempoRatio);
        }
    }
    return FALSE;
}

void CWaterNormalState::UpdateTempoRatio() {
    s32 nearLevel;
    s32 clampedLevel;
    s32 weightedRatio;

    nearLevel = mNearLevel;
    if (nearLevel > 0xb4) {
        mNearLevel = 0xb4;
    } else if (nearLevel < 0) {
        mNearLevel = 0;
    }
    clampedLevel = mNearLevel;
    weightedRatio = clampedLevel * 0x180 + (0xb4 - clampedLevel << 8);
    mTempoRatio = weightedRatio / 0xb4;
}

void CWaterNormalState::Draw() {}
