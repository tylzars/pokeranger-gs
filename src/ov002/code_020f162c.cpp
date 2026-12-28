#include "ov002/code_020f162c.h"
#include "main/code_020422a4.h"
#include "ov002/code_020f09e0.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_02068e10.h"
#include "screen_data_unpack.h"
#include "code_0206ca58.h"

inline BOOL CFieldTargetObject::IsInArea(Vec2 *point) {
    s32 left = mBlockShape.mRect.mX;
    s32 pointX = point->mX;
    if (pointX >= left && pointX < left + mBlockShape.mRect.mWidth) {
        s32 top = mBlockShape.mRect.mY;
        s32 pointY = point->mY;
        if (pointY >= top && pointY < top + mBlockShape.mRect.mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}

void CFieldTargetObjectClumbleFloor::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    s32 frames;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    s32 areaLeft;
    s32 playerX;
    s32 unused;
    s32 unusedSecond;
    BOOL isInArea;
    s32 unusedThird;
    u32 standFrames;
    u32 collapseFrames;

    frames = fieldContext->mFramesPerUpdate;
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != PLAYER_RIDE_RAIKOU || player->mIsDashing == FALSE) {
        playerPosition = player->GetPosition();
        areaLeft = mBlockShape.mRect.mX;
        playerX = playerPosition->mX;
        isInArea = IsInArea(playerPosition);
        if (isInArea != FALSE) {
            if (HasTurnedOn() == 0) {
                if (TurnOn(-1) != 0) {
                    mStandFrames = 0;
                }
                return;
            }
            switch (mState) {
                case TARGET_STATE_ON:
                    break;
                case TARGET_STATE_OFF:
                    return;
                default:
                    return;
            }
            standFrames = mStandFrames + frames;
            mStandFrames = standFrames;
            collapseFrames = mPlacementValue1;
            if (standFrames > collapseFrames) {
                TurnOff(-1);
                fieldContext->SetScriptFunction("sFallCrumbledFloor", FALSE, 0);
                fieldContext->mNextStateId = FIELD_STATE_AUTHORING_EVENT;
                fieldContext->mNextStateArg = 0;
                mAnimSpeed = 0x1000;
                return;
            }
            if (standFrames > (collapseFrames - 0x3c)) {
                mAnimSpeed = 0x1000;
                return;
            }
            mAnimSpeed = 0;
            return;
        }
    }
    mStandFrames = 0;
    if (mState == TARGET_STATE_ON) {
        mAnimSpeed = 0;
    } else {
        mAnimSpeed = 0x1000;
    }
}

void CFieldTargetObjectClumbleFloor::SetPlacementData(s32 kind, s32 collapseFrames, s32 placementValue2,
                                                      u16 placementValue3, u16 placementValue4, u16 placementValue5) {
    if (collapseFrames == 0xffff) {
        collapseFrames = 0x78;
    }
    CFieldTargetObject::SetPlacementData(kind, collapseFrames, placementValue2, placementValue3, placementValue4,
                                         placementValue5);
}

s32 CFieldTargetObjectClumbleFloor::SetState(s32 newState, s32 seqArcIndex) {
    s32 changed;
    s32 state;
    __typeof__(gSoundManager) *sound;

    changed = CFieldTargetObject::SetState(newState, seqArcIndex);
    sound = &gSoundManager;
    if (changed != 0) {
        state = mState;
        switch (state) {
            case TARGET_STATE_TURNING_ON:
                sound->StartStream(STRM_TGT_TREEBREAK1, 0x40);
                break;
            case TARGET_STATE_TURNING_OFF:
                sound->StartStream(STRM_TGT_TREEBREAK2, 0x40);
                break;
        }
    }
    return changed;
}

CFieldTargetObjectClumbleFloor::~CFieldTargetObjectClumbleFloor() {}
