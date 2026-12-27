#include "unk_plain_types.h"
#include "ov002/code_020efe14.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d6408.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02012314.h"
#include "main/code_02003060.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020f09e0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CFieldTargetObjectMine::CFieldTargetObjectMine() {}

void CFieldTargetObjectMine::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectMine::UpdateTargetObject(s32 frames) {
    s32 oldState;
    BOOL isAnimDone;
    BOOL isEndAnimDone;

    oldState = mState;
    switch (oldState) {
        case TARGET_STATE_TURNING_ON:
            isAnimDone = mAnimPlayer.mCommandPos == NULL;
            if (isAnimDone != FALSE) {
                TurnOff(0);
            }
            break;
        case TARGET_STATE_TURNING_OFF:
            isEndAnimDone = mAnimPlayer.mCommandPos == NULL;
            if (isEndAnimDone != FALSE) {
                SetAnim(0x10, 0);
                mState = TARGET_STATE_OFF;
            }
            break;
    }
    gFieldTouchManage.Add(&mTouchable, TRUE);
    return oldState != mState;
}

void CFieldTargetObjectMine::SetTouchSquare(s32 x, s32 y, s32 radius) {
    mTouchRect.mX = x;
    mTouchRect.mY = y;
    mTouchRect.mWidth = radius;
    mTouchRect.mHeight = radius;
}

void CFieldTargetObjectMine::SetTouchRect(s32 x, s32 y, s32 width, s32 height) {
    mTouchRect.mX = x;
    mTouchRect.mY = y;
    mTouchRect.mWidth = width;
    mTouchRect.mHeight = height;
}

s32 CFieldTargetObjectMine::TurnOn(s32 seqArcIndex) {
    return CFieldTargetObject::TurnOn(seqArcIndex) != 0;
}

s32 CFieldTargetObjectMine::TurnOff(s32 seqArcIndex) {
    return CFieldTargetObject::TurnOff(seqArcIndex) != 0;
}

s32 CFieldTargetObjectMine::ResetState(s32 seqArcIndex) {
    return 0;
}

void CFieldTargetObjectMine::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                  CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    if (commuState != GetCommuState()) {
        switch (commuState) {
            case TARGET_COMMU_IDLE:
                ResetState(-1);
                break;
            case TARGET_COMMU_ON:
                TurnOn(0x198);
                break;
            case TARGET_COMMU_OFF:
                TurnOff(0);
                break;
        }
    }
    UpdateShownAndHit(fieldContext);
}

void CFieldTargetObjectMine::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    TurnOnIfPlayerNear(fieldContext);
    UpdateShownAndHit(fieldContext);
}

void CFieldTargetObjectMine::TurnOnIfPlayerNear(CFieldContext *context) {
    s32 commuState;
    CActorManage *manage;
    BOOL hasActor;
    CActor *actor;
    BOOL hasMore;
    ActorIterator iterator;

    commuState = GetCommuState();
    switch (commuState) {
        case TARGET_COMMU_IDLE:
            manage = context->mCommuPlayerManage;
            if (manage == NULL) {
                return;
            }
            iterator.Init(manage);
            hasActor = iterator.mIndex >= 0;
            if (hasActor == FALSE) {
                return;
            }
            do {
                actor = iterator.Next();
                if (actor != NULL && IsPlayerInRange(context, mTouchRect.mX << 0xc, (CFieldPlayer *) actor) != FALSE) {
                    TurnOn(0x198);
                }
                hasMore = iterator.mIndex >= 0;
            } while (hasMore != FALSE);
            break;
        case TARGET_COMMU_OFF:
            TurnOff(0);
            break;
    }
}

void CFieldTargetObjectMine::UpdateShownAndHit(CFieldContext *context) {
    BOOL isShown;
    CFieldPlayer *player;
    Vec2 *position;
    Vec2 *playerPosition;
    Vec2 offset;

    if (context->IsHiddenMineShown() != 0) {
        mIsShown = TRUE;
    } else {
        isShown = mState != TARGET_STATE_IDLE;
        mIsShown = isShown;
    }
    if (mState != TARGET_STATE_TURNING_OFF) {
        return;
    }
    if (IsPlayerInRange(context, (player = context->GetPlayer(-1))->mCollisionRadius + (mTouchRect.mWidth << 0xc),
                        player) == FALSE) {
        return;
    }
    position = GetPosition();
    playerPosition = player->GetPosition();
    offset.mX = playerPosition->mX - position->mX;
    offset.mY = playerPosition->mY - position->mY;
    NormalizeVector(&offset);
    if (player->KnockBack(offset.mX, offset.mY, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    StartSeqArcByDistance(SE_COM_DAMAGE_01);
}

BOOL CFieldTargetObjectMine::IsPlayerInRange(CFieldContext *context, s32 range, CFieldPlayer *player) {
    Vec2 *position;
    Vec2 *playerPosition;
    s32 diffX;
    BOOL isInRange;
    Vec2 offset;

    if (player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return FALSE;
    }
    if (player->mEnabled == 0) {
        return FALSE;
    }
    position = GetPosition();
    playerPosition = player->GetPosition();
    diffX = playerPosition->mX - position->mX;
    offset.mX = diffX;
    offset.mY = playerPosition->mY - position->mY;
    if (AbsValue(diffX) > range || AbsValue(offset.mY) > range) {
        return FALSE;
    }
    isInRange = FALSE;
    isInRange = offset.LengthSquared() <= FX_Mul(range, range) ? TRUE : isInRange;
    return isInRange;
}

void CFieldTargetObjectMine::SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                              u16 placementValue4, u16 placementValue5) {
    CFieldTargetObject::SetPlacementData(kind, placementValue1, placementValue2, placementValue3, placementValue4,
                                         placementValue5);
    mUnused924 = 0;
}

void CFieldTargetObjectMine::Draw() {
    if (mIsShown == FALSE) {
        return;
    }
    CFieldTargetObject::Draw();
}

CFieldTargetObjectMine::~CFieldTargetObjectMine() {}

CFieldTargetObjectFallRock::CFieldTargetObjectFallRock() : mUnused924(0) {}

s32 CFieldTargetObjectFallRock::UpdateTargetObject(s32 frames) {
    s32 changed;

    changed = CFieldTargetObject::UpdateTargetObject(frames);
    if (changed == 0) {
        return changed;
    }
    if (mState == TARGET_STATE_ON) {
        mIsDropped = FALSE;
    }
    return changed;
}

void CFieldTargetObjectFallRock::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                      CCommuDataManager *commuData) {}
