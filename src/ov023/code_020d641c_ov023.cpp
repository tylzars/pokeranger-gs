#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0205c000.h"
#include "main/code_0205d0e8.h"
#include "main/code_02025778.h"
#include "main/code_02022580.h"
#include "fx_mtx44.h"
#include "main/code_02013b3c.h"
#include "ov003/code_0210cff4.h"
#include "main/code_02023108.h"
#include "capture_records.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/code_02062d28.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021030cc.h"
#include "sound_ids.h"
#include "fx_sincos.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

CWaterPlayer::CWaterPlayer() : mMoveState(WATER_PLAYER_MOVE_CONTROL) {
    mStateFrames = 0;
    mStartY = 0;
    mUpdateCount = 0;
}

void CWaterPlayer::Update(s32 frames) {
    CActorIcon *icon;
    CActor *hitEffect;
    s32 height;

    if (mFlags & WATER_PLAYER_SLOW) {
        mUpdateCount++;
        if (mUpdateCount & 1) {
            return;
        }
    }
    switch (mMoveState) {
        case WATER_PLAYER_MOVE_KNOCKBACK:
            UpdateKnockback();
            break;
        case WATER_PLAYER_MOVE_RETURN:
            mStateFrames++;
            if (mStateFrames >= 0x28) {
                mMoveState = WATER_PLAYER_MOVE_CONTROL;
                mMoveStartY = mStartY;
                mMoveOffsetY = 0;
            } else {
                s32 sine = FX_SinIdx((u16) ((mStateFrames << 0xe) / 0x28));
                mMoveOffsetY = FX_Mul(sine, mMoveDistanceY);
            }
            break;
        default:
            mFlags &= ~WATER_PLAYER_USE_MOVE_OFFSET;
            break;
    }
    UpdateFacing();
    CWaterActor::Update(frames);
    mHitCircle.mX = mHitOffsetX + GetPosition()->mX;
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    s32 y = mHitOffsetY + GetPosition()->mY;
    mHitCircle.mY = y + height;
    UpdateHitTimer();
    icon = &mIcon;
    icon->Update(frames);
    if (mFlags & WATER_PLAYER_ICON_REQUESTED) {
        mFlags = (*(volatile u32 *) &mFlags & ~WATER_PLAYER_ICON_REQUESTED) | WATER_PLAYER_ICON_SHOWN;
    }
    hitEffect = &mHitEffect;
    if (hitEffect->mEnabled) {
        hitEffect->Update(frames);
        if (hitEffect->mAnimPlayer.IsAnimEnded() == TRUE) {
            hitEffect->Disable();
        }
    }
    if (mFlags & WATER_PLAYER_GAUGE_SHOWN) {
        mGauge.UpdatePosition(1);
    }
    if (mFlags & WATER_PLAYER_GAUGE_EFFECT) {
        Vec2 position = *GetPosition();
        gEnvEffectManage.SetSlotPosition(0x1e, mGaugeEffectSlot, &position);
    }
}

void CWaterPlayer::Draw() {
    CWaterActor::Draw();
    if ((mFlags & WATER_PLAYER_ICON_SHOWN) != 0) {
        mIcon.Draw();
    }
    if (mHitEffect.mEnabled) {
        mHitEffect.Draw();
    }
    if ((mFlags & WATER_PLAYER_GAUGE_SHOWN) == 0) {
        return;
    }
    mGauge.AddToRendererOtherTwin();
}

static inline s32 GetDeltaX(const struct Vec2 *first, const Vec2 *second) {
    return first->mX - second->mX;
}

static inline void StartInstantMoveToXY(CWaterPlayer *player, s32 x, s32 y) {
    player->mMover.mMoveKind = MOVER_KIND_INSTANT;
    player->mMover.mGoal.mX = x;
    player->mMover.mGoal.mY = y;
}

void CWaterPlayer::MoveTowardX(struct Vec2 *goal) {
    Vec2 *position;
    s32 y;
    s32 offsetY;
    s32 stepX;
    s32 distanceX;
    s32 speed;

    position = GetPosition();
    distanceX = GetDeltaX(goal, position);
    if (mFlags & WATER_PLAYER_USE_MOVE_OFFSET) {
        y = mMoveStartY;
        offsetY = mMoveOffsetY;
    } else {
        y = position->mY;
        offsetY = mSpeedY;
    }
    y += offsetY;
    speed = mSpeed;
    stepX = 0;
    if ((distanceX < 0 ? -distanceX : distanceX) >= speed / 2) {
        stepX = distanceX <= 0 ? -speed : speed;
    }
    StartInstantMoveToXY(this, position->mX + stepX, y);
}

