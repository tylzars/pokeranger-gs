#include "Field/Object/FieldTargetObjectFalls.h"
#include "System/VectorMath.h"
#include "Sky/SkyColorFilter.h"
#include "sound_ids.h"
#include "actor_anims.h"

CFieldTargetObjectFallIcicle::CFieldTargetObjectFallIcicle() : mWaitFrames(0) {}

s32 CFieldTargetObjectFallIcicle::UpdateTargetObject(s32 frames) {
    s32 changed;

    changed = this->CFieldTargetObject::UpdateTargetObject(frames);
    if (changed == 0) {
        return changed;
    }
    if (mState == TARGET_STATE_ON) {
        mIsDropped = FALSE;
    }
    return changed;
}

void CFieldTargetObjectFallIcicle::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                        CCommuDataManager *commuData) {}

static inline void SubActorPosition(Vec2 &vector, CActor *actor) {
    Vec2 *position = actor->GetPosition();
    vector.mX -= position->mX;
    vector.mY -= position->mY;
}

static inline s32 GetContextFramesPerUpdate(CFieldContext *context) {
    return context->mFramesPerUpdate;
}

void CFieldTargetObjectFallIcicle::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    CFieldPlayer *hitPlayer;
    s32 distance;
    s32 unused;
    s32 unusedSecond;
    Vec2 *unusedThird;
    s32 unusedFourth;
    s32 unusedFifth;
    s32 unusedSixth;
    Vec2 *unusedSeventh;
    CFieldPlayer *ridingPlayer;
    s32 height;
    Vec2 *playerPosition;
    CFieldPlayer *player;
    Vec2 *position;
    u32 waitFrames;
    u32 mapFrames;
    s32 frames;

    frames = GetContextFramesPerUpdate(fieldContext);
    mapFrames = fieldContext->GetMapFrames();
    SoundManager *sound = &gSoundManager;
    if (mIsDropped == FALSE) {
        if (mapFrames > mPlacementValue1) {
            waitFrames = mWaitFrames;
            if (waitFrames < mPlacementValue2) {
                mWaitFrames = waitFrames + 1;
            } else {
                position = GetPosition();
                player = fieldContext->GetPlayer(-1);
                playerPosition = player->GetPosition();
                if (ComputeApproxLength(playerPosition->mX - position->mX, playerPosition->mY - position->mY) <=
                    mPlacementValue5 << 0xc) {
                    mWaitFrames = 0;
                    mIsDropped = TRUE;
                    mHeightMotion.mBaseHeight = mPlacementValue3 << 0xc;
                    ResetState(-1);
                    sound->StartSeqArc(SE_FLD_ROCK_01);
                }
            }
        }
    }
    if (mIsDropped == FALSE) {
        return;
    }
    if (HasTurnedOn() != 0) {
        return;
    }
    height = (mHeightMotion.mBaseHeight + mHeightMotion.mOffset >> 0xc) - mPlacementValue4 * frames;
    if (height <= 0) {
        mHeightMotion.mBaseHeight = 0;
        TurnOn(0x1e5);
        return;
    }
    mHeightMotion.mBaseHeight = height << 0xc;
    if (height >= 0x20) {
        return;
    }
    ridingPlayer = fieldContext->GetPlayer(-1);
    if (ridingPlayer->mRideKind == PLAYER_RIDE_ENTEI && ridingPlayer->mIsDashing != FALSE) {
        return;
    }
    Vec2 diff = *fieldContext->GetPlayer(-1)->GetPosition();
    SubActorPosition(diff, this);
    distance = ComputeApproxLength(diff.mX, diff.mY);
    struct RectS32 rect = mAreaShape.mRect;
    if (distance > rect.mWidth >> 1) {
        return;
    }
    hitPlayer = fieldContext->GetPlayer(-1);
    if (hitPlayer->KnockBack(diff.mX, diff.mY, 0x14, 5, 0x1e, PLAYER_ANIM_KNOCKBACK) == 0) {
        return;
    }
    StartSeqArcByDistance(SE_COM_DAMAGE_01);
}

void CFieldTargetObjectFallIcicle::SetPlacementData(s32 kind, s32 startFrame, s32 waitFrames, u16 dropHeight,
                                                    u16 fallSpeed, u16 range) {

    if (startFrame == TARGET_PLACEMENT_VALUE_UNSET) {
        startFrame = 0;
    }
    if (waitFrames == TARGET_PLACEMENT_VALUE_UNSET) {
        waitFrames = 0x100;
    }
    if (dropHeight == TARGET_PLACEMENT_VALUE_UNSET) {
        dropHeight = 0x180;
    }
    if (fallSpeed == TARGET_PLACEMENT_VALUE_UNSET) {
        fallSpeed = 4;
    }
    if (range == TARGET_PLACEMENT_VALUE_UNSET) {
        range = 0x40;
    }
    CFieldTargetObject::SetPlacementData(kind, startFrame, waitFrames, dropHeight, fallSpeed, range);
    mShadowScaleX = 0x4cc;
    mShadowScaleY = 0x4cc;
    mIsDropped = FALSE;
    if (gSaveData.GetBlock()->mMapFrames <= (u32) mPlacementValue1) {
        mWaitFrames = mPlacementValue2;
    } else {
        mWaitFrames = 0;
    }
}

void CFieldTargetObjectFallIcicle::Draw() {
    if (mIsDropped == FALSE) {
        return;
    }
    CFieldTargetObject::Draw();
}

s32 CFieldTargetObjectFallIcicle::SetState(s32 newState, s32 seqArcIndex) {
    s32 changed;
    s32 state;
    CActor *shownShadow;
    CActor *hiddenShadow;

    changed = CFieldTargetObject::SetState(newState, seqArcIndex);
    if (changed != 0) {
        state = mState;
        switch (state) {
            case TARGET_STATE_IDLE:
                if ((mParamFlags & TARGET_PARAM_NO_SHADOW) == 0) {
                    shownShadow = &mShadow;
                    shownShadow->Enable();
                }
                break;
            case TARGET_STATE_TURNING_ON:
            case TARGET_STATE_ON:
                if ((mParamFlags & TARGET_PARAM_NO_SHADOW) == 0) {
                    hiddenShadow = &mShadow;
                    hiddenShadow->Disable();
                }
                break;
            case TARGET_STATE_OFF:
                break;
        }
    }
    return changed;
}

CFieldTargetObjectFallIcicle::~CFieldTargetObjectFallIcicle() {}
