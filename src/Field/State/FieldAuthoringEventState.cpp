#include "Message/MessageWindow.h"
#include "System/SoundManager.h"
#include "Field/FieldCollisionLists.h"
#include "Field/State/FieldGetoffPokemonState.h"
#include "Save/SaveData.h"
#include "Field/State/FieldTargetClearState.h"
#include "Field/Party/FieldPartyManage.h"
#include "Field/Actor/FieldActor.h"
#include "Field/State/FieldAuthoringEventState.h"
#include "Message/OBJText.h"
#include "string_bounded_copy.h"
#include "Field/Actor/FieldNpc.h"
#include "System/UncompStream.h"
#include "Message/MessageFiles.h"
#include "Message/MessageFileData.h"
#include "Graphics/DisplaySystem.h"
#include "Graphics/OamBuffer.h"
#include "Scene/Scene.h"
#include "Actor/ActorChars.h"
#include "Menu/MenuFile.h"
#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEffectSetups.h"
#include "Field/Map/MapPlacementDataLayerEventRect.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Actor/ActorEffectKinds.h"
#include "Param/ParamTables.h"
#include "Save/BackupSlotBuffer.h"
#include "Graphics/oam_entry.h"
#include "Field/FieldGlobals.h"
#include "Field/Map/FieldMapCollision.h"
#include "Field/Pokemon/FieldWildPokemonManage.h"
#include "Field/Map/FieldEventRect.h"
#include "Commu/MultiPlay/MultiPlayScrollMenuScene.h"
#include "sound_ids.h"
#include "command_list_builder.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "game_files.h"

void CFieldAuthoringEventState::Enter(CFieldContext *context) {
    for (s32 i = 0; i < 0x10; i++) {
        mEventActorFileIds[i] = -1;
        mEventActorKindMasks[i] = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        mPartyNpcIds[i] = -1;
        mPartyNpcObjectIds[i] = -1;
    }
    for (s32 i = 0; i < 0xa; i++) {
        mPartyPokemonIds[i] = -1;
        mPartyObjectIds[i] = -1;
    }
    mUsesFade = context->mScriptUsesFade;
    Vec2 cameraOffset = context->mCamera.mOffset;
    BOOL isFadedOut = gScreenFaders.IsFadedOut(0);
    if (isFadedOut == TRUE || mUsesFade == FALSE) {
        if (cameraOffset.mX == 0 && cameraOffset.mY == 0) {
            mState = AUTHORING_STATE_RESET_PLAYER;
        } else {
            Vec2 zero;
            zero.mX = 0;
            zero.mY = 0;
            context->mCamera.SetGoalOffset(zero, 0x3000);
            mState = AUTHORING_STATE_WAIT_CAMERA;
        }
        if (mUsesFade != FALSE) {
            context->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                                    ~(FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW | FIELD_ACTIVE_WILD_DRAW);
        } else {
            context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
        }
    } else {
        CFieldUpper *upper = context->mUpper;
        upper->mIsReturnTimed = FALSE;
        upper->mReturnFrames = 0;
        context->mUpper->mUsesFade = FALSE;
        gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
        gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
        mState = AUTHORING_STATE_RESET_CAMERA;
        context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
        if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
            Vec2 zero;
            zero.mX = 0;
            zero.mY = 0;
            context->mCamera.SetGoalOffset(zero, 0x3000);
        }
    }
    mScriptRunner.Init(mScriptStack, 0x80);
    context->GetPlayer(-1)->SetFacingMode(ACTOR_FACING_MOVE, NULL);
    context->mNpcManage->HideQuestIcons();
    mHasAddedPartyMember = FALSE;
    mHiddenFlags &= ~1;
    mHiddenFlags &= ~2;
    mHiddenFlags &= ~4;
    context->SaveWildPokemonStates();
}

static inline u8 GetSavedPlayerSex(SaveData *saveData) {
    return saveData->GetBlock()->mPlayerSex;
}

static inline BOOL HasQueuedLoad(const CBinaryFileLoadManage *manage) {
    return manage->mQueueReadIndex != manage->mQueueWriteIndex;
}

static inline BOOL AreUpdateFlagsClear(CFieldContext *context, s32 flags) {
    return !(context->mUpdateFlags & flags);
}

