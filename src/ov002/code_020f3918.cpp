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

CFieldTargetObjectMagmaFloor::CFieldTargetObjectMagmaFloor() : mUnk_924(0) {}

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
    if (mState != 0) {
        return;
    }
    CheckPlayerHit(context);
}

static inline BOOL in39b0(Vec2 *point, struct RectS32 *rect) {
    if (point->mX >= rect->x && point->mX < rect->x + rect->w) {
        if (point->mY >= rect->y && point->mY < rect->y + rect->h) {
            return TRUE;
        }
    }
    return FALSE;
}
BOOL CFieldTargetObjectMagmaFloor::CheckPlayerHit(CFieldContext *context) {
    CFieldPlayer *player;
    Vec2 *playerPosition;
    s32 v3;
    s32 v5;

    player = context->GetPlayer(-1);
    if (player->mMoveState == 3) {
        return FALSE;
    }
    playerPosition = player->GetPosition();
    if (in39b0(playerPosition, (struct RectS32 *) &mAreaShape.mUnk_08)) {
        Vec2 pos = *player->GetPosition();
        Vec2 *own = GetPosition();
        pos.mX -= own->mX;
        pos.mY -= own->mY;
        if (pos.mX == 0 && pos.mY == 0) {
            pos.mX = -0x1000;
        }
        if (player->KnockBack(pos.mX, pos.mY, 0x14, mPlacementValue3, 0x1e, 0x10) != 0) {
            StartSeqArcByDistance(0x1d);
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldTargetObjectMagmaFloor::SetPlacementData(s32 kind, s32 width, s32 height, u16 damage, u16 value4,
                                                    u16 value5) {
    s32 newHeight;
    s32 oldWidth;
    s32 newWidth;
    s32 oldHeight;
    s32 centerY;

    CFieldTargetObject::SetPlacementData(kind, width, height, damage, value4, value5);
    newWidth = width << 0xc;
    newHeight = height << 0xc;
    oldWidth = mBlockShape.mUnk_08.mUnk_08;
    oldHeight = mBlockShape.mUnk_08.mUnk_0c;
    centerY = mBlockShape.mUnk_08.mUnk_04 + oldHeight / 2;
    mBlockShape.mUnk_08.mUnk_00 = mBlockShape.mUnk_08.mUnk_00 + oldWidth / 2 - newWidth / 2;
    mBlockShape.mUnk_08.mUnk_04 = centerY - newHeight / 2;
    mBlockShape.mUnk_08.mUnk_08 = newWidth;
    mBlockShape.mUnk_08.mUnk_0c = newHeight;
    mBlockShape.mUnk_1c = 0;
    if (mEnabled != 0) {
        mBlockShape.mUnk_18 = mBlockShape.mUnk_18 | FIELD_SHAPE_ENABLED;
    }
    mIsBlockShapeEnabled = 1;
}

CFieldTargetObjectMagmaFloor::~CFieldTargetObjectMagmaFloor() {}
