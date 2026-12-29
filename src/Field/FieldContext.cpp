#include "Field/Party/FieldFollowTrail.h"
#include "System/VectorMath.h"
#include "Field/Map/FieldCollisionList.h"
#include "Field/State/FieldMapJumpState.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Field/CaptureToFieldCreator.h"
#include "Sky/SkyColorFilter.h"
#include "Save/SaveData.h"
#include "Actor/SkillEffectRecord.h"
#include "background.h"
#include "Field/Actor/FieldNpc.h"
#include "Param/ParamRows.h"
#include "Field/State/FieldPartyAndEnemyStates.h"
#include "std_string.h"
#include "mi.h"
#include "System/alloc_memory.h"
#include "Graphics/DisplaySystem.h"
#include "Field/State/FieldTargetClearState.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "gx.h"
#include "actor_anims.h"
#include "Scene/scene_ids.h"

void CFieldContext::SetFieldContext() {
    gFieldContext = this;
}

void DeleteFieldContext(void) {
    CFieldContext *fieldContext;

    fieldContext = gFieldContext;
    if (fieldContext == NULL) {
        return;
    }
    delete fieldContext;
    gFieldContext = NULL;
}

CFieldContext *gFieldContext;

void CFieldContext::InitField(FieldMapParams *params) {
    SaveData *saveData;
    CActorManage *effects;
    struct ActorData *actorData;
    struct CPlayerGauge *gauge;
    CBinaryFileLoadManage *loadManage;
    s32 rideKind;
    s32 stepSeqArc;
    s32 stepInterval;

    mPartySlotBits = 0;
    mPartnerPokemon = new CFieldPokemon();
    mActorBuffer = AllocMemory(0x67800, 4);
    mPartyPokemons = new CFieldPokemon[7];
    mPartyNpcs = new CFieldPartyNpc[2];
    mPlayerVramBlock = gTexturePool.CreateVramBlock(0xc00, 0, TRUE);
    mPartnerVramBlock = gTexturePool.CreateVramBlock(0xc00, 0, TRUE);
    mSharedVramBlock = gTexturePool.CreateVramBlock(0x5400, 0, TRUE);
    mPartyVramBlocks = new CTextureVramBlock[7];
    {
        u32 vramAddress = (mSharedVramBlock->mVramKey & 0xffff) << 3;

        s32 i;
        s32 vramOffset;

        for (i = 0, vramOffset = 0; i < 7; vramOffset += 0xc00, i++) {
            mPartyVramBlocks[i].SetSize(0xc00, 0);
            mPartyVramBlocks[i].SetupVram(&gTexturePool.mVramManagerWork, 0,
                                          (u16) ((vramOffset + vramAddress) >> 3) | 0xc00000, 0xc00);
        }
    }
    mPartyNpcVramBlocks = (CTextureVramBlock **) AllocMemory(8, 4);
    for (s32 i = 0; i < 2; i++) {
        mPartyNpcVramBlocks[i] = gTexturePool.CreateVramBlock(0xc00, 0, TRUE);
    }
    mChapterScriptBuffer = AllocMemory(0xf000, 4);
    mChapterMessageBuffer = AllocMemory(0x9000, 4);
    mChapterMessageFile = new LoadedMessageFile();
    {
        s32 chapter = gSaveData.GetBlock()->mChapter;

        if (gSaveData.GetBlock()->mIsDownloadMission) {
            LoadDownloadedChapterFiles(chapter);
        } else {
            LoadChapterFiles(chapter);
        }
    }
    loadManage = gBinaryFileLoadManage;
    saveData = &gSaveData;
    if (mPlayer != NULL) {
        delete mPlayer;
        mPlayer = NULL;
    }
    gFieldStationedActorDataManage.LoadStationedData(0);
    mPlayerGauge = new CFieldPlayerGauge();
    mPlayerGauge->Init(PLAYER_GAUGE_KIND_FIELD, &gFieldStationedActorDataManage, 0);
    mPlayerGauge->StartLoad();
    mPlayerGauge->SetSortKey(0x1400);
    mPlayerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    {
        s32 gaugeMax = GetPlayerGaugeMax(-1);

        mPlayerGauge->SetGaugeMax(gaugeMax);
    }
    {
        s32 gaugeValue = GetGauge(-1);

        mPlayerGauge->SetGaugeValue(gaugeValue, FALSE);
    }
    if (mStateId != FIELD_STATE_NORMAL) {
        gauge = mPlayerGauge;
        gauge->HideIfNoValueEffect();
    }
    mPlayer = new CFieldPlayer();
    mPlayer->mPlayerVramBlock = GetPlayerVramBlock();
    mPlayer->mSharedVramBlock = GetSharedVramBlock();
    loadManage->Load(&mCommonScript, FILE_FIELD_COMMON_SCRIPT, NULL, 0);
    mUpper = &gFieldUpper;
    if (mUpper != NULL) {
        mUpper->Init();
        mUpper->Load();
    }
    mWildPokemonManage = &gFieldWildPokemonManage;
    mTargetObjectManage = &gFieldTargetObjectManage;
    mCommuPlayerManage = NULL;
    mNpcManage = &gFieldNpcManage;
    {
        struct FieldManageCapacities capacities = {4, 8, 4, 16, 64, 64, 128, 32, 32, 32, 32, 64};

        InitManagers(&capacities);
    }
    effects = &gFieldEventActorManage;
    effects->InitActors(16);
    if (params->mMapKind != MAP_KIND_UNDERSEA) {
        actorData = mPlayerDataManage.FindOrLoadData(
            gSaveData.GetPlayerSex() ? FILE_FIELD_PLAYER_GIRL_ACTOR : FILE_FIELD_PLAYER_BOY_ACTOR, 0x40b9b,
            ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0, 0, 0, 0, 0, 0);
        mPlayer->EnableFootSteps(SE_FLD_STEP_01, 24);
        mPlayer->SetFootStepEffectPosition(0, 0);
    } else {
        actorData = mPlayerDataManage.FindOrLoadData(
            gSaveData.GetPlayerSex() ? FILE_FIELD_PLAYER_UNDERSEA_GIRL_ACTOR : FILE_FIELD_PLAYER_UNDERSEA_BOY_ACTOR,
            0x40b9b, ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0, 0, 0, 0, 0, 0);
        mPlayer->EnableFootSteps(SE_FLD_STEP_01, 64);
        mPlayer->SetFootStepEffectPosition(0, -24);
    }
    mPlayer->mPlayerData = actorData;
    if (params->mRideFileId != -1) {
        mPlayer->mRideData = mPlayerDataManage.FindOrLoadData(params->mRideFileId, 0x60e003,
                                                              ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                                                              GetPartyActorBuffer(0), 0x40800, 0, 0, 0, 0);
        if (params->mRideFileId == FILE_FIELD_RIDE_SUIKUN_BOY_ACTOR ||
            params->mRideFileId == FILE_FIELD_RIDE_SUIKUN_GIRL_ACTOR) {
            CTextureVramBlock *rideVramBlock = GetPartyVramBlock(6);

            mPlayer->mRide2ShadowData = mPlayerDataManage.FindOrLoadData(
                FILE_SKY_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, GetPartyActorBuffer(6),
                0x15800, rideVramBlock->mVramKey, 0x1800, 0, 0);
        }
    }
    {
        u16 rideScore;

        rideKind = gSaveData.GetBlock()->mRideKind;
        rideScore = gSaveData.GetBlock()->mRideScore;

        if (rideKind >= 0) {
            stepSeqArc = -1;
            stepInterval = 0;
            switch (rideKind) {
                case PLAYER_RIDE_RAIKOU:
                    stepSeqArc = 13;
                    stepInterval = 24;
                    break;
                case PLAYER_RIDE_ENTEI:
                    stepSeqArc = 13;
                    stepInterval = 24;
                    break;
                case PLAYER_RIDE_SUIKUN:
                    stepSeqArc = 13;
                    stepInterval = 24;
                    break;
                case PLAYER_RIDE_RATYS:
                    break;
            }
            mPlayer->ApplyRideData();
            mPlayer->mRideKind = rideKind;
            mPlayer->mIsRiding = TRUE;
            mPlayer->mRideScore = rideScore;
            if (stepSeqArc >= 0 && stepInterval > 0) {
                mPlayer->EnableFootSteps(stepSeqArc, stepInterval);
                mPlayer->SetFootStepEffectPosition(0, 0);
            }
            mPlayerGauge->SetButtonVariant(1);
            mPlayer->mSpeed = 0;
        } else {
            mPlayer->ApplyPlayerData();
        }
    }
    mPlayer->SetPosition(&params->mPosition);
    mPlayer->SetFacingAngle(ANGLE_DOWN);
    mPlayer->Enable();
    mPlayer->StopMoving();
    mPlayer->mDrawImp.mPolygonId = 0;
    mCompanions.Init(mPlayer, NULL);
    mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, TRUE);
    if ((saveData->GetSaveValue(SAVE_VALUE_FIRST_SIGN_MASK) || saveData->GetSaveValue(SAVE_VALUE_THIRD_SIGN_MASK) ||
         saveData->GetSaveValue(SAVE_VALUE_FOURTH_SIGN_MASK)) &&
        !gSaveData.GetBlock()->mIsLeftButtonLocked && params->mMapKind == MAP_KIND_OUTDOORS &&
        !gSaveData.GetBlock()->mIsJumpPointNoButton) {
        mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    } else {
        mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    mMapKind = MAP_KIND_NONE;
    RegisterPokemonSkillSyscalls();
    mForcesPartyReload = 0;
    mEffectManage.mFadeState = FIELD_FADE_NONE;
    mEffectManage.mFadeFrames = 0;
    mEffectManage.mFadeFrameCount = 0;
    mUpdatesEnvEffects = TRUE;
}

void CFieldContext::InitManagers(struct FieldManageCapacities *info) {
    CActorManage *wildPokemons;
    CActorManage *targetObjects;
    CActorManage *npcs;
    CActorManage *effectManage;
    s32 scriptNo;
    s32 scriptSlotBase;
    s32 scriptNoEnd;

    gTargetAreaCollisions.mFirst = NULL;
    gTargetBlockCollisions.mFirst = NULL;
    gNpcCollisions.mFirst = NULL;
    mPlayerDataManage.Init(info->mCapacities[0]);
    mPartyDataManage.Init(info->mCapacities[1] + info->mCapacities[2]);
    mStateDataManage.Init(info->mCapacities[3]);
    mMapActorDataManage.Init(info->mCapacities[4]);
    mSkillDataManage.Init(info->mCapacities[11]);
    gFieldTouchManage.Init(info->mCapacities[6]);
    gFieldButtonManage.Init(info->mCapacities[7]);
    wildPokemons = mWildPokemonManage;
    wildPokemons->InitActors(info->mCapacities[8]);
    targetObjects = mTargetObjectManage;
    targetObjects->InitActors(info->mCapacities[9]);
    npcs = mNpcManage;
    if (npcs) {
        npcs->InitActors(info->mCapacities[10]);
    }
    gFieldPartyManage.InitActors(info->mCapacities[1]);
    gFieldPartyNpcManage.InitActors(info->mCapacities[2]);
    mMap.mDrawSortKey = 0x80000000;
    mUpdateFlags = -1;
    mContactPokemon = NULL;
    mColorFilter.mDrawSortKey = -1;
    mNextSceneId = SCENE_ID_UNSET;
    mActiveFlags = -1;
    mIsGameOver = FALSE;
    mMapMessageFileId = FIELD_MAP_FILE_NONE;
    mMapKind = MAP_KIND_OUTDOORS;
    mWeather = WEATHER_NONE;
    mEffectDataManage.Init(0x20);
    effectManage = &mEffectManage;
    effectManage->InitActors(0x20);
    mPokemonScriptManage.InitSlots();
    scriptNo = 0x411;
    scriptSlotBase = -scriptNo;
    scriptNoEnd = scriptNo + 0x14;
    do {
        mPokemonScriptManage.LoadScript(scriptNo + scriptSlotBase, scriptNo);
        scriptNo++;
    } while (scriptNo < scriptNoEnd);
    mCamera.Init();
}

CFieldPartyManage *GetPartyManage(void) {
    return &gFieldPartyManage;
}

CFieldPartyNpcManage *GetPartyNpcManage(void) {
    return &gFieldPartyNpcManage;
}

void CFieldContext::ReleaseField() {
    CFieldUpper *upper;
    CFieldPlayer *player;
    struct LoadedMessageFile *messageFile;
    void *messageBuffer;
    void *scriptBuffer;
    s32 messageFileId;
    s32 i;
    CTextureVramBlock **npcVramBlocks;
    CTextureVramBlock *partyVramBlocks;
    CFieldPartyNpc *partyNpcs;
    CFieldPokemon *partyPokemons;
    void *actorBuffer;

    gFieldEventActorManage.ReleaseActors();
    mCommonScript.Unload();
    ReleaseParty();
    ReleaseManagers();
    upper = mUpper;
    if (upper) {
        upper->Release();
    }
    player = mPlayer;
    if (player) {
        delete player;
        mPlayer = NULL;
    }
    messageFile = mChapterMessageFile;
    if (messageFile) {
        delete messageFile;
        mChapterMessageFile = NULL;
    }
    messageBuffer = mChapterMessageBuffer;
    if (messageBuffer) {
        FreeMemory(messageBuffer);
        mChapterMessageBuffer = NULL;
    }
    scriptBuffer = mChapterScriptBuffer;
    if (scriptBuffer) {
        FreeMemory(scriptBuffer);
        mChapterScriptBuffer = NULL;
    }
    messageFileId = mMapMessageFileId;
    if (messageFileId != FIELD_MAP_FILE_NONE) {
        gMessageFiles.Unload(messageFileId);
        mMapMessageFileId = FIELD_MAP_FILE_NONE;
    }
    if (mPartyNpcVramBlocks) {
        for (i = 0; i < 2; i++) {
            gTexturePool.DeleteTexture(mPartyNpcVramBlocks[i]);
        }
        npcVramBlocks = mPartyNpcVramBlocks;
        if (npcVramBlocks) {
            FreeMemory(npcVramBlocks);
            mPartyNpcVramBlocks = NULL;
        }
    }
    partyVramBlocks = mPartyVramBlocks;
    if (partyVramBlocks) {
        delete[] partyVramBlocks;
        mPartyVramBlocks = NULL;
    }
    gTexturePool.DeleteTexture(mSharedVramBlock);
    gTexturePool.DeleteTexture(mPartnerVramBlock);
    gTexturePool.DeleteTexture(mPlayerVramBlock);
    partyNpcs = mPartyNpcs;
    if (partyNpcs) {
        delete[] partyNpcs;
        mPartyNpcs = NULL;
    }
    partyPokemons = mPartyPokemons;
    if (partyPokemons) {
        delete[] partyPokemons;
        mPartyPokemons = NULL;
    }
    actorBuffer = mActorBuffer;
    if (!actorBuffer) {
        return;
    }
    FreeMemory(actorBuffer);
    mActorBuffer = NULL;
}