s32 CWaterPlayer::UpdateKnockback() {
    CWaterContext *context;
    s32 result;
    s32 frames;
    s32 angle;
    s32 sine;
    s32 endY;
    s32 distance;
    s32 moveStartY;
    s32 x;
    s32 scaledFrames;
    s32 cosine;
    s32 distanceY;
    s64 product;
    s32 goalY;
    s32 currentX;

    result = 0;
    frames = mStateFrames - 1;
    mStateFrames = frames;
    if (frames <= 0) {
        mStateFrames = result;
        SetAnim(1, result);
        angle = mBaseAngle;
        sine = FX_SinIdx(angle);
        mDrawImp.mAngle = angle;
        mDrawImp.mSin = sine;
        mDrawImp.mCos = FX_CosIdx(mDrawImp.mAngle);
        endY = mMoveStartY + mMoveDistanceY;
        mMoveStartY = endY;
        context = &gWaterContextObject;
        distance = mMoveStartY - gWaterContextObject.mStartY;
        if (gWaterContextObject.mIsUpward != FALSE) {
            distance = -distance;
        }
        if (distance < 0) {
            mMoveDistanceY = context->mStartY - endY;
            mMoveState = WATER_PLAYER_MOVE_RETURN;
            result = 1;
        } else {
            mMoveState = WATER_PLAYER_MOVE_CONTROL;
            result = -1;
        }
        mMoveOffsetY = 0;
        moveStartY = mMoveStartY;
        x = GetPosition()->mX;
        mMover.mMoveKind = MOVER_KIND_INSTANT;
        mMover.mGoal.mX = x;
        mMover.mGoal.mY = moveStartY;
    } else {
        scaledFrames = frames << 0xe;
        cosine = FX_CosIdx((u16) (scaledFrames / 0x14));
        distanceY = mMoveDistanceY;
        product = (s64) cosine * distanceY;
        mMoveOffsetY = (product + 0x800) >> 12;
        goalY = mMoveStartY + (mMoveOffsetY);
        currentX = GetPosition()->mX;
        mMover.mMoveKind = MOVER_KIND_INSTANT;
        mMover.mGoal.mX = currentX;
        mMover.mGoal.mY = goalY;
    }
    return result;
}

void CWaterPlayer::UpdateFacing() {
    Vec2 position = *GetPosition();
    Vec2 goal = mMover.mGoal;
    if (gWaterContextObject.mIsUpward != FALSE) {
        if (goal.mX > position.mX) {
            SetFacingAngle(0xe000);
        } else if (goal.mX < position.mX) {
            SetFacingAngle(0xa000);
        }
    } else {
        if (goal.mX > position.mX) {
            SetFacingAngle(0x2000);
        } else if (goal.mX < position.mX) {
            SetFacingAngle(0x6000);
        }
    }
}

BOOL CWaterPlayer::TakeDamage(s32 knockback, s32 damage) {
    CWaterContext *context;
    s32 flags;
    s32 oldGauge;
    s32 newGauge;
    s32 gaugeMax;
    s32 lowScaled;
    s32 midScaled;
    s32 lowLimit;
    s32 midLimit;

    if (mMoveState == WATER_PLAYER_MOVE_CONTROL) {
        flags = mFlags;
        if ((flags & WATER_PLAYER_CAN_BE_HIT) != 0 && mGaugeValue > 0 && (flags & WATER_PLAYER_INVINCIBLE) == 0) {
            mDrawImp.mAngle = mBaseAngle + 0x8000;
            mDrawImp.mSin = FX_SinIdx(mDrawImp.mAngle);
            mDrawImp.mCos = FX_CosIdx(mDrawImp.mAngle);
            mMoveState = WATER_PLAYER_MOVE_KNOCKBACK;
            mStateFrames = 0x14;
            mMoveOffsetY = 0;
            mMoveStartY = GetPosition()->mY;
            mFlags |= WATER_PLAYER_INVINCIBLE | WATER_PLAYER_JUST_HIT | WATER_PLAYER_USE_MOVE_OFFSET;
            mHitTimer = 0x46;
            StartHitEffect();
            if (damage != 0) {
                ShowIcon(damage + ACTOR_ICON_DAMAGE_NUMBER);
            }
            context = &gWaterContextObject;
            if (gWaterContextObject.mIsUpward != FALSE) {
                mMoveDistanceY = knockback;
                SetAnim(2, 0);
            } else {
                mMoveDistanceY = -knockback;
                SetAnim(4, 0);
            }
            oldGauge = mGaugeValue;
            newGauge = oldGauge - damage;
            mGaugeValue = newGauge;
            if (newGauge <= 0) {
                mGaugeValue = 0;
                context->mFlags |= WATER_FLAG_SLOW;
                gSoundManager.StartSeqArc(SE_COM_DAMAGE_02);
            } else {
                gSoundManager.StartSeqArc(SE_COM_DAMAGE_01);
                gaugeMax = mGaugeMax;
                lowScaled = gaugeMax * 0x14;
                midScaled = gaugeMax * 0x28;
                lowLimit = lowScaled / 0x64;
                midLimit = midScaled / 0x64;
                if (oldGauge > lowLimit && mGaugeValue <= lowLimit) {
                    gSoundManager.StartSeqArc(SE_COM_ALEART_02);
                } else if (oldGauge > midLimit && mGaugeValue <= midLimit) {
                    gSoundManager.StartSeqArc(SE_COM_ALEART_01);
                }
            }
            context->mPlayerGauge->SetGaugeValue(mGaugeValue, TRUE);
            return TRUE;
        }
    }
    return FALSE;
}

