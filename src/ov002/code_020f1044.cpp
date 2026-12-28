#include "fx_mtx44.h"
#include "ov002/code_020f09e0.h"
#include "main/code_02003060.h"
#include "main/code_0205ea50.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

CFieldTargetObjectStayRock::CFieldTargetObjectStayRock() {}

s32 CFieldTargetObjectStayRock::UpdateTargetObject(s32 frames) {
    CFieldTargetObject::UpdateTargetObject(frames);
}

void CFieldTargetObjectStayRock::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                      CCommuDataManager *commuData) {}

void CFieldTargetObjectStayRock::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    struct Circle playerCircle;

    if (HasTurnedOn() != 0) {
        return;
    }
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != PLAYER_RIDE_ENTEI) {
        return;
    }
    playerPosition = player->GetPosition();
    playerCircle.mX = playerPosition->mX;
    playerCircle.mY = playerPosition->mY;
    playerCircle.mRadius = FX_Mul(player->mIsRiding != FALSE ? 0xe000 : 0x7000, 0x1666);
    if ((mParam->mIsEllipse != FALSE ? CollideCircleEllipse(&playerCircle, &mBlockShape.mRect, NULL, NULL)
                                     : CollideCircleRect(&playerCircle, &mBlockShape.mRect, NULL, NULL)) == 0) {
        return;
    }
    TurnOn(0xb);
}

s32 CFieldTargetObjectStayRock::SetState(s32 newState, s32 seqArcIndex) {
    s32 changed = CFieldTargetObject::SetState(newState, seqArcIndex);
    if (changed == 0) {
        return changed;
    }
    switch (mState) {
        case TARGET_STATE_IDLE:
            if (mEnabled != 0) {
                mBlockShape.mFlags |= FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = TRUE;
            return changed;
        case TARGET_STATE_TURNING_ON:
        case TARGET_STATE_ON:
            if (mEnabled != 0) {
                mBlockShape.mFlags &= ~FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = FALSE;
            return changed;
        case TARGET_STATE_TURNING_OFF:
            return changed;
        case TARGET_STATE_OFF:
            return changed;
    }
    return changed;
}

void CFieldTargetObjectStayRockForAction::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    struct Circle playerCircle;

    if (HasTurnedOn() != 0) {
        return;
    }
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != PLAYER_RIDE_ENTEI) {
        return;
    }
    if (player->mIsDashing == FALSE) {
        return;
    }
    playerPosition = player->GetPosition();
    playerCircle.mX = playerPosition->mX;
    playerCircle.mY = playerPosition->mY;
    playerCircle.mRadius = FX_Mul(player->mIsRiding != FALSE ? 0xe000 : 0x7000, 0x1666);
    if ((mParam->mIsEllipse != FALSE ? CollideCircleEllipse(&playerCircle, &mBlockShape.mRect, NULL, NULL)
                                     : CollideCircleRect(&playerCircle, &mBlockShape.mRect, NULL, NULL)) == 0) {
        return;
    }
    TurnOn(0xc);
}

void CFieldTargetObjectStayRockExplosion::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    Vec2 *pushedPosition;
    struct Circle playerCircle;

    if (HasTurnedOn() != 0) {
        return;
    }
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != PLAYER_RIDE_ENTEI) {
        return;
    }
    if (player->mIsDashing == FALSE) {
        return;
    }
    playerPosition = player->GetPosition();
    playerCircle.mX = playerPosition->mX;
    playerCircle.mY = playerPosition->mY;
    playerCircle.mRadius = FX_Mul(player->mIsRiding != FALSE ? 0xe000 : 0x7000, 0x1666);
    if ((mParam->mIsEllipse != FALSE ? CollideCircleEllipse(&playerCircle, &mBlockShape.mRect, NULL, NULL)
                                     : CollideCircleRect(&playerCircle, &mBlockShape.mRect, NULL, NULL)) == 0) {
        return;
    }
    TurnOn(0xc);
    pushedPosition = player->GetPosition();
    Vec2 offset = *pushedPosition;
    offset.mX -= ((mBlockShape.mRect.mX + (mBlockShape.mRect.mWidth >> 1)));
    offset.mY -= ((mBlockShape.mRect.mY + (mBlockShape.mRect.mHeight >> 1)));
    player->KnockBack(offset.mX, offset.mY, 0x14, mPlacementValue1, 0x1e, 0x10);
}
