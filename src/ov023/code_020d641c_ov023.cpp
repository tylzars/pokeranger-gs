#include "ov023/code_020d641c_ov023.h"
#include "unk_plain_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02059f14.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02011414.h"
#include "code_02079d64.h"
#include "main/code_0204f230.h"
#include "main/code_0205c000.h"
#include "main/code_0201071c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205c3a4.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov023/code_020d33a0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "registers.h"
#include "main/code_0204e55c.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"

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
    mHitCircle.mUnk_00 = mHitOffsetX + GetPosition()->mX;
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    s32 y = mHitOffsetY + GetPosition()->mY;
    mHitCircle.mUnk_04 = y + height;
    UpdateHitTimer();
    icon = &mIcon;
    icon->Update(frames);
    if (mFlags & WATER_PLAYER_ICON_REQUESTED) {
        *&mFlags = (*(volatile u32 *) &mFlags & ~WATER_PLAYER_ICON_REQUESTED) | WATER_PLAYER_ICON_SHOWN;
    }
    hitEffect = &mHitEffect;
    if (hitEffect->mEnabled) {
        hitEffect->Update(frames);
        if (hitEffect->mAnimPlayer.UpdateAction_inline() == TRUE) {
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

static inline s32 func_ov023_020d69ec_distance(const struct Vec2 *a, const Vec2 *b) {
    return a->mX - b->mX;
}

static inline void func_ov023_020d69ec_setPosition(CWaterPlayer *a0, s32 x, s32 y) {
    a0->mMover.mMoveKind = MOVER_KIND_INSTANT;
    a0->mMover.mGoal.mX = x;
    a0->mMover.mGoal.mY = y;
}

void CWaterPlayer::MoveTowardX(struct Vec2 *goal) {
    Vec2 *position;
    s32 y;
    s32 offsetY;
    s32 stepX;
    s32 distanceX;
    s32 speed;

    position = GetPosition();
    distanceX = func_ov023_020d69ec_distance(goal, position);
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
    func_ov023_020d69ec_setPosition(this, position->mX + stepX, y);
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
                ShowIcon(damage + 0x64);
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
                gSoundManager.StartSeqArc(0x1e);
            } else {
                gSoundManager.StartSeqArc(0x1d);
                gaugeMax = mGaugeMax;
                lowScaled = gaugeMax * 0x14;
                midScaled = gaugeMax * 0x28;
                lowLimit = lowScaled / 0x64;
                midLimit = midScaled / 0x64;
                if (oldGauge > lowLimit && mGaugeValue <= lowLimit) {
                    gSoundManager.StartSeqArc(0x26);
                } else if (oldGauge > midLimit && mGaugeValue <= midLimit) {
                    gSoundManager.StartSeqArc(0x25);
                }
            }
            context->mPlayerGauge->SetGaugeValue(mGaugeValue, TRUE);
            return TRUE;
        }
    }
    return FALSE;
}

static inline CActor *Get_(CActor *p, s32 i) {
    return i < 2 ? &p[i] : NULL;
}
void CWaterPlayer::Init(s32 x, s32 y) {
    Enable();
    mMoveState = WATER_PLAYER_MOVE_CONTROL;
    SetAnim(1, 0);
    SetFacingAngle(0x2000);
    SetPositionXY(x, y);
    mBaseAngle = 0;
    mGaugeValue = gSaveData.GetSaveValue_inline4() & 0xff;
    mGaugeMax = gSaveData.GetGaugeMax();
    mDrawImp.mPolygonId = 1;
    mHitCircle.mUnk_08 = 0x7000;
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x100;
    mIcon.Setup(&gWaterContextObject.mActorDataManage, this, 0, 0, 0x20000);
    for (s32 i = 0; i < 2; i++) {
        CActor *icon = Get_(mIcon.mIcons, i);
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
    struct UnkS16x3 *point;

    if ((mFlags & WATER_PLAYER_ICON_SHOWN) != 0) {
        return;
    }
    point = mAnimPlayer.GetPoint(0);
    if (point) {
        mIcon.SetOffset(point->mUnk_00 << 4, 0, point->mUnk_04 - point->mUnk_02 << 4);
    }
    mFlags = mFlags | WATER_PLAYER_ICON_REQUESTED;
    mIcon.Show(kind);
}

void CWaterPlayer::HideIcon() {
    if ((mFlags & WATER_PLAYER_ICON_SHOWN) == 0) {
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~(WATER_PLAYER_ICON_SHOWN | WATER_PLAYER_ICON_REQUESTED);
    mIcon.Hide();
}

void CWaterPlayer::ShowGauge(s32 gaugeMax, s32 gaugeValue) {
    struct UnkS16x3 *point;

    if ((mFlags & WATER_PLAYER_GAUGE_SHOWN) == 0) {
        point = mAnimPlayer.GetPoint(0);
        if (point != NULL) {
            mGauge.SetOffset(point->mUnk_00 << 4, 0, point->mUnk_04 - point->mUnk_02 << 4);
        }
        mFlags |= WATER_PLAYER_GAUGE_SHOWN;
    }
    mGauge.SetGaugeValue(gaugeMax, gaugeValue);
}

void CWaterPlayer::HideGauge() {
    if ((mFlags & WATER_PLAYER_GAUGE_SHOWN) == 0) {
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~WATER_PLAYER_GAUGE_SHOWN;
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