static inline CActor *GetIconByIndex(CActor *actors, s32 index) {
    return index < 2 ? &actors[index] : NULL;
}
void CWaterPlayer::Init(s32 x, s32 y) {
    Enable();
    mMoveState = WATER_PLAYER_MOVE_CONTROL;
    SetAnim(1, 0);
    SetFacingAngle(0x2000);
    SetPositionXY(x, y);
    mBaseAngle = 0;
    mGaugeValue = gSaveData.GetGauge() & 0xff;
    mGaugeMax = gSaveData.GetGaugeMax();
    mDrawImp.mPolygonId = 1;
    mHitCircle.mRadius = 0x7000;
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x100;
    mIcon.Setup(&gWaterContextObject.mActorDataManage, this, 0, 0, 0x20000);
    for (s32 i = 0; i < 2; i++) {
        CActor *icon = GetIconByIndex(mIcon.mIcons, i);
        icon->mUsesFixedSortKey = TRUE;
        icon->mFixedSortKey = 0x102;
    }
    mHitEffect.mUsesFixedSortKey = TRUE;
    mHitEffect.mFixedSortKey = 0x101;
    mGauge.Setup(this, 0x101);
}

void CWaterPlayer::UpdateHitTimer() {
    s32 timeLeft;

    if (mHitTimer == 0) {
        return;
    }
    mDrawImp.ClearOutline();
    timeLeft = mHitTimer - 1;
    mHitTimer = timeLeft;
    if (timeLeft >= 0xa) {
        if (timeLeft % 4 < 2) {
            mAlpha = 6;
        } else {
            mAlpha = 0x10;
        }
    } else {
        mFlags = mFlags & ~WATER_PLAYER_JUST_HIT;
        if (mHitTimer != 0) {
            return;
        }
        mFlags = mFlags & ~WATER_PLAYER_INVINCIBLE;
        HideIcon();
        mAlpha = 0x1f;
    }
}

void CWaterPlayer::StartHitEffect() {
    struct ActorData *data;
    CActor *effect;
    CActor *placedEffect;
    CActor *shownEffect;

    data = gWaterContextObject.mActorDataManage.FindData(0x18d6, -1, 5);
    if (!data) {
        return;
    }
    mHitEffect.SetData(data, NULL);
    effect = &mHitEffect;
    effect->SetAnim(1, 1);
    placedEffect = &mHitEffect;
    placedEffect->SetPosition(GetPosition());
    shownEffect = &mHitEffect;
    shownEffect->Enable();
}

void CWaterPlayer::ShowIcon(s32 kind) {
    struct AnimPointPosition *point;

    if ((mFlags & WATER_PLAYER_ICON_SHOWN) != 0) {
        return;
    }
    point = mAnimPlayer.GetPoint(0);
    if (point) {
        mIcon.SetOffset(point->mX << 4, 0, point->mZ - point->mY << 4);
    }
    mFlags = mFlags | WATER_PLAYER_ICON_REQUESTED;
    mIcon.Show(kind);
}

void CWaterPlayer::HideIcon() {
    if ((mFlags & WATER_PLAYER_ICON_SHOWN) == 0) {
        return;
    }
    mFlags = *(u32 *) &mFlags & ~(WATER_PLAYER_ICON_SHOWN | WATER_PLAYER_ICON_REQUESTED);
    mIcon.Hide();
}

void CWaterPlayer::ShowGauge(s32 gaugeMax, s32 gaugeValue) {
    struct AnimPointPosition *point;

    if ((mFlags & WATER_PLAYER_GAUGE_SHOWN) == 0) {
        point = mAnimPlayer.GetPoint(0);
        if (point != NULL) {
            mGauge.SetOffset(point->mX << 4, 0, point->mZ - point->mY << 4);
        }
        mFlags |= WATER_PLAYER_GAUGE_SHOWN;
    }
    mGauge.SetGaugeValue(gaugeMax, gaugeValue);
}

void CWaterPlayer::HideGauge() {
    if ((mFlags & WATER_PLAYER_GAUGE_SHOWN) == 0) {
        return;
    }
    mFlags = *(u32 *) &mFlags & ~WATER_PLAYER_GAUGE_SHOWN;
    mGauge.NopWaterGaugeHide();
}

void CWaterPlayer::StartGaugeEffect() {
    CWaterGauge *gauge;
    struct Vec2 *position __attribute__((aligned(4)));

    gauge = &mGauge;
    gauge->mFlags |= WATER_GAUGE_EFFECT_COLOR;
    mFlags |= WATER_PLAYER_GAUGE_EFFECT;
    EnvEffectParams params;
    params.mEffectId = 0x1e;
    position = (GetPosition());
    params.mPosition.mX = position->mX;
    params.mPosition.mY = position->mY;
    mGaugeEffectSlot = gEnvEffectManage.SpawnEffect(&params);
}

void CWaterPlayer::StopGaugeEffect() {
    mGauge.mFlags = mGauge.mFlags & ~WATER_GAUGE_EFFECT_COLOR;
    mFlags = mFlags & ~WATER_PLAYER_GAUGE_EFFECT;
}
