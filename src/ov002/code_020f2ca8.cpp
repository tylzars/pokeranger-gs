#include "ov002/code_020f22d8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02003060.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020422a4.h"

CFieldTargetObjectFallFloor::CFieldTargetObjectFallFloor() : mCrumbleFrames(0) {}

s32 CFieldTargetObjectFallFloor::UpdateTargetObject(s32 frames) {
    CFieldTargetObject::UpdateTargetObject(frames);
}

void CFieldTargetObjectFallFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                       CCommuDataManager *commuData) {}

struct RPoint_175 {
    s32 x, y;
};

struct RRect_175 {
    s32 x, y, w, h;
    BOOL has(RPoint_175 *point) {
        if (point->x >= x && point->x < x + w && point->y >= y && point->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};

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
        case 0:
            if ((u32) gSaveData.GetBlock()->mMapFrames <= mPlacementValue1) {
                return;
            }
            mCrumbleFrames = 0;
            TurnOn(-1);
            break;
        case 2:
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
            isInside = ((RRect_175 *) &mBlockShape.mRect)->has((RPoint_175 *) playerPosition);
            if (isInside == FALSE) {
                return;
            }
            fallingPlayer = fieldContext->GetPlayer(-1);
            fallingPlayer->KnockBack(0, 0, 0x3c, 2, 0x1e, 0x10);
            fieldContext->SetScriptFunction("sFallCrumbledFloor", FALSE, 0);
            fieldContext->mNextStateId = 7;
            fieldContext->mNextStateArg = 0;
            break;
        case 4:
            if (mEnabled != 0) {
                mBlockShape.mFlags = mBlockShape.mFlags | FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = 1;
            break;
    }
}

void CFieldTargetObjectFallFloor::SetPlacementData(s32 kind, s32 value1, s32 value2, u16 value3, u16 value4,
                                                   u16 value5) {
    CFieldTargetObject::SetPlacementData(kind, value1, value2, value3, value4, value5);
}

CFieldTargetObjectFallFloor::~CFieldTargetObjectFallFloor() {}
