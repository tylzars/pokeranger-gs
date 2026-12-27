#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020e9be0.h"
#include "code_02094ec4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020d1cec.h"
#include "code_02079d64.h"
#include "main/code_02010000.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020eb56c.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"

CActor *CFieldPartyManage::CreateActor() {
    mIsPlaced = FALSE;
    mIsArranged = FALSE;
    return new CFieldPokemon;
}

s32 CFieldPartyManage::PlaceAt(struct Vec2 *position) {
    BOOL hasMember;
    CFieldPokemon *pokemon;
    CFieldCompanionState *state;
    BOOL isPartner;
    BOOL hasNext;
    ActorIterator iterator;
    Vec2 spot;

    ArrangeAround(position);
    mIsArranged = TRUE;
    mIsPlaced = TRUE;
    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (hasMember == FALSE) {
        return hasMember;
    }
    do {
        pokemon = (CFieldPokemon *) iterator.Next();
        state = (CFieldCompanionState *) pokemon->mState;
        pokemon->ResetShownPosition();
        pokemon->SetPosition(position);
        if (state) {
            state->mFollowTrail.mPointCount = 0;
            state->mFollowTrail.AddPoint(position);
            isPartner = (state->mFollowFlags & COMPANION_FLAG_PARTNER) != 0;
            if (isPartner == FALSE) {
                state->mFollowFlags = state->mFollowFlags | COMPANION_FLAG_SPREADING;
                spot.mX = position->mX + state->mFollowTrail.mLeaderOffset.mX;
                spot.mY = position->mY + state->mFollowTrail.mLeaderOffset.mY;
                pokemon->StartMoveBySpeed((&spot), 0x1ccc);
                pokemon->SetAnim(2, 0);
            }
        }
        hasNext = iterator.mIndex >= 0;
    } while (hasNext != FALSE);
    return hasNext;
}

CFieldPartyManage gFieldPartyManage;

const s32 gPartySpotRadii[7] = {0x28, 0x38, 0x48, 0x58, 0x68, 0x18, 0x18};

s32 CActorManage::FindObjectIdByPokemonId(s32 pokemonId, s32 skipCount) {
    s32 remaining;
    s32 objectId;
    BOOL hasMember;
    CFieldPokemon *pokemon;
    BOOL hasNext;
    ActorIterator iterator;

    remaining = skipCount;
    objectId = -1;
    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (hasMember != FALSE) {
        do {
            pokemon = CFieldPartyManage::Next(&iterator);
            if (pokemonId == pokemon->mPokemonId) {
                if (remaining <= 0) {
                    objectId = pokemon->mObjectId;
                    break;
                }
                remaining--;
            }
            hasNext = iterator.mIndex >= 0;
        } while (hasNext != FALSE);
    }
    return objectId;
}

void CFieldPartyManage::UpdateActors(s32 frameStep) {
    UpdateArrangement();
    UpdatePartyActors(frameStep);
}

void CFieldPartyManage::UpdateArrangement() {
    CFieldContext *context;
    Vec2 *position;

    context = gFieldContext;
    CFieldPlayer *player = context->GetPlayer(-1);
    position = player->GetPosition();
    if (mIsPlaced == FALSE) {
        PlaceAt(position);
    }
    if (player->mMoveDirection.mX == 0 && player->mMoveDirection.mY == 0) {
        if (mIsArranged == FALSE) {
            ArrangeAround(position);
            mIsArranged = TRUE;
        } else {
            if (position->mX == mPrevPlayerX) {
            }
            if (position->mX != mPrevPlayerX || position->mY != mPrevPlayerY) {
                mIsArranged = FALSE;
            }
        }
    } else {
        mIsArranged = FALSE;
    }
    mPrevPlayerX = position->mX;
    mPrevPlayerY = position->mY;
}

