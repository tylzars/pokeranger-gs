#include "unk_plain_types.h"
#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"
#include "code_02070df0.h"
#include "ov002/code_020ee594.h"
#include "main/code_020422a4.h"
#include "main/code_02044308.h"
#include "main/code_02012314.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020ebfe0.h"
#include "code_02070dfc.h"
#include "ov002/code_020d2f50.h"
#include "fx_mtx44.h"

CFieldTargetObjectSpout::CFieldTargetObjectSpout() {}

void CFieldTargetObjectSpout::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectSpout::UpdateTargetObject(s32 frames) {
    return 0;
}

void CFieldTargetObjectSpout::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                   CCommuDataManager *commuData) {}

void CFieldTargetObjectSpout::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    UpdateCycle(fieldContext);
}

const s16 gSpoutHitDelays[3] = {0x14, 0, 0x14};
const s16 gSpoutDamages[3] = {3, 4, 4};

void CFieldTargetObjectSpout::UpdateCycle(CFieldContext *context) {
    s32 state;
    u32 mapFrames;

    state = mState;
    switch (state) {
        case SPOUT_STATE_WAIT:
            mapFrames = gSaveData.GetBlock()->mMapFrames;
            if (mapFrames < mPlacementValue3) {
                return;
            }
            mCycleStartFrame = mapFrames;
            AddEffect(mSpoutFrameCount);
            SetState(SPOUT_STATE_SPOUT, mSeqArcIndex);
        case SPOUT_STATE_SPOUT:
            if (GetCycleFrames() < mSpoutFrameCount) {
                if (GetCycleFrames() <= mHitDelayFrameCount) {
                    return;
                }
                CheckPlayerHit(context);
                return;
            }
            SetState(SPOUT_STATE_REST, -1);
            return;
        case SPOUT_STATE_REST:
            if (GetCycleFrames() < mCycleFrameCount) {
                return;
            }
            mCycleStartFrame = gSaveData.GetBlock()->mMapFrames;
            AddEffect(mSpoutFrameCount);
            SetState(SPOUT_STATE_SPOUT, mSeqArcIndex);
            return;
    }
}

s32 CFieldTargetObjectSpout::GetCycleFrames() {
    return gSaveData.GetBlock()->mMapFrames - mCycleStartFrame;
}

struct SpoutPoint {
    s32 x, y;
    ~SpoutPoint() {}
};

static inline BOOL RectContainsSpoutPoint(const s32 *rect, const SpoutPoint &point) {
    if (point.x >= rect[0] && point.x < rect[0] + rect[2] && point.y >= rect[1] && point.y < rect[1] + rect[3]) {
        return TRUE;
    }
    return FALSE;
}
BOOL CFieldTargetObjectSpout::CheckPlayerHit(CFieldContext *context) {
    CFieldPlayer *player;
    Vec2 *position;
    Vec2 *playerPosition;
    s32 diffX;
    s32 diffY;
    Vec2 *origin;
    s32 unused;
    s32 unusedSecond;
    Vec2 *ownPosition;
    Vec2 *hitPlayerPosition;
    s32 pushX;
    s32 pushY;

    player = context->GetPlayer(-1);
    if (player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return FALSE;
    }
    position = GetPosition();
    playerPosition = player->GetPosition();
    diffX = playerPosition->mX - position->mX;
    diffY = playerPosition->mY - position->mY;
    origin = GetPosition();
    SpoutPoint rotated;
    rotated.x = origin->mX + (FX_Mul(mRotationXX, diffX) + FX_Mul(mRotationYX, diffY));
    rotated.y = origin->mY + (FX_Mul(mRotationXY, diffX) + FX_Mul(mRotationYY, diffY));
    BOOL isInside = RectContainsSpoutPoint(&mAreaShape.mRect.mX, rotated);
    if (isInside != FALSE) {
        ownPosition = GetPosition();
        hitPlayerPosition = player->GetPosition();
        pushX = hitPlayerPosition->mX - ownPosition->mX;
        pushY = hitPlayerPosition->mY - ownPosition->mY;
        if (pushX == 0 && pushY == 0) {
            pushX = 0x1000;
            pushX = -pushX;
        }
        if (player->KnockBack(pushX, pushY, 0x14, mDamage, 0x1e, 0x10) != 0) {
            StartSeqArcByDistance(SE_COM_DAMAGE_01);
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldTargetObjectSpout::SetPlacementData(s32 kind, s32 restFrames, s32 spoutFrames, u16 startFrame, u16 variant,
                                               u16 degrees) {
    s32 angleDegrees;
    u32 scaledAngle;
    s32 sinCosIndex;

    CFieldTargetObject::SetPlacementData(kind, restFrames, spoutFrames, startFrame, variant, degrees);
    mCycleStartFrame = 0;
    mSpoutFrameCount = mPlacementValue2;
    mCycleFrameCount = mPlacementValue1 + mPlacementValue2;
    angleDegrees = mPlacementValue5;
    scaledAngle = angleDegrees << 0x10;
    mAngle = scaledAngle / 0x168;
    sinCosIndex = (u16) -mAngle >> 4 << 1;
    MTX_Rot22_(&mRotationXX, FX_SinCosTable_[sinCosIndex], FX_SinCosTable_[sinCosIndex + 1]);
    mHitDelayFrameCount = gSpoutHitDelays[mPlacementValue4];
    mDamage = gSpoutDamages[mPlacementValue4];
}

s32 CFieldTargetObjectSpout::SetState(s32 newState, s32 seqArcIndex) {
    if (mState != newState) {
        mState = newState;
        StartSeqArcByDistance(seqArcIndex);
    }
    return 0;
}

void CFieldTargetObjectSpout::AddEffect(s32 duration) {
    s32 variant;
    Vec2 *position;
    s32 y;

    EnvEffectParams params;
    variant = mPlacementValue4;
    switch (variant) {
        case 0:
            mSeqArcIndex = 0x1e2;
            params.mEffectId = 0x27;
            break;
        case 1:
            mSeqArcIndex = -1;
            params.mEffectId = 0x28;
            break;
        case 2:
            mSeqArcIndex = 0x1e2;
            params.mEffectId = 0x2a;
            break;
    }
    position = GetPosition();
    params.mPosition.mX = position->mX;
    y = position->mY;
    params.mDuration = duration;
    params.mPosition.mY = y;
    params.mAngle = mAngle;
    gEnvEffectManage.AddEmitterForEffect(&params);
}

s32 CFieldTargetObjectSpout::ResetState(s32 seqArcIndex) {
    SyncCycle();
}

void CFieldTargetObjectSpout::JumpToOn() {
    SyncCycle();
}

void CFieldTargetObjectSpout::SyncCycle() {
    u32 startFrame;
    u32 mapFrames;
    u32 cycleFrame;
    u32 spoutFrames;

    startFrame = mPlacementValue3;
    mapFrames = gSaveData.GetBlockOffsetFirst()->mMapFrames;
    if (mapFrames > startFrame) {
        cycleFrame = (mapFrames - startFrame) % mCycleFrameCount;
        mCycleStartFrame = mapFrames - cycleFrame;
        spoutFrames = mSpoutFrameCount;
        if (cycleFrame < spoutFrames) {
            AddEffect(spoutFrames - cycleFrame);
            SetState(SPOUT_STATE_SPOUT, -1);
            return;
        }
        SetState(SPOUT_STATE_REST, -1);
        return;
    }
    SetState(SPOUT_STATE_WAIT, -1);
}

CFieldTargetObjectSpout::~CFieldTargetObjectSpout() {}
