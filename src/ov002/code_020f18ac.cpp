#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0204e55c.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02055f40.h"

CFieldTargetObjectPokeSwitch::CFieldTargetObjectPokeSwitch() {
    mState = TARGET_STATE_UNSET;
}

void CFieldTargetObjectPokeSwitch::Update(s32 frames) {
    CActor::Update(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectPokeSwitch::UpdateTargetObject(s32 frames) {
    ShowLinkedPokemon();
    if (CFieldTargetObject::UpdateTargetObject(frames) != 0) {
        StartSeqArcByDistance(SE_COM_TGTCLEAR_01);
        if (mEnabled) {
            mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = FALSE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectPokeSwitch::TurnOn(s32 seqArcIndex) {
    return this->CFieldTargetObject::TurnOn(0x1e8) != 0;
}

s32 CFieldTargetObjectPokeSwitch::TurnOff(s32 seqArcIndex) {
    return this->CFieldTargetObject::TurnOff(-1) != 0;
}

s32 CFieldTargetObjectPokeSwitch::ResetState(s32 seqArcIndex) {
    if (CFieldTargetObject::ResetState(-1) != 0) {
        if (mEnabled) {
            mAreaShape.mFlags = mAreaShape.mFlags | FIELD_SHAPE_ENABLED;
        }
        mIsAreaShapeEnabled = TRUE;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectPokeSwitch::UpdateFromCommuState(CFieldContext *context, s32 commuState,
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

void CFieldTargetObjectPokeSwitch::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    TurnOnIfActorNear(context);
}

static inline s32 HasMoreActors(ActorIterator *iterator) {
    return iterator->mIndex >= 0;
}
static inline void SubtractActorPosition(Vec2 &offset, CActor *actor) {
    Vec2 *position = actor->GetPosition();
    offset.mX -= position->mX;
    offset.mY -= position->mY;
}
void CFieldTargetObject::TurnOnIfActorNear(CFieldContext *context) {
    if (IsOn() != 0) {
        return;
    }
    CActorManage *manage = context->mCommuPlayerManage;
    BOOL found = FALSE;
    if (manage != NULL) {
        ActorIterator iterator;
        iterator.Init(manage);
        while (HasMoreActors(&iterator)) {
            CActor *actor = iterator.Next();
            if (actor && actor->mEnabled != 0) {
                Vec2 offset = *actor->GetPosition();
                SubtractActorPosition(offset, this);
                if (ComputeApproxLength(offset.mX, offset.mY) <= 0xc000) {
                    found = TRUE;
                    break;
                }
            }
        }
    } else {
        Vec2 playerOffset = *context->GetPlayer(-1)->GetPosition();
        SubtractActorPosition(playerOffset, this);
        if (ComputeApproxLength(playerOffset.mX, playerOffset.mY) <= 0xc000) {
            found = TRUE;
        } else {
            CActor *follower = context->GetCompanions(-1)->mFollowers[0];
            if (follower && follower->mEnabled != 0) {
                Vec2 followerOffset = *follower->GetPosition();
                SubtractActorPosition(followerOffset, this);
                if (ComputeApproxLength(followerOffset.mX, followerOffset.mY) <= 0xc000) {
                    found = TRUE;
                }
            }
        }
    }
    if (found != FALSE) {
        TurnOn(-1);
    }
}

static inline s32 IsBitInMaskSigned(s32 mask, u16 bit) {
    return (mask & (1 << bit)) != 0;
}

static inline void AddShownStatusBit(struct CommuPlayerStatus *status, s32 bitIndex) {
    status->mKindAndTime = (status->mKindAndTime & 0xffffff) | (COMMU_STATUS_SHOW << 24);
    status->mArg |= 1 << bitIndex;
}

void CFieldTargetObjectPokeSwitch::ShowLinkedPokemon() {
    if (IsOn() == 0) {
        return;
    }
    CFieldWildPokemonManage *wildManage = gFieldContext->mWildPokemonManage;
    CCommuDataManager *commuData = gCommuDataManager;
    if ((u8) (gCommuData.mPlayerStatuses[commuData->GetAid()].mKindAndTime >> 24) > COMMU_STATUS_NONE) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if ((&mPlacementValue1)[i] != 0xffff) {
            CFieldWildPokemon *pokemon = wildManage->GetActor((&mPlacementValue1)[i]);
            if (!IsBitInMaskSigned(gCommuData.mSharedMasks.mCaughtBits, pokemon->mObjectId) &&
                !IsBitInMaskSigned(gCommuData.mSharedMasks.mShownBits, pokemon->mObjectId)) {
                s32 objectId = pokemon->mObjectId;
                objectId = (u16) objectId;
                u32 bitIndex = objectId;
                AddShownStatusBit(&gCommuData.mPlayerStatuses[commuData->GetAid()], bitIndex);
                pokemon->SetActKind(pokemon->mStartActKind);
            }
        }
    }
}

s32 CFieldTargetObjectPokeSwitch::SetState(s32 newState, s32 seqArcIndex) {
    s32 changed;

    changed = CFieldTargetObject::SetState(newState, seqArcIndex);
    if (changed != 0 && (newState == TARGET_STATE_ON || newState == TARGET_STATE_OFF || newState == 6)) {
        ShowLinkedPokemon();
    }
    return changed;
}

CFieldTargetObjectPokeSwitch::~CFieldTargetObjectPokeSwitch() {}