s32 CFieldPartyManage::UpdatePartyActors(s32 frameStep) {
    s32 actors;
    u32 capacity;
    u32 i;
    CFieldPokemon *pokemon;
    CFieldCompanionState *state;
    s32 setsFacing;
    u32 loopCapacity;

    actors = (s32) mActors;
    if (actors == 0) {
        return actors;
    }
    capacity = mCapacity;
    i = 0;
    if (i >= capacity) {
        return capacity;
    }
    do {
        pokemon = ((CFieldPokemon **) mActors)[i];
        if (pokemon && pokemon->mEnabled != 0) {
            state = (CFieldCompanionState *) pokemon->mState;
            setsFacing = (state->mFollowFlags & COMPANION_FLAG_SETS_FACING) != 0;
            if (setsFacing != 0) {
                state->mFollowFlags = state->mFollowFlags & ~COMPANION_FLAG_SETS_FACING;
                pokemon->SetFacingMode(0, NULL);
                pokemon->Update(frameStep);
                pokemon->SetFacingMode(1, NULL);
            } else {
                pokemon->Update(frameStep);
            }
        }
        loopCapacity = mCapacity;
        i++;
    } while (i < loopCapacity);
    return loopCapacity;
}

void CFieldPartyManage::UpdatePartyActorsWrapper(s32 frameStep) {
    UpdatePartyActors(frameStep);
}

void CFieldPartyManage::ArrangeAround(struct Vec2 *center) {
    s32 spotStep;
    s32 spotCursor;
    s32 remaining;
    s32 radius;
    s32 j;
    s32 k;
    s32 freeCursor;
    s32 freeCount;
    u16 angle;
    s32 memberCount = mActorCount;

    if (memberCount == 0) {
        return;
    }
    freeCount = 0;

    struct Vec2 spots[56];
    u8 isTaken[56];
    u8 freeSpots[56];

    MI_CpuFill8(isTaken, 0, sizeof(isTaken));
    for (u32 i = 0; i < 7; i++) {
        radius = gPartySpotRadii[i];

        if (i & 1) {
            angle = 0xd000;
        } else {
            angle = 0xc000;
        }

        for (j = 0; j < 8; j++) {
            k = (i << 3) + j;
            s32 y = radius * FX_SinCosTable_[(angle >> 4) * 2];
            s32 x = radius * FX_SinCosTable_[(angle >> 4) * 2 + 1];

            spots[k].mX = x;
            spots[k].mY = y;
            if (isTaken[k] == 0) {
                isTaken[k] = 0xff;
                if (y >= -0x48000 && y <= 0x48000) {
                    struct Vec2 position;
                    struct Vec2 hitPosition;

                    s32 centerY = center->mY;
                    s32 centerX = center->mX;

                    position.mX = centerX + x;
                    position.mY = centerY + y;
                    if (IsPathBlocked(center, &position, 0x3000, &hitPosition, 1) == FALSE) {
                        isTaken[k] = 0;
                        freeSpots[freeCount++] = k;
                    } else {
                        for (u32 ringIndex = i + 2; ringIndex < 7; ringIndex++) {
                            if (radius < gPartySpotRadii[ringIndex]) {
                                isTaken[ringIndex * 8 + j] = 0xff;
                            }
                        }
                    }
                }
            }
            angle = angle + 0x2000;
        }
        if (freeCount >= memberCount) {
            for (u32 takenIndex = (i + 1) * 8; takenIndex < 56; takenIndex++) {
                isTaken[takenIndex] = 0xff;
            }
            break;
        }
    }

    spotStep = gPartySpotSteps[memberCount - 1].mY;
    spotCursor = gPartySpotSteps[memberCount - 1].mX + 0x800;
    remaining = freeCount;
    freeCursor = 0;

    ActorIterator it;

    it.Init(this);
    while (it.IsValid()) {
        CFieldCompanionState *state = (CFieldCompanionState *) (CFieldPartyManage::Next(&it))->mState;

        if (state == NULL) {
            continue;
        }

        BOOL isFound = FALSE;

        state->SetLeaderOffset(0, 0);
        if (remaining != 0) {
            for (; (u32) (spotCursor >> 12) < 56; spotCursor += spotStep) {
                s32 spotIndex = spotCursor >> 12;

                if (isTaken[spotIndex] == 0) {
                    isFound = TRUE;
                    isTaken[spotIndex] = 1;
                    const struct Vec2 *freeSpot = spots;
                    freeSpot += spotIndex;
                    s32 y = freeSpot->mY;
                    s32 x = freeSpot->mX;

                    state->SetLeaderOffset(x, y);
                    remaining--;
                    break;
                }
            }
            if (!isFound) {
                for (s32 i = 0; i < freeCount; i++) {
                    s32 spotIndex = freeSpots[i];

                    if (isTaken[spotIndex] == 0) {
                        isTaken[spotIndex] = 1;
                        const struct Vec2 *otherSpot = spots;
                        otherSpot += spotIndex;
                        s32 y = otherSpot->mY;
                        s32 x = otherSpot->mX;

                        state->SetLeaderOffset(x, y);
                        remaining--;
                        break;
                    }
                }
            }
        } else if (freeCount != 0) {
            s32 spotIndex = freeSpots[freeCursor];

            freeCursor = (freeCursor + 1) % freeCount;
            const struct Vec2 *sharedSpot = spots;
            sharedSpot += spotIndex;
            s32 y = sharedSpot->mY;
            s32 x = sharedSpot->mX;

            state->SetLeaderOffset(x, y);
        }
    }
}

