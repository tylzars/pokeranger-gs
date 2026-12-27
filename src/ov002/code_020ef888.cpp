#include "ov002/code_020ef888.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef3d0.h"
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

CFieldTargetObjectDoorCoupledWithSwitch::CFieldTargetObjectDoorCoupledWithSwitch() {}

void CFieldTargetObjectDoorCoupledWithSwitch::Update(s32 frames) {
    CFieldTargetObject *obj = this;
    obj->CFieldActor::Update(frames);
    obj->UpdateTargetObject(frames);
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::UpdateTargetObject(s32 frames) {
    CFieldTargetObject *obj = this;
    if (obj->CFieldTargetObject::UpdateTargetObject(frames) != 0) {
        if (obj->mEnabled != 0) {
            obj->mBlockShape.mFlags = obj->mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        obj->mIsBlockShapeEnabled = FALSE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::TurnOn(s32 seqArcIndex) {
    return this->CFieldTargetObject::TurnOn(0x1e9) != 0;
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::TurnOff(s32 seqArcIndex) {
    return this->CFieldTargetObject::TurnOff(-1) != 0;
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::ResetState(s32 seqArcIndex) {
    return this->CFieldTargetObject::ResetState(-1) != 0;
}

void CFieldTargetObjectDoorCoupledWithSwitch::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                                   CCommuDataManager *commuData) {
    CFieldTargetObject *obj = this;
    if (commuState == obj->GetCommuState()) {
        return;
    }
    switch (commuState) {
        case TARGET_COMMU_IDLE:
            obj->ResetState(-1);
            break;
        case TARGET_COMMU_ON:
            obj->TurnOn(-1);
            break;
        case TARGET_COMMU_OFF:
            obj->TurnOff(-1);
            break;
    }
}

void CFieldTargetObjectDoorCoupledWithSwitch::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CheckCoupledSwitches(context);
}

static inline s32 GetLinkedObjectIndex(CFieldTargetObject *target, s32 index) {
    return (&target->mPlacementValue2)[index];
}
static inline s32 GetFirstObjectId(CFieldTargetObjectManage *manage) {
    return manage->mFirstObjectId;
}

void CFieldTargetObjectDoorCoupledWithSwitch::CheckCoupledSwitches(CFieldContext *context) {
    CFieldTargetObject *obj = this;
    s16 linkCount __attribute__((aligned(4)));
    s32 i;
    s32 onCount;
    BOOL hasNext;
    CFieldTargetObject *object;
    BOOL hasMore;
    s32 j;
    CFieldTargetObject *linkedSwitch;

    if (obj->IsOn() != 0) {
        return;
    }
    linkCount = obj->mPlacementValue1;
    CFieldTargetObjectManage *manage = context->mTargetObjectManage;
    if (linkCount <= 0) {
        return;
    }
    if (!manage) {
        return;
    }
    i = 0;
    onCount = 0;
    if (linkCount > 0) {
        do {
            ActorIterator iterator;
            iterator.Init(manage);
            hasNext = iterator.mIndex >= 0;
            if (hasNext != FALSE) {
                do {
                    object = CFieldTargetObjectManage::Next(&iterator);
                    if (object) {
                        s32 objectId = object->mObjectId;
                        if (objectId == GetLinkedObjectIndex(obj, i) + GetFirstObjectId(manage)) {
                            if (object->IsOn() != 0) {
                                onCount++;
                                break;
                            }
                            break;
                        }
                    }
                    hasMore = iterator.mIndex >= 0;
                } while (hasMore != FALSE);
            }
            i++;
        } while (i < linkCount);
    }
    if (onCount != linkCount) {
        return;
    }
    obj->TurnOn(-1);
    j = 0;
    if (linkCount <= 0) {
        return;
    }
    do {
        linkedSwitch = manage->FindActor(GetLinkedObjectIndex(obj, j) + GetFirstObjectId(manage));
        if (linkedSwitch) {
            linkedSwitch->TurnOff(-1);
        }
        j++;
    } while (j < linkCount);
}

void CFieldTargetObjectDoorCoupledWithSwitch::SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2,
                                                               u16 placementValue3, u16 placementValue4,
                                                               u16 placementValue5) {
    CFieldTargetObject *obj = this;
    CActor *shadow;
    CActor *otherShadow;

    obj->CFieldTargetObject::SetPlacementData(kind, placementValue1, placementValue2, placementValue3, placementValue4,
                                              placementValue5);
    if (obj->mEnabled != 0) {
        obj->mBlockShape.mFlags = obj->mBlockShape.mFlags | FIELD_SHAPE_ENABLED;
    }
    obj->mIsBlockShapeEnabled = TRUE;
    if (obj->mEnabled != 0) {
        obj->mAreaShape.mFlags = obj->mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
    }
    obj->mIsAreaShapeEnabled = FALSE;
    if (kind != 0x21) {
        obj->mSortOffsetY = -0x200;
        shadow = &obj->mShadow;
        shadow->Disable();
        return;
    }
    otherShadow = &obj->mShadow;
    otherShadow->Disable();
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::SetState(s32 newState, s32 seqArcIndex) {
    s32 state;
    CActor *shadow;
    CActor *enabledShadow;
    CActor *disabledShadow;

    if (CFieldTargetObject::SetState(newState, seqArcIndex) != 0) {
        state = mState;
        if (state == TARGET_STATE_ON || state == TARGET_STATE_OFF) {
            if (mEnabled != 0) {
                mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = FALSE;
            if (mKind == TARGET_KIND_COUPLED_DOOR_FLAT) {
                mSortOffsetY = -0x200;
                shadow = &mShadow;
                shadow->Disable();
            }
        } else {
            if (mEnabled != 0) {
                mBlockShape.mFlags = mBlockShape.mFlags | FIELD_SHAPE_ENABLED;
            }
            mIsBlockShapeEnabled = TRUE;
            if (mKind == TARGET_KIND_COUPLED_DOOR_FLAT) {
                mSortOffsetY = 0;
                enabledShadow = &mShadow;
                enabledShadow->Enable();
                disabledShadow = &mShadow;
                disabledShadow->Disable();
            }
        }
        return 1;
    }
    return 0;
}

CFieldTargetObjectDoorCoupledWithSwitch::~CFieldTargetObjectDoorCoupledWithSwitch() {}
