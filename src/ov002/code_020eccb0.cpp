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
#include "unk_virtuals.h"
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

void FieldButtonManage::Release() {
    if (mButtonables == NULL) {
        return;
    }
    delete[] mButtonables;
    mButtonables = NULL;
}

void FieldButtonManage::Reset() {
    mFrontCount = 0;
    mBackIndex = mCapacity - 1;
    mListHead = NULL;
}

s32 FieldButtonManage::Add(CFieldButtonable *buttonable, BOOL isFront) {
    BOOL isAdded;
    s32 frontIndex;
    s32 backIndex;
    CFieldButtonable *nextNode;
    CFieldButtonable *previousNode;

    isAdded = FALSE;
    if (isFront != 0) {
        frontIndex = mFrontCount;
        if (frontIndex <= mBackIndex) {
            mFrontCount = frontIndex + 1;
            isAdded = TRUE;
            mButtonables[frontIndex] = buttonable;
        }
    } else {
        backIndex = mBackIndex;
        if (backIndex >= mFrontCount) {
            mBackIndex = backIndex - 1;
            isAdded = TRUE;
            mButtonables[backIndex] = buttonable;
        }
    }
    if (isAdded != 0) {
        nextNode = mListHead;
        previousNode = NULL;
        for (; nextNode; nextNode = nextNode->mNext) {
            if (nextNode->mPriority <= buttonable->mPriority) {
                break;
            }
            previousNode = nextNode;
        }
        buttonable->mNext = nextNode;
        if (!previousNode) {
            mListHead = buttonable;
        } else {
            previousNode->mNext = buttonable;
        }
    }
    return 0;
}

void FieldButtonManage::Update(CFieldContext *context) {
    FieldButtonManage *self __attribute__((aligned(4)));
    CPadKey *padKey;
    u16 pressedKeys;
    u32 unused;
    u32 unusedSecond;
    u32 unusedThird;
    u16 downKeys;
    u16 releasedKeys;
    u16 repeatKeys;
    u16 activeKeys;
    CFieldButtonable *buttonable;
    IFieldButtonInputListener *listener;
    s32 wantedKeys;
    FieldButtonManage *manage;

    self = this;
    padKey = gKeyInput.GetPadKey();
    pressedKeys = padKey->mPressed & 0x2fff;
    downKeys = padKey->mDown & 0x2fff;
    releasedKeys = padKey->mReleased & 0x2fff;
    repeatKeys = padKey->mRepeat & 0x2fff;
    activeKeys = pressedKeys | downKeys | releasedKeys | repeatKeys;
    if (activeKeys != 0) {
        for (buttonable = self->mListHead; buttonable && activeKeys != 0; buttonable = buttonable->mNext) {
            listener = buttonable->mListener;
            if (listener) {
                wantedKeys = listener->GetWantedKeys(activeKeys);
                if (wantedKeys != 0) {
                    if ((pressedKeys & wantedKeys) != 0) {
                        pressedKeys &= ~listener->OnKeyPressed(context, pressedKeys);
                    }
                    if ((downKeys & wantedKeys) != 0) {
                        downKeys = (downKeys & ~listener->OnKeyHeld(context, downKeys));
                    }
                    if ((releasedKeys & wantedKeys) != 0) {
                        listener->OnKeyReleased(context, downKeys);
                        releasedKeys = releasedKeys & ~wantedKeys;
                    }
                    if ((repeatKeys & wantedKeys) != 0) {
                        repeatKeys = (repeatKeys & ~listener->OnKeyRepeated(context, downKeys));
                    }
                }
                activeKeys = pressedKeys | downKeys | releasedKeys | repeatKeys;
            }
        }
    }
    manage = self;
    manage->mFrontCount = 0;
    manage->mListHead = NULL;
}

CActor *CFieldTargetObjectManage::CreateActor() {
    return new CFieldTargetObject();
}