void CFieldContext::ReleaseManagers() {
    CActorManage *effectManage;
    CActorManage *targetObjects;
    CActorManage *wildPokemons;
    CFieldPokemon *partner;
    CActorManage *npcs;
    CPlayerGauge *gauge;
    CPlayerGauge *deletedGauge;
    CActorManage *effects;

    UnloadMap();
    effectManage = &mEffectManage;
    effectManage->ReleaseActors();
    mEffectDataManage.Release();
    mCompanions.ReleaseStates();
    targetObjects = mTargetObjectManage;
    targetObjects->ReleaseActors();
    wildPokemons = mWildPokemonManage;
    wildPokemons->ReleaseActors();
    partner = mPartnerPokemon;
    if (partner) {
        delete partner;
        mPartnerPokemon = NULL;
    }
    npcs = mNpcManage;
    if (npcs) {
        npcs->ReleaseActors();
    }
    gFieldTouchManage.Release();
    gFieldButtonManage.Release();
    UnloadChapterFiles();
    gFieldPartyManage.ReleaseActors();
    gFieldPartyNpcManage.ReleaseActors();
    mPlayerDataManage.Release();
    mPartyDataManage.Release();
    mStateDataManage.Release();
    mMapActorDataManage.Release();
    mSkillDataManage.Release();
    gauge = mPlayerGauge;
    if (gauge) {
        gauge->Release();
        deletedGauge = mPlayerGauge;
        if (deletedGauge) {
            delete deletedGauge;
            mPlayerGauge = NULL;
        }
    }
    mEffectDataManage.Release();
    effects = &mEffectManage;
    effects->ReleaseActors();
    gFieldStationedActorDataManage.Release();
    mPokemonScriptManage.ReleaseSlots();
    mMapScript.Unload();
    mEventRectScript.Unload();
    mChapterScript.Unload();
    mNpcTalkScript.Unload();
    mCommonScript.Unload();
    mNpcScript.Unload();
    mTargetObjectScript.Unload();
    mEventRectManage.ReleaseRects();
}

void CFieldContext::UpdateTouchManagers(s32 frames) {
    if ((mUpdateFlags & FIELD_UPDATE_TOUCH) == 0) {
        return;
    }
    gFieldTouchManage.Update(this);
    gFieldButtonManage.Update(this);
}

static inline BOOL IsPlayerJumpingOrKnockedBack(CFieldContext *context) {
    BOOL ret = TRUE;
    if (context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_JUMP &&
        context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_KNOCKBACK) {
        ret = FALSE;
    }
    return ret;
}

void CFieldContext::UpdateField(s32 frames, CCommuDataManager *commuData) {
    if (mStateId == FIELD_STATE_TO_GAME_OVER) {
        frames = 1;
    }
    u32 i;
    BOOL isUpdatingCompanions = FALSE;
    if (mStateId == FIELD_STATE_NORMAL && IsPlayerJumpingOrKnockedBack(this)) {
        isUpdatingCompanions = TRUE;
    }
    isUpdatingCompanions = !isUpdatingCompanions;
    mIsRide0JumpPointsClear = FALSE;
    mIsRide2JumpPointsClear = FALSE;
    SaveData *saveData = &gSaveData;
    saveData->GetBlock()->mIsFrameFlagUpdated = 0;
    if (mUpdateFlags & FIELD_UPDATE_WORLD) {
        if ((GetActiveFlags() & FIELD_ACTIVE_PLAYER_UPDATE) && mPlayer->mEnabled) {
            if (mStateId == FIELD_STATE_NORMAL) {
                mPlayer->Update(frames);
            } else {
                mPlayer->CFieldActor::Update(frames);
            }
        }
        if ((GetActiveFlags() & FIELD_ACTIVE_PARTNER_UPDATE) && mPartnerPokemon != NULL && mPartnerPokemon->mEnabled &&
            !gSaveData.GetBlock()->mIsPartnerHidden && isUpdatingCompanions) {
            mPartnerPokemon->mIsPartnerShown = gSaveData.GetBlock()->mShowsPartner;
            mPartnerPokemon->Update(frames);
        }
        if ((GetActiveFlags() & FIELD_ACTIVE_PARTY_UPDATE) && mMapKind != MAP_KIND_HOUSE && mMapKind != 5 &&
            mMapKind != MAP_KIND_SLOW_WALK && !gSaveData.GetBlock()->mIsPartyAbsorbed &&
            !gSaveData.GetBlock()->mIsPartyHidden && isUpdatingCompanions) {
            CActorManage *fieldPartyManage = &gFieldPartyManage;
            fieldPartyManage->UpdateActors(frames);
        }
        if ((GetActiveFlags() & FIELD_ACTIVE_PARTY_NPC_UPDATE) && !gSaveData.GetBlock()->mIsPartyNpcHidden &&
            isUpdatingCompanions) {
            CActorManage *fieldPartyNpcManage = &gFieldPartyNpcManage;
            fieldPartyNpcManage->UpdateActors(frames);
        }
        if (GetActiveFlags() & FIELD_ACTIVE_WILD_UPDATE) {
            mWildPokemonManage->UpdateActors(frames);
        }
        if (GetActiveFlags() & FIELD_ACTIVE_TARGET_LOGIC) {
            mTargetObjectManage->UpdateLocally(frames, this, NULL);
        } else {
            mTargetObjectManage->UpdateActors(frames);
        }
        for (i = 0; i < mTargetObjectManage->mActorCount; i++) {
            CFieldTargetObject *targetObject = mTargetObjectManage->GetActor(i);

            if (targetObject != NULL) {
                SetTargetObjectState(saveData, mMapId, i, targetObject->GetCommuState());
                saveData->SetTargetObjectDisabled(mMapId, i, !targetObject->mEnabled);
            }
        }
        SetMapStateStored(saveData, mMapId);
        if (mNpcManage != NULL && (GetActiveFlags() & FIELD_ACTIVE_NPC_UPDATE)) {
            mNpcManage->UpdateActors(frames);
        }
        for (i = 0; i < mNpcManage->mActorCount; i++) {
            CActor *npc = mNpcManage->GetActor(i);

            if (npc != NULL) {
                if (npc->mEnabled) {
                    gSaveData.GetBlock()->mEnabledNpcBits |= 1 << i;
                } else {
                    gSaveData.GetBlock()->mEnabledNpcBits &= ~(1 << i);
                }
            }
        }
        if (GetActiveFlags() & FIELD_ACTIVE_EVENT_ACTOR_UPDATE) {
            gFieldEventActorManage.UpdateActors(frames);
        }
        if (GetActiveFlags() & FIELD_ACTIVE_EVENT_RECTS) {
            mEventRectManage.UpdateRects(this, GetPlayer(-1)->GetPosition());
        }
        if (GetActiveFlags() & FIELD_ACTIVE_MAP_EVENT_SCRIPT) {
            mMapEventScript.RunProc();
        }
        if (mUpper != NULL) {
            mUpper->UpdateUpper(frames);
        }
    }
    UpdateFieldVisuals(frames);
    if (mWeather == WEATHER_DARK) {
        Vec2 spotPosition = *mPlayer->GetPosition();
        Vec2WithConstructors spotScale(GetPlayerSpotSize() << 12, GetPlayerSpotSize() << 12);

        spotPosition.mY -= 0xc000;
        gEnvEffectManage.SetEffectPosition(ENV_EFFECT_PLAYER_SPOT, &spotPosition, 0);
        gEnvEffectManage.SetEffectScale(ENV_EFFECT_PLAYER_SPOT, &spotScale, 0);
    }
    if ((mUpdateFlags & FIELD_UPDATE_WORLD) && mNextStateId == FIELD_STATE_NONE && mStateId == FIELD_STATE_NORMAL &&
        GetGauge(-1) && mContactPokemon) {
        struct CaptureData *captureData = &gCaptureData;
        CFieldPokemon *contactPokemon;
        s32 behaviorIndex;

        InitCaptureData(captureData);
        behaviorIndex = mContactPokemon->mBehaviorIndex;
        if (gSaveData.HasHighRideScore()) {
            behaviorIndex = 2;
        }
        contactPokemon = mContactPokemon;
        captureData->AddPokemon(contactPokemon->mPokemonId, contactPokemon->mObjectId, behaviorIndex, 0);
        gSoundManager.LoadSeqGroup(GRP_FAN_ENCOUNT_01);
        gSoundManager.StartSeq(SEQ_FAN_ENCOUNT_01, 0);
        SetScriptFunction("sToCapture", FALSE, 0);
        SetNextState(FIELD_STATE_AUTHORING_EVENT, 0);
        mEffectManage.mCaptureSceneArg = -1;
        gSaveData.SetSceneArg(0, -1);
        gSaveData.SetSceneArg(1, -1);
        mUpdateFlags &= ~(FIELD_UPDATE_TOUCH | FIELD_UPDATE_WORLD);
        mUpdateFlags &= ~(FIELD_UPDATE_TOUCH | FIELD_UPDATE_WORLD);
    }
    if (!GetGauge(-1) && mIsGameOver == FALSE && mStateId == FIELD_STATE_NORMAL) {
        SetNextState(FIELD_STATE_TO_GAME_OVER, 0);
        mIsGameOver = TRUE;
    }
    if (mStateId == FIELD_STATE_NORMAL) {
        gSaveData.GetBlock()->mMapFrames += frames;
        saveData->AdvanceScriptTimer(frames);
    }
    CActorManage *tutorialManage = &gTutorialManage;
    tutorialManage->UpdateActors(frames);
    UpdatePartyLoad();
}

void CFieldContext::UpdateFieldVisuals(s32 frames) {
    CFieldActorEffectManage *effectManage;
    CPlayerGauge *gauge;
    s32 fadeState;
    s32 fadeOutFrame;
    s32 fadeOutFrames;
    s32 brightness;
    s32 fadeInFrame;
    s32 fadeInFrames;
    s32 inBrightness;

    if ((mUpdateFlags & FIELD_UPDATE_WORLD) != 0) {
        effectManage = &mEffectManage;
        effectManage->UpdateActors(frames);
        mCamera.Update(frames);
        if (mUpdatesEnvEffects != 0) {
            gEnvEffectManage.Update(frames);
        }
        if (mMapKind != MAP_KIND_LOBBY) {
            mPlayerGauge->SetPosition(mCamera.mCamera.mPos.mX - 0x80000, mCamera.mCamera.mPos.mY - 0x60000);
            gauge = mPlayerGauge;
            gauge->UpdateGauge(frames);
        }
    }
    if ((mColorFilter.mFilterFlags & 1) != 0) {
        mColorFilter.Update(frames);
    }
    fadeState = mEffectManage.mFadeState;
    switch (fadeState) {
        case FIELD_FADE_NONE:
        case FIELD_FADE_OUT_DONE:
            break;
        case FIELD_FADE_OUT:
            fadeOutFrame = mEffectManage.mFadeFrames + 1;
            mEffectManage.mFadeFrames = fadeOutFrame;
            fadeOutFrames = mEffectManage.mFadeFrameCount;
            if (fadeOutFrame < fadeOutFrames) {
                brightness = -(fadeOutFrame << 4) / fadeOutFrames;
            } else {
                brightness = -16;
                mEffectManage.mFadeState = FIELD_FADE_OUT_DONE;
            }
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, brightness);
            break;
        case FIELD_FADE_IN:
            fadeInFrame = mEffectManage.mFadeFrames + 1;
            mEffectManage.mFadeFrames = fadeInFrame;
            fadeInFrames = mEffectManage.mFadeFrameCount;
            if (fadeInFrame >= fadeInFrames) {
                inBrightness = 0;
                mEffectManage.mFadeState = inBrightness;
            } else {
                inBrightness = -(fadeInFrames - fadeInFrame << 4) / fadeInFrames;
            }
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, inBrightness);
            break;
    }
    mMap.ScrollToCenter(frames, mCamera.mCenter.mX >> 0xc, mCamera.mCenter.mY >> 0xc);
}

void CFieldContext::DrawField() {
    CActor *player;

    if ((GetActiveFlags() & FIELD_ACTIVE_PLAYER_DRAW) != 0) {
        player = mPlayer;
        if (player->mEnabled != 0) {
            player->Draw();
        }
    }
    if ((GetActiveFlags() & FIELD_ACTIVE_EVENT_ACTOR_DRAW) != 0) {
        gFieldEventActorManage.Draw();
    }
    AddFieldDrawables();
}

void CFieldContext::UpdateAfterSwap() {
    CFieldUpper *upper;

    upper = mUpper;
    if (!upper) {
        return;
    }
    upper->Draw();
}

void CFieldContext::AddFieldDrawables() {
    s32 unused;
    CActor *partner;
    s32 flagsOrMapKind;
    CFieldActorManage *wildPokemons;
    CFieldActorManage *targetObjects;
    CFieldActorManage *npcs;
    CFieldActorEffectManage *effectManage;

    if ((GetActiveFlags() & FIELD_ACTIVE_PARTNER_DRAW) != 0) {
        SaveBlock *saveBlock = gSaveData.GetBlock();
        if ((saveBlock->mShowsPartner != FALSE || mMapKind == MAP_KIND_LOBBY) && (partner = mPartnerPokemon) &&
            partner->mEnabled != 0 && saveBlock->mIsPartnerHidden == FALSE) {
            partner->Draw();
        }
    }
    flagsOrMapKind = GetActiveFlags();
    if ((flagsOrMapKind & FIELD_ACTIVE_PARTY_DRAW) != 0 && (flagsOrMapKind = mMapKind) != MAP_KIND_HOUSE &&
        flagsOrMapKind != 5 && flagsOrMapKind != MAP_KIND_SLOW_WALK) {
        SaveBlock *saveBlock = gSaveData.GetBlock();
        if (saveBlock->mIsPartyAbsorbed == FALSE && saveBlock->mIsPartyHidden == FALSE) {
            gFieldPartyManage.Draw();
        }
    }
    if ((GetActiveFlags() & FIELD_ACTIVE_PARTY_NPC_DRAW) != 0 && gSaveData.GetBlock()->mIsPartyNpcHidden == FALSE) {
        gFieldPartyNpcManage.Draw();
    }
    if ((GetActiveFlags() & FIELD_ACTIVE_WILD_DRAW) != 0) {
        wildPokemons = mWildPokemonManage;
        wildPokemons->Draw();
    }
    if ((GetActiveFlags() & FIELD_ACTIVE_TARGET_DRAW) != 0) {
        targetObjects = mTargetObjectManage;
        targetObjects->Draw();
    }
    if (mNpcManage) {
        if ((GetActiveFlags() & FIELD_ACTIVE_NPC_DRAW) != 0) {
            npcs = mNpcManage;
            npcs->Draw();
        }
    }
    mColorFilter.AddFilterDrawable();
    effectManage = &mEffectManage;
    effectManage->Draw();
    if (mUpdatesEnvEffects != 0) {
        gEnvEffectManage.AddDrawables();
    }
    if (mMapKind == MAP_KIND_LOBBY) {
        return;
    }
    mPlayerGauge->Draw();
}