static inline void SetScreenPlayerIconVisible(CFieldUpper *const upper, BOOL isVisible) {
    if (upper->mScreenKind == FIELD_UPPER_SCREEN_NORMAL && upper->mScreen) {
        ((CFieldUpperNormal *) upper->mScreen)->SetPlayerIconVisible(isVisible);
    }
}

static inline void SetUpperPlayerIconVisible(BOOL isVisible) {
    if (isVisible) {
        gSaveData.mUpperPlayerIconVisible = TRUE;
    } else {
        gSaveData.mUpperPlayerIconVisible = FALSE;
    }
    CFieldUpper *const upper = &gFieldUpper;
    if (upper->mScreenKind == FIELD_UPPER_SCREEN_NORMAL) {
        SetScreenPlayerIconVisible(upper, isVisible);
    }
}

static inline void SetActorShadowScale(CFieldActor *actor, s32 scale) {
    actor->mShadowScaleX = scale;
    actor->mShadowScaleY = scale;
}

static inline void SetFileLoadAsync(s32 async) {
    gBinaryFileLoadManage->SetAsync(async, "BinaryFileLoadManage.h", 0x18a, "");
}

static inline void SetHasFullSignScore(SaveData *saveData, u32 hasFullScore) {
    saveData->GetBlock()->mHasFullSignScore = hasFullScore;
}

static inline void GetPartyNpcActorFile(s32 npcId, s32 *fileId, s32 *kindMask) {
    PartyNpcParamTable *table = &gPartyNpcParamTable;
    if (npcId != PARTY_NPC_ID_OTHER_PLAYER) {
        *fileId = table->GetEntry(npcId)->mActorNumber + 0x82c;
        *kindMask = 3;
    } else if (!GetSavedPlayerSex(&gSaveData)) {
        *fileId = FILE_FIELD_PLAYER_GIRL_ACTOR;
        *kindMask = 3;
    } else {
        *fileId = FILE_FIELD_PLAYER_BOY_ACTOR;
        *kindMask = 3;
    }
}

