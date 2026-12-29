#include "Capture/Assist/CapturePartyAssist.h"
#include "Capture/CaptureActorDataManage.h"
#include "Capture/Assist/PokeAssistTable.h"
#include "Capture/CaptureBuffers.h"
#include "System/TouchPanel.h"
#include "game_files.h"
#include "actor_load_flags.h"

void CapturePartyAssist::Release() {
    CPokemonSkill *skill;

    skill = mSkill;
    if (skill != NULL) {
        skill->Release();
        mSkill = NULL;
    }
    mActorDataManage.Release();
    mLoadState = CAPTURE_PARTY_ASSIST_LOAD_NONE;
    mEntryActor = NULL;
}

void CapturePartyAssist::SetPartyPokemon(s32 pokemonId, s32 upgrade, s32 hits) {
    s32 skillIndex;

    mPokemonId = pokemonId;
    if (upgrade == 0) {
        skillIndex = FindAssistSkillIndex(pokemonId, 0);
    } else {
        s32 skillNumber = gPokeParamTable.GetEntry(pokemonId)->mSkillNumber;
        skillIndex = FindAssistSkillIndex(pokemonId, skillNumber + upgrade);
    }
    mSkillIndex = skillIndex;
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mCaptureParam = gCapturePokemonTable.GetEntry(mPokemonId);
    mSkillParam = gPokemonSkillTable.GetEntry(mSkillIndex);
    mPower = 0x100;
    mAttacksLeft = mCaptureParam->mAssistAttackCount;
    mHitsLeft = mMaxHits = hits;
    mIsPartnerAssist = FALSE;
}

void CapturePartyAssist::SetPartnerPokemon(s32 pokemonId, s32 power, s32 skillNumber, u8 hits) {
    mPokemonId = pokemonId;
    mSkillIndex = FindAssistSkillIndex(pokemonId, skillNumber);
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mCaptureParam = gCapturePokemonTable.GetEntry(mPokemonId);
    mSkillParam = gPokemonSkillTable.GetEntry(mSkillIndex);
    mAttacksLeft = mCaptureParam->mAssistAttackCount;
    mPower = power;
    mMaxHits = hits;
    mHitsLeft = hits;
    mIsPartnerAssist = TRUE;
}

void CapturePartyAssist::SetMultiPlayPokemon(s32 pokemonId, s32 power, s32 skillNumber, u8 hits) {
    mPokemonId = pokemonId;
    mSkillIndex = FindAssistSkillIndex(pokemonId, skillNumber);
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mCaptureParam = gCapturePokemonTable.GetEntry(mPokemonId);
    mSkillParam = gPokemonSkillTable.GetEntry(mSkillIndex);
    mAttacksLeft = mCaptureParam->mAssistAttackCount;
    mPower = power;
    mMaxHits = hits;
    mHitsLeft = hits;
    RequestFiles();
    mIsPartnerAssist = TRUE;
}

static inline BOOL IsInRange(s32 value, s32 low, s32 high) {
    BOOL isInRange = 0;
    if ((u32) value >= low && (u32) value < high) {
        isInRange = 1;
    }
    return isInRange;
}

void CapturePartyAssist::BoostSkill() {
    struct PokemonSkillParam *skill;
    s32 key;
    s32 boostedIndex;
    struct PokemonSkillParam *boosted;

    if (IsInRange(mState, CAPTURE_PARTY_ASSIST_STATE_ACTING, CAPTURE_PARTY_ASSIST_STATE_DONE)) {
        return;
    }
    skill = mSkillParam;
    if (!skill) {
        return;
    }
    key = skill->mLevel;
    if (key % 0xa != 5) {
        return;
    }
    boostedIndex = FindAssistSkillIndex(mPokemonId, 6);
    boosted = gPokemonSkillTable.GetEntry(boostedIndex);
    if (!boosted) {
        return;
    }
    if (mSkill->HasSkillFiles(boosted->mSkillId) != FALSE) {
        mSkillIndex = boostedIndex;
        mSkillParam = boosted;
        mSkill->ClearSkill();
        mSkill->LoadSkill(mSkillParam->mSkillId);
        return;
    }
    if (boostedIndex != 0x1cd) {
        return;
    }
    mSkillIndex = boostedIndex;
    mSkillParam = boosted;
    mSkill->ClearSkill();
    mSkill->mActorDataManage = &gCaptureActorDataManage;
    mSkill->LoadSkill(mSkillParam->mSkillId);
    mBoostFlags = mBoostFlags | 1;
}

