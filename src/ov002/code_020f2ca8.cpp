#include "ov002/code_020f22d8.h"
#include "main/code_02003ca0.h"
#include "main/code_0204e55c.h"
#include "main/code_0200ce30.h"
#include "ov002/code_020d6408.h"
#include "main/code_020422a4.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "code_02074a94.h"

CFieldTargetObjectFallFloor::CFieldTargetObjectFallFloor() : mCrumbleFrames(0) {}

s32 CFieldTargetObjectFallFloor::UpdateTargetObject(s32 frames) {
    CFieldTargetObject::UpdateTargetObject(frames);
}

void CFieldTargetObjectFallFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                       CCommuDataManager *commuData) {}

void CFieldTargetObjectFallFloor::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    s32 state;
    s32 frames;
    s32 crumbleFrames;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    BOOL isInside;
    CFieldPlayer *fallingPlayer;

    state = mState;
    frames = fieldContext->mFramesPerUpdate;
    switch (state) {
        case TARGET_STATE_IDLE:
            if ((u32) gSaveData.GetBlock()->mMapFrames <= mPlacementValue1) {
                return;
            }
            mCrumbleFrames = 0;
            TurnOn(-1);
            break;
        case TARGET_STATE_ON:
            crumbleFrames = mCrumbleFrames + frames;
            mCrumbleFrames = crumbleFrames;
            if (crumbleFrames <= 0x3c) {
                return;
            }
            TurnOff(-1);
            if (mEnabled != 0) {
                mBlockShape.mFlags = mBlockShape.mFlags | FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = 1;
            player = fieldContext->GetPlayer(-1);
            playerPosition = player->GetPosition();
            isInside = mBlockShape.mRect.ContainsPoint(playerPosition);
            if (isInside == FALSE) {
                return;
            }
            fallingPlayer = fieldContext->GetPlayer(-1);
            fallingPlayer->KnockBack(0, 0, 0x3c, 2, 0x1e, 0x10);
            fieldContext->SetScriptFunction("sFallCrumbledFloor", FALSE, 0);
            fieldContext->mNextStateId = FIELD_STATE_AUTHORING_EVENT;
            fieldContext->mNextStateArg = 0;
            break;
        case TARGET_STATE_OFF:
            if (mEnabled != 0) {
                mBlockShape.mFlags = mBlockShape.mFlags | FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = 1;
            break;
    }
}

void CFieldTargetObjectFallFloor::SetPlacementData(s32 kind, s32 startFrame, s32 placementValue2, u16 placementValue3,
                                                   u16 placementValue4, u16 placementValue5) {
    CFieldTargetObject::SetPlacementData(kind, startFrame, placementValue2, placementValue3, placementValue4,
                                         placementValue5);
}

CFieldTargetObjectFallFloor::~CFieldTargetObjectFallFloor() {}