void CFieldAuthoringEventState::Proc(CFieldContext *context, s32 frameStep) {
    struct Vec2 playerPosition = *context->GetPlayer(-1)->GetPosition();

    if (mState >= AUTHORING_STATE_LOAD_ACTORS && mState < AUTHORING_STATE_WAIT_FADE_OUT &&
        mScriptRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED && mState != AUTHORING_STATE_TO_CAPTURE &&
        mState != AUTHORING_STATE_START_SCRIPT) {
        if (!mUsesFade) {
            mState = AUTHORING_STATE_END;
        } else {
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            mState = AUTHORING_STATE_WAIT_FADE_OUT;
        }
    }
    switch (mState) {
        case AUTHORING_STATE_RESET_CAMERA: {
            struct Vec2 cameraOffset = context->mCamera.mOffset;
            if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
                context->mCamera.SetGoalOffset(Vec2WithConstructors(0, 0), 0x4000);
                return;
            }
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = AUTHORING_STATE_WAIT_UPPER;
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->mAlpha = 0x1f;
            context->GetPlayer(-1)->SetColor(COLOR15_WHITE);
            context->GetPlayer(-1)->ClearSolidColor();
            if (mUsesFade) {
                context->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                                        ~(FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW | FIELD_ACTIVE_WILD_DRAW);
            }
            if (context->mScriptDismounts) {
                (context->GetPlayer(-1))->ApplyPlayerData();
                context->GetPlayer(-1)->SetAnim(FIELD_ACTOR_ANIM_STAND, 1);
                context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
                gFieldPartyManage.PlaceAt(context->GetPlayer(-1)->GetPosition());
                gFieldPartyNpcManage.PlaceAt(context->GetPlayer(-1)->GetPosition());
                gSaveData.GetBlock()->mRideKind = PLAYER_RIDE_NONE;
                context->GetPlayer(-1)->mRideKind = PLAYER_RIDE_NONE;
            }
            context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
            return;
        }
        case AUTHORING_STATE_WAIT_UPPER:
            if (context->mUpper->IsScreenReady()) {
                mState = AUTHORING_STATE_RESET_PLAYER;
            }
            return;
        case AUTHORING_STATE_WAIT_FADE_IN:
            if (!gScreenFaders.IsFading(0)) {
                mState = AUTHORING_STATE_RUN_SCRIPT;
            }
            return;
        case AUTHORING_STATE_WAIT_CAMERA: {
            struct Vec2 cameraOffset = context->mCamera.mOffset;
            if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
                if (!AreUpdateFlagsClear(context, FIELD_UPDATE_WORLD)) {
                    return;
                }
            }
            mState = AUTHORING_STATE_RESET_PLAYER;
        }
        case AUTHORING_STATE_RESET_PLAYER:
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->mAlpha = 0x1f;
            context->GetPlayer(-1)->SetColor(COLOR15_WHITE);
            context->GetPlayer(-1)->ClearSolidColor();
        case AUTHORING_STATE_START_SCRIPT: {
            struct ScriptBlock *scriptBlock;
            gUnusedActorLoadCount.mX = 0;
            gUnusedActorLoadCount.mY = 0;
            switch (context->GetScriptFunction()[0]) {
                case 's':
                    scriptBlock = context->mCommonScript.GetScriptBlock();
                    break;
                case 'c':
                    scriptBlock = context->mChapterScript.GetScriptBlock();
                    break;
                case 'n':
                    scriptBlock = context->mNpcTalkScript.GetScriptBlock();
                    break;
                default:
                    scriptBlock = context->mMapScript.GetScriptBlock();
                    break;
            }
            if (!scriptBlock || !mScriptRunner.StartNamedFunction(scriptBlock, context->GetScriptFunction())) {
                if (gScreenFaders.GetBrightness(0)) {
                    gScreenFaders.StartFadeIn(0, 0x10, FADE_COLOR_LAST);
                }
            }
            context->ClearScriptFunction();
            mState = AUTHORING_STATE_LOAD_ACTORS;
            return;
        }
        case AUTHORING_STATE_LOAD_ACTORS: {
            s32 isLoadStarted = 0;
            CFieldPartyManage *partyManage = &gFieldPartyManage;
            if (gScreenFaders.IsFadedOut(0) == TRUE && !HasQueuedLoad(gBinaryFileLoadManage)) {
                CBinaryFileLoadManage *loadManager = gBinaryFileLoadManage;
                s32 wasAsync = loadManager->mIsAsync;
                loadManager->SetAsync(FALSE, "BinaryFileLoadManage.h", 0x18a, "");
                for (s32 i = 0; i < 2; i++) {
                    if (mPartyNpcIds[i] != -1) {
                        s32 kindMask;
                        s32 actorFileIndex;
                        if (mPartyNpcIds[i] != PARTY_NPC_ID_OTHER_PLAYER) {
                            actorFileIndex = gPartyNpcParamTable.GetEntry(mPartyNpcIds[i])->mActorNumber + 0x82c;
                            kindMask = 3;
                        } else {
                            actorFileIndex = GetSavedPlayerSex(&gSaveData) == 0 ? FILE_FIELD_PLAYER_GIRL_ACTOR
                                                                                : FILE_FIELD_PLAYER_BOY_ACTOR;
                            kindMask = 3;
                        }
                        struct ActorData *actorData = context->mPartyDataManage.FindOrLoadData(
                            actorFileIndex, kindMask, ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                            context->GetPartyNpcActorBuffer(i), context->GetPartyNpcActorBufferSize(i), 0, 0, 0, 0);
                        gSaveData.SetPartyNpc(i, mPartyNpcIds[i], mPartyNpcObjectIds[i], mPartyNpcNames[i]);
                        CFieldActor *partyNpc = context->GetPartyNpc(i);
                        partyNpc->Reset();
                        partyNpc = (CFieldActor *) gFieldPartyNpcManage.AddActor(partyNpc, FALSE);
                        partyNpc->SetPosition(&playerPosition);
                        partyNpc->SetData(actorData, context->GetPartyNpcVramBlock(i));
                        partyNpc->mObjectId = mPartyNpcObjectIds[i];
                        partyNpc->Enable();
                        partyNpc->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                        partyNpc->SetFacingAngle(0);
                        partyNpc->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                        partyNpc->SetTouchFunction((char *) mPartyNpcNames[i]);
                        partyNpc->mDrawImp.mPolygonId = 3;
                        if (context->mMapKind == MAP_KIND_UNDERSEA) {
                            partyNpc->mShadow.Disable();
                        } else {
                            partyNpc->ShowShadow();
                        }
                        mPartyNpcIds[i] = -1;
                        mHasAddedPartyMember = TRUE;
                    }
                }
                for (s32 i = 0; i < 10; i++) {
                    if (mPartyPokemonIds[i] != -1) {
                        s32 partySlot = context->AllocPartySlot();
                        PokeParam *pokeParam = gPokeParamTable.GetEntry(mPartyPokemonIds[i]);
                        struct ActorData *actorData = context->mPartyDataManage.FindOrLoadData(
                            pokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                            ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                            context->GetPartyActorBuffer(partySlot), context->GetPartyActorBufferSize(), 0, 0, 0, 0);
                        gSaveData.AddPartyPokemon(mPartyPokemonIds[i], mPartyObjectIds[i], -1);
                        CFieldPokemon *partyPokemon = (CFieldPokemon *) partyManage->CActorManage::AddActor(
                            context->GetPartyPokemon(partySlot), FALSE);
                        partyPokemon->ResetPokemonFields();
                        partyPokemon->mIsPartyMember = TRUE;
                        partyPokemon->mObjectId = mPartyObjectIds[i];
                        partyPokemon->mPokeParam = pokeParam;
                        partyPokemon->mPokemonId = mPartyPokemonIds[i];
                        mPartyPokemonIds[i] = -1;
                        mLoadingRequest = partySlot << 4 | (EVENT_LOAD_PARTY_POKEMON << 12) | i;
                        if (((u32) mPartyObjectIds[i] >> 16 & 0xfff) == 0x803) {
                            SetHasFullSignScore(&gSaveData, gSignSceneData.GetSignScore() == 1000);
                        }
                        partyPokemon->SetData(actorData, context->GetPartyVramBlock(partySlot));
                        partyPokemon->Enable();
                        partyPokemon->SetPosition(context->GetPlayer(-1)->GetPosition());
                        partyPokemon->mHeightMotion.mBaseHeight = pokeParam->mBaseHeight << 12;
                        partyPokemon->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                        partyPokemon->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                        partyPokemon->SetTouchRect(pokeParam->mBodyX, pokeParam->mBodyY, pokeParam->mBodyWidth,
                                                   pokeParam->mBodyHeight);
                        partyPokemon->mDrawImp.mPolygonId = 4;
                        context->GetCompanions(-1)->AddFollower(partyPokemon);
                        if (context->mMapKind == MAP_KIND_UNDERSEA) {
                            partyPokemon->mShadow.Disable();
                        } else {
                            SetActorShadowScale(partyPokemon, (pokeParam->mShadowScale << 12) / 64);
                            partyPokemon->ShowShadow();
                        }
                        mHasAddedPartyMember = TRUE;
                    }
                }
                for (s32 i = 0; i < 16; i++) {
                    if (mEventActorFileIds[i] != -1) {
                        struct ActorData *actorData = context->mStateDataManage.FindOrLoadData(
                            mEventActorFileIds[i], mEventActorKindMasks[i],
                            ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
                        CActor *eventActor = gFieldEventActorManage.AddActor(NULL, TRUE);
                        eventActor->SetPosition(&playerPosition);
                        eventActor->SetData(actorData, NULL);
                        eventActor->mObjectId = i | (ACTOR_GROUP_EVENT_ACTOR << 28);
                        eventActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                        eventActor->SetFacingAngle(0);
                        eventActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                        eventActor->mDrawImp.mPolygonId = 8;
                        if (context->mMapKind == MAP_KIND_UNDERSEA) {
                            ((CFieldActor *) eventActor)->mShadow.Disable();
                        }
                        mEventActorFileIds[i] = -1;
                        mEventActorKindMasks[i] = 0;
                    }
                }
                SetFileLoadAsync(wasAsync);
            } else {
                for (s32 i = 0; i < 2; i++) {
                    if (mPartyNpcIds[i] != -1) {
                        s32 kindMask;
                        s32 actorFileIndex;
                        GetPartyNpcActorFile(mPartyNpcIds[i], &actorFileIndex, &kindMask);
                        mActorDataLoader.StartLoad(&context->mPartyDataManage, actorFileIndex, kindMask,
                                                   ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                                                   context->GetPartyNpcActorBuffer(i),
                                                   context->GetPartyNpcActorBufferSize(i), 0, 0, 0, 0);
                        gSaveData.SetPartyNpc(i, mPartyNpcIds[i], mPartyNpcObjectIds[i], mPartyNpcNames[i]);
                        mPartyNpcIds[i] = -1;
                        mState = AUTHORING_STATE_WAIT_LOAD;
                        mLoadingRequest = i | (EVENT_LOAD_PARTY_NPC << 12);
                        isLoadStarted = 1;
                        mHasAddedPartyMember = TRUE;
                        break;
                    }
                }
                if (!isLoadStarted) {
                    for (s32 i = 0; i < 10; i++) {
                        if (mPartyPokemonIds[i] != -1) {
                            s32 partySlot = context->AllocPartySlot();
                            PokeParam *pokeParam = gPokeParamTable.GetEntry(mPartyPokemonIds[i]);
                            s32 buffer = context->GetPartyActorBuffer(partySlot);
                            mActorDataLoader.StartLoad(&context->mPartyDataManage,
                                                       pokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                                                       ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, buffer,
                                                       context->GetPartyActorBufferSize(), 0, 0, 0, 0);
                            gSaveData.AddPartyPokemon(mPartyPokemonIds[i], mPartyObjectIds[i], -1);
                            CFieldPokemon *partyPokemon = (CFieldPokemon *) partyManage->CActorManage::AddActor(
                                context->GetPartyPokemon(partySlot), FALSE);
                            partyPokemon->ResetPokemonFields();
                            partyPokemon->mIsPartyMember = TRUE;
                            partyPokemon->mObjectId = mPartyObjectIds[i];
                            partyPokemon->mPokeParam = pokeParam;
                            partyPokemon->mPokemonId = mPartyPokemonIds[i];
                            mPartyPokemonIds[i] = -1;
                            mState = AUTHORING_STATE_WAIT_LOAD;
                            isLoadStarted = 1;
                            mLoadingRequest = partySlot << 4 | (EVENT_LOAD_PARTY_POKEMON << 12) | i;
                            if (((u32) mPartyObjectIds[i] >> 16 & 0xfff) == 0x803) {
                                SetHasFullSignScore(&gSaveData, gSignSceneData.GetSignScore() == 1000);
                            }
                            mHasAddedPartyMember = TRUE;
                            break;
                        }
                    }
                }
                if (!isLoadStarted) {
                    for (s32 i = 0; i < 16; i++) {
                        if (mEventActorFileIds[i] != -1) {
                            mActorDataLoader.StartLoad(&context->mStateDataManage, mEventActorFileIds[i],
                                                       mEventActorKindMasks[i],
                                                       ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
                            mEventActorFileIds[i] = -1;
                            mEventActorKindMasks[i] = 0;
                            mState = AUTHORING_STATE_WAIT_LOAD;
                            mLoadingRequest = i;
                            isLoadStarted = 1;
                            break;
                        }
                    }
                }
            }
            if (isLoadStarted) {
                return;
            }
            if (gScreenFaders.IsFadedOut(0) == TRUE) {
                gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_LAST);
                if (mUsesFade) {
                    SetUpperPlayerIconVisible(FALSE);
                }
                mState = AUTHORING_STATE_WAIT_FADE_IN;
                return;
            }
            mState = AUTHORING_STATE_RUN_SCRIPT;
            return;
        }
        case AUTHORING_STATE_WAIT_LOAD: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            s32 request = mLoadingRequest;
            struct ActorData *actorData = mActorDataLoader.mData;
            switch (request >> 12 & 0xf) {
                case EVENT_LOAD_PARTY_POKEMON: {
                    CFieldPokemon *partyPokemon =
                        (CFieldPokemon *) (&gFieldPartyManage)->CActorManage::FindActor(mPartyObjectIds[request & 0xf]);
                    PokeParam *pokeParam = partyPokemon->mPokeParam;
                    partyPokemon->SetData(actorData, context->GetPartyVramBlock(request >> 4 & 0xf));
                    partyPokemon->Enable();
                    partyPokemon->SetPosition(context->GetPlayer(-1)->GetPosition());
                    partyPokemon->mHeightMotion.mBaseHeight = pokeParam->mBaseHeight << 12;
                    partyPokemon->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    partyPokemon->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                    partyPokemon->SetTouchRect(pokeParam->mBodyX, pokeParam->mBodyY, pokeParam->mBodyWidth,
                                               pokeParam->mBodyHeight);
                    partyPokemon->mDrawImp.mPolygonId = 4;
                    context->GetCompanions(-1)->AddFollower(partyPokemon);
                    if (context->mMapKind == MAP_KIND_UNDERSEA) {
                        partyPokemon->mShadow.Disable();
                    } else {
                        SetActorShadowScale(partyPokemon, (pokeParam->mShadowScale << 12) / 64);
                        partyPokemon->ShowShadow();
                    }
                    mState = AUTHORING_STATE_LOAD_ACTORS;
                    return;
                }
                case EVENT_LOAD_PARTY_NPC: {
                    s32 i = request & ~(EVENT_LOAD_PARTY_NPC << 12);
                    CFieldActor *partyNpc = context->GetPartyNpc(i);
                    partyNpc->Reset();
                    partyNpc = (CFieldActor *) gFieldPartyNpcManage.AddActor(partyNpc, FALSE);
                    partyNpc->SetPosition(&playerPosition);
                    partyNpc->SetData(actorData, context->GetPartyNpcVramBlock(i));
                    partyNpc->mObjectId = mPartyNpcObjectIds[i];
                    partyNpc->Enable();
                    partyNpc->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    partyNpc->SetFacingAngle(0);
                    partyNpc->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                    partyNpc->SetTouchFunction((char *) mPartyNpcNames[i]);
                    partyNpc->mDrawImp.mPolygonId = 3;
                    mState = AUTHORING_STATE_LOAD_ACTORS;
                    if (context->mMapKind == MAP_KIND_UNDERSEA) {
                        partyNpc->mShadow.Disable();
                    } else {
                        partyNpc->ShowShadow();
                    }
                    return;
                }
                default: {
                    CActor *eventActor = gFieldEventActorManage.AddActor(NULL, TRUE);
                    eventActor->SetPosition(&playerPosition);
                    eventActor->SetData(actorData, NULL);
                    eventActor->mObjectId = mLoadingRequest | (ACTOR_GROUP_EVENT_ACTOR << 28);
                    eventActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    eventActor->SetFacingAngle(0);
                    eventActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                    eventActor->mDrawImp.mPolygonId = 8;
                    mState = AUTHORING_STATE_LOAD_ACTORS;
                    gUnusedActorLoadCount.mY++;
                    if (context->mMapKind == MAP_KIND_UNDERSEA) {
                        ((CFieldActor *) eventActor)->mShadow.Disable();
                    }
                    return;
                }
            }
        }
        case AUTHORING_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = AUTHORING_STATE_WAIT_RESTORE_FADE;
            gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
            context->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                                    ~(FIELD_ACTIVE_EVENT_ACTOR_UPDATE | FIELD_ACTIVE_EVENT_ACTOR_DRAW);
            SetUpperPlayerIconVisible(TRUE);
            if (!gSaveData.GetBlock()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
            }
            return;
        case AUTHORING_STATE_WAIT_RESTORE_FADE:
            if (!gScreenFaders.IsFading(0)) {
                mState = AUTHORING_STATE_END;
            }
            return;
        case AUTHORING_STATE_END:
            if (!context->mNextStateId) {
                context->mNextStateId = FIELD_STATE_NORMAL;
                context->mNextStateArg = 0;
            }
            return;
        case AUTHORING_STATE_TO_CAPTURE: {
            gSoundManager.LoadSeqGroup(GRP_FAN_ENCOUNT_01);
            gSoundManager.StartSeq(SEQ_FAN_ENCOUNT_01, 0);
            struct ScriptBlock *scriptBlock = context->mCommonScript.GetScriptBlock();
            if (scriptBlock) {
                mScriptRunner.StartNamedFunction(scriptBlock, "sToCapture");
            }
            mUsesFade = FALSE;
            mState = AUTHORING_STATE_RUN_SCRIPT;
            return;
        }
    }
}

