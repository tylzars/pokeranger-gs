#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02022580.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ed44c.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020eb170.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f88bc.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

struct CapturePokemonParam;

CCapturePokemon *gCapturePokemonPool;
s32 gCapturePokemonPoolCount;

CCapturePokemon *CCapturePokemonManage::FindPokemon(s32 objectId) {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            if (objectId == pokemon->mObjectId) {
                return pokemon;
            }
            pokemon = CCapturePokemonManage::Next(iteratorPtr);
        } while (pokemon);
    }
    return NULL;
}

void CCapturePokemonManage::ResetAllPokemon() {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            if (pokemon->mCaptureStatus != 3) {
                pokemon->ResetPokemon();
            }
            pokemon = CCapturePokemonManage::Next(iteratorPtr);
        } while (pokemon);
    }
    SetAiEnabled(0);
}

void CCapturePokemonManage::ResetPokemonActions() {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            if (pokemon->mCaptureStatus != 3) {
                pokemon->ResetAction();
            }
            pokemon = CCapturePokemonManage::Next(iteratorPtr);
        } while (pokemon);
    }
    SetAiEnabled(0);
}

void CCapturePokemonManage::UpdateActors(s32 frames) {
    ActorIterator *iteratorPtr;
    class CCapturePokemon *removed;
    ActorIterator iterator;

    mFrameCaptureCount = 0;
    CActorManage::UpdateActors(frames);
    iterator.Init(this);
    class CCapturePokemon *pokemon = CCapturePokemonManage::Next(&iterator);
    if (!pokemon) {
        return;
    }
    iteratorPtr = &iterator;
    do {
        if (pokemon->mCaptureStatus == CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURED) {
            pokemon->FinishCapture();
            removed = pokemon;
            removed->ReleasePokemon();
            RemoveActor(pokemon);
        }
        pokemon = CCapturePokemonManage::Next(iteratorPtr);
    } while (pokemon);
}

void CCapturePokemonManage::ExecCommand(CaptureCommand *command, s32 flag) {
    s32 commandId;
    CCapturePokemon *pokemon;

    commandId = command->mCommand;
    pokemon = FindPokemon(command->mTarget);
    if (!pokemon) {
        return;
    }
    pokemon->ExecCommand(commandId, flag, &command->mArgs);
}

CActor *CCapturePokemonManage::CreateActor() {
    return new CCapturePokemon;
}

CCapturePokemon *CCapturePokemonManage::AddInfoPokemon(struct CaptureParentPokemon *info, CCapturePokemonState *state) {
    CCapturePokemon *freeActor;
    struct CapturePokemonParam *param;
    s32 i;
    CCapturePokemon *unused5;
    CCapturePokemon *unused6;
    CCapturePokemon *pokemon;
    s32 points;

    param = gCapturePokemonTable.GetEntry(info->mPokemonId);
    freeActor = NULL;
    for (i = 0; i < gCapturePokemonPoolCount; i++) {
        if ((gCapturePokemonPool[i].mEnabled) == 0) {
            freeActor = &gCapturePokemonPool[i];
            break;
        }
    }
    pokemon = (CCapturePokemon *) CActorManage::AddActor(freeActor, FALSE);
    pokemon->InitPokemon();
    pokemon->mPokemonId = info->mPokemonId;
    pokemon->mObjectId = info->mObjectId;
    pokemon->LoadPokemon(info->mPokemonId);
    pokemon->LoadScript();
    state->Reset();
    pokemon->SetPokemonState(state);
    pokemon->SetPositionXY(info->mX << 0xc, info->mY << 0xc);
    pokemon->SetFacingAngle(0x6000);
    pokemon->mPoints = info->mPoints;
    pokemon->SetStatus(info->mStatus, 0);
    pokemon->Enable();
    if (param->mBarKind == 3) {
        points = pokemon->mPoints;
        pokemon->mHPDisplay.Init(3, points, pokemon->GetMaxPoints());
    } else {
        points = pokemon->mPoints;
        pokemon->mHPDisplay.Init(4, points, pokemon->GetMaxPoints());
    }
    if (gCurrentCaptureContext->IsCaptureOnMapKind1() != 0) {
        pokemon->mFlags = pokemon->mFlags & ~CAPTURE_POKEMON_FLAG_SHADOW;
    }
    return pokemon;
}