CFieldTargetObject *CFieldTargetObjectManage::CreateTargetObject(s32 kind) {
    switch (kind) {
        case 0:
        case 32:
            return new CFieldTargetObject();
        case 1:
            return (CFieldTargetObject *) new CFieldTargetObjectSwitchPress();
        case 2:
            return (CFieldTargetObject *) new CFieldTargetObjectSwitchOnce();
        case 3:
        case 33:
            return (CFieldTargetObject *) new CFieldTargetObjectDoorCoupledWithSwitch();
        case 4:
            return (CFieldTargetObject *) new CFieldTargetObjectBossZone();
        case 5:
            return (CFieldTargetObject *) new CFieldTargetObjectThunderBar();
        case 6:
            return (CFieldTargetObject *) new CFieldTargetObjectMine();
        case 7:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRock();
        case 8:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockGround();
        case 9:
            return new CFieldTargetObjectStayRock();
        case 10:
            return new CFieldTargetObjectStayRockForAction();
        case 11:
            return (CFieldTargetObject *) new CFieldTargetObjectClumbleFloor();
        case 12:
            return (CFieldTargetObject *) new CFieldTargetObjectPokeSwitch();
        case 13:
            return new CFieldTargetObjectRaikouJump();
        case 28:
            return new CFieldTargetObjectSuikunJump();
        case 14:
            return new CFieldTargetObjectDropItem1P();
        case 15:
            return new CFieldTargetObjectDropItem3P();
        case 16:
            return new CFieldTargetObjectDropItem5P();
        case 17:
            return new CFieldTargetObjectSplinterFloor();
        case 18:
            return new CFieldTargetObjectFlyingPlate();
        case 19:
            return new CFieldTargetObjectFallFloor();
        case 20:
            return new CFieldTargetObjectElectricFloor();
        case 21:
            return new CFieldTargetObjectStayRockExplosion();
        case 22:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockPlayer();
        case 23:
            return new CFieldTargetObjectThrowRock();
        case 24:
            return new CFieldTargetObjectMagmaFloor();
        case 25:
            return new CFieldTargetObjectSpout();
        case 26:
            return (CFieldTargetObject *) new CFieldTargetObjectTreasureBox();
        case 27:
            return (CFieldTargetObject *) new CFieldTargetObjectTreasureEffect();
        case 29:
            return (CFieldTargetObject *) new CFieldTargetObjectFallIcicle();
        case 30:
            return (CFieldTargetObject *) new CFieldTargetObjectFallVertical();
        case 31:
            return new CFieldTargetObject();
        default:
            return new CFieldTargetObject();
    }
}

CFieldTargetObject *CFieldTargetObjectManage::AddTargetObject(s32 kind) {
    CFieldTargetObject *object = NULL;

    if (mActors != NULL) {
        for (u32 i = 0; i < mCapacity; i++) {
            if (mActors[i] == NULL) {
                mActors[i] = CreateTargetObject(kind);
                object = GetUnk08(i);
                mActorCount++;
                break;
            }
        }
    }
    return object;
}

void CFieldTargetObjectManage::RestoreStatesAndMarkers(CCommuDataManager *commuData) {
    s32 markerCount;
    u32 i;
    CFieldTargetObject *object;
    u16 objectId;
    s32 kind;
    struct CommuMapMarker *markerForX;
    struct CommuMapMarker *markerForY;
    s32 markerIndex;

    if (!mActors) {
        return;
    }
    markerCount = 0;
    i = 0;
    CCommuFieldUpper *upper = gCommuFieldUpper;
    for (; i < mCapacity; i++) {
        object = (CFieldTargetObject *) mActors[i];
        if (object && object->mEnabled != 0) {
            objectId = object->mObjectId;
            object->JumpToCommuState(commuData->GetActorState(objectId));
            kind = object->mKind;
            if (kind == 3 || kind == 0x20) {
                markerForX = upper->GetObjectMarker(markerCount);
                markerForX->mX = object->GetPosition()->mX >> 0xc;
                markerForY = upper->GetObjectMarker(markerCount);
                markerForY->mY = object->GetPosition()->mY >> 0xc;
                markerIndex = markerCount;
                if (object->mKind == 0x20) {
                    upper->GetObjectMarker(markerIndex)->mKind = COMMU_MARKER_ALWAYS_SHOWN;
                } else {
                    upper->GetObjectMarker(markerIndex)->mKind = objectId;
                }
                markerCount++;
            }
        }
    }
    upper->SetObjectMarkerCount(markerCount);
}

void CFieldTargetObjectManage::UpdateLocally(s32 frames, CFieldContext *context, CCommuDataManager *commuData) {
    u32 i;
    CFieldTargetObject *object;

    if (mActors) {
        for (i = 0; i < mCapacity; i++) {
            object = GetUnk08(i);
            if (object && object->mEnabled != 0) {
                object->UpdateLocally(context, commuData);
            }
        }
    }
    UpdateActors(frames);
}

void CFieldTargetObject::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {}

void CFieldTargetObjectManage::UpdateFromCommuStates(s32 frames, CFieldContext *context, CCommuDataManager *commuData) {
    u32 i;
    CFieldTargetObject *object;

    if (mActors) {
        for (i = 0; i < mCapacity; i++) {
            object = GetUnk08(i);
            if (object && object->mEnabled != 0) {
                object->UpdateFromCommuState(context, commuData->GetActorState((u16) object->mObjectId), commuData);
            }
        }
    }
    UpdateActors(frames);
}

void CFieldTargetObject::UpdateFromCommuState(CFieldContext *context, s32 commuState, CCommuDataManager *commuData) {}

void CFieldTargetObjectManage::SetFieldCamera(struct FieldCamera *camera) {
    u32 i;
    CFieldTargetObject *object;

    if (!mActors) {
        return;
    }
    i = 0;
    while (i < mCapacity) {
        object = GetUnk08(i);
        i++;
        if (object) {
            object->mFieldCamera = camera;
        }
    }
}

void CFieldTargetObject::func_v51() {}

CFieldTargetObjectManage gFieldTargetObjectManage;
