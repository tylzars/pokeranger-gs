#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"

inline BOOL CFieldTargetObject::IsInArea(Vec2 *point) {
    s32 left = mBlockShape.mUnk_08.mUnk_00;
    s32 pointX = point->mX;
    if (pointX >= left && pointX < left + mBlockShape.mUnk_08.mUnk_08) {
        s32 top = mBlockShape.mUnk_08.mUnk_04;
        s32 pointY = point->mY;
        if (pointY >= top && pointY < top + mBlockShape.mUnk_08.mUnk_0c) {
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
    s32 v7;
    s32 v8;
    BOOL isInArea;
    s32 v10;
    u32 standFrames;
    u32 collapseFrames;

    frames = fieldContext->mFramesPerUpdate;
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != 0 || player->mIsDashing == FALSE) {
        playerPosition = player->GetPosition();
        areaLeft = mBlockShape.mUnk_08.mUnk_00;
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
                case 2:
                    break;
                case 4:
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
                fieldContext->mNextStateId = 7;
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
    if (mState == 2) {
        mAnimSpeed = 0;
    } else {
        mAnimSpeed = 0x1000;
    }
}

void CFieldTargetObjectClumbleFloor::SetPlacementData(s32 kind, s32 collapseFrames, s32 value2, u16 value3, u16 value4,
                                                      u16 value5) {
    if (collapseFrames == 0xffff) {
        collapseFrames = 0x78;
    }
    CFieldTargetObject::SetPlacementData(kind, collapseFrames, value2, value3, value4, value5);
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
            case 1:
                sound->StartStream(0x1f5, 0x40);
                break;
            case 3:
                sound->StartStream(0x1f6, 0x40);
                break;
        }
    }
    return changed;
}

CFieldTargetObjectClumbleFloor::~CFieldTargetObjectClumbleFloor() {}
