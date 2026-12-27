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

CFieldTargetObjectMagmaFloor::CFieldTargetObjectMagmaFloor() : mUnused924(0) {}

void CFieldTargetObjectMagmaFloor::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectMagmaFloor::UpdateTargetObject(s32 frames) {
    return 0;
}

void CFieldTargetObjectMagmaFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                        CCommuDataManager *commuData) {}

void CFieldTargetObjectMagmaFloor::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    UpdateState(fieldContext);
}

void CFieldTargetObjectMagmaFloor::UpdateState(CFieldContext *context) {
    if (mState != TARGET_STATE_IDLE) {
        return;
    }
    CheckPlayerHit(context);
}

static inline BOOL IsPointWithinRect(Vec2 *point, struct RectS32 *rect) {
    if (point->mX >= rect->mX && point->mX < rect->mX + rect->mWidth) {
        if (point->mY >= rect->mY && point->mY < rect->mY + rect->mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}
BOOL CFieldTargetObjectMagmaFloor::CheckPlayerHit(CFieldContext *context) {
    CFieldPlayer *player;
    Vec2 *playerPosition;
    s32 unused;
    s32 unusedSecond;

    player = context->GetPlayer(-1);
    if (player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return FALSE;
    }
    playerPosition = player->GetPosition();
    if (IsPointWithinRect(playerPosition, &mAreaShape.mRect)) {
        Vec2 pos = *player->GetPosition();
        Vec2 *own = GetPosition();
        pos.mX -= own->mX;
        pos.mY -= own->mY;
        if (pos.mX == 0 && pos.mY == 0) {
            pos.mX = -0x1000;
        }
        if (player->KnockBack(pos.mX, pos.mY, 0x14, mPlacementValue3, 0x1e, 0x10) != 0) {
            StartSeqArcByDistance(SE_COM_DAMAGE_01);
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldTargetObjectMagmaFloor::SetPlacementData(s32 kind, s32 width, s32 height, u16 damage, u16 placementValue4,
                                                    u16 placementValue5) {
    s32 newHeight;
    s32 oldWidth;
    s32 newWidth;
    s32 oldHeight;
    s32 centerY;

    CFieldTargetObject::SetPlacementData(kind, width, height, damage, placementValue4, placementValue5);
    newWidth = width << 0xc;
    newHeight = height << 0xc;
    oldWidth = mBlockShape.mRect.mWidth;
    oldHeight = mBlockShape.mRect.mHeight;
    centerY = mBlockShape.mRect.mY + oldHeight / 2;
    mBlockShape.mRect.mX = mBlockShape.mRect.mX + oldWidth / 2 - newWidth / 2;
    mBlockShape.mRect.mY = centerY - newHeight / 2;
    mBlockShape.mRect.mWidth = newWidth;
    mBlockShape.mRect.mHeight = newHeight;
    mBlockShape.mIsCapsule = 0;
    if (mEnabled != 0) {
        mBlockShape.mFlags = mBlockShape.mFlags | FIELD_SHAPE_ENABLED;
    }
    mIsBlockShapeEnabled = 1;
}

CFieldTargetObjectMagmaFloor::~CFieldTargetObjectMagmaFloor() {}
