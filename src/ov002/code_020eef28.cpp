#include "unk_plain_types.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204b960.h"
#include "main/code_0205ea50.h"
#include "main/code_0200b4c0.h"
#include "main/code_0203e6e4.h"
#include "main/code_02003060.h"
#include "ov002/code_02105db8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020422a4.h"
#include "main/code_02051c24.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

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
