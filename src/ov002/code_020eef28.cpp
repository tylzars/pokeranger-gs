#include "unk_plain_types.h"
#include "ov002/code_020eccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f162c.h"
#include "ov002/code_020f22d8.h"
#include "ov002/code_020f2f9c.h"
#include "ov002/code_020f3c80_ov002.h"
#include "ov002/code_020f5544.h"
#include "main/code_02045bb4.h"
#include "main/code_0204b960.h"
#include "main/code_0204e55c.h"
#include "main/code_0200148c.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0205ea50.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408.h"
#include "fx_mtx44.h"
#include "ov002/code_02120384.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9044.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020667e0.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_02101bac.h"

CFieldTargetObjectSwitchOnce::CFieldTargetObjectSwitchOnce() {}

void CFieldTargetObjectSwitchOnce::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectSwitchOnce::UpdateTargetObject(s32 frames) {
    if (this->CFieldTargetObject::UpdateTargetObject(frames) != 0) {
        if (mEnabled) {
            mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = FALSE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::TurnOn(s32 seqArcIndex) {
    if (this->CFieldTargetObject::TurnOn(0x1e8) != 0) {
        if (mEnabled) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::TurnOff(s32 seqArcIndex) {
    if (this->CFieldTargetObject::TurnOff(-1) != 0) {
        if (mEnabled) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::ResetState(s32 seqArcIndex) {
    if (this->CFieldTargetObject::ResetState(-1) != 0) {
        if (mEnabled) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchOnce::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                        CCommuDataManager *commuData) {
    if (commuState == GetCommuState()) {
        return;
    }
    switch (commuState) {
        case TARGET_COMMU_IDLE:
            ResetState(-1);
            break;
        case TARGET_COMMU_ON:
            TurnOn(-1);
            break;
        case TARGET_COMMU_OFF:
            TurnOff(-1);
            break;
    }
}

void CFieldTargetObjectSwitchOnce::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CheckPressed(context);
}

static inline s32 GetActorDistance(CActor *actor, CActor *obj) {
    Vec2 delta = *obj->GetPosition();
    Vec2 *origin = actor->GetPosition();
    delta.mX -= origin->mX;
    delta.mY -= origin->mY;
    return ComputeApproxLength(delta.mX, delta.mY);
}

static inline BOOL IsIteratorValid(ActorIterator *iterator) {
    return iterator->mIndex >= 0;
}

void CFieldTargetObjectSwitchOnce::CheckPressed(CFieldContext *context) {
    CFieldTargetObject *obj = this;
    if (obj->IsOn() != 0) {
        return;
    }
    BOOL isPressed = FALSE;
    if (context->mCommuPlayerManage != NULL) {
        ActorIterator iterator;
        iterator.Init(context->mCommuPlayerManage);
        while (IsIteratorValid(&iterator)) {
            CActor *player = iterator.Next();
            if (player && player->mEnabled && GetActorDistance(obj, player) <= 0xc000) {
                isPressed = TRUE;
                break;
            }
        }
    } else {
        if (GetActorDistance(obj, context->GetPlayer(isPressed - 1)) <= 0xc000) {
            isPressed = TRUE;
        } else {
            CActor *companion = context->GetCompanions(-1)->mFollowers[0];
            if (companion && companion->mEnabled && GetActorDistance(obj, companion) <= 0xc000) {
                isPressed = TRUE;
            }
        }
    }
    if (isPressed == FALSE) {
        return;
    }
    obj->TurnOn(-1);
}

CFieldTargetObjectSwitchOnce::~CFieldTargetObjectSwitchOnce() {}