void CFieldContext::UpdateFieldAfterVBlank() {
    CFieldUpper *upper;

    upper = mUpper;
    if (!upper) {
        return;
    }
    upper->UpdateAfterVBlank();
}

void CFieldContext::SetContactPokemon(CFieldPokemon *pokemon) {
    mContactPokemon = pokemon;
}

CFieldWildPokemon *CFieldContext::FindWildPokemonAtPlayer() {
    if (mWildPokemonManage != NULL) {
        CFieldWildPokemon *wildPokemon;
        s32 dy;
        s32 dx;
        s32 pokemonCount;
        s32 i;
        pokemonCount = mWildPokemonManage->mActorCount;
        CFieldPlayer *player = GetPlayer(-1);
        Vec2 playerPosition = *player->GetPosition();
        for (i = 0; i < pokemonCount; i++) {
            wildPokemon = mWildPokemonManage->GetActor(i);
            if (wildPokemon->CanContactPlayer() != 0 && (u32) wildPokemon->mAlpha >= 0x1f) {
                Vec2 pokemonPosition = *wildPokemon->GetPosition();
                dx = pokemonPosition.mX - playerPosition.mX;
                dy = pokemonPosition.mY - playerPosition.mY;
                CFieldPlayer *playerForHeight = GetPlayer(-1);
                s32 dz = playerForHeight->mHeightMotion.mBaseHeight + playerForHeight->mHeightMotion.mOffset -
                         (wildPokemon->mHeightMotion.mBaseHeight + wildPokemon->mHeightMotion.mOffset);
                u8 rx = wildPokemon->mPokeParam->mCollisionRadius;
                if (AbsValue(dx) < rx << 0xc) {
                    dx = pokemonPosition.mX - playerPosition.mX;
                    u8 ry = wildPokemon->mPokeParam->mCollisionRadius;
                    if (AbsValue(dy) < ry << 0xc && AbsValue(dz) < 0x20000) {
                        dy = pokemonPosition.mY - playerPosition.mY;
                        u8 collisionRadius = wildPokemon->mPokeParam->mCollisionRadius;
                        if (ComputeApproxLength(dx, dy) < collisionRadius << 0xc) {
                            return wildPokemon;
                        }
                    }
                }
            }
        }
    }
    return NULL;
}

Vec2 *CFieldPokemon::GetPosition() {
    return &mShownPosition;
}

FieldMapParams;
struct CFieldContext;

static inline s32 GetMapKindParty(s32 mapKind) {
    switch (mapKind) {
        case MAP_KIND_UNDERSEA:
            return 1;
        case MAP_KIND_PARTY_2:
            return 2;
        case MAP_KIND_LOBBY:
            return 3;
    }
    return 0;
}
void CFieldContext::SetupMap(FieldMapParams *params) {
    FieldMapDataRow *mapRow;
    s32 unused;
    s32 oldMapKind;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;
    s32 newMapKind;
    s32 partnerId;
    s32 partyMapKind;
    s32 party;
    s32 playerFileId;
    ActorData *playerData;
    s32 oldFileId;
    CFieldPlayer *loadedPlayer;
    CFieldPlayer *unusedPlayer;
    CFieldPlayer *footStepPlayer;
    CFieldPlayer *otherFootStepPlayer;
    CFieldPlayer *unusedOtherPlayer;
    s32 seqArcNo;
    s32 seqGroup;
    s32 i;
    s32 otherSeqGroup;
    s32 rideKind;
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    CFieldPlayer *floorPlayer;
    s32 tile;
    CFieldPlayer *animatedPlayer;
    CFieldPlayer *lockedPlayer;

    mapRow = params->mMapDataRow;
    unused = 0;
    gTargetAreaCollisions.mFirst = NULL;
    gTargetBlockCollisions.mFirst = NULL;
    gNpcCollisions.mFirst = NULL;
    oldMapKind = mMapKind;
    if (oldMapKind == MAP_KIND_NONE ||
        !(GetMapKindParty(oldMapKind) == GetMapKindParty(params->mMapKind) && mForcesPartyReload == 0)) {
        if (GetPlayer(-1)->mRideKind < 0) {
            ReleaseParty();
            newMapKind = params->mMapKind;
            partnerId = -1;
            switch (newMapKind) {
                case MAP_KIND_UNDERSEA:
                    break;
                case MAP_KIND_LOBBY:
                    partnerId = gSaveData.GetMultiPartnerPokemonId();
                    break;
                default:
                    partnerId = 0x6b;
                    break;
            }
            partyMapKind = params->mMapKind;
            switch (partyMapKind) {
                case MAP_KIND_UNDERSEA:
                    party = 1;
                    break;
                case MAP_KIND_PARTY_2:
                    party = 2;
                    break;
                case MAP_KIND_LOBBY:
                    party = 3;
                    break;
                default:
                    party = 0;
                    break;
            }
            LoadParty(party, partnerId);
            mForcesPartyReload = 0;
        }
    }
    playerFileId = params->mMapKind != MAP_KIND_UNDERSEA            ? (gSaveData.GetBlock()->mPlayerSex & 0xff) != 0
                                                                          ? FILE_FIELD_PLAYER_GIRL_ACTOR
                                                                          : FILE_FIELD_PLAYER_BOY_ACTOR
                   : (gSaveData.GetBlock()->mPlayerSex & 0xff) != 0 ? 0x6ad
                                                                    : 0x6a2;
    playerData = mPlayer->mPlayerData;
    if (playerData) {
        oldFileId = playerData->mFileId;
        if (playerFileId != oldFileId) {
            mPlayerDataManage.DeleteData(playerData);
            playerData = NULL;
        }
    }
    if (!playerData) {
        mPlayer->mPlayerData = mPlayerDataManage.FindOrLoadData(
            playerFileId, 0x40b9b, ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0, 0, 0, 0, 0, 0);
        mPlayer->ApplyPlayerData();
        loadedPlayer = mPlayer;
        loadedPlayer->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
        if (params->mMapKind == MAP_KIND_UNDERSEA) {
            mPlayer->EnableFootSteps(SE_FLD_STEP_01, 0x40);
            footStepPlayer = mPlayer;
            footStepPlayer->mFootStepEffectX = 0;
            footStepPlayer->mFootStepEffectY = -0x18;
        } else {
            mPlayer->EnableFootSteps(SE_FLD_STEP_01, 0x18);
            otherFootStepPlayer = mPlayer;
            otherFootStepPlayer->mFootStepEffectX = 0;
            otherFootStepPlayer->mFootStepEffectY = 0;
        }
    }
    if (params->mMapKind == MAP_KIND_UNDERSEA) {
        mPlayer->mShadow.Disable();
    } else {
        mPlayer->ShowShadow();
    }
    gEnvEffectManage.LoadMapEffects(params);
    seqArcNo = mapRow->mSeqArcNumber;
    if (seqArcNo >= 0) {
        gSoundManager.LoadGroupTwin(seqArcNo + 0x30);
        gSoundManager.StartSeqArc(mapRow->mSeqArcNumber);
    }
    gSoundManager.SaveSecondHeapStateWrapper();
    if (mapRow) {
        seqGroup = mapRow->mSoundGroup;
        if (seqGroup >= 0) {
            gSoundManager.LoadGroupOtherTwin(seqGroup);
        }
        for (i = 0; i < 0x11; i++) {
            otherSeqGroup = mapRow->mStepSeqArcs[i];
            if (otherSeqGroup >= 0) {
                gSoundManager.LoadGroupOtherTwin(otherSeqGroup - 0x17);
            }
        }
    } else {
        gSoundManager.LoadGroupOtherTwin(GRP_FLD_STEP_01);
    }
    LoadMapContents(params, 0, FALSE);
    gSoundManager.SaveThirdHeapStateWrapper();
    gSoundManager.LoadGroupOnThirdState(-1);
    rideKind = GetPlayer(-1)->mRideKind;
    switch (rideKind) {
        case PLAYER_RIDE_RAIKOU:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_RAIKOU);
            break;
        case PLAYER_RIDE_ENTEI:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_ENTEI);
            break;
        case PLAYER_RIDE_SUIKUN:
            gSoundManager.LoadGroupOnFourthState(GRP_COM_SUIKUN);
            break;
        default:
            gSoundManager.LoadGroupOnFourthState(-1);
            floorLayer = (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(
                MAP_LAYER_FLOOR_ATTRIBUTE);
            if (floorLayer) {
                floorPlayer = mPlayer;
                tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(floorPlayer->GetPosition()));
                if (tile == FLOOR_TILE_CLIMB || tile == FLOOR_TILE_CLIMB_OTHER) {
                    animatedPlayer = mPlayer;
                    animatedPlayer->SetAnim(PLAYER_ANIM_CLIMB, 0);
                    lockedPlayer = mPlayer;
                    lockedPlayer->mFieldFlags = lockedPlayer->mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
                    gSaveData.GetBlock()->mIsPartyHidden = TRUE;
                    gSaveData.GetBlock()->mIsPartnerHidden = TRUE;
                    gSaveData.GetBlock()->mIsPartyNpcHidden = TRUE;
                }
            }
            break;
    }
    mNpcManage->ShowQuestIcons();
}

const s32 gPokemonScriptNumbers[4] = {0x41a, -1, 0x41b, 0x416};

static inline BOOL HasActorEntry(CMapPlacementDataLayerActor *layer, s32 index) {
    return layer->mEntries != NULL && index < layer->mEntryCount;
}

static inline struct MapActorPlacement *GetActorEntry(CMapPlacementDataLayerActor *layer, s32 index) {
    return HasActorEntry(layer, index) ? &layer->mEntries[index] : NULL;
}

static inline struct MapActorPlacement *GetActorEntryTwin(CMapPlacementDataLayerActor *layer, s32 index) {
    if (layer->mEntries != NULL && index < layer->mEntryCount) {
        return &layer->mEntries[index];
    }
    return NULL;
}

static inline BOOL HasRectEntry(CMapPlacementDataLayerEventRect *layer, s32 index) {
    return layer->mEntries != NULL && index < layer->mEntryCount;
}

static inline struct MapEventRectPlacement *GetRectEntry(CMapPlacementDataLayerEventRect *layer, s32 index) {
    return HasRectEntry(layer, index) ? &layer->mEntries[index] : NULL;
}

static inline s32 GetMapWidth(struct CLargeBmpMapBase *map) {
    return map->mHeader != NULL ? map->mHeader->mWidth : 0;
}

static inline s32 GetMapHeight(struct CLargeBmpMapBase *map) {
    return map->mHeader != NULL ? map->mHeader->mHeight : 0;
}

static inline struct RectS32 GetMapBounds(struct CLargeBmpMapBase *map) {
    struct RectS32 bounds;
    s32 *words = (s32 *) &bounds;

    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    bounds.mWidth = GetMapWidth(map) << 12;
    bounds.mHeight = GetMapHeight(map) << 12;
    return bounds;
}

static inline u16 RandContext16(struct Random32BitState *random, u16 range) {
    random->mValue = random->mMultiplier * random->mValue + random->mIncrement;
    return range == 0 ? random->mValue >> 16 : ((random->mValue >> 16) * range) >> 16;
}

static inline s32 RandGlobalRange(s32 range) {
    return RandContext16(&gRandContext, range);
}

static inline void DeleteMapCollision(struct FieldMapCollision **collisionSlot) {
    struct FieldMapCollision *collision = *collisionSlot;

    if (collision != NULL) {
        delete collision;
        *collisionSlot = NULL;
    }
}

static inline void SetActorShadowScale(CFieldActor *actor, s32 scale) {
    actor->mShadowScaleX = scale;
    actor->mShadowScaleY = scale;
}

static inline CFieldTargetObjectManage *GetContextTargetObjectManage(CFieldContext *context) {
    return context->mTargetObjectManage;
}

static inline struct CFieldActorManage *GetContextWildPokemonManage(CFieldContext *context) {
    return context->mWildPokemonManage;
}

static inline struct CFieldActorManage *GetContextNpcManage(CFieldContext *context) {
    return context->mNpcManage;
}

