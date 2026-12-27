#include "unk_plain_types.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02052d68.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055370.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ea688.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020f06f8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f26f4.h"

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

static inline BOOL BoostSkill_inline(s32 value, s32 low, s32 high) {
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

    if (BoostSkill_inline(mState, CAPTURE_PARTY_ASSIST_STATE_ACTING, CAPTURE_PARTY_ASSIST_STATE_DONE)) {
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

    shadowData = gCaptureActorDataManage.FindData(0x18dc, 1, 0x45);
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        gSoundManager.LoadSeventhHeapState();
        gHeaps.SetCurrent(3);
        RequestActorData(&mActorDataManage, mPokeParam->mActorNumber + 0x6b7, 0x38, 0x4c, 0, 0, 0, 0, 0, 0);
        skill = mSkillParam;
        if (skill) {
            mSkill->SetSkill(skill->mSkillId);
            LoadCaptureSkillVram(&gCaptureBuffers.mAssistSkillVram, mSkill);
            mSkill->mFlags |= SKILL_FLAG_SORT_LOWER;
            mSkill->CreateShadows(shadowData, 0xb, 0);
        }
    } else {
        RequestActorData(&mActorDataManage, mPokeParam->mActorNumber + 0x6b7, 0x38, 0x4c, 0, 0, 0, 0, 0, 0);
        skill = mSkillParam;
        if (skill) {
            mSkill->LoadSkill(skill->mSkillId);
            mSkill->mFlags |= SKILL_FLAG_SORT_LOWER;
            mSkill->CreateShadows(shadowData, 0xb, 0);
        }
    }
    mScriptFileId = 0x5e0;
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
            data = mActorDataManage.FindData(mPokeParam->mActorNumber + 0x6b7, 0x38, 0x4c);
            if (data == NULL) {
                return FALSE;
            }
            isSkillReady = mSkill->mLoadState == SKILL_LOAD_READY;
            if (isSkillReady == FALSE) {
                return FALSE;
            }
            i = 0;
            do {
                isLoaded = mScript[i].mFileLoadState == 5;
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
            effectData = gCaptureActorDataManage.FindData(0x18e3, 1, 0x45);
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