void CFieldActor::SetColor(s32 color) {
    mBaseColor = color;
}

void CFieldActor::ClearSolidColor() {
    CFieldActor *actor = this;
    (&actor->mDrawImp)->ClearSolidColor();
    actor->SetColor(COLOR15_WHITE);
}

void CFieldAuthoringEventState::DrawState() {}

void CFieldAuthoringEventState::Leave(CFieldContext *contextArg) {
    CFieldContext *context = contextArg;
    SaveData *unusedSaveData;
    s32 unusedValue;
    SaveData *unusedSecondSaveData;
    s32 unusedSecondValue;
    SaveData *unusedThirdSaveData;
    s32 unusedThirdValue;
    SaveData *unusedFourthSaveData;
    s32 unusedFourthValue;
    SaveData *unusedFifthSaveData;
    s32 unusedFifthValue;
    CUpperScreenBase *upperScreen;

    for (s32 i = 0; i < 0x10; i++) {
        mEventActorFileIds[i] = -1;
        mEventActorKindMasks[i] = 0;
    }
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
    (context->GetPlayer(-1))->SetFacingMode(ACTOR_FACING_FIXED, NULL);
    context->mNpcManage->ShowQuestIcons();
    if ((gSaveData.GetSaveValue(SAVE_VALUE_FIRST_SIGN_MASK) != 0 ||
         gSaveData.GetSaveValue(SAVE_VALUE_THIRD_SIGN_MASK) != 0 ||
         gSaveData.GetSaveValue(SAVE_VALUE_FOURTH_SIGN_MASK) != 0) &&
        !gSaveData.GetBlock()->mIsLeftButtonLocked && context->mMapKind == MAP_KIND_OUTDOORS &&
        !gSaveData.GetBlock()->mIsJumpPointNoButton) {
        context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    } else {
        context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    if (mIsPartyHidden != FALSE) {
        gSaveData.GetBlock()->mIsPartyHidden = TRUE;
    }
    if (mIsPartnerHidden != FALSE) {
        gSaveData.GetBlock()->mIsPartnerHidden = TRUE;
    }
    if (mIsPartyNpcHidden != FALSE) {
        gSaveData.GetBlock()->mIsPartyNpcHidden = TRUE;
    }
    CFieldUpper *upper = &gFieldUpper;
    upper->EnablePlayerFollow();
    if (gSaveData.mFlags << 0x1e >> 0x1f != 0) {
        return;
    }
    gSaveData.mFlags |= SAVE_DATA_FLAG_UPPER_PLAYER_ICON;
    if (!upper) {
        return;
    }
    if (upper->mScreenKind != FIELD_UPPER_SCREEN_NORMAL) {
        return;
    }
    upperScreen = upper->mScreen;
    if (upperScreen == NULL) {
        return;
    }
    ((CFieldUpperNormal *) upperScreen)->SetPlayerIconVisible(TRUE);
}

BOOL CFieldAuthoringEventState::IsLoadPending() {
    return mState <= AUTHORING_STATE_WAIT_LOAD;
}

void CFieldAuthoringEventState::RequestEventActor(s32 slot, s32 fileId, s32 kindMask) {
    mEventActorFileIds[slot] = fileId;
    mEventActorKindMasks[slot] = kindMask;
    if (IsLoadPending() == FALSE) {
        mState = AUTHORING_STATE_LOAD_ACTORS;
    }
}

void CFieldAuthoringEventState::RequestPartyNpc(s32 objectId, s32 partyNpcId, s8 *name) {
    s32 slot;

    slot = (u16) objectId;
    if (slot >= 2) {
        return;
    }
    mPartyNpcIds[slot] = partyNpcId;
    mPartyNpcObjectIds[slot] = objectId;
    if (name != NULL) {
        CopyStringUpToSize((char *) mPartyNpcNames[slot], (const char *) name, 0x20);
    } else {
        mPartyNpcNames[slot][0] = 0;
    }
    if (IsLoadPending() == FALSE) {
        mState = AUTHORING_STATE_LOAD_ACTORS;
    }
}

CFieldAuthoringEventState gFieldAuthoringEventState;
struct Vec2 gUnusedActorLoadCount;

void CFieldAuthoringEventState::RequestPartyPokemon(u32 objectId, s32 pokemonId) {
    s32 slot;
    s32 i;

    slot = -1;
    for (i = 0; i < 7; i++) {
        if (mPartyPokemonIds[i] == slot) {
            slot = i;
            break;
        }
    }
    if (slot < 0) {
        return;
    }
    mPartyPokemonIds[slot] = pokemonId;
    mPartyObjectIds[slot] = objectId;
    if (IsLoadPending() == FALSE) {
        mState = AUTHORING_STATE_LOAD_ACTORS;
    }
}

void CFieldAuthoringEventState::RequestToCapture() {
    mState = AUTHORING_STATE_TO_CAPTURE;
}

void CFieldAuthoringEventState::RequestScriptFunction(char *functionName) {
    mState = AUTHORING_STATE_START_SCRIPT;
    gFieldContext->SetScriptFunction(functionName, TRUE, 0);
}