BOOL CFieldPartyManage::IsPathBlocked(Vec2 *start, Vec2 *goal, s32 radius, Vec2 *hitPosition, s32 passCount) {
    s32 stepX, stepY;
    s32 distanceX, distanceY;
    Vec2 current = *start;
    Vec2 next;
    do {
        distanceX = goal->mX - current.mX;
        distanceY = goal->mY - current.mY;
        s32 i = FX_Atan2Idx(distanceY, distanceX) >> 4 << 1;
        stepX = FX_SinCosTable_[i + 1] << 4;
        stepY = FX_SinCosTable_[i] << 4;
        if (AbsValue(stepX) > AbsValue(distanceX)) {
            stepX = distanceX;
        }
        if (AbsValue(stepY) > AbsValue(distanceY)) {
            stepY = distanceY;
        }
        next.mX = current.mX + stepX;
        next.mY = current.mY + stepY;
        BOOL isHit = FALSE;
        CFieldContext *const context = gFieldContext;
        if (context->mMapCollision != NULL) {
            if (context->mMapCollision->SweepCircle(&current, &next, radius, 0, hitPosition, NULL, NULL, passCount) !=
                0) {
                isHit = TRUE;
            }
        }
        if (isHit == TRUE) {
            return TRUE;
        }
        void *wallLayer = context->mPlacementData.FindLayer(MAP_LAYER_WALL_ATTRIBUTE);
        if (wallLayer != NULL) {
            if (((CMapPlacementDataLayerWallAttribute *) wallLayer)->IsSquareBlocked(next, 0, 7) != 0) {
                return TRUE;
            }
        }
        current.mX = next.mX;
        current.mY = next.mY;
    } while (ComputeApproxLength(distanceX, distanceY) > 0x10000);
    return FALSE;
}

void CFieldPartyManage::SetAbsorbing(s32 isAbsorbing, s32 absorbMask) {
    s32 absorbing;
    BOOL hasMember;
    CFieldPokemon *pokemon;
    CFieldCompanionState *state;
    CActor *leader;
    BOOL hasNext;
    CFieldPokemon *partner;
    CFieldCompanionState *partnerState;
    CActor *partnerLeader;
    ActorIterator iterator;

    mIsAbsorbing = isAbsorbing;
    absorbing = isAbsorbing;
    mAbsorbMask = absorbMask;
    if ((absorbMask & ABSORB_PARTY_POKEMON) != 0) {
        iterator.Init(this);
        hasMember = iterator.mIndex >= 0;
        if (hasMember != FALSE) {
            do {
                pokemon = CFieldPartyManage::Next(&iterator);
                state = (CFieldCompanionState *) pokemon->mState;
                if (state) {
                    state->mIsAbsorbing = mIsAbsorbing;
                    state->mFollowFlags = 0;
                    if (mIsAbsorbing == FALSE) {
                        state->mFollowTrail.mPointCount = 0;
                        pokemon->Enable();
                        leader = state->mFollowTrail.mLeader;
                        pokemon->SetPosition(leader->GetPosition());
                        pokemon->ResetShownPosition();
                    }
                }
                hasNext = iterator.mIndex >= 0;
            } while (hasNext != FALSE);
        }
        if (mIsAbsorbing == FALSE) {
            mIsArranged = FALSE;
        }
    }
    if ((absorbMask & ABSORB_PARTY_NPCS) != 0) {
        gFieldPartyNpcManage.SetAbsorbing(absorbing);
    }
    if ((absorbMask & ABSORB_PARTNER_POKEMON) == 0) {
        return;
    }
    partner = gFieldContext->mPartnerPokemon;
    partnerState = (CFieldCompanionState *) partner->mState;
    if (!partnerState) {
        return;
    }
    partnerState->mIsAbsorbing = mIsAbsorbing;
    partnerState->mFollowFlags = 0;
    if (mIsAbsorbing != FALSE) {
        return;
    }
    partner->Enable();
    partnerLeader = partnerState->mFollowTrail.mLeader;
    partner->SetPosition(partnerLeader->GetPosition());
}

