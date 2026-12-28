#include "unk_plain_types.h"
#include "ov002/code_020f5544.h"
#include "main/code_02003060.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov003/code_020edb9c.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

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
    if (hitPlayer->KnockBack(diff.mX, diff.mY, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    StartSeqArcByDistance(SE_COM_DAMAGE_01);
}

void CFieldTargetObjectFallIcicle::SetPlacementData(s32 kind, s32 startFrame, s32 waitFrames, u16 dropHeight,
                                                    u16 fallSpeed, u16 range) {

    if (startFrame == 0xffff) {
        startFrame = 0;
    }
    if (waitFrames == 0xffff) {
        waitFrames = 0x100;
    }
    if (dropHeight == 0xffff) {
        dropHeight = 0x180;
    }
    if (fallSpeed == 0xffff) {
        fallSpeed = 4;
    }
    if (range == 0xffff) {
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
