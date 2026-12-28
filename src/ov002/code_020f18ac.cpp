#include "ov002/code_020f162c.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_020422a4.h"
#include "main/code_02003060.h"
#include "main/code_02055f40.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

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
        if ((&mPlacementValue1)[i] != PLACEMENT_LINK_NONE) {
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
