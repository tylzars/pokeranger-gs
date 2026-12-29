#include "Field/Object/FieldTargetObjectManage.h"
#include "Field/Object/FieldTargetObjectSwitchOnce.h"
#include "Field/Object/FieldTargetObjectSwitches.h"
#include "Field/Object/FieldTargetObjectThunderBarAndMine.h"
#include "Field/Object/FieldTargetObjectFallRock.h"
#include "Field/Object/FieldTargetObjectClumbleFloor.h"
#include "Field/Object/FieldTargetObjectThrowRockMagmaSpout.h"
#include "Field/Object/FieldTargetObjectTreasureBox.h"
#include "Field/Object/FieldTargetObjectFalls.h"
#include "Commu/Field/CommuFieldUpper.h"
#include "System/KeyInput.h"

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
    pressedKeys = padKey->mPressed & PAD_ALL_MASK;
    downKeys = padKey->mDown & PAD_ALL_MASK;
    releasedKeys = padKey->mReleased & PAD_ALL_MASK;
    repeatKeys = padKey->mRepeat & PAD_ALL_MASK;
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
        case TARGET_KIND_PLAIN:
        case TARGET_KIND_PLAIN_ON_MAP:
            return new CFieldTargetObject();
        case TARGET_KIND_SWITCH_PRESS:
            return (CFieldTargetObject *) new CFieldTargetObjectSwitchPress();
        case TARGET_KIND_SWITCH_ONCE:
            return (CFieldTargetObject *) new CFieldTargetObjectSwitchOnce();
        case TARGET_KIND_COUPLED_DOOR:
        case TARGET_KIND_COUPLED_DOOR_FLAT:
            return (CFieldTargetObject *) new CFieldTargetObjectDoorCoupledWithSwitch();
        case TARGET_KIND_BOSS_ZONE:
            return (CFieldTargetObject *) new CFieldTargetObjectBossZone();
        case TARGET_KIND_THUNDER_BAR:
            return (CFieldTargetObject *) new CFieldTargetObjectThunderBar();
        case TARGET_KIND_MINE:
            return (CFieldTargetObject *) new CFieldTargetObjectMine();
        case TARGET_KIND_FALL_ROCK:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRock();
        case TARGET_KIND_FALL_ROCK_GROUND:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockGround();
        case TARGET_KIND_STAY_ROCK:
            return new CFieldTargetObjectStayRock();
        case TARGET_KIND_STAY_ROCK_FOR_ACTION:
            return new CFieldTargetObjectStayRockForAction();
        case TARGET_KIND_CLUMBLE_FLOOR:
            return (CFieldTargetObject *) new CFieldTargetObjectClumbleFloor();
        case TARGET_KIND_POKE_SWITCH:
            return (CFieldTargetObject *) new CFieldTargetObjectPokeSwitch();
        case TARGET_KIND_RAIKOU_JUMP:
            return new CFieldTargetObjectRaikouJump();
        case TARGET_KIND_SUIKUN_JUMP:
            return new CFieldTargetObjectSuikunJump();
        case TARGET_KIND_DROP_ITEM_1P:
            return new CFieldTargetObjectDropItem1P();
        case TARGET_KIND_DROP_ITEM_3P:
            return new CFieldTargetObjectDropItem3P();
        case TARGET_KIND_DROP_ITEM_5P:
            return new CFieldTargetObjectDropItem5P();
        case TARGET_KIND_SPLINTER_FLOOR:
            return new CFieldTargetObjectSplinterFloor();
        case TARGET_KIND_FLYING_PLATE:
            return new CFieldTargetObjectFlyingPlate();
        case TARGET_KIND_FALL_FLOOR:
            return new CFieldTargetObjectFallFloor();
        case TARGET_KIND_ELECTRIC_FLOOR:
            return new CFieldTargetObjectElectricFloor();
        case TARGET_KIND_STAY_ROCK_EXPLOSION:
            return new CFieldTargetObjectStayRockExplosion();
        case TARGET_KIND_FALL_ROCK_PLAYER:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockPlayer();
        case TARGET_KIND_THROW_ROCK:
            return new CFieldTargetObjectThrowRock();
        case TARGET_KIND_MAGMA_FLOOR:
            return new CFieldTargetObjectMagmaFloor();
        case TARGET_KIND_SPOUT:
            return new CFieldTargetObjectSpout();
        case TARGET_KIND_TREASURE_BOX:
            return (CFieldTargetObject *) new CFieldTargetObjectTreasureBox();
        case TARGET_KIND_TREASURE_EFFECT:
            return (CFieldTargetObject *) new CFieldTargetObjectTreasureEffect();
        case TARGET_KIND_FALL_ICICLE:
            return (CFieldTargetObject *) new CFieldTargetObjectFallIcicle();
        case TARGET_KIND_FALL_VERTICAL:
            return (CFieldTargetObject *) new CFieldTargetObjectFallVertical();
        case TARGET_KIND_WILD_POKEMON_LINK:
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
                object = GetTargetObjectAt(i);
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
            if (kind == TARGET_KIND_COUPLED_DOOR || kind == TARGET_KIND_PLAIN_ON_MAP) {
                markerForX = upper->GetObjectMarker(markerCount);
                markerForX->mX = object->GetPosition()->mX >> 0xc;
                markerForY = upper->GetObjectMarker(markerCount);
                markerForY->mY = object->GetPosition()->mY >> 0xc;
                markerIndex = markerCount;
                if (object->mKind == TARGET_KIND_PLAIN_ON_MAP) {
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
            object = GetTargetObjectAt(i);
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
            object = GetTargetObjectAt(i);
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
        object = GetTargetObjectAt(i);
        i++;
        if (object) {
            object->mFieldCamera = camera;
        }
    }
}

void CFieldTargetObject::NopTargetObject() {}

CFieldTargetObjectManage gFieldTargetObjectManage;
