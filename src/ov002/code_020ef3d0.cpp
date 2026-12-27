#include "ov002/code_020ef3d0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020ea39c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204e55c.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"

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

CFieldTargetObjectSwitchPress::CFieldTargetObjectSwitchPress() {}

void CFieldTargetObjectSwitchPress::Update(s32 frames) {
    CFieldTargetObject *obj = this;
    obj->CActor::Update(frames);
    obj->UpdateTargetObject(frames);
}

s32 CFieldTargetObjectSwitchPress::UpdateTargetObject(s32 frames) {
    if (CFieldTargetObject::UpdateTargetObject(frames) != 0) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = FALSE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::TurnOn(s32 seqArcIndex) {
    if (CFieldTargetObject::TurnOn(0x1e8) != 0) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::TurnOff(s32 seqArcIndex) {
    if (CFieldTargetObject::TurnOff(-1) != 0) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::ResetState(s32 seqArcIndex) {
    if (CFieldTargetObject::ResetState(-1) != 0) {
        if (mEnabled != 0) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchPress::UpdateFromCommuState(CFieldContext *context, s32 commuState,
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

void CFieldTargetObjectSwitchPress::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    UpdatePressed(context);
}

void CFieldTargetObjectSwitchPress::UpdatePressed(CFieldContext *context) {
    CFieldTargetObject *obj = this;
    if (obj->GetCommuState() == TARGET_COMMU_OFF) {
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
    if (isPressed) {
        obj->TurnOn(-1);
        return;
    }
    obj->ResetState(-1);
}

CFieldTargetObjectSwitchPress::~CFieldTargetObjectSwitchPress() {}