void CapturePartyAssist::RequestFiles() {
    struct ActorData *shadowData;
    struct PokemonSkillParam *skill;

    shadowData = gCaptureActorDataManage.FindData(
        FILE_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        gSoundManager.LoadSeventhHeapState();
        gHeaps.SetCurrent(3);
        RequestActorData(&mActorDataManage, mPokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 0x38,
                         ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0,
                         0);
        skill = mSkillParam;
        if (skill) {
            mSkill->SetSkill(skill->mSkillId);
            LoadCaptureSkillVram(&gCaptureBuffers.mAssistSkillVram, mSkill);
            mSkill->mFlags |= SKILL_FLAG_SORT_LOWER;
            mSkill->CreateShadows(shadowData, 0xb, 0);
        }
    } else {
        RequestActorData(&mActorDataManage, mPokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 0x38,
                         ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0,
                         0);
        skill = mSkillParam;
        if (skill) {
            mSkill->LoadSkill(skill->mSkillId);
            mSkill->mFlags |= SKILL_FLAG_SORT_LOWER;
            mSkill->CreateShadows(shadowData, 0xb, 0);
        }
    }
    mScriptFileId = FILE_PARTY_ASSIST_SCRIPT;
    gBinaryFileLoadManage->Load(mScript, mScriptFileId, NULL, 0);
    mLoadState = CAPTURE_PARTY_ASSIST_LOAD_REQUESTED;
    mState = CAPTURE_PARTY_ASSIST_STATE_LOADING;
}

BOOL CapturePartyAssist::UpdateLoading() {
    s32 loadState;
    ActorData *data;
    BOOL isSkillReady;
    s32 i;
    BOOL isLoaded;
    ActorData *effectData;

    loadState = mLoadState;
    switch (loadState) {
        case CAPTURE_PARTY_ASSIST_LOAD_REQUESTED:
            if (mActorDataManage.UpdateRequests() == 0) {
                return FALSE;
            }
            data = mActorDataManage.FindData(mPokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 0x38,
                                             ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL |
                                                 ACTOR_LOAD_NO_PLAIN_CELLS);
            if (data == NULL) {
                return FALSE;
            }
            isSkillReady = mSkill->mLoadState == SKILL_LOAD_READY;
            if (isSkillReady == FALSE) {
                return FALSE;
            }
            i = 0;
            do {
                isLoaded = mScript[i].mFileLoadState == FILE_LOAD_LOADED;
                if (isLoaded == FALSE) {
                    return FALSE;
                }
                i++;
            } while (i < 1);
            if (gCurrentCaptureContext->IsSinglePlay() != 0) {
                mActor.SetData(data, gCaptureBuffers.mAssistVram.mVramBlock);
            } else {
                mActor.SetData(data, NULL);
            }
            mScriptBlock = mScript->GetScriptBlock();
            mScriptRunner.Reset();
            effectData = gCaptureActorDataManage.FindData(FILE_CAPTURE_ASSIST_EXIT_EFFECT_ACTOR, 1,
                                                          ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                              ACTOR_LOAD_NO_PLAIN_CELLS);
            if (effectData != NULL) {
                mExitEffect.SetData(effectData, NULL);
            }
            mLoadState = CAPTURE_PARTY_ASSIST_LOAD_READY;
            return TRUE;
        case CAPTURE_PARTY_ASSIST_LOAD_READY:
            return TRUE;
        case CAPTURE_PARTY_ASSIST_LOAD_NONE:
            break;
    }
    return FALSE;
}

void CapturePartyAssist::UnloadFiles() {
    struct ActorData *data;
    CPokemonSkill *skill;

    mActorDataManage.CancelRequests();
    mScript->Unload();
    mUnusedF0 = 0;
    data = mActor.mData;
    if (data != NULL) {
        mActorDataManage.DeleteData(data);
        mActor.SetData(NULL, NULL);
    }
    skill = mSkill;
    if (skill && skill->mActorDataManage == &mActorDataManage) {
        skill->DeleteSkillFiles();
    }
    mActorDataManage.DeleteAllData();
}

void CapturePartyAssist::Update(s32 frames) {
    struct RectS32 area;

    if (mState == CAPTURE_PARTY_ASSIST_STATE_INACTIVE) {
        return;
    }
    if (mEntryActor) {
        mEntryActor->Update(frames);
    }
    mActor.Update(frames);
    if (mSkill) {
        mSkill->Update(frames);
        area.mX = -0x40000;
        area.mY = -0x40000;
        area.mWidth = 0x180000;
        area.mHeight = 0x180000;
        mSkill->RemoveEffectsOutside(&area);
    }
    UpdateRecovery();
    gTouchInput.GetTouchPanel();
    switch (mState) {
        case CAPTURE_PARTY_ASSIST_STATE_LOADING:
            if (UpdateLoading() == FALSE) {
                return;
            }
            mActor.mHitCircle.mRadius = mCaptureParam->mHitDiameter >> 1 << 0xc;
            mActor.mIsHittable = FALSE;
            mState = CAPTURE_PARTY_ASSIST_STATE_LOADED;
            break;
        case CAPTURE_PARTY_ASSIST_STATE_ACTING:
            UpdateAct(frames);
            break;
        case CAPTURE_PARTY_ASSIST_STATE_INACTIVE:
        case CAPTURE_PARTY_ASSIST_STATE_LOADED:
        case CAPTURE_PARTY_ASSIST_STATE_DONE:
        default:
            break;
    }
}