CCapturePokemonManage gCapturePokemonManageObject;

// The screen positions of one, then two, then three Pokemon and so on up to eight.
Vec2WithConstructors gCapturePokemonPositions[36] = {
    Vec2WithConstructors(0x80000, 0x60000), Vec2WithConstructors(0x48000, 0x60000),
    Vec2WithConstructors(0xb8000, 0x60000), Vec2WithConstructors(0x80000, 0x30000),
    Vec2WithConstructors(0x48000, 0x70000), Vec2WithConstructors(0xb8000, 0x70000),
    Vec2WithConstructors(0x48000, 0x30000), Vec2WithConstructors(0xb8000, 0x30000),
    Vec2WithConstructors(0x48000, 0x90000), Vec2WithConstructors(0xb8000, 0x90000),
    Vec2WithConstructors(0x48000, 0x30000), Vec2WithConstructors(0xb8000, 0x30000),
    Vec2WithConstructors(0x48000, 0x90000), Vec2WithConstructors(0xb8000, 0x90000),
    Vec2WithConstructors(0x80000, 0x60000), Vec2WithConstructors(0x58000, 0x30000),
    Vec2WithConstructors(0xa8000, 0x30000), Vec2WithConstructors(0x28000, 0x60000),
    Vec2WithConstructors(0xd8000, 0x62000), Vec2WithConstructors(0x58000, 0x90000),
    Vec2WithConstructors(0xa8000, 0x90000), Vec2WithConstructors(0x58000, 0x30000),
    Vec2WithConstructors(0xa8000, 0x30000), Vec2WithConstructors(0x28000, 0x60000),
    Vec2WithConstructors(0xd8000, 0x60000), Vec2WithConstructors(0x58000, 0x90000),
    Vec2WithConstructors(0xa8000, 0x90000), Vec2WithConstructors(0x80000, 0x60000),
    Vec2WithConstructors(0x48000, 0x30000), Vec2WithConstructors(0xb8000, 0x30000),
    Vec2WithConstructors(0x28000, 0x60000), Vec2WithConstructors(0xd8000, 0x60000),
    Vec2WithConstructors(0x48000, 0x90000), Vec2WithConstructors(0xbc000, 0x90000),
    Vec2WithConstructors(0x80000, 0x48000), Vec2WithConstructors(0x80000, 0x78000),
};

static inline CCapturePokemon *FindFreePokemon() {
    CCapturePokemon *found = NULL;

    for (s32 i = 0; i < gCapturePokemonPoolCount; i++) {
        if ((gCapturePokemonPool[i].mEnabled) == 0) {
            found = &gCapturePokemonPool[i];
            break;
        }
    }
    return found;
}

CCapturePokemon *CCapturePokemonManage::AddEntryPokemon(s32 index, s32 count, CapturePokemonEntry *entry,
                                                        CCapturePokemonState *state) {
    CCapturePokemon *freeActor;
    CCapturePokemon *pokemon;
    CapturePokemonParam *param;
    s32 points;
    s32 offset;
    s32 i;
    s32 positionIndex;

    freeActor = FindFreePokemon();
    pokemon = (CCapturePokemon *) CActorManage::AddActor(freeActor, FALSE);
    pokemon->InitPokemon();
    pokemon->mPokemonId = entry->mPokemonId;
    pokemon->mObjectId = index;
    pokemon->LoadPokemon(entry->mPokemonId);
    param = pokemon->mCaptureParam;
    pokemon->SetGuardState(entry->mGuardState, TRUE);
    pokemon->LoadScript();
    state->Reset();
    pokemon->SetPokemonState(state);
    pokemon->mPoints = pokemon->GetMaxPoints();
    pokemon->SetStatus(0, 0);
    pokemon->Enable();
    points = pokemon->mPoints;
    pokemon->mHPDisplay.Init(param->mBarKind, points, pokemon->GetMaxPoints());
    offset = 0;
    for (i = 0; i < count; i++) {
        offset += i;
    }
    positionIndex = offset + index;
    Vec2 position = gCapturePokemonPositions[positionIndex];
    pokemon->SetPositionXY(position.mX, position.mY);
    pokemon->SetFacingAngle(0x6000);
    if (gCurrentCaptureContext->IsCaptureOnMapKind1() != 0) {
        pokemon->mFlags = pokemon->mFlags & ~CAPTURE_POKEMON_FLAG_SHADOW;
    }
    return pokemon;
}