void CFieldContext::LoadMapContents(FieldMapParams *params, s32 kindMask, BOOL isMultiPlay) {
    struct Vec2 position;
    struct ActorData *shadowData;
    CBinaryFileLoadManage *loadManage;
    struct CActorDataManage *dataManage;
    s32 behaviorOrHasRects;
    s32 fixedX;
    s32 fixedY;

    gNpcCollisions.mFirst = gTargetBlockCollisions.mFirst = gTargetAreaCollisions.mFirst = NULL;
    mMapKind = params->mMapKind;
    mWeather = params->mWeather;
    if (params->mPlacementFileNumber != FIELD_MAP_FILE_NONE) {
        mPlacementData.Load(params->mPlacementFileNumber +
                            (params->mMapLetterIndex == 0 ? FILE_MAP_PLACEMENT_M_FIRST : FILE_MAP_PLACEMENT_N_FIRST));
        mPlacementData.CreateLayers();
    } else {
        mPlacementData.Release();
    }
    mMapId = params->mMapId;
    mMapScreenFileId = params->mUpperScreenFileId;
    fixedY = params->mStartY << 12;
    fixedX = params->mStartX << 12;
    position.mX = fixedX;
    position.mY = fixedY;
    if (params->mStartPointNumber >= 0 && params->mStartPointNumber < FIELD_START_POINT_COUNT) {
        CMapPlacementDataLayerActor *startLayer =
            (CMapPlacementDataLayerActor *) mPlacementData.FindLayer(MAP_LAYER_START_POINT);
        BOOL isStartFound = FALSE;

        if (startLayer != NULL) {
            for (s32 entryIndex = 0; entryIndex < startLayer->mEntryCount; entryIndex++) {
                struct MapActorPlacement *startEntry = GetActorEntryTwin(startLayer, entryIndex);
                if (startEntry != NULL && startEntry->mId == params->mStartPointNumber) {
                    position.mX += startEntry->mX << 12;
                    position.mY += startEntry->mY << 12;
                    isStartFound = TRUE;
                    break;
                }
            }
        }
        if (!isStartFound) {
            position.mX += 0x100000;
            position.mY += 0xc0000;
        }
    }
    GetPlayer(-1)->SetPosition(&position);
    GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
    if (params->mStartPointNumber < 0 || params->mStartPointNumber >= FIELD_START_POINT_COUNT) {
        GetPlayer(-1)->SetFacingAngle(params->mFacingAngle);
    }
    mMap.LoadMap(params->mMapLetterIndex, params->mMapNumber, params->mMapSubNumber, position.mX >> 12,
                 (position.mY >> 12) - 8, params->mIsTallMap);
    mMap.SetSortKeys(0x8000000a, 0x8000001e, 0x8000001f, 0x801, 0x80000000);
    {
        struct RectS32 mapBounds = GetMapBounds(&mMap);

        mCamera.mBounds.mX = mapBounds.mX;
        mCamera.mBounds.mY = mapBounds.mY;
        mCamera.mBounds.mWidth = mapBounds.mWidth;
        mCamera.mBounds.mHeight = mapBounds.mHeight;
    }
    shadowData = mEffectDataManage.FindOrLoadData(FILE_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS,
                                                  0, 0, 0, 0, 0, 0);
    mCamera.mTargetActor = GetPlayer(-1);
    mCamera.mMoveFrameCount = 0;
    mCamera.Update(0);
    mPlayerGauge->SetPosition(mCamera.mCamera.mPos.mX - 0x80000, mCamera.mCamera.mPos.mY - 0x60000);
    if (params->mWeather == WEATHER_DARK) {
        gEnvEffectManage.AddEffectWrapper(ENV_EFFECT_DARK_GROUP, 0);
        gEnvEffectManage.SetEffectVisible(ENV_EFFECT_PLAYER_SPOT, 1, 0);
        mEffectDataManage.FindOrLoadData(FILE_FIELD_OUTSIDE_SPOT_ACTOR, 1,
                                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    }
    loadManage = gBinaryFileLoadManage;
    if (params->mMapScriptNumber != FIELD_MAP_FILE_NONE) {
        loadManage->Load(&mMapScript,
                         params->mMapScriptNumber +
                             (params->mMapLetterIndex == 0 ? FILE_MAP_SCRIPT_M_FIRST : FILE_MAP_SCRIPT_N_FIRST),
                         NULL, 0);
    } else {
        mMapScript.Unload();
    }
    if (params->mEventRectScriptNumber != FIELD_MAP_FILE_NONE) {
        loadManage->Load(&mEventRectScript,
                         params->mEventRectScriptNumber + (params->mMapLetterIndex == 0
                                                               ? FILE_EVENT_RECT_SCRIPT_M_FIRST
                                                               : FILE_EVENT_RECT_SCRIPT_N_FIRST),
                         NULL, 0);
    } else {
        mEventRectScript.Unload();
    }
    if (params->mNpcTalkScriptNumber != FIELD_MAP_FILE_NONE) {
        loadManage->Load(&mNpcTalkScript, params->mNpcTalkScriptNumber + FILE_NPC_TALK_SCRIPT_FIRST, NULL, 0);
    } else {
        mNpcTalkScript.Unload();
    }
    if (params->mNpcScriptNumber != FIELD_MAP_FILE_NONE) {
        loadManage->Load(&mNpcScript, params->mNpcScriptNumber + FILE_NPC_SCRIPT_FIRST, NULL, 0);
    } else {
        mNpcScript.Unload();
    }
    if (params->mTargetObjectScriptNumber != FIELD_MAP_FILE_NONE) {
        loadManage->Load(&mTargetObjectScript, params->mTargetObjectScriptNumber + FILE_TARGET_OBJECT_SCRIPT_FIRST,
                         NULL, 0);
    } else {
        mTargetObjectScript.Unload();
    }
    if (mMapMessageFileId != FIELD_MAP_FILE_NONE) {
        gMessageFiles.Unload(mMapMessageFileId);
    }
    if (params->mMessageFileNumber == FIELD_MAP_FILE_NONE) {
        mMapMessageFileId = FIELD_MAP_FILE_NONE;
    } else {
        gMessageFiles.FindOrLoad(params->mMessageFileNumber + MESSAGE_FILE_FIELD_EMPTY);
        mMapMessageFileId = params->mMessageFileNumber + MESSAGE_FILE_FIELD_EMPTY;
    }
    if (params->mEventScriptNumber != FIELD_MAP_FILE_NONE) {
        mMapEventScript.Load(params->mEventScriptNumber + FILE_MAP_EVENT_SCRIPT_FIRST);
    }
    if (params->mCollisionFileNumber != FIELD_MAP_FILE_NONE) {
        struct FieldMapCollision *collision;

        loadManage->Load(&mCollisionFile,
                         params->mCollisionFileNumber +
                             (params->mMapLetterIndex == 0 ? FILE_MAP_COLLISION_M_FIRST : FILE_MAP_COLLISION_N_FIRST),
                         NULL, 0);
        collision = CreateFieldMapCollision((s32) mCollisionFile.mData, mCollisionFile.mDataSize);
        DeleteMapCollision(&mMapCollision);
        mMapCollision = collision;
    } else {
        DeleteMapCollision(&mMapCollision);
    }
    dataManage = &mMapActorDataManage;
    {
        CFieldTargetObjectManage *manage = GetContextTargetObjectManage(this);
        CMapPlacementDataLayerActor *objectLayer =
            (CMapPlacementDataLayerActor *) mPlacementData.FindLayer(MAP_LAYER_OBJECT);

        if (objectLayer != NULL) {
            manage->mFirstObjectId = params->mFirstObjectId;
            for (s32 i = 0; i < objectLayer->mEntryCount; i++) {
                struct MapActorPlacement *objectEntry = GetActorEntry(objectLayer, i);
                TargetObjectParam *objectParam = gTargetObjectParamTable.GetEntry(objectEntry->mParamIndex);
                struct ActorData *objectData;
                CFieldTargetObject *targetObject;
                s32 loadFlags = 5;

                if (objectParam->mBodyWidth == 0 || objectParam->mBodyHeight == 0) {
                    loadFlags |= 0x40;
                }
                objectData = dataManage->FindOrLoadData(objectParam->mActorNumber + FILE_TARGET_OBJECT_ACTOR_FIRST,
                                                        kindMask | 0x1f, loadFlags, 0, 0, 0, 0, 0, 0);
                targetObject = manage->AddTargetObject(objectParam->mKind);
                targetObject->SetPositionXY(objectEntry->mX << 12, objectEntry->mY << 12);
                targetObject->SetData(objectData, NULL);
                targetObject->Enable();
                targetObject->SetAnim(TARGET_OBJECT_ANIM_IDLE, 0);
                targetObject->SetFacingAngle(0);
                targetObject->mDrawImp.mPolygonId = 7;
                targetObject->SetTouchRect(objectParam->mBodyX, objectParam->mBodyY, objectParam->mBodyWidth,
                                           objectParam->mBodyHeight);
                targetObject->SetShadowScale(objectParam->mShadowScaleX, objectParam->mShadowScaleY);
                fixedY = objectParam->mShadowY << 12;
                fixedX = objectParam->mShadowX << 12;
                targetObject->mShadowOffset.mX = fixedX;
                targetObject->mShadowOffset.mY = fixedY;
                targetObject->mParamFlags = 0;
                targetObject->mParamFlags |= objectParam->mFlags;
                targetObject->InitAreaCollision(objectParam->mAreaX, objectParam->mAreaY, objectParam->mAreaWidth,
                                                objectParam->mAreaHeight, objectParam->mIsEllipse);
                targetObject->mParamIndex = objectEntry->mParamIndex;
                targetObject->SetPlacementData(objectParam->mKind, objectEntry->mId, objectEntry->mFirstLinkId,
                                               objectEntry->mSecondLinkId, objectEntry->mThirdLinkId,
                                               objectEntry->mFourthLinkId);
                targetObject->mParam = objectParam;
                targetObject->mObjectId = params->mFirstObjectId + i;
                targetObject->mTouchScriptNumber = objectEntry->mTouchScriptNumber;
                if (params->mMapKind == MAP_KIND_UNDERSEA) {
                    targetObject->mShadow.Disable();
                }
                if (mWeather == WEATHER_DARK && (objectParam->mFlags & TARGET_PARAM_DARK_SPOT) != 0) {
                    CActorEffect *spotEffect = mEffectManage.AddEffect(EFFECT_KIND_BASE);

                    spotEffect->SetStateData(1, mEffectDataManage.FindOrLoadData(
                                                    FILE_FIELD_OUTSIDE_SPOT_ACTOR, 1,
                                                    ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0));
                    targetObject->mEffects[0] = spotEffect;
                    targetObject->mEffectKinds[0] = FIELD_EFFECT_KIND_OUTSIDE_SPOT;
                    targetObject->mEffectPointIndices[0] = -1;
                    spotEffect->SetColor(0x1f);
                    spotEffect->SetPosition(targetObject->GetPosition());
                    spotEffect->StartEffect(0, -1, 0);
                    spotEffect->mFixedSortKey = 0x81f;
                    spotEffect->mUsesFixedSortKey = TRUE;
                    mEffectManage.SetUpdating(spotEffect, 0);
                    mEffectManage.SetDrawing(spotEffect, 0);
                }
                if (objectEntry->mParamIndex == TARGET_PARAM_INDEX_ALWAYS_DRAWN) {
                    targetObject->mFieldFlags |= FIELD_ACTOR_ALWAYS_DRAWN;
                }
            }
        }
    }
    {
        struct CFieldActorManage *manage = GetContextWildPokemonManage(this);
        struct FieldPokemonPlacement *savedPlacements = params->mPokemonPlacements;
        CMapPlacementDataLayerActor *enemyLayer =
            (CMapPlacementDataLayerActor *) mPlacementData.FindLayer(MAP_LAYER_ENEMY);

        if (enemyLayer != NULL) {
            for (s32 i = 0; i < enemyLayer->mEntryCount; i++) {
                struct MapActorPlacement *enemyEntry = GetActorEntry(enemyLayer, i);
                PokeParam *pokeParam = gPokeParamTable.GetEntry(enemyEntry->mParamIndex);
                CFieldWildPokemon *wildPokemon = (CFieldWildPokemon *) manage->AddActor(CreateWildPokemon(), TRUE);
                struct ActorData *pokemonData;
                s32 loadFlags;
                s32 animId;
                u32 firstLimit;
                s32 secondLimit;
                u16 totalWeight;
                s32 x;
                s32 y;
                s32 angle;
                s32 objectId;

                wildPokemon->ResetScriptAndParam();
                loadFlags = 3;
                animId = FIELD_ACTOR_ANIM_STAND;
                behaviorOrHasRects = 0;
                firstLimit = enemyEntry->mFirstBehaviorWeight;
                secondLimit = firstLimit + enemyEntry->mSecondBehaviorWeight;
                totalWeight = enemyEntry->mThirdBehaviorWeight + secondLimit;
                if (totalWeight == 0) {
                    firstLimit = pokeParam->mFirstBehaviorWeight;
                    secondLimit = firstLimit + pokeParam->mSecondBehaviorWeight;
                    totalWeight = pokeParam->mThirdBehaviorWeight + secondLimit;
                }
                if (totalWeight != 0) {
                    u16 behaviorRoll = RandGlobalRange(totalWeight);
                    if (behaviorRoll < firstLimit) {
                        behaviorOrHasRects = 0;
                    } else if (behaviorRoll < secondLimit) {
                        behaviorOrHasRects = 1;
                    } else {
                        behaviorOrHasRects = 2;
                    }
                }
                wildPokemon->SetBehavior(0, pokeParam->mFirstBehavior);
                wildPokemon->SetBehavior(1, pokeParam->mSecondBehavior);
                wildPokemon->SetBehavior(2, pokeParam->mThirdBehavior);
                wildPokemon->mScriptManage = &mPokemonScriptManage;
                wildPokemon->ShowIconForCode(0);
                wildPokemon->SetBehaviorIndex(behaviorOrHasRects);
                wildPokemon->mSkill.Init(1, &mSkillDataManage);
                wildPokemon->mSkill.mFlags |= SKILL_FLAG_SORT_LOWER;
                wildPokemon->mFirstPlacementValue = enemyEntry->mId;
                wildPokemon->mSecondPlacementValue = enemyEntry->mFirstLinkId;
                wildPokemon->mThirdPlacementValue = enemyEntry->mSecondLinkId;
                wildPokemon->mFourthPlacementValue = enemyEntry->mThirdLinkId;
                wildPokemon->mFifthPlacementValue = enemyEntry->mFourthLinkId;
                if (pokeParam->mFieldActorKind == FIELD_ACTOR_KIND_ANIM_MOVE) {
                    loadFlags |= 0x7000000;
                }
                if (behaviorOrHasRects == 1) {
                    if (pokeParam->mStartAnim >= 0) {
                        loadFlags |= 8 << pokeParam->mStartAnim;
                    }
                    if (pokeParam->mMainAnim >= 0) {
                        loadFlags |= 8 << pokeParam->mMainAnim;
                    }
                    if (pokeParam->mEndAnim >= 0) {
                        loadFlags |= 8 << pokeParam->mEndAnim;
                    }
                }
                switch (wildPokemon->mBehavior) {
                    case 3:
                    case 9:
                    case 16:
                        wildPokemon->mSkill.LoadSkill(pokeParam->mSkillId);
                        wildPokemon->mSkill.CreateShadows(shadowData, 1, 0);
                    case 1:
                    case 2:
                    case 5:
                        if (pokeParam->mStartAnim >= 0) {
                            loadFlags |= 8 << pokeParam->mStartAnim;
                        }
                        if (pokeParam->mMainAnim >= 0) {
                            loadFlags |= 8 << pokeParam->mMainAnim;
                        }
                        if (pokeParam->mEndAnim >= 0) {
                            loadFlags |= 8 << pokeParam->mEndAnim;
                        }
                        break;
                    case 6:
                    case 7: {
                        s32 effectFileId = FILE_FIELD_RIPPLE_QUARTER_ACTOR;
                        CActorEffect *skillEffect;

                        if (wildPokemon->mBehavior == 7) {
                            effectFileId++;
                        }
                        skillEffect = mEffectManage.AddEffect(EFFECT_KIND_BASE);
                        skillEffect->SetStateData(
                            1, mSkillDataManage.FindOrLoadData(
                                   effectFileId, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0));
                        skillEffect->mUsesFixedSortKey = TRUE;
                        skillEffect->StartEffect(0, -1, 0);
                        skillEffect->mAlpha = 0x10;
                        mEffectManage.SetUpdating(skillEffect, 0);
                        mEffectManage.SetDrawing(skillEffect, 0);
                        wildPokemon->mEffects[0] = skillEffect;
                        if (wildPokemon->mBehavior == 6) {
                            wildPokemon->mEffectAngleOffset = ANGLE_MINUS_EIGHTH_TURN;
                            wildPokemon->mEffectPointIndices[0] = 1;
                            skillEffect->mFixedSortKey = 0x802;
                        } else {
                            skillEffect->mFixedSortKey = 0x8000001e;
                        }
                        break;
                    }
                    case 10:
                        if (pokeParam->mStartAnim >= 0) {
                            loadFlags |= 8 << pokeParam->mStartAnim;
                        }
                        if (pokeParam->mMainAnim >= 0) {
                            loadFlags |= 8 << pokeParam->mMainAnim;
                        }
                        if (pokeParam->mEndAnim >= 0) {
                            loadFlags |= 8 << pokeParam->mEndAnim;
                        }
                    case 11:
                        loadFlags |= 0x6000000;
                        animId = 0x2000000;
                        break;
                    case 12:
                        loadFlags |= 0x5000000;
                        break;
                }
                pokemonData =
                    dataManage->FindOrLoadData(pokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, loadFlags,
                                               ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
                if (savedPlacements != NULL) {
                    x = savedPlacements[i].mX;
                    y = savedPlacements[i].mY;
                    angle = savedPlacements[i].mFacingAngle;
                    objectId = savedPlacements[i].mObjectId;
                } else {
                    x = enemyEntry->mX << 12;
                    y = enemyEntry->mY << 12;
                    angle = 0;
                    objectId = (ACTOR_GROUP_WILD_POKEMON << 28) | params->mMapId << 16 | i;
                }
                wildPokemon->SetupAtPosition(x, y, angle, enemyEntry->mX << 12, enemyEntry->mY << 12, pokemonData,
                                             animId);
                wildPokemon->mHeightMotion.mBaseHeight = pokeParam->mBaseHeight << 12;
                wildPokemon->SetTouchRect(pokeParam->mBodyX, pokeParam->mBodyY, pokeParam->mBodyWidth,
                                          pokeParam->mBodyHeight);
                wildPokemon->mObjectId = objectId;
                wildPokemon->mPokemonId = enemyEntry->mParamIndex;
                wildPokemon->mPokeParam = pokeParam;
                wildPokemon->ClearIconCodeIfSet();
                if (params->mMapKind == MAP_KIND_UNDERSEA) {
                    wildPokemon->mShadow.Disable();
                } else {
                    SetActorShadowScale(wildPokemon, (pokeParam->mShadowScale << 12) / 64);
                    wildPokemon->ShowShadow();
                }
                wildPokemon->mDrawImp.mPolygonId = 6;
                wildPokemon->CreateAttachedSkill();
                wildPokemon->ApplyPokeParam();
                wildPokemon->CallActScriptInit();
                wildPokemon->mStartActKind = wildPokemon->mActKind;
                x = gPokemonScriptNumbers[enemyEntry->mScriptIndex];
                if (x < 0) {
                    wildPokemon->SetHideScript(wildPokemon->mActScript);
                    wildPokemon->mIsShown = TRUE;
                } else if (isMultiPlay != 0) {
                    wildPokemon->SetHideScript(wildPokemon->mActScript);
                    wildPokemon->mIsShown = FALSE;
                } else {
                    wildPokemon->SetHideScript(mPokemonScriptManage.GetScriptBlock(x));
                    wildPokemon->mIsShown = FALSE;
                    wildPokemon->CallHideScriptInit();
                }
                if (mWeather == WEATHER_DARK) {
                    s32 startFrame = RandomBelow(0x20);

                    switch (enemyEntry->mParamIndex) {
                        case 0x25:
                        case 0xe1:
                        case 0xf1:
                        case 0x17d: {
                            struct AnimPointPosition *firstPoint;
                            CActorEffect *outsideEffect = mEffectManage.AddEffect(EFFECT_KIND_BASE);

                            outsideEffect->SetStateData(
                                1, mEffectDataManage.FindOrLoadData(FILE_FIELD_OUTSIDE_SPOT_ACTOR, 1,
                                                                    ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0,
                                                                    0, 0, 0, 0));
                            wildPokemon->mEffects[0] = outsideEffect;
                            wildPokemon->mEffectKinds[0] = FIELD_EFFECT_KIND_OUTSIDE_SPOT;
                            wildPokemon->mEffectPointIndices[0] = 1;
                            outsideEffect->SetColor(0x1f);
                            outsideEffect->StartEffect(startFrame, -1, 0);
                            outsideEffect->mFixedSortKey = 0x81f;
                            outsideEffect->mUsesFixedSortKey = TRUE;
                            mEffectManage.SetUpdating(outsideEffect, 1);
                            mEffectManage.SetDrawing(outsideEffect, 0);
                            struct Vec2 effectPosition = *wildPokemon->GetPosition();
                            firstPoint = wildPokemon->mAnimPlayer.GetPoint(1);
                            if (firstPoint != NULL) {
                                effectPosition.mX += firstPoint->mX << 4;
                                effectPosition.mY += firstPoint->mY << 4;
                            }
                            outsideEffect->SetPosition(&effectPosition);
                            break;
                        }
                        case 0x69:
                        case 0x6a: {
                            for (s32 pairIndex = 0; pairIndex < 2; pairIndex++) {
                                struct AnimPointPosition *pairPoint;
                                CActorEffect *pairEffect = mEffectManage.AddEffect(EFFECT_KIND_BASE);

                                pairEffect->SetStateData(
                                    1, mEffectDataManage.FindOrLoadData(FILE_FIELD_OUTSIDE_SPOT_ACTOR, 1,
                                                                        ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS,
                                                                        0, 0, 0, 0, 0, 0));
                                wildPokemon->mEffects[pairIndex] = pairEffect;
                                wildPokemon->mEffectKinds[pairIndex] = FIELD_EFFECT_KIND_OUTSIDE_SPOT;
                                wildPokemon->mEffectPointIndices[pairIndex] = pairIndex + 1;
                                pairEffect->SetColor(0x3ff);
                                pairEffect->StartEffect(startFrame, -1, 0);
                                pairEffect->mFixedSortKey = 0x81f;
                                pairEffect->mUsesFixedSortKey = TRUE;
                                mEffectManage.SetUpdating(pairEffect, 1);
                                mEffectManage.SetDrawing(pairEffect, 0);
                                struct Vec2 pairPosition = *wildPokemon->GetPosition();
                                pairPoint = wildPokemon->mAnimPlayer.GetPoint(pairIndex + 1);
                                if (pairPoint != NULL) {
                                    pairPosition.mX += pairPoint->mX << 4;
                                    pairPosition.mY += pairPoint->mY << 4;
                                }
                                pairEffect->SetPosition(&pairPosition);
                            }
                            break;
                        }
                    }
                }
            }
        }
    }
    {
        struct CFieldActorManage *manage = GetContextNpcManage(this);
        CMapPlacementDataLayerActor *npcLayer = (CMapPlacementDataLayerActor *) mPlacementData.FindLayer(MAP_LAYER_NPC);

        if (npcLayer != NULL && manage != NULL) {
            s32 loadFlags = 3;
            s32 pokemonLoadFlags = 3;

            if (isMultiPlay != 0) {
                loadFlags |= 0x20;
                pokemonLoadFlags |= 0x1f8;
            }
            for (s32 i = 0; i < npcLayer->mEntryCount; i++) {
                struct MapActorPlacement *npcEntry = GetActorEntry(npcLayer, i);
                struct ActorData *npcData;
                CFieldNpc *npc;
                s32 shadowScale = 0x4cc;
                s32 baseHeight = 0;

                if (npcEntry->mIsPokemon == 0) {
                    PartyNpcParam *npcParam = gPartyNpcParamTable.GetEntry(npcEntry->mParamIndex);
                    npcData =
                        dataManage->FindOrLoadData(npcParam->mActorNumber + FILE_PARTY_NPC_ACTOR_FIRST, loadFlags,
                                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
                } else {
                    PokeParam *npcPokeParam = gPokeParamTable.GetEntry(npcEntry->mParamIndex);
                    npcData = dataManage->FindOrLoadData(
                        npcPokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, pokemonLoadFlags,
                        ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
                    shadowScale = (npcPokeParam->mShadowScale << 12) / 64;
                    baseHeight = npcPokeParam->mBaseHeight << 12;
                }
                npc = (CFieldNpc *) manage->AddActor(NULL, TRUE);
                npc->SetPositionAndHeight(npcEntry->mX << 12, npcEntry->mY << 12, baseHeight);
                npc->SetData(npcData, NULL);
                npc->Enable();
                npc->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                npc->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                SetActorShadowScale(npc, shadowScale);
                npc->SetFacingAngle((u16) ((npcEntry->mFacingQuarter + 1) << 14));
                npc->mScriptNumber = npcEntry->mScriptNumber;
                npc->mObjectId = params->mFirstNpcId + i;
                npc->mDrawImp.mPolygonId = 5;
                npc->AddCollisionShape();
                if (npcEntry->mIsPokemon == 0) {
                    switch (npcEntry->mParamIndex) {
                        case 0x60:
                        case 0x67:
                        case 0x68:
                        case 0x69:
                        case 0x6a:
                        case 0x6b:
                        case 0x6c:
                        case 0x6d:
                        case 0x6e:
                            npc->mSortOffsetY = -0x200;
                            npc->mShadow.Disable();
                        case 0x61:
                        case 0x62:
                        case 0x63:
                        case 0x64:
                        case 0x65:
                        case 0x66:
                            npc->mFieldFlags |= FIELD_ACTOR_ALWAYS_DRAWN;
                            npc->mShadow.Disable();
                            break;
                    }
                }
            }
        }
    }
    behaviorOrHasRects = 0;
    if (params->mEventRectScriptNumber != FIELD_MAP_FILE_NONE) {
        CMapPlacementDataLayerEventRect *rectLayer =
            (CMapPlacementDataLayerEventRect *) mPlacementData.FindLayer(MAP_LAYER_EVENT_RECT);

        if (rectLayer != NULL && rectLayer->mEntryCount > 0) {
            mEventRectManage.CreateRects(rectLayer->mEntryCount);
            for (s32 i = 0; i < rectLayer->mEntryCount; i++) {
                struct MapEventRectPlacement *rectEntry = GetRectEntry(rectLayer, i);
                mEventRectManage.SetRect(rectEntry->mX << 12, rectEntry->mY << 12, rectEntry->mWidth << 12,
                                         rectEntry->mHeight << 12, i, rectEntry->mScriptNumber);
            }
            behaviorOrHasRects = 1;
        }
    }
    if (behaviorOrHasRects == 0) {
        mEventRectManage.ReleaseRects();
    }
    if (mMapKind != MAP_KIND_LOBBY) {
        ShowNormalUpperScreen(TRUE);
    } else if (mUpper != NULL) {
        mUpper->ChangeScreen(FIELD_UPPER_SCREEN_LOBBY, 0, 1, 1);
    }
    SumTexVramBlockSizesWrapper(&gTexturePool.mVramManagerWork);
    SumPlttVramBlockSizesWrapper(&gPalettePool.mVramManagerWork);
}

void CFieldTargetObject::Enable() {
    s32 areaFlags;
    s32 blockFlags;

    mEnabled = 1;
    areaFlags =
        mIsAreaShapeEnabled ? mAreaShape.mFlags | FIELD_SHAPE_ENABLED : mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
    mAreaShape.mFlags = areaFlags;
    blockFlags =
        mIsBlockShapeEnabled ? mBlockShape.mFlags | FIELD_SHAPE_ENABLED : mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
    mBlockShape.mFlags = blockFlags;
}

void CFieldNpc::Enable() {
    mCollisionShape.mFlags |= FIELD_SHAPE_ENABLED;
    mEnabled = 1;
}

void CFieldContext::UnloadMap() {
    CFieldActorManage *npcs;
    FieldMapCollision *mapCollision;
    s32 messageFileId;

    mSkillDataManage.DeleteAllData();
    mEffectManage.RemoveAllActors();
    mEffectDataManage.DeleteAllData();
    CFieldUpper *upper = mUpper;
    if (upper != NULL) {
        upper->ReleaseScreen();
    }
    mEventRectManage.ReleaseRects();
    npcs = mNpcManage;
    if (npcs != NULL) {
        npcs->RemoveAllActors();
    }
    mTargetObjectManage->RemoveAllActors();
    mWildPokemonManage->RemoveAllActors();
    ReleaseEnemyStates(&gFieldEnemyStateManage);
    mMapActorDataManage.DeleteAllData();
    mapCollision = mMapCollision;
    if (mapCollision != NULL) {
        delete mapCollision;
        mMapCollision = NULL;
    }
    mCollisionFile.Unload();
    mMapEventScript.Unload();
    messageFileId = mMapMessageFileId;
    if (messageFileId != FIELD_MAP_FILE_NONE) {
        gMessageFiles.Unload(messageFileId);
        mMapMessageFileId = FIELD_MAP_FILE_NONE;
    }
    mTargetObjectScript.Unload();
    mNpcScript.Unload();
    mNpcTalkScript.Unload();
    mEventRectScript.Unload();
    mMapScript.Unload();
    mMap.ReleaseDataWrapper();
    mPlacementData.Release();
    gTargetAreaCollisions.mFirst = NULL;
    gTargetBlockCollisions.mFirst = NULL;
    gNpcCollisions.mFirst = NULL;
    gEnvEffectManage.ReleaseAll();
    mCamera.ResetOffset();
    gFieldNormalState.mOwnPlayerControl.ResetMovement();
    ClearRide0JumpPoints();
    gSoundManager.LoadBaseHeapState();
}

void CFieldContext::PrepareMapChange(s32 mapId) {
    u32 objectId;
    SaveData *saveData;
    s32 party;
    s32 i;

    gFieldTouchManage.Reset();
    gFieldButtonManage.Reset();
    mMapEventScript.RunLeave();
    UnloadMap();
    saveData = &gSaveData;
    saveData->ResetMapState();
    for (party = 0; party < 4; party++) {
        for (i = 0; i < saveData->GetPartyCount(party); i++) {
            objectId = saveData->GetPartyObjectId(i, party);
            if (mapId == (0xfff & (objectId >> 0x10))) {
                gSaveData.GetBlock()->mDisabledWildPokemonBits |= 1 << (u16) objectId;
            }
        }
    }
    gSaveData.GetBlock()->mMapId = mapId;
}

void CFieldContext::FinishMapChange() {
    CActor *wildPokemon;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (gSaveData.GetBlock()->IsWildPokemonDisabled(i)) {
            wildPokemon = mWildPokemonManage->GetActor(i);
            if (wildPokemon) {
                wildPokemon->Disable();
            }
        }
    }
    RestoreTargetObjects(TRUE);
    mPlayer->ResetMoveState();
    if (mPartnerPokemon) {
        mPartnerPokemon->SetPosition(GetPlayer(-1)->GetPosition());
    }
    gFieldPartyManage.PlaceAt(GetPlayer(-1)->GetPosition());
    gFieldPartyNpcManage.PlaceAt(GetPlayer(-1)->GetPosition());
    if (!gSoundManager.HasRideSeqFlag() && !gSoundManager.HasStoredSeq()) {
        gSoundManager.LoadMapSeqGroup();
        gSoundManager.StartMapSeq(0);
    }
    mMapEventScript.RunEnter();
    if ((gSaveData.GetSaveValue(SAVE_VALUE_FIRST_SIGN_MASK) || gSaveData.GetSaveValue(SAVE_VALUE_THIRD_SIGN_MASK) ||
         gSaveData.GetSaveValue(SAVE_VALUE_FOURTH_SIGN_MASK)) &&
        !gSaveData.GetBlock()->mIsLeftButtonLocked && mMapKind == MAP_KIND_OUTDOORS &&
        !gSaveData.GetBlock()->mIsJumpPointNoButton) {
        mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    } else {
        mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    gFieldTouchManage.Reset();
    gFieldButtonManage.Reset();
}

void CFieldContext::JumpToStartPoint(s32 mapId, s32 startPoint, CCommuDataManager *commuData) {
    FieldMapParams *params;
    s32 objectIdBase;

    PrepareMapChange(mapId);
    params = (GetMapParams());
    MIi_CpuClearFast(0, params, sizeof(*params));
    CFieldMapDataManage *mapDataManage = &gFieldMapDataManage;
    mapDataManage->ReadMapData(mapId, startPoint, params);
    objectIdBase = mapId << 0x10;
    params->mFirstObjectId = objectIdBase | (ACTOR_GROUP_TARGET_OBJECT << 28);
    params->mFirstNpcId = objectIdBase | (ACTOR_GROUP_NPC << 28);
    SetupMap(params);
    FinishMapChange();
}

void CFieldContext::JumpToPosition(s32 mapId, s32 x, s32 y, u16 angle, s32 commuData) {
    CFieldContext *fieldContext = this;
    FieldMapParams *params;
    s32 objectIdBase;

    fieldContext->PrepareMapChange(mapId);
    params = (fieldContext->GetMapParams());
    MIi_CpuClearFast(0, params, sizeof(*params));
    gFieldMapDataManage.ReadMapDataWrapper(mapId, params);
    params->mStartX = x;
    params->mStartY = y;
    objectIdBase = mapId << 0x10;
    params->mFacingAngle = angle;
    params->mFirstObjectId = objectIdBase | (ACTOR_GROUP_TARGET_OBJECT << 28);
    params->mFirstNpcId = objectIdBase | (ACTOR_GROUP_NPC << 28);
    fieldContext->SetupMap(params);
    fieldContext->FinishMapChange();
}

void CFieldContext::JumpToChapterStart(s32 chapter) {
    struct ChapterStartRow *chapterRow;
    FieldMapParams *params;

    chapterRow = gChapterStartTable.GetEntry(chapter);
    PrepareMapChange(chapterRow->mMapId);
    UnloadChapterFiles();
    LoadChapterFiles(chapter);
    params = (GetMapParams());
    MIi_CpuClearFast(0, params, sizeof(*params));
    gFieldMapDataManage.ReadMapDataWrapper(chapterRow->mMapId, params);
    params->mStartX = chapterRow->mX;
    params->mStartY = chapterRow->mY;
    params->mFacingAngle = ANGLE_DOWN;
    params->mFirstObjectId = (chapterRow->mMapId << 0x10) | (ACTOR_GROUP_TARGET_OBJECT << 28);
    params->mFirstNpcId = (chapterRow->mMapId << 0x10) | (ACTOR_GROUP_NPC << 28);
    SetupMap(params);
    FinishMapChange();
}

void *CFieldContext::GetState(s32 stateId) {
    switch (stateId) {
        case FIELD_STATE_NORMAL:
            return &gFieldNormalState;
        case FIELD_STATE_TARGET_CLEAR:
            return &gFieldTargetClearState;
        case FIELD_STATE_TO_CAPTURE:
            return &gFieldToCaptureState;
        case FIELD_STATE_MAP_JUMP:
            return &gFieldMapJumpState;
        case FIELD_STATE_RIDE_POKEMON:
            return &gFieldRidePokemonState;
        case FIELD_STATE_GETOFF_POKEMON:
            return &gFieldGetoffPokemonState;
        case FIELD_STATE_AUTHORING_EVENT:
            return &gFieldAuthoringEventState;
        case FIELD_STATE_TO_SIGN:
            return &gFieldToSignState;
        case FIELD_STATE_TO_TITLE:
            return &gFieldToTitleState;
        case FIELD_STATE_MENU:
            return &gFieldMenuState;
        case FIELD_STATE_TO_FREE_SKY:
            return &gFieldToFreeSkyState;
        case FIELD_STATE_TO_EVENT_SKY:
            return &gFieldToEventSkyState;
        case FIELD_STATE_CHAPTER_JUMP:
            return &gFieldChapterJumpState;
        case FIELD_STATE_RESTART:
            return &gFieldRestartState;
        case FIELD_STATE_CHARGE:
            return &gFieldChargeState;
        case FIELD_STATE_TELEPORT:
            return &gFieldTeleportState;
        case FIELD_STATE_POKE_PORT:
            return &gFieldPokePortState;
        case FIELD_STATE_PARTNER_ADD:
            return &gMultiPlayPartnerAddFieldPartyState;
        case FIELD_STATE_PARTY_ABSORB:
            return &gFieldPartyAbsorbState;
        case FIELD_STATE_TO_GAME_OVER:
            return &gFieldToGameOverState;
    }
    return NULL;
}

s32 CFieldContext::SetScriptFunction(const char *name, BOOL isScriptArg, s32 dismounts) {
    ClearScriptFunction();
    MI_CpuCopy8(name, mScriptFunction, GetStringLength(name));
    mScriptUsesFade = isScriptArg;
    mScriptDismounts = dismounts;
    return 1;
}

s8 *CFieldContext::GetScriptFunction() {
    return mScriptFunction;
}

void CFieldContext::ClearScriptFunction() {
    MI_CpuFill8(mScriptFunction, 0, sizeof(mScriptFunction));
    mScriptUsesFade = TRUE;
}

void CFieldContext::LoadChapterFiles(s32 chapter) {
    CBinaryFileLoadManage *loadManage;
    ChapterStartRow *chapterRow;

    mChapter = chapter;
    loadManage = gBinaryFileLoadManage;
    chapterRow = gChapterStartTable.GetEntry(chapter);
    loadManage->Load(&mChapterScript, chapterRow->mScriptNumber + FILE_CHAPTER_SCRIPT_FIRST, mChapterScriptBuffer, 0);
    mChapterMessageFile->Load(chapterRow->mMessageFileNumber + MESSAGE_FILE_CHAPTER_FIRST, mChapterMessageBuffer);
    gMessageFiles.Add(mChapterMessageFile);
    mChapterMessageFileId = chapterRow->mMessageFileNumber + MESSAGE_FILE_CHAPTER_FIRST;
}

void CFieldContext::LoadDownloadedChapterFiles(s32 chapter) {
    ChapterStartRow *chapterRow;
    s32 scriptSize;

    mChapter = chapter;
    chapterRow = gChapterStartTable.GetEntry(chapter);
    scriptSize = gSaveData.GetBackupSlotBuffer()->mBodySize >> 8;
    MI_UncompressLZ8(gSaveData.GetBackupSlotBuffer(), mChapterScriptBuffer);
    mChapterScript.SetData(mChapterScriptBuffer, scriptSize, 1);
    mChapterMessageFile->Load(chapterRow->mMessageFileNumber + MESSAGE_FILE_CHAPTER_FIRST, mChapterMessageBuffer);
    gMessageFiles.Add(mChapterMessageFile);
    mChapterMessageFileId = chapterRow->mMessageFileNumber + MESSAGE_FILE_CHAPTER_FIRST;
}

void CFieldContext::UnloadChapterFiles() {
    mChapterScript.Unload();
    if (mChapterMessageFileId == -1) {
        return;
    }
    gMessageFiles.Remove(mChapterMessageFile);
    mChapterMessageFileId = -1;
    mChapterMessageFile->Unload();
}

void CFieldContext::SetRide0JumpPoint(s32 direction, s32 x, s32 y, s32 noButton) {
    mRide0JumpPoints[direction].mIsSet = TRUE;
    mRide0JumpPoints[direction].mNoButton = noButton;
    mRide0JumpPoints[direction].mX = x;
    mRide0JumpPoints[direction].mY = y;
}

void CFieldContext::ClearRide0JumpPoints() {
    if (mIsRide0JumpPointsClear != FALSE) {
        return;
    }
    for (u32 i = 0; i < 8; i++) {
        mRide0JumpPoints[i].mIsSet = FALSE;
        mRide0JumpPoints[i].mX = 0;
        mRide0JumpPoints[i].mY = 0;
    }
    mIsRide0JumpPointsClear = TRUE;
}

void CFieldContext::SetRide2JumpPoint(s32 direction, s32 x, s32 y, s32 noButton) {
    mRide2JumpPoints[direction].mIsSet = TRUE;
    mRide2JumpPoints[direction].mNoButton = noButton;
    mRide2JumpPoints[direction].mX = x;
    mRide2JumpPoints[direction].mY = y;
}

void CFieldContext::ClearRide2JumpPoints() {
    if (mIsRide2JumpPointsClear != FALSE) {
        return;
    }
    for (u32 i = 0; i < 8; i++) {
        mRide2JumpPoints[i].mIsSet = FALSE;
        mRide2JumpPoints[i].mX = 0;
        mRide2JumpPoints[i].mY = 0;
    }
    mIsRide2JumpPointsClear = TRUE;
}

s32 CFieldContext::GetPlayerGaugeMax(s32 playerIndex) {
    return gSaveData.GetGaugeMax() & 0xff;
}

s32 CFieldContext::GetGauge(s32 playerIndex) {
    return (gSaveData.GetBlock()->mGauge ^ gSaveData.GetBlock()->mGaugeKey) & 0xff;
}

s32 CFieldContext::GetSecondGauge(s32 playerIndex) {
    return gSaveData.GetBlock()->mSecondGauge;
}

s32 CFieldContext::GetPlayerSecondGaugeMax(s32 playerIndex) {
    return gSaveData.GetSecondGaugeMax() & 0xff;
}

void CFieldContext::SetGaugeMax(s32 gaugeMax, s32 playerIndex) {
    mPlayerGauge->SetGaugeMax(gaugeMax);
}

void CFieldContext::SetGauge(s32 gauge, s32 playerIndex) {
    gSaveData.SetGaugeValue(gauge);
    mPlayerGauge->SetGaugeValue(gauge, TRUE);
}

void CFieldContext::SetSecondGauge(s32 secondGauge) {
    gSaveData.GetBlock()->mSecondGauge = secondGauge;
}

void CFieldContext::NopFieldContext() {}

s32 CFieldContext::GetMapFrames() {
    return gSaveData.GetBlock()->mMapFrames;
}

s32 CFieldContext::GetCaptureBgIndex() {
    s32 bgIndex;
    struct FieldMapDataRow *mapRow;
    MapPlacementData *placement;
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    CFieldPlayer *player;
    s32 tile;

    bgIndex = 0;
    mapRow = gFieldMapDataManage.GetRow(mMapId);
    if (mapRow) {
        placement = &mPlacementData;
        bgIndex = mapRow->mCaptureBgIndices[0];
        if (placement &&
            (floorLayer = (CMapPlacementDataLayerFloorAttribute *) placement->FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE))) {
            player = GetPlayer(-1);
            tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(player->GetPosition()));
            if (tile >= 0 && tile <= FLOOR_TILE_CLIMB) {
                bgIndex = mapRow->mCaptureBgIndices[tile];
            } else if (tile <= FLOOR_TILE_PUSH_UP_LEFT) {
                bgIndex = mapRow->mSecondCaptureBgIndex;
            } else if (tile <= FLOOR_TILE_CARRY_UP_LEFT) {
                bgIndex = mapRow->mThirdCaptureBgIndex;
            } else if (tile == FLOOR_TILE_CLIMB_OTHER) {
                bgIndex = mapRow->mOtherCaptureBgIndex;
            }
        }
    }
    return bgIndex;
}

s32 CFieldContext::ComputeDistanceVolume(struct Vec2 *position, s32 minVolume, s32 innerRange, s32 outerRange) {
    s32 volume;
    s32 diffY;
    s32 distanceX;
    s32 distanceY;
    s32 distance;
    s32 pixels;

    volume = minVolume;
    diffY = mCamera.mCenter.mY - position->mY;
    distanceX = AbsValue(mCamera.mCenter.mX - position->mX);
    distanceY = AbsValue(diffY);
    if (distanceX < outerRange << 0xc && distanceY < outerRange << 0xc) {
        distance = ComputeApproxLength(distanceX, distanceY);
        pixels = distance >> 0xc;
        if (innerRange >= distance >> 0xc) {
            volume = 0x7f;
        } else if (pixels < outerRange) {
            volume += (0x7f - volume) * (outerRange - pixels) / (outerRange - innerRange);
        }
    }
    return volume;
}

void CFieldContext::SetReturnPoint(s32 x, s32 y) {
    gSaveData.GetBlock()->mReturnPoint.Set(x, y);
}

s32 CFieldContext::GetReturnPointX() {
    return (s16) gSaveData.GetBlock()->mReturnPoint.x;
}

s32 CFieldContext::GetReturnPointY() {
    return (s16) gSaveData.GetBlock()->mReturnPoint.y;
}

s32 CFieldContext::GetActiveFlags() {
    CFieldPlayer *player;
    BOOL isRiding;
    s32 flags;

    player = mPlayer;
    flags = mActiveFlags;
    if (player && (isRiding = player->mIsRiding) != 0) {
        flags &= ~0x3c;
    }
    return flags;
}

CFieldWildPokemon *CFieldContext::CreateWildPokemon() {
    return new CFieldWildPokemon();
}

void CFieldContext::ReleaseParty() {
    ((GetCompanions(-1)))->ReleaseFollowers();
    {
        CFieldPartyManage unusedPartyManage;
        GetPartyManage()->RemoveAllActors();
    }
    mPartnerPokemon->Disable();
    mPartyDataManage.DeleteAllData();
    {
        CFieldPartyNpcManage unusedPartyNpcManage;
        GetPartyNpcManage()->RemoveAllActors();
    }
    ClearPartySlots();
}

static inline s32 ToShadowScale(s32 paramScale) {
    return (paramScale << 12) / 64;
}

static inline void SetPartyShadow(CFieldActor *actor, s32 party, PokeParam *pokemonParam) {
    if (party == 1) {
        actor->mShadow.Disable();
    } else {
        actor->SetUniformShadowScale(ToShadowScale(pokemonParam->mShadowScale));
        actor->ShowShadow();
    }
}

void CFieldContext::LoadParty(s32 party, s32 partnerId) {
    if (partnerId >= 0) {
        CFieldPokemon *partner = mPartnerPokemon;

        if (partner != NULL) {
            partner->ResetPokemonFields();
            GetCompanions(-1)->AddFollower(partner);
            GetCompanions(-1)->SetPartner(partner);
        }
        if (partner != NULL) {
            PokeParam *partnerParam = gPokeParamTable.GetEntry(partnerId);
            s32 loadFlags = 3;
            s32 bufferAddress;
            s32 bufferSize;

            if (partnerId == 0x6b) {
                loadFlags |= 0x1c0000;
                bufferAddress = GetPartnerActorBuffer();
                bufferSize = 0xb400;
            } else {
                if (partnerParam->mStartAnim >= 0) {
                    loadFlags |= 8 << partnerParam->mStartAnim;
                }
                if (partnerParam->mMainAnim >= 0) {
                    loadFlags |= 8 << partnerParam->mMainAnim;
                }
                if (partnerParam->mEndAnim >= 0) {
                    loadFlags |= 8 << partnerParam->mEndAnim;
                }
                bufferAddress = GetPartyActorBuffer(0);
                bufferSize = GetPartyActorBufferSize() * 4;
            }
            struct ActorData *partnerData = mPartyDataManage.FindOrLoadData(
                partnerParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, loadFlags,
                ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, bufferAddress, bufferSize, 0, 0, 0, 0);
            partner->SetData(partnerData, GetPartnerVramBlock());
            partner->mPokeParam = partnerParam;
            partner->Enable();
            partner->SetPosition(GetPlayer(-1)->GetPosition());
            partner->mHeightMotion.mBaseHeight = partnerParam->mBaseHeight << 12;
            partner->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            partner->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            partner->SetFacingAngle(ANGLE_DOWN);
            partner->SetTouchRect(partnerParam->mBodyX, partnerParam->mBodyY, partnerParam->mBodyWidth,
                                  partnerParam->mBodyHeight);
            partner->mPokemonId = partnerId;
            partner->mDrawImp.mPolygonId = 2;
            partner->mIsPartner = TRUE;
            partner->mTouchable.mPriority = 0x3000;
            SetPartyShadow(partner, party, partnerParam);
            CFieldCompanionState *partnerState = (CFieldCompanionState *) mPartnerPokemon->mState;
            ((CFieldPartnerPokemonState *) partnerState)
                ->SetSpotDistance((partnerParam->mBodyWidth / 2 + 1) << 12, (partnerParam->mBodyHeight / 2 + 1) << 12);
            partnerState->SetFollowOffset(-((partnerParam->mBodyWidth / 2 + 10) << 12),
                                          -((partnerParam->mBodyHeight / 2 + 5) << 12));
            ((CFieldPartnerPokemonState *) partnerState)->mCollisionRadius = (partnerParam->mCollisionRadius / 2) << 12;
        }
    }

    CFieldPokemon *follower;
    s32 memberCount = gSaveData.GetPartyCount(party);
    for (s32 i = 0; i < memberCount; i++) {
        s32 partySlot = AllocPartySlot();
        follower = (CFieldPokemon *) gFieldPartyManage.AddActor(GetPartyPokemon(partySlot), FALSE);

        if (follower != NULL) {
            s32 pokemonId = gSaveData.GetPartyPokemonId(i, party);
            PokeParam *memberParam = gPokeParamTable.GetEntry(pokemonId);

            follower->ResetPokemonFields();
            follower->mIsPartyMember = TRUE;
            struct ActorData *memberData =
                mPartyDataManage.FindOrLoadData(memberParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                                                ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                                                GetPartyActorBuffer(partySlot), 0xac00, 0, 0, 0, 0);
            follower->SetData(memberData, GetPartyVramBlock(partySlot));
            follower->mObjectId = gSaveData.GetPartyObjectId(i, party);
            follower->mPokeParam = memberParam;
            follower->Enable();
            follower->SetPosition(GetPlayer(-1)->GetPosition());
            follower->mHeightMotion.mBaseHeight = memberParam->mBaseHeight << 12;
            follower->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            follower->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            follower->SetFacingAngle(ANGLE_DOWN);
            follower->SetTouchRect(memberParam->mBodyX, memberParam->mBodyY, memberParam->mBodyWidth,
                                   memberParam->mBodyHeight);
            follower->mPokemonId = pokemonId;
            follower->mDrawImp.mPolygonId = 4;
            follower->mTouchable.mPriority = 0x4000;
            GetCompanions(-1)->AddFollower(follower);
            SetPartyShadow(follower, party, memberParam);
        }
    }
    if (party != 0) {
        return;
    }

    memberCount = gSaveData.GetPartyNpcCount();
    for (s32 i = 0; i < memberCount; i++) {
        follower = (CFieldPokemon *) gFieldPartyNpcManage.AddActor(GetPartyNpc(i), FALSE);

        if (follower != NULL) {
            struct ActorData *npcData;

            if (gSaveData.GetBlock()->mPartyNpcIds[i] != PARTY_NPC_ID_OTHER_PLAYER) {
                PartyNpcParam *npcParam = gPartyNpcParamTable.GetEntry(gSaveData.GetBlock()->mPartyNpcIds[i]);
                npcData = mPartyDataManage.FindOrLoadData(npcParam->mActorNumber + FILE_PARTY_NPC_ACTOR_FIRST, 3,
                                                          ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                                                          GetPartyNpcActorBuffer(i), GetPartyNpcActorBufferSize(i), 0,
                                                          0, 0, 0);
            } else {
                s32 playerFileId =
                    gSaveData.GetPlayerSex() == 0 ? FILE_FIELD_PLAYER_GIRL_ACTOR : FILE_FIELD_PLAYER_BOY_ACTOR;
                npcData = mPartyDataManage.FindOrLoadData(
                    playerFileId, 3, ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, GetPartyNpcActorBuffer(i),
                    GetPartyNpcActorBufferSize(i), 0, 0, 0, 0);
            }
            follower->SetData(npcData, GetPartyNpcVramBlock(i));
            follower->mObjectId = gSaveData.GetBlock()->mPartyNpcObjectIds[i];
            follower->SetTouchFunction(gSaveData.GetBlock()->mPartyNpcNames[i]);
            follower->Enable();
            follower->SetPosition(GetPlayer(-1)->GetPosition());
            follower->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            follower->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            follower->SetFacingAngle(ANGLE_DOWN);
            ((CFieldNpc *) follower)->SetTouchRect(-0x10, -0x20, 0x20, 0x30);
            follower->mDrawImp.mPolygonId = 3;
            follower->mTouchRect.mX = 0x7000;
            if (party == 1) {
                follower->mShadow.Disable();
            } else {
                follower->ShowShadow();
            }
        }
    }
    gFieldPartyNpcManage.PlaceAt(GetPlayer(-1)->GetPosition());
}

static inline void SetPartnerSpotDistance(CFieldPartnerPokemonState *state, s32 x, s32 y) {
    state->mSpotDistanceX = x << 12;
    state->mSpotDistanceY = y << 12;
}

s32 CFieldContext::UpdatePartyLoad() {
    switch (mPartyLoadState) {
        case PARTY_LOAD_STATE_NONE:
            break;
        case PARTY_LOAD_STATE_PARTNER:
            mPartyLoadIndex = 0;
            ResetActorDataLoader(&mPartyLoader);
            if (mPartyLoadPartnerId >= 0) {
                PokeParam *partnerParam = gPokeParamTable.GetEntry(mPartyLoadPartnerId);
                s32 loadFlags = 3;
                s32 bufferAddress;
                s32 bufferSize;
                if (mPartyLoadPartnerId == POKEMON_ID_PICHU) {
                    loadFlags |= 0x1c0000;
                    bufferAddress = GetPartnerActorBuffer();
                    bufferSize = 0xb400;
                } else {
                    if (partnerParam->mStartAnim >= 0) {
                        loadFlags |= 8 << partnerParam->mStartAnim;
                    }
                    if (partnerParam->mMainAnim >= 0) {
                        loadFlags |= 8 << partnerParam->mMainAnim;
                    }
                    if (partnerParam->mEndAnim >= 0) {
                        loadFlags |= 8 << partnerParam->mEndAnim;
                    }
                    bufferAddress = GetPartyActorBuffer(0);
                    bufferSize = GetPartyActorBufferSize() * 4;
                }
                mPartyLoader.StartLoad(&mPartyDataManage, partnerParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST,
                                       loadFlags, ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, bufferAddress,
                                       bufferSize, 0, 0, 0, 0);
                mPartyLoadState = PARTY_LOAD_STATE_WAIT_PARTNER;
            } else {
                mPartyLoadState = PARTY_LOAD_STATE_MEMBER;
            }
            break;
        case PARTY_LOAD_STATE_WAIT_PARTNER:
            if (mPartyLoader.UpdateLoad()) {
                PokeParam *partnerParam = gPokeParamTable.GetEntry(mPartyLoadPartnerId);
                struct ActorData *partnerData = mPartyLoader.mData;
                mPartnerPokemon->ResetPokemonFields();
                GetCompanions(-1)->AddFollower(mPartnerPokemon);
                GetCompanions(-1)->SetPartner(mPartnerPokemon);
                mPartnerPokemon->SetData(partnerData, GetPartnerVramBlock());
                mPartnerPokemon->mPokeParam = partnerParam;
                mPartnerPokemon->SetPosition(GetPlayer(-1)->GetPosition());
                mPartnerPokemon->mHeightMotion.mBaseHeight = partnerParam->mBaseHeight << 12;
                mPartnerPokemon->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                mPartnerPokemon->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                mPartnerPokemon->SetFacingAngle(ANGLE_DOWN);
                mPartnerPokemon->SetTouchRect(partnerParam->mBodyX, partnerParam->mBodyY, partnerParam->mBodyWidth,
                                              partnerParam->mBodyHeight);
                mPartnerPokemon->mPokemonId = mPartyLoadPartnerId;
                mPartnerPokemon->mDrawImp.mPolygonId = 2;
                mPartnerPokemon->mIsPartner = TRUE;
                if (mPartyLoadParty == 1) {
                    mPartnerPokemon->mShadow.Disable();
                } else {
                    s32 shadowScale = (partnerParam->mShadowScale << 12) / 64;
                    CFieldPokemon *partner = mPartnerPokemon;
                    partner->mShadowScaleX = shadowScale;
                    partner->mShadowScaleY = shadowScale;
                    mPartnerPokemon->ShowShadow();
                }
                s32 spotWidth = partnerParam->mBodyWidth / 2 + 1;
                s32 spotHeight = partnerParam->mBodyHeight / 2 + 1;
                CFieldPartnerPokemonState *partnerState = (CFieldPartnerPokemonState *) mPartnerPokemon->mState;
                SetPartnerSpotDistance(partnerState, partnerParam->mBodyWidth / 2 + 1,
                                       partnerParam->mBodyHeight / 2 + 1);
                s32 followX = (partnerParam->mBodyWidth / 2 + 10) << 12;
                s32 followY = (partnerParam->mBodyHeight / 2 + 5) << 12;
                partnerState->mFollowOffsetX = -followX;
                partnerState->mFollowOffsetY = -followY;
                partnerState->mCollisionRadius = partnerParam->mCollisionRadius / 2 << 12;
                mPartyLoadState = PARTY_LOAD_STATE_MEMBER;
            }
            break;
        case PARTY_LOAD_STATE_MEMBER:
            if (mPartyLoadIndex < gSaveData.GetPartyCount(mPartyLoadParty)) {
                mPartyLoadSlot = AllocPartySlot();
                PokeParam *memberParam =
                    gPokeParamTable.GetEntry(gSaveData.GetPartyPokemonId(mPartyLoadIndex, mPartyLoadParty));
                mPartyLoader.StartLoad(&mPartyDataManage, memberParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                                       ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                                       GetPartyActorBuffer(mPartyLoadSlot), 0xac00, 0, 0, 0, 0);
                mPartyLoadState = PARTY_LOAD_STATE_WAIT_MEMBER;
            } else if (mPartyLoadParty != 0) {
                mPartyLoadState = PARTY_LOAD_STATE_FINISH;
            } else {
                mPartyLoadIndex = 0;
                mPartyLoadState = PARTY_LOAD_STATE_NPC;
            }
            break;
        case PARTY_LOAD_STATE_WAIT_MEMBER:
            if (mPartyLoader.UpdateLoad()) {
                s32 pokemonId = gSaveData.GetPartyPokemonId(mPartyLoadIndex, mPartyLoadParty);
                PokeParam *pokeParam = gPokeParamTable.GetEntry(pokemonId);
                struct ActorData *memberData = mPartyLoader.mData;
                CFieldPokemon *member = gFieldPartyManage.AddActor(GetPartyPokemon(mPartyLoadSlot), FALSE);
                member->ResetPokemonFields();
                member->mIsPartyMember = TRUE;
                member->SetData(memberData, GetPartyVramBlock(mPartyLoadSlot));
                member->mObjectId = gSaveData.GetPartyObjectId(mPartyLoadIndex, mPartyLoadParty);
                member->mPokeParam = pokeParam;
                member->SetPosition(GetPlayer(-1)->GetPosition());
                member->mHeightMotion.mBaseHeight = pokeParam->mBaseHeight << 12;
                member->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                member->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                member->SetFacingAngle(ANGLE_DOWN);
                member->SetTouchRect(pokeParam->mBodyX, pokeParam->mBodyY, pokeParam->mBodyWidth,
                                     pokeParam->mBodyHeight);
                member->mPokemonId = pokemonId;
                member->mDrawImp.mPolygonId = 4;
                GetCompanions(-1)->AddFollower(member);
                if (mPartyLoadParty == 1) {
                    member->mShadow.Disable();
                } else {
                    s32 memberScale = (pokeParam->mShadowScale << 12) / 64;
                    member->mShadowScaleX = memberScale;
                    member->mShadowScaleY = memberScale;
                    member->ShowShadow();
                }
                mPartyLoadIndex++;
                mPartyLoadState = PARTY_LOAD_STATE_MEMBER;
            }
            break;
        case PARTY_LOAD_STATE_NPC: {
            s32 npcIndex = mPartyLoadIndex;
            if (npcIndex < gSaveData.GetPartyNpcCount()) {
                SaveBlock *saveBlock = gSaveData.GetBlock();
                if (saveBlock->mPartyNpcIds[npcIndex] != PARTY_NPC_ID_OTHER_PLAYER) {
                    PartyNpcParam *npcParam = gPartyNpcParamTable.GetEntry(saveBlock->mPartyNpcIds[npcIndex]);
                    s32 npcBuffer = GetPartyNpcActorBuffer(mPartyLoadIndex);
                    mPartyLoader.StartLoad(&mPartyDataManage, npcParam->mActorNumber + 0x82c, 3,
                                           ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, npcBuffer,
                                           GetPartyNpcActorBufferSize(mPartyLoadIndex), 0, 0, 0, 0);
                } else {
                    s32 fileId =
                        (u8) saveBlock->mPlayerSex == 0 ? FILE_FIELD_PLAYER_GIRL_ACTOR : FILE_FIELD_PLAYER_BOY_ACTOR;
                    s32 playerBuffer = GetPartyNpcActorBuffer(mPartyLoadIndex);
                    mPartyLoader.StartLoad(&mPartyDataManage, fileId, 3,
                                           ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, playerBuffer,
                                           GetPartyNpcActorBufferSize(npcIndex), 0, 0, 0, 0);
                }
                mPartyLoadState = PARTY_LOAD_STATE_WAIT_NPC;
            } else {
                mPartyLoadState = PARTY_LOAD_STATE_FINISH;
            }
            break;
        }
        case PARTY_LOAD_STATE_WAIT_NPC:
            if (mPartyLoader.UpdateLoad()) {
                CFieldActor *npcActor =
                    (CFieldActor *) gFieldPartyNpcManage.AddActor(GetPartyNpc(mPartyLoadIndex), FALSE);
                struct ActorData *npcData = mPartyLoader.mData;
                npcActor->SetData(npcData, GetPartyNpcVramBlock(mPartyLoadIndex));
                npcActor->mObjectId = gSaveData.GetBlock()->mPartyNpcObjectIds[mPartyLoadIndex];
                npcActor->SetTouchFunction(gSaveData.GetBlock()->mPartyNpcNames[mPartyLoadIndex]);
                CFieldPlayer *player = GetPlayer(-1);
                npcActor->SetPosition(player->GetPosition());
                npcActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                npcActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                npcActor->SetFacingAngle(ANGLE_DOWN);
                ((CFieldNpc *) npcActor)->SetTouchRect(-16, -32, 32, 48);
                npcActor->mDrawImp.mPolygonId = 3;
                npcActor->ShowShadow();
                mPartyLoadIndex++;
                mPartyLoadState = PARTY_LOAD_STATE_NPC;
            }
            break;
        case PARTY_LOAD_STATE_FINISH:
            mPartyLoader.UnloadFile();
            mPartnerPokemon->Enable();
            for (u32 partyIndex = 0; partyIndex < gFieldPartyManage.mActorCount; partyIndex++) {
                gFieldPartyManage.GetActor(partyIndex)->Enable();
            }
            for (u32 partyNpcIndex = 0; partyNpcIndex < gFieldPartyNpcManage.mActorCount; partyNpcIndex++) {
                gFieldPartyNpcManage.GetActor(partyNpcIndex)->Enable();
            }
            mPartyLoadState = PARTY_LOAD_STATE_NONE;
            break;
    }
    return mPartyLoadState;
}

BOOL CFieldContext::IsOutsidePlayerSpot(struct Vec2 position) {
    s32 top = position.mY;
    if (mWeather == WEATHER_DARK) {
        Vec2 pos = *mPlayer->GetPosition();
        pos.mY -= 0xc000;
        s32 dist = ComputeApproxLength(position.mX - pos.mX, top - pos.mY);
        return dist >= GetPlayerSpotSize() / 2 << 0xc;
    }
    return FALSE;
}

s32 CFieldContext::GetPlayerSpotSize() {
    s32 size;

    size = 0x58;
    s32 i = 0;
    while (i < gSaveData.GetPartyCount(-1)) {
        if ((u32) (gSaveData.GetPartyPokemonId(i, -1) - 0x69) <= 1) {
            size += 0x20;
        }
        i++;
    }
    return size;
}

void CFieldContext::RestoreTargetObjects(BOOL skipsFlagged) {
    SaveData *saveData;
    CFieldTargetObjectManage *targetObjects;
    s32 i;
    CFieldTargetObject *targetObject;
    s32 state;

    saveData = &gSaveData;
    if (saveData->IsMapStateStored(mMapId) == 0) {
        return;
    }
    targetObjects = mTargetObjectManage;
    i = 0;
    for (; i < targetObjects->mActorCount; i++) {
        targetObject = targetObjects->GetActor(i);
        if (targetObject && (skipsFlagged == 0 || (targetObject->mParam->mFlags & TARGET_PARAM_SKIP_RESTORE) == 0)) {
            state = saveData->GetTargetObjectState(mMapId, i);
            switch (state) {
                case TARGET_COMMU_IDLE:
                default:
                    targetObject->ResetState(-1);
                    break;
                case TARGET_COMMU_ON:
                    targetObject->JumpToOn();
                    break;
                case TARGET_COMMU_OFF:
                    targetObject->JumpToOff();
                    break;
            }
            if (saveData->IsTargetObjectDisabled(mMapId, i) != 0) {
                targetObject->Disable();
            } else {
                targetObject->Enable();
            }
        }
        targetObjects = mTargetObjectManage;
    }
}

void CFieldTargetObject::Disable() {
    CActorEffect *effect;

    mEnabled = 0;
    for (s32 effectIndex = 0; effectIndex < 4; effectIndex++) {
        effect = mEffects[effectIndex];
        if (effect) {
            effect->StopEffect(0);
        }
    }
    mAreaShape.mFlags = mAreaShape.mFlags & ~FIELD_SHAPE_ENABLED;
    mBlockShape.mFlags = mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
}

s32 CFieldContext::GetPlayerCount() {
    CActorManage *commuPlayers;

    commuPlayers = mCommuPlayerManage;
    return !commuPlayers ? 1 : commuPlayers->mActorCount;
}

void CFieldContext::ShowNormalUpperScreen(BOOL isImmediate) {
    CFieldUpper *upper;

    upper = mUpper;
    if (upper == NULL) {
        return;
    }
    upper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, isImmediate);
}

s32 CFieldContext::GetPartnerActorBuffer() {
    return (s32) mActorBuffer;
}

s32 CFieldContext::GetPartyActorBuffer(s32 slot) {
    s32 base;
    s32 buffer;

    base = (s32) mActorBuffer;
    buffer = 0;
    if (base != 0) {
        buffer = slot * 0xac00 + (base + 0xb400);
    }
    return buffer;
}

s32 CFieldContext::GetPartyNpcActorBuffer(s32 index) {
    s32 base;
    s32 buffer;

    base = (s32) mActorBuffer;
    buffer = 0;
    if (base != 0) {
        buffer = base + 0x56800;
        if (index != 0) {
            buffer += 0xc800;
        }
    }
    return buffer;
}

s32 CFieldContext::GetPartyActorBufferSize() {
    return 0xac00;
}

s32 CFieldContext::GetPartyNpcActorBufferSize(s32 index) {
    return index == 0 ? 0xc800 : 0x4800;
}

CFieldPokemon *CFieldContext::GetPartyPokemon(s32 slot) {
    return mPartyPokemons != NULL ? &mPartyPokemons[slot] : NULL;
}

CFieldActor *CFieldContext::GetPartyNpc(s32 index) {
    return mPartyNpcs != NULL ? &mPartyNpcs[index] : NULL;
}

void CFieldContext::LoadPartyForMapKind() {
    s32 mapKind;
    s32 partnerId;
    s32 partyMapKind;
    s32 party;

    mapKind = mMapKind;
    partnerId = -1;
    if (mapKind != MAP_KIND_UNDERSEA) {
        switch (mapKind) {
            case MAP_KIND_LOBBY:
                partnerId = gSaveData.GetMultiPartnerPokemonId();
                break;
            default:
                partnerId = 0x6b;
                break;
        }
    }
    partyMapKind = mMapKind;
    switch (partyMapKind) {
        case MAP_KIND_UNDERSEA:
            party = 1;
            break;
        case MAP_KIND_PARTY_2:
            party = 2;
            break;
        case MAP_KIND_LOBBY:
            party = 3;
            break;
        default:
            party = 0;
            break;
    }
    LoadParty(party, partnerId);
}

void CFieldContext::StartPartyLoad() {
    s32 mapKind;
    s32 partnerId;
    s32 party;
    s32 partyMapKind;

    if (mPartyLoadState != PARTY_LOAD_STATE_NONE) {
        return;
    }
    mapKind = mMapKind;
    partnerId = -1;
    if (mapKind != MAP_KIND_UNDERSEA) {
        switch (mapKind) {
            case MAP_KIND_LOBBY:
                partnerId = gSaveData.GetMultiPartnerPokemonId();
                break;
            default:
                partnerId = 0x6b;
                break;
        }
    }
    party = 1;
    mPartyLoadState = party;
    mPartyLoadIndex = 0;
    partyMapKind = mMapKind;
    switch (partyMapKind) {
        case MAP_KIND_UNDERSEA:
            break;
        case MAP_KIND_PARTY_2:
            party = 2;
            break;
        case MAP_KIND_LOBBY:
            party = 3;
            break;
        default:
            party = 0;
            break;
    }
    mPartyLoadParty = party;
    mPartyLoadPartnerId = partnerId;
    mPartyLoadSlot = 0;
}

BOOL CFieldContext::IsPartyLoading() {
    return mPartyLoadState != PARTY_LOAD_STATE_NONE;
}

void CFieldContext::ClearPartySlots() {
    mPartySlotBits = 0;
}

s32 CFieldContext::AllocPartySlot() {
    CFieldContext *context = this;
    for (s32 i = 0; i < 7; i++) {
        if ((context->mPartySlotBits & (1 << i)) == 0) {
            context->mPartySlotBits |= 1 << i;
            return i;
        }
    }
    return -1;
}

#pragma opt_common_subs off
s32 CFieldContext::FreePartySlot(CActor *actor) {
    s32 i;
    CFieldPokemon *slotPokemon;

    slotPokemon = mPartyPokemons;
    if (slotPokemon) {
        for (i = 0; i < 7; slotPokemon++, i++) {
            if (slotPokemon == actor && (mPartySlotBits & (1 << i))) {
                mPartySlotBits &= ~(1 << i);
                return 1;
            }
        }
    }
    return 0;
}

#pragma opt_common_subs reset

CTextureVramBlock *CFieldContext::GetPlayerVramBlock() {
    return mPlayerVramBlock;
}

CTextureVramBlock *CFieldContext::GetPartnerVramBlock() {
    return mPartnerVramBlock;
}

CTextureVramBlock *CFieldContext::GetSharedVramBlock() {
    return mSharedVramBlock;
}

CTextureVramBlock *CFieldContext::GetPartyVramBlock(s32 slot) {
    CTextureVramBlock *blocks;

    blocks = mPartyVramBlocks;
    return blocks != NULL ? &blocks[slot] : NULL;
}

CTextureVramBlock *CFieldContext::GetPartyNpcVramBlock(s32 index) {
    CTextureVramBlock **blocks;

    blocks = mPartyNpcVramBlocks;
    return blocks ? blocks[index] : NULL;
}

void CFieldContext::ClearActorOutlines() {
    CFieldPokemon *partner;
    CFieldActorManage *wildPokemons;
    u32 i;
    CActor *wildPokemon;
    CFieldTargetObjectManage *targetObjects;
    u32 j;
    CActor *targetObject;
    CFieldActorManage *npcs;
    u32 k;
    CActor *npc;
    u32 partyIndex;
    CActor *partyPokemon;
    u32 partyNpcIndex;
    CActor *partyNpc;

    GetPlayer(-1)->mDrawImp.ClearOutline();
    partner = mPartnerPokemon;
    if (partner != NULL) {
        partner->mDrawImp.ClearOutline();
    }
    wildPokemons = mWildPokemonManage;
    if (wildPokemons) {
        for (i = 0; i < wildPokemons->mActorCount; i++) {
            wildPokemon = wildPokemons->GetActor(i);
            if (wildPokemon != NULL) {
                wildPokemon->mDrawImp.ClearOutline();
            }
            wildPokemons = mWildPokemonManage;
        }
    }
    targetObjects = mTargetObjectManage;
    if (targetObjects) {
        for (j = 0; j < targetObjects->mActorCount; j++) {
            targetObject = targetObjects->GetActor(j);
            if (targetObject != NULL) {
                targetObject->mDrawImp.ClearOutline();
            }
            targetObjects = mTargetObjectManage;
        }
    }
    npcs = mNpcManage;
    if (npcs) {
        for (k = 0; k < npcs->mActorCount; k++) {
            npc = npcs->GetActor(k);
            if (npc != NULL) {
                npc->mDrawImp.ClearOutline();
            }
            npcs = mNpcManage;
        }
    }
    for (partyIndex = 0; partyIndex < gFieldPartyManage.mActorCount; partyIndex++) {
        partyPokemon = gFieldPartyManage.GetActor(partyIndex);
        if (partyPokemon != NULL) {
            partyPokemon->mDrawImp.ClearOutline();
        }
    }
    partyNpcIndex = 0;
    for (; partyNpcIndex < gFieldPartyNpcManage.mActorCount; partyNpcIndex++) {
        partyNpc = gFieldPartyNpcManage.GetActor(partyNpcIndex);
        if (partyNpc != NULL) {
            partyNpc->mDrawImp.ClearOutline();
        }
    }
}

void CFieldContext::SaveWildPokemonStates() {
    s32 count;
    s32 i;
    CFieldActorManage *wildPokemons;
    CActor *wildPokemon;

    wildPokemons = mWildPokemonManage;
    count = wildPokemons->mActorCount;
    if (count > 0x16) {
        count = 0x16;
    }
    for (i = 0; i < count; i++) {
        wildPokemon = wildPokemons->GetActor(i);
        if (wildPokemon != NULL) {
            wildPokemon->SaveState(&gSaveData.GetBlock()->mWildPokemonStates[i].mState);
        }
    }
    gSaveData.GetBlock()->mWildPokemonStateMapId = mMapId;
    gSaveData.GetBlock()->mHasWildPokemonStates = TRUE;
}

void CFieldContext::RestoreWildPokemonStates() {
    s32 mapId;
    s32 count;
    s32 i;
    CActor *wildPokemon;

    CFieldActorManage *wildPokemons = mWildPokemonManage;
    if (gSaveData.GetBlock()->mHasWildPokemonStates != FALSE) {
        mapId = mMapId;
        gSaveData.GetBlock()->mWildPokemonStateMapId = mapId;
        if (mapId != 0) {
            count = wildPokemons->mActorCount;
            if (count > 0x16) {
                count = 0x16;
            }
            for (i = 0; i < count; i++) {
                wildPokemon = wildPokemons->GetActor(i);
                if (wildPokemon != NULL) {
                    wildPokemon->RestoreState(&gSaveData.GetBlock()->mWildPokemonStates[i].mState);
                }
            }
        }
    }
    gSaveData.GetBlock()->mWildPokemonStateMapId = -1;
    gSaveData.GetBlock()->mHasWildPokemonStates = FALSE;
}

void *CFieldContextP::GetState(s32 stateId) {
    if (stateId == FIELD_STATE_TO_CAPTURE) {
        return &gFieldToCaptureStateP;
    }
    return CFieldContext::GetState(stateId);
}

s32 CFieldContext::GetFramesPerUpdate() {
    return (u16) mFramesPerUpdate;
}

CActor *CFieldContext::GetPartnerPokemon(s32 index) {
    return mPartnerPokemon;
}

BOOL CFieldContext::IsHiddenMineShown() {
    return TRUE;
}

s32 CFieldContext::GetOwnAid() {
    return 0;
}

s32 CFieldContext::GetPacketCounter() {
    return 0;
}

CActor *CFieldContext::GetPlayerActor(s32 index) {
    return mPlayer;
}
