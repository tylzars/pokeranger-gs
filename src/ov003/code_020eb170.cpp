#include "unk_plain_types.h"
#include "ov003/code_020eb170.h"
#include "code_02094ec4.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204e55c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f752c.h"
#include "main/code_02053858.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02011414.h"
#include "main/code_02056bc8.h"
#include "main/code_02003060.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02055f40.h"
#include "main/code_02012fe8.h"
#include "array_delete.h"
#include "main/code_02010668.h"

static inline CCaptureActor *FindPokemonWrapper(s32 pokemonManage, s32 index) {
    return ((CCapturePokemonManage *) pokemonManage)->FindPokemon(index);
}

BOOL CapturePartyAssist::CheckSkillHits() {
    s32 i;
    s32 count;
    CCaptureCommandManage *commandManage = gCaptureCommandManage;
    CCapturePokemonManage *pokemonManage = gCapturePokemonManage;
    CPokemonSkill *skill = mSkill;
    CActorEffectPokemonSkill *effect;
    s32 hitMask;

    if (skill == NULL) {
        return FALSE;
    }
    if (skill->mIsRunning != FALSE) {
        count = skill->mEffectCount;
        for (i = 0; i < count; i++) {
            skill = mSkill;
            effect = i < skill->mEffectCount ? &skill->mEffects[i] : NULL;
            BOOL isLive = FALSE;
            if (effect->mEffectState != EFFECT_STATE_NONE && effect->mEffectState != EFFECT_STATE_DONE) {
                isLive = TRUE;
            }
            if (isLive == FALSE || effect->IsHitActive(0) == FALSE) {
                continue;
            }
            if (effect->mMotionKind != EFFECT_MOTION_RAY) {
                CaptureHitCircle pos = *(CaptureHitCircle *) &effect->mHitX;
                hitMask = pokemonManage->GetCircleHitBits(&pos);
                if (hitMask == 0) {
                    continue;
                }
                if (mSkillParam->mHitInterval != 0) {
                    effect->mHitTimer = mSkillParam->mHitInterval + 1;
                } else {
                    effect->StopEffect(0);
                }
                for (s32 j = 0; j < 8; j++) {
                    if (((u32) hitMask & (1 << j)) != 0) {
                        if (pos.mRadius <= 0x8000) {
                            mPlayer->mAssistManage->AddHitEffect(&pos);
                        } else {
                            CCaptureActor *pokemonPos = FindPokemonWrapper((s32) pokemonManage, j);
                            if (pokemonPos != NULL) {
                                struct Vec2 pokemon = pokemonPos->GetHitCenter();
                                mPlayer->mAssistManage->AddHitEffect(&pokemon);
                            }
                        }
                    }
                }
                if (mPlayer->mKind == CAPTURE_PLAYER_KIND_OWN) {
                    struct CaptureAssistHitCommand command;
                    struct CaptureAssistHitArgs *args;
                    u16 skillIndex;

                    command.mTarget = mPlayer->mPlayerIndex;
                    command.mCommand = CAPTURE_PLAYER_COMMAND_ASSIST_HIT;
                    args = &command.mArgs;
                    skillIndex = mSkillIndex;
                    args->mHitMask = hitMask;
                    args->mSkillIndex = skillIndex;
                    args->mPower = mPower;
                    if (gCurrentCaptureContext->IsSinglePlay()) {
                        args->mIsPartnerOrBoosted = mIsPartnerAssist;
                    } else {
                        args->mIsPartnerOrBoosted = (mPlayer->mBoostBits & CAPTURE_PLAYER_BOOST_ASSIST) != 0;
                    }
                    commandManage->StoreCommand(&command, 1);
                }
                return TRUE;
            } else {
                struct HitSegment segment;
                struct Vec2 hitPositions[8];

                segment = *(struct HitSegment *) &effect->mRayStart;
                hitMask = pokemonManage->GetSegmentHitBits(hitPositions, &segment, effect->GetMainHitRadius());
                if (hitMask == 0) {
                    continue;
                }
                if (mSkillParam->mHitInterval != 0) {
                    effect->mHitTimer = mSkillParam->mHitInterval + 1;
                } else {
                    effect->StopEffect(0);
                }
                for (s32 k = 0; k < 8; k++) {
                    if ((hitMask & (1 << k)) != 0) {
                        mPlayer->mAssistManage->AddHitEffect(hitPositions);
                    }
                }
                if (mPlayer->mKind == CAPTURE_PLAYER_KIND_OWN) {
                    struct CaptureAssistHitCommand rayCommand;
                    struct CaptureAssistHitArgs *rayArgs;
                    u16 raySkillIndex;

                    rayCommand.mTarget = mPlayer->mPlayerIndex;
                    rayCommand.mCommand = CAPTURE_PLAYER_COMMAND_ASSIST_HIT;
                    rayArgs = &rayCommand.mArgs;
                    raySkillIndex = mSkillIndex;
                    rayArgs->mHitMask = hitMask;
                    rayArgs->mSkillIndex = raySkillIndex;
                    rayArgs->mPower = mPower;
                    if (gCurrentCaptureContext->IsSinglePlay()) {
                        rayArgs->mIsPartnerOrBoosted = mIsPartnerAssist;
                    } else {
                        rayArgs->mIsPartnerOrBoosted = (mPlayer->mBoostBits & CAPTURE_PLAYER_BOOST_ASSIST) != 0;
                    }
                    commandManage->StoreCommand(&rayCommand, 1);
                }
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline s32 TakeAssistHit(CapturePartyAssist *assist) {
    if (assist->mHitsLeft != 0) {
        assist->mHitsLeft--;
    }
    return assist->mHitsLeft == 0;
}
static inline void SetCircleCenter(struct Circle *circle, s32 x, s32 y) {
    circle->mY = y;
    circle->mX = x;
}
BOOL CapturePartyAssist::CheckHitsTaken() {
    CCapturePokemonManage *pokemonManage;
    CCapturePokemon *pokemon;
    s32 slot;
    CapturePokemonSkillSet *skillSet;
    CPokemonSkill *skill;
    BOOL isRunning;
    s32 i;
    s32 count;
    CActorEffectPokemonSkill *effect;
    s32 unused;
    s32 unusedSecond;
    CCaptureActor *assistActor;
    s32 unusedThird;
    s32 unusedFourth;
    s32 unusedFifth;
    s32 unusedSixth;
    s32 radius;
    s32 unusedSeventh;
    s32 unusedEighth;
    s32 unusedNinth;
    s32 nextSlot;
    ActorIterator iterator;

    if (mPlayer->mKind != CAPTURE_PLAYER_KIND_OWN) {
        return FALSE;
    }
    pokemonManage = gCapturePokemonManage;
    if (mHitBlockTimer != 0) {
        return FALSE;
    }
    if (mActStep >= CAPTURE_PARTY_ASSIST_ACT_RISE_AWAY) {
        return FALSE;
    }
    iterator.Init(pokemonManage);
    for (pokemon = CCapturePokemonManage::Next(&iterator); pokemon; pokemon = CCapturePokemonManage::Next(&iterator)) {
        slot = 0;
        do {
            skillSet = pokemon->mSkillSet;
            if (!skillSet) {
                skill = NULL;
            } else {
                skill = skillSet->mSlotSkills[slot];
            }
            if (skill) {
                isRunning = skill->mIsRunning;
                if (isRunning != FALSE) {
                    count = skill->mEffectCount;
                    for (i = 0; i < count; i++) {
                        if (i < skill->mEffectCount) {
                            effect = &skill->mEffects[i];
                        } else {
                            effect = NULL;
                        }
                        if (effect->IsEffectActive() && effect->IsHitActive(0) != FALSE) {
                            if (effect->mMotionKind != EFFECT_MOTION_RAY) {
                                CaptureHitCircle pos = *(CaptureHitCircle *) &effect->mHitX;
                                if (pos.mRadius != 0) {
                                    assistActor = &mActor;
                                    if (assistActor->IsHitByCircle(&pos) != FALSE) {
                                        mHitBlockTimer = 0x1e;
                                        return TakeAssistHit(this);
                                    }
                                }
                            } else {
                                Segment segment;
                                struct Circle circle;
                                segment = *(struct Segment *) &effect->mRayStart;
                                radius = effect->GetMainHitRadius();
                                SetCircleCenter(&circle, mActor.mHitCircle.mX, mActor.mHitCircle.mY);
                                circle.mRadius = mActor.mHitCircle.mRadius + radius;
                                if (DoesCircleOverlapSegment(&segment, &circle) != FALSE) {
                                    mHitBlockTimer = 0x1e;
                                    return TakeAssistHit(this);
                                }
                            }
                        }
                    }
                }
            }
            nextSlot = slot + 1;
            slot = nextSlot;
        } while (nextSlot < 6);
    }
    return FALSE;
}

void CapturePartyAssist::Cancel() {
    Hide();
    if (mLoadState != CAPTURE_PARTY_ASSIST_LOAD_NONE) {
        mSkill->Stop();
    }
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        Dismiss();
        return;
    }
    mActStep = CAPTURE_PARTY_ASSIST_ACT_WAIT;
    mHitsLeft = 1;
}

u8 CapturePartyAssist::GetScriptValue(s32 valueIndex) {
    switch (valueIndex) {
        case 0:
            return mSkillParam->mAssistKind;
    }
    return 0;
}

CapturePartyAssistManage::CapturePartyAssistManage() {
    mPlayer = NULL;
    mAssists = NULL;
    mShadow = NULL;
    mSkills = NULL;
    mCurrentAssist = NULL;
    mEntryActor = NULL;
    mAssistMax = 0;
    mAssistCount = 0;
}

CapturePartyAssistManage::~CapturePartyAssistManage() {
    Release();
}

void CapturePartyAssistManage::Init(s32 assistMax, CCapturePlayer *player, s32 hasShadow) {
    s32 i;

    mActorDataManage = &gCaptureActorDataManage;
    mAssistMax = assistMax;
    mPlayer = player;
    mAssists = new CapturePartyAssist[mAssistMax];
    mSkills = new CCapturePokemonSkill[mAssistMax];
    mEntryActors = new CActor[mAssistMax];
    for (i = 0; i < mAssistMax; i++) {
        mAssists[i].Init(mPlayer, &mSkills[i]);
    }
    if (hasShadow != 0) {
        mShadow = new CActor;
    }
    mCurrentAssist = NULL;
    mEntryActor = NULL;
    mAssistCount = 0;
    mIsEffectReady = FALSE;
    mCurrentAssistIndex = -1;
    mState = ASSIST_MANAGE_STATE_NONE;
    mDropTimer = 0;
    mHitEffectIndex = 0;
}

void CapturePartyAssistManage::Release() {
    s32 i;
    CActor *actors;
    CapturePartyAssist *assists;
    CPokemonSkill *skills;
    CActor *shadow;

    for (i = 0; i < mAssistMax; i++) {
        mAssists[i].Release();
    }
    actors = mEntryActors;
    if (actors != NULL) {
        delete[] actors;
        mEntryActors = NULL;
    }
    assists = mAssists;
    if (assists != NULL) {
        delete[] assists;
        mAssists = NULL;
    }
    skills = mSkills;
    if (skills != NULL) {
        delete[] skills;
        mSkills = NULL;
    }
    shadow = mShadow;
    if (shadow) {
        delete shadow;
        mShadow = NULL;
    }
    mCurrentAssist = NULL;
    mEntryActor = NULL;
    mAssistMax = 0;
    mCurrentAssistIndex = -1;
}

BOOL CapturePartyAssistManage::SetupEffectActors() {
    ActorData *shadowData;
    ActorData *hitData;
    s32 i;
    CActor *shadow;
    CActor *animShadow;
    CActor *movedShadow;

    if (mIsEffectReady != FALSE) {
        return TRUE;
    }
    if (mActorDataManage->FindData(0x18df, 0xff, 0x45) == NULL) {
        return FALSE;
    }
    shadowData = mActorDataManage->FindData(0x18dc, 1, 0x45);
    if (shadowData == NULL) {
        return FALSE;
    }
    hitData = mActorDataManage->FindData(0x18d9, 0xff, 0x45);
    if (hitData == NULL) {
        return FALSE;
    }
    for (i = 0; i < ASSIST_HIT_EFFECT_COUNT; i++) {
        mHitEffects[i].SetData(hitData, NULL);
        mHitEffects[i].mUsesFixedSortKey = TRUE;
        mHitEffects[i].mFixedSortKey = 0x841;
    }
    shadow = mShadow;
    if (shadow) {
        shadow->SetData(shadowData, NULL);
        animShadow = mShadow;
        animShadow->SetAnim(1, 0);
        mShadow->mSortOffsetY = -0x100;
        mShadow->mDrawImp.mPolygonId = 0xb;
        mShadow->mAlpha = 0x10;
        movedShadow = mShadow;
        movedShadow->SetPositionXY(-0x80000, -0x80000);
    }
    mIsEffectReady = TRUE;
    return TRUE;
}