CCapturePokemon *CCapturePokemonManage::AddPokemonActor(s32 index, s32 count, CapturePokemonEntry *entry,
                                                        CCapturePokemonState *state, CActor *actor) {
    CCapturePokemon *pokemon;
    CapturePokemonParam *param;
    s32 points;
    s32 offset;
    s32 i;
    s32 positionIndex;

    pokemon = (CCapturePokemon *) CActorManage::AddActor(actor, TRUE);
    pokemon->InitPokemon();
    pokemon->mPokemonId = entry->mPokemonId;
    pokemon->mObjectId = index;
    pokemon->LoadPokemon(entry->mPokemonId);
    param = pokemon->mCaptureParam;
    pokemon->SetGuardState(entry->mGuardState, TRUE);
    pokemon->LoadScript();
    state->Reset();
    pokemon->SetPokemonState(state);
    pokemon->mPoints = pokemon->GetMaxPoints();
    pokemon->SetStatus(0, 0);
    pokemon->Enable();
    points = pokemon->mPoints;
    pokemon->mHPDisplay.Init(param->mBarKind, points, pokemon->GetMaxPoints());
    pokemon->mFlags = pokemon->mFlags | CAPTURE_POKEMON_FLAG_AI;
    offset = 0;
    for (i = 0; i < count; i++) {
        offset += i;
    }
    positionIndex = offset + index;
    Vec2 position = gCapturePokemonPositions[positionIndex];
    pokemon->SetPositionXY(position.mX, position.mY);
    pokemon->SetFacingAngle(0x6000);
    pokemon->mFlags = pokemon->mFlags | CAPTURE_POKEMON_FLAG_SHADOW;
    return pokemon;
}

BOOL CCapturePokemonManage::AllPokemonHavePoints() {
    s32 result;
    CCapturePokemon *pokemon;
    BOOL hasPoints;
    ActorIterator iterator;

    iterator.Init(this);
    result = FALSE;
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            hasPoints = pokemon->mPoints != 0;
            if (hasPoints == FALSE) {
                return FALSE;
            }
            result = TRUE;
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return result;
}

BOOL CCapturePokemonManage::HasPokemonLeft() {
    CCapturePokemon *pokemon;
    BOOL hasPoints;
    s32 status;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            hasPoints = pokemon->mPoints != 0;
            if (hasPoints != FALSE) {
                status = pokemon->mCaptureStatus;
                if (status != 3) {
                    return TRUE;
                }
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return FALSE;
}

BOOL CCapturePokemonManage::IsAnyGuarding() {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            if (pokemon->mGuardState == CAPTURE_GUARD_STATE_GUARD) {
                return TRUE;
            }
            pokemon = CCapturePokemonManage::Next(iteratorPtr);
        } while (pokemon);
    }
    return FALSE;
}

