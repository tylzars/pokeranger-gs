#include "fx_mtx44.h"
#include "unk_plain_types.h"
#include "ov002/code_020f09e0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02003060.h"
#include "main/code_02011414.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "main/code_0204e55c.h"
#include "main/code_0205ea50.h"
#include "main/code_02000b98.h"
#include "main/code_02062d28.h"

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
    struct UnkS32x3 playerCircle;

    if (HasTurnedOn() != 0) {
        return;
    }
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != 1) {
        return;
    }
    playerPosition = player->GetPosition();
    playerCircle.mUnk_00 = playerPosition->mX;
    playerCircle.mUnk_04 = playerPosition->mY;
    playerCircle.mUnk_08 = FX_Mul(player->mIsRiding != 0 ? 0xe000 : 0x7000, 0x1666);
    if ((mParam->mIsEllipse != 0 ? CollideCircleEllipse(&playerCircle, &mBlockShape.mUnk_08, NULL, NULL)
                                 : CollideCircleRect((Vec3 *) &playerCircle, &mBlockShape.mUnk_08, NULL, NULL)) == 0) {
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
        case 0:
            if (mEnabled != 0) {
                mBlockShape.mUnk_18 |= FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = TRUE;
            return changed;
        case 1:
        case 2:
            if (mEnabled != 0) {
                mBlockShape.mUnk_18 &= ~FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = FALSE;
            return changed;
        case 3:
            return changed;
        case 4:
            return changed;
    }
    return changed;
}

void CFieldTargetObjectStayRockForAction::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    struct UnkS32x3 playerCircle;

    if (HasTurnedOn() != 0) {
        return;
    }
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != 1) {
        return;
    }
    if (player->mIsDashing == FALSE) {
        return;
    }
    playerPosition = player->GetPosition();
    playerCircle.mUnk_00 = playerPosition->mX;
    playerCircle.mUnk_04 = playerPosition->mY;
    playerCircle.mUnk_08 = FX_Mul(player->mIsRiding != 0 ? 0xe000 : 0x7000, 0x1666);
    if ((mParam->mIsEllipse != 0 ? CollideCircleEllipse(&playerCircle, &mBlockShape.mUnk_08, NULL, NULL)
                                 : CollideCircleRect((Vec3 *) &playerCircle, &mBlockShape.mUnk_08, NULL, NULL)) == 0) {
        return;
    }
    TurnOn(0xc);
}

void CFieldTargetObjectStayRockExplosion::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    Vec2 *pushedPosition;
    struct UnkS32x3 playerCircle;

    if (HasTurnedOn() != 0) {
        return;
    }
    player = fieldContext->GetPlayer(-1);
    if (player->mRideKind != 1) {
        return;
    }
    if (player->mIsDashing == FALSE) {
        return;
    }
    playerPosition = player->GetPosition();
    playerCircle.mUnk_00 = playerPosition->mX;
    playerCircle.mUnk_04 = playerPosition->mY;
    playerCircle.mUnk_08 = FX_Mul(player->mIsRiding != 0 ? 0xe000 : 0x7000, 0x1666);
    if ((mParam->mIsEllipse != 0 ? CollideCircleEllipse(&playerCircle, &mBlockShape.mUnk_08, NULL, NULL)
                                 : CollideCircleRect((Vec3 *) &playerCircle, &mBlockShape.mUnk_08, NULL, NULL)) == 0) {
        return;
    }
    TurnOn(0xc);
    pushedPosition = player->GetPosition();
    Vec2 offset = *pushedPosition;
    offset.mX -= ((mBlockShape.mUnk_08.mUnk_00 + (mBlockShape.mUnk_08.mUnk_08 >> 1)));
    offset.mY -= ((mBlockShape.mUnk_08.mUnk_04 + (mBlockShape.mUnk_08.mUnk_0c >> 1)));
    player->KnockBack(offset.mX, offset.mY, 0x14, mPlacementValue1, 0x1e, 0x10);
}