BOOL CFieldPartyManage::IsAbsorbChangePending() {
    s32 mask;
    BOOL hasMember;
    CFieldCompanionState *state;
    BOOL hasNext;
    CFieldCompanionState *partnerState;
    BOOL hasReleaseMember;
    CFieldCompanionState *releaseState;
    BOOL hasNextReleaseMember;
    CFieldCompanionState *releasePartnerState;
    ActorIterator iterator;
    ActorIterator releaseIterator;

    mask = mAbsorbMask;
    if (mask == 0) {
        return FALSE;
    }
    if (mIsAbsorbing == TRUE) {
        if ((mask & ABSORB_PARTY_POKEMON) != 0) {
            iterator.Init(this);
            hasMember = iterator.mIndex >= 0;
            if (hasMember != FALSE) {
                do {
                    state = (CFieldCompanionState *) (CFieldPartyManage::Next(&iterator))->mState;
                    if (state && (state->mFollowFlags & COMPANION_FLAG_ABSORBED) == 0) {
                        return TRUE;
                    }
                    hasNext = iterator.mIndex >= 0;
                } while (hasNext != FALSE);
            }
        }
        if ((mAbsorbMask & ABSORB_PARTY_NPCS) != 0 && gFieldPartyNpcManage.IsAbsorbPending() == TRUE) {
            return TRUE;
        }
        if ((mAbsorbMask & ABSORB_PARTNER_POKEMON) != 0 &&
            (partnerState = (CFieldCompanionState *) gFieldContext->mPartnerPokemon->mState) &&
            (partnerState->mFollowFlags & COMPANION_FLAG_ABSORBED) == 0) {
            return TRUE;
        }
    } else {
        if ((mask & ABSORB_PARTY_POKEMON) != 0) {
            releaseIterator.Init(this);
            hasReleaseMember = releaseIterator.mIndex >= 0;
            if (hasReleaseMember != FALSE) {
                do {
                    releaseState = (CFieldCompanionState *) (CFieldPartyManage::Next(&releaseIterator))->mState;
                    if (releaseState && (releaseState->mFollowFlags & COMPANION_FLAG_FOLLOWING) == 0) {
                        return TRUE;
                    }
                    hasNextReleaseMember = releaseIterator.mIndex >= 0;
                } while (hasNextReleaseMember != FALSE);
            }
        }
        if ((mAbsorbMask & ABSORB_PARTY_NPCS) != 0 && gFieldContext->mStateId != 7 &&
            gFieldPartyNpcManage.IsReleasePending() == TRUE) {
            return TRUE;
        }
        if ((mAbsorbMask & ABSORB_PARTNER_POKEMON) != 0 &&
            (releasePartnerState = (CFieldCompanionState *) gFieldContext->mPartnerPokemon->mState) &&
            (releasePartnerState->mFollowFlags & COMPANION_FLAG_FOLLOWING) == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void CFieldPartyManage::RemoveActor(CActor *actor) {
    gFieldContext->FreePartySlot(actor);
    CActorManage::RemoveActor(actor);
}

const struct Vec2 gPartySpotSteps[7] = {{0x0, 0x1000}, {0x2000, 0x4000}, {0x0, 0x2aaa}, {0x0, 0x2000},
                                        {0x0, 0x1999}, {0x0, 0x1555},    {0x0, 0x1249}};