s32 CCapturePokemonManage::CountPokemonLeft() {
    s32 count;
    CCapturePokemon *pokemon;
    BOOL hasPoints;
    ActorIterator iterator;

    iterator.Init(this);
    count = 0;
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            hasPoints = pokemon->mPoints != 0;
            if (hasPoints != FALSE) {
                if (hasPoints != FALSE && pokemon->mCaptureStatus != 3) {
                    count++;
                }
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return count;
}

s32 CCapturePokemonManage::GetCircleHitBits(CaptureHitCircle *circle) {
    s32 bits;
    CCapturePokemon *pokemon;
    CCapturePokemon *actor;
    ActorIterator iterator;

    bits = 0;
    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            if (pokemon->mCaptureStatus == CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE) {
                actor = pokemon;
                if (actor->IsHitByCircle(circle) != FALSE) {
                    bits = (bits | (1 << pokemon->mObjectId)) & 0xff;
                }
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return bits;
}

s32 CCapturePokemonManage::GetSegmentHitBits(Vec2 *hitPoints, HitSegment *segment, s32 radius) {
    Vec2 *nextHitPoint;
    s32 bits;
    CCapturePokemon *pokemon;
    CCapturePokemon *actor;
    ActorIterator iterator;

    nextHitPoint = hitPoints;
    bits = 0;
    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            if (pokemon->mCaptureStatus == CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE) {
                actor = pokemon;
                if (actor->IntersectSegment(nextHitPoint, segment, radius) != FALSE) {
                    nextHitPoint++;
                    bits = (bits | (1 << pokemon->mObjectId)) & 0xff;
                }
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return bits;
}

s32 CCapturePokemonManage::GetEffectivenessBits(s32 assistKind) {
    ActorIterator *iteratorPtr;
    s32 bits;
    s32 rateIndex;
    CCapturePokemon *pokemon;
    ActorIterator iterator;

    bits = 0;
    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            rateIndex = pokemon->mPokeParam->mAssistRateIndex;
            if (GetEffectivenessLevel(assistKind, rateIndex) >= 2) {
                bits = (bits | EFFECTIVENESS_BIT_STRONG) & 0xff;
            }
            if (GetEffectivenessLevel(assistKind, rateIndex) == 0) {
                bits = (bits | EFFECTIVENESS_BIT_WEAK) & 0xff;
            }
            pokemon = CCapturePokemonManage::Next(iteratorPtr);
        } while (pokemon);
    }
    return bits;
}

void CCapturePokemonManage::RemoveAllPokemon() {
    ActorIterator *iteratorPtr;
    CCapturePokemon *removed;
    ActorIterator iterator;

    iterator.Init(this);
    CCapturePokemon *pokemon = CCapturePokemonManage::Next(&iterator);
    if (!pokemon) {
        return;
    }
    iteratorPtr = &iterator;
    do {
        removed = pokemon;
        removed->ReleasePokemon();
        RemoveActor(pokemon);
        pokemon = CCapturePokemonManage::Next(iteratorPtr);
    } while (pokemon);
}

void CCapturePokemonManage::SetAiEnabled(s32 enabled) {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    s32 flags;
    s32 newFlags;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (!pokemon) {
        return;
    }
    iteratorPtr = &iterator;
    do {
        flags = pokemon->mFlags;
        newFlags = enabled != 0 ? flags | CAPTURE_POKEMON_FLAG_AI : flags & ~CAPTURE_POKEMON_FLAG_AI;
        pokemon->mFlags = newFlags;
        pokemon = CCapturePokemonManage::Next(iteratorPtr);
    } while (pokemon);
}

BOOL CCapturePokemonManage::IsDataChangePending() {
    s32 result;
    CCapturePokemon *pokemon;
    ActorIterator iterator;

    result = FALSE;
    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            if ((pokemon->mChangeRequestFlags & CAPTURE_CHANGE_REQUEST_DATA) != 0) {
                result = TRUE;
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return result;
}

void CCapturePokemonManage::ApplyDataChanges() {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (!pokemon) {
        return;
    }
    iteratorPtr = &iterator;
    do {
        if ((pokemon->mChangeRequestFlags & CAPTURE_CHANGE_REQUEST_DATA) != 0) {
            pokemon->ApplyDataChange();
        }
        pokemon = CCapturePokemonManage::Next(iteratorPtr);
    } while (pokemon);
}

BOOL CCapturePokemonManage::IsBgChangePending() {
    s32 result;
    CCapturePokemon *pokemon;
    ActorIterator iterator;

    result = FALSE;
    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            if ((pokemon->mChangeRequestFlags & CAPTURE_CHANGE_REQUEST_BG) != 0) {
                result = TRUE;
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return result;
}

void CCapturePokemonManage::ApplyBgChanges() {
    CCapturePokemon *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (!pokemon) {
        return;
    }
    iteratorPtr = &iterator;
    do {
        if ((pokemon->mChangeRequestFlags & CAPTURE_CHANGE_REQUEST_BG) != 0) {
            pokemon->ApplyBgChange();
        }
        pokemon = CCapturePokemonManage::Next(iteratorPtr);
    } while (pokemon);
}

void CCapturePokemonManage::LaunchHitEffect(s32 x, s32 y) {
    ActorIterator *iteratorPtr;
    CCapturePokemon *pokemon;
    ActorIterator iterator;

    iterator.Init(this);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon == NULL) {
        return;
    }
    iteratorPtr = &iterator;
    do {
        if (pokemon->HasHitEffect() != FALSE) {
            pokemon->LaunchHitEffect(x, y);
            return;
        }
        pokemon = CCapturePokemonManage::Next(iteratorPtr);
    } while (pokemon != NULL);
}
