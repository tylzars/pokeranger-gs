#include "Field/State/FieldTargetClearState.h"
#include "main/code_0205341c.h"
#include "Field/Object/FieldTargetObject.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020dcee0.h"
#include "Field/Upper/FieldUpperPokemon.h"
#include "Param/ParamRows.h"
#include "ov002/code_020ddb80.h"
#include "Field/Party/FieldPartyManage.h"
#include "Commu/CommuAreaChangeScene.h"
#include "Actor/PokemonSkillEffectData.h"
#include "Actor/ActorEffectPokemonSkill.h"
#include "System/KeyInput.h"
#include "main/code_0201c000.h"
#include "sound_ids.h"
#include "mi_memory.h"
#include "message_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"
#include "game_files.h"

CFieldTargetClearState gFieldTargetClearState;

CFieldTargetClearState::CFieldTargetClearState()
    : mNeedsSeveralPokemon(FALSE), mIsOthersSwitchPending(FALSE), mIsPokemonTouched(FALSE), mJumpsTargetToOn(FALSE),
      mPokemonCount(0), mEventActorCount(0), mFadeLevel(0), mClearStep(0), mIsFadedOut(TRUE), mSelectedPokemon(NULL),
      mTargetObject(NULL) {}

void CFieldTargetClearState::Enter(CFieldContext *context) {
    ResetWork();
    gPokemonSkillDataTables.LoadTargetClearSkillTable();
    mSelectedPokemon = context->mTargetClearPokemon;
    mIsPokemonInfoRequested = FALSE;
    context->mEventListener = this;
    CreateLineActors();
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_WILD_UPDATE |
                            FIELD_ACTIVE_WILD_PAUSED | FIELD_ACTIVE_UNTESTED;
}

void CFieldTargetClearState::Proc(CFieldContext *context, s32 frameStep) {
    mLineHandle.AddTouchable();
    mLineHandle.UpdateActors();
    if (mState >= TARGET_CLEAR_STATE_WAIT_RELEASE) {
        if (mIsPokemonInfoRequested == TRUE) {
            if (mSelectedPokemon != NULL) {
                gSaveData.SetSceneArg(0, (s16) mSelectedPokemon->mPokemonId);
                gSaveData.SetSceneArg(1, 0);
                context->mUpper->mUsesFade = TRUE;
                context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_POKEMON, 0, 1, 0);
                mIsPokemonInfoRequested = FALSE;
            }
        } else {
            if (mIsTargetInfoRequested == TRUE) {
                if (mTargetObject != NULL && mIsTargetInfoShown == FALSE) {
                    gSaveData.SetSceneArg(0, (s16) mTargetObject->mParamIndex);
                    context->mUpper->mUsesFade = TRUE;
                    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_TARGET, 0, 1, 0);
                    mIsTargetInfoShown = TRUE;
                }
                mIsTargetInfoRequested = FALSE;
            }
            if (mIsPartyButtonPending == TRUE) {
                if (context->mUpper->mScreenKind == FIELD_UPPER_SCREEN_TARGET &&
                    context->mUpper->mSwitchState == FIELD_UPPER_SWITCH_NONE) {
                    CFieldUpperTarget *targetScreen = (CFieldUpperTarget *) context->mUpper->mScreen;
                    for (s32 i = 0; i < mPokemonCount; i++) {
                        targetScreen->SetPartyButtonVisible(GetPartyIndex(mPokemon[i]), TRUE);
                    }
                    mIsPartyButtonPending = FALSE;
                }
            }
        }
    }
    switch (mState) {
        case TARGET_CLEAR_STATE_WAIT_LINE:
            if (mLineHandle.mIsDragging == TRUE) {
                gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
                mSelectedPokemon->StartOutlineFlash(0x7fca, -1);
                mIsPokemonInfoRequested = TRUE;
                mState = TARGET_CLEAR_STATE_WAIT_RELEASE;
                mNoDragFrames = 0;
            } else if (mNoDragFrames >= 4) {
                mState = TARGET_CLEAR_STATE_END;
            } else {
                mNoDragFrames++;
            }
            if (mSelectedPokemon == NULL) {
                return;
            }
            ResetLineAt(mSelectedPokemon->GetPosition());
            break;
        case TARGET_CLEAR_STATE_WAIT_RELEASE:
            if (mSelectedPokemon == NULL) {
                return;
            }
            if (mPokemonCount > 0 && (u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B)) {
                mSelectedPokemon->mDrawImp.ClearOutline();
                CancelLine();
                mState = TARGET_CLEAR_STATE_ASK_QUIT;
            } else {
                Vec2 *position = mSelectedPokemon->GetPosition();
                mLineHandle.mStartX = position->mX;
                mLineHandle.mStartY = position->mY;
            }
            break;
        case TARGET_CLEAR_STATE_CONFIRM_DELAY:
            if (mConfirmDelayTimer == 0) {
                mState = TARGET_CLEAR_STATE_ASK_CLEAR;
            } else {
                mConfirmDelayTimer--;
            }
            break;
        case TARGET_CLEAR_STATE_ASK_CLEAR:
            StartQuestion(MSG_FIELD_SYSTEM_ASK_CLEAR_TARGET);
            mState = TARGET_CLEAR_STATE_ANSWER_CLEAR;
            break;
        case TARGET_CLEAR_STATE_ANSWER_CLEAR: {
            s32 choice = UpdateQuestion();
            if (choice > 0) {
                if (choice == MESSAGE_CHOICE_LEFT) {
                    StartTargetClear(mNeedsSeveralPokemon);
                } else {
                    mState = TARGET_CLEAR_STATE_END;
                }
            }
            break;
        }
        case TARGET_CLEAR_STATE_ASK_QUIT:
            StartQuestion(MSG_FIELD_SYSTEM_ASK_CANCEL);
            mState = TARGET_CLEAR_STATE_ANSWER_QUIT;
            break;
        case TARGET_CLEAR_STATE_ANSWER_QUIT: {
            s32 quitChoice = UpdateQuestion();
            if (quitChoice > 0) {
                if (quitChoice == MESSAGE_CHOICE_LEFT) {
                    mState = TARGET_CLEAR_STATE_END;
                } else {
                    CancelLine();
                    mState = TARGET_CLEAR_STATE_CLEAR_CAPTURE;
                }
            }
            break;
        }
        case TARGET_CLEAR_STATE_SINGLE_CLEAR:
            if (UpdateSingleClear(context) == TRUE) {
                mState = TARGET_CLEAR_STATE_END;
            }
            break;
        case TARGET_CLEAR_STATE_GROUP_CLEAR:
            if (UpdateGroupClear(context) == TRUE) {
                mState = TARGET_CLEAR_STATE_END;
            }
            break;
        case TARGET_CLEAR_STATE_END: {
            if (gSoundManager.IsStreamPlaying() != 0) {
                return;
            }
            ClearSelection();
            ReleaseEventActors(context);
            gEnvEffectManage.mCache.mUsedActorCount = 0;
            gEnvEffectManage.mCache.mActorManage.RemoveAllActors();
            mLineHandle.ClearActors();
            CFieldUpper *fieldUpper = context->mUpper;
            switch (fieldUpper->mScreenKind) {
                case FIELD_UPPER_SCREEN_TARGET:
                case FIELD_UPPER_SCREEN_POKEMON:
                    fieldUpper->mUsesFade = 1;
                    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
                    break;
                default:
                    fieldUpper->mIsReturnTimed = TRUE;
                    fieldUpper->mReturnFrames = 0;
                    break;
            }
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            break;
        }
        case TARGET_CLEAR_STATE_NEXT_SELECT:
            if (mPokemonCount > 0 && (u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B)) {
                CancelLine();
                mState = TARGET_CLEAR_STATE_ASK_QUIT;
            } else if (IsSelectionAllowed() == TRUE) {
                if (context->mTargetClearPokemon != NULL) {
                    mSelectedPokemon = context->mTargetClearPokemon;
                    if (mIsPokemonTouched != FALSE) {
                        if (IsPokemonGathered(mSelectedPokemon) == FALSE) {
                            context->mEventListener = this;
                            ResetLineAt(mSelectedPokemon->GetPosition());
                            mSelectedPokemon->StartOutlineFlash(0x7fca, -1);
                            gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
                            mState = TARGET_CLEAR_STATE_WAIT_RELEASE;
                        } else {
                            CancelLine();
                            mState = TARGET_CLEAR_STATE_ASK_QUIT;
                        }
                    }
                }
            } else {
                CancelLine();
                mState = TARGET_CLEAR_STATE_WAIT_RELEASE;
            }
            break;
        case TARGET_CLEAR_STATE_CLEAR_CAPTURE:
            context->mTargetClearPokemon = NULL;
            mState = TARGET_CLEAR_STATE_NEXT_SELECT;
            break;
    }
}

const struct FieldMoveTexture gFieldMoveKindTextures[10] = {{1, 8377}, {1, 8377}, {1, 8369}, {1, 8371}, {2, 8373},
                                                            {4, 8375}, {7, 8385}, {6, 8383}, {5, 8387}, {3, 8389}};

void CFieldTargetClearState::DrawState() {
    s32 self __attribute__((aligned(4)));
    s32 state;
    CActor *selected;
    s32 step;
    s32 index;

    self = (s32) this;
    state = mState;
    if ((state == TARGET_CLEAR_STATE_WAIT_LINE || state == TARGET_CLEAR_STATE_WAIT_RELEASE) &&
        (selected = mSelectedPokemon) != NULL) {
        mLineHandle.DrawFrom(selected->GetPosition());
    }
    step = mClearStep;
    if (step != TARGET_CLEAR_STEP_RUN_SCRIPT && step != TARGET_CLEAR_STEP_GROUP_RUN_SCRIPT) {
        return;
    }
    s32 skillAddress = (s32) mSkills;
    index = 0;
    do {
        if (((CFieldTargetClearState *) self)->mSkills[0].mIsRunning == TRUE) {
            CPokemonSkill *skill = (CCapturePokemonSkill *) skillAddress;
            skill->Draw();
        }
        self += 0x40c;
        skillAddress += 0x40c;
        index++;
    } while (index < 8);
}

void CFieldTargetClearState::Leave(CFieldContext *context) {
    mIsFadedOut = FALSE;
    mUsesGroupEffectFade = FALSE;
    mUsesSingleScreenFade = FALSE;
    mUsesShadow = TRUE;
    ClearSelection();
    context->mUpdateFlags |= FIELD_UPDATE_TOUCH | FIELD_UPDATE_WORLD;
    context->mEventListener = NULL;
    mNoDragFrames = 0;
    mTargetObject = NULL;
    mLineHandle.ClearActors();
    gEnvEffectManage.mCache.mUsedActorCount = 0;
    gEnvEffectManage.mCache.mActorManage.RemoveAllActors();
    gPokemonSkillDataTables.ReleaseExtraSkillTable();
    mScriptData.Unload();
}

void CFieldTargetClearState::ClearSelection() {
    s32 i;

    ClearOutlines();
    i = 0;
    mSelectedPokemon = NULL;
    if (mPokemonCount > 0) {
        do {
            mPokemon[i] = NULL;
            mSkillIds[i] = 0;
            i++;
        } while (i < mPokemonCount);
    }
    mPokemonCount = 0;
}

void CFieldTargetClearState::ClearOutlines() {
    s32 i;
    CActor *pokemon;
    CActor *selected;

    for (i = 0; i < mPokemonCount; i++) {
        pokemon = mPokemon[i];
        if (pokemon != NULL) {
            pokemon->mDrawImp.ClearOutline();
            mPokemon[i]->mIcon.Hide();
        }
    }
    selected = mSelectedPokemon;
    if (selected != NULL) {
        selected->mDrawImp.ClearOutline();
    }
    if (mTargetObject == NULL) {
        return;
    }
    mTargetObject->mDrawImp.ClearOutline();
}

void CFieldTargetClearState::StartTargetClear(s32 needsSeveral) {
    s32 state __attribute__((aligned(4)));
    TargetClearSkillState *states;
    TargetClearSkillState *skillState;
    CFieldPokemon *pokemon;

    if (needsSeveral == 0) {
        mClearStep = TARGET_CLEAR_STEP_INIT;
        state = TARGET_CLEAR_STATE_SINGLE_CLEAR;
        mState = state;
    } else {
        mClearStep = TARGET_CLEAR_STEP_GROUP_INIT;
        state = TARGET_CLEAR_STATE_GROUP_CLEAR;
        mState = state;
    }
    ClearOutlines();
    InitSkills();
    s32 i = 0;
    states = mWork.mSkillStates;
    while (i < 4) {
        skillState = &states[i];
        skillState->mArrivalTimer = 0;
        skillState->mArrivalCount = 0;
        skillState->mArrivalLimit = 0;
        skillState->mIsSkillRunning = FALSE;
        skillState->mUnused14 = 0;
        pokemon = mPokemon[i];
        if (pokemon) {
            skillState->mArrivalLimit = pokemon->mPokeParam->mArrivalSpotDigits / 0xa;
        }
        i++;
        if (skillState->mArrivalLimit == 0) {
            skillState->mArrivalLimit = 1;
        }
        if (skillState->mArrivalLimit > 0xa) {
            skillState->mArrivalLimit = 0xa;
        }
    }
    mFadeLevel = 0;
}

static inline BOOL IsStateRunning(CFieldPokemon *pokemon) {
    return pokemon->mIsStateSuspended == FALSE;
}

static inline BOOL FinishTextureAndPaletteLoad(s32 fileId) {
    return gEnvEffectManage.mCache.FinishTextureLoad(fileId) == TRUE &&
           gEnvEffectManage.mCache.FinishPaletteLoad(fileId + 1) == TRUE;
}

BOOL CFieldTargetClearState::UpdateSingleClear(CFieldContext *context) {
    BOOL isDone;
    s32 row;
    CBinaryFileLoadManage *loader;
    s32 moveKind;
    s32 textureFile;
    CFieldPokemon *pokemon;

    isDone = FALSE;
    switch (mClearStep) {
        case TARGET_CLEAR_STEP_INIT:
            mWork.mSavedSortOffsetY = mTargetObject->mSortOffsetY;
            mScriptNumber = mTargetObject->mParam->mClearScriptNumber;
            LoadClearScript(mScriptNumber);
            if (IsStateRunning(mPokemon[0]) == 1) {
                mPokemon[0]->mIsStateSuspended = TRUE;
            }
            InitSpots();
            mClearStep = TARGET_CLEAR_STEP_WAIT_FILE;
            break;
        case TARGET_CLEAR_STEP_WAIT_FILE:
            if (IsFileLoadPending() == FALSE) {
                loader = gBinaryFileLoadManage;
                mSavedIsAsync = loader->mIsAsync;
                loader->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
                mTextureRowIndex = 0;
                mClearStep = TARGET_CLEAR_STEP_LOAD_TEXTURES;
            }
            break;
        case TARGET_CLEAR_STEP_LOAD_TEXTURES:
            row = mTextureRowIndex;
            loader = gBinaryFileLoadManage;
            moveKind = mTargetObject->mParam->mFieldMoveKind;
            for (; row < 10; row++) {
                if (moveKind == gFieldMoveKindTextures[row].mMoveKind) {
                    textureFile = gFieldMoveKindTextures[row].mTextureFile;
                    gEnvEffectManage.mCache.LoadTextureAsync(textureFile);
                    gEnvEffectManage.mCache.LoadPaletteAsync(textureFile + 1);
                    break;
                }
            }
            if (row >= 10) {
                loader->SetAsync(mSavedIsAsync, "BinaryFileLoadManage.h", 0x18a, "");
                mClearStep = TARGET_CLEAR_STEP_LOAD_ACTORS;
            } else {
                mTextureRowIndex = row;
                mClearStep = TARGET_CLEAR_STEP_WAIT_TEXTURES;
            }
            break;
        case TARGET_CLEAR_STEP_WAIT_TEXTURES:
            if (FinishTextureAndPaletteLoad(gFieldMoveKindTextures[mTextureRowIndex].mTextureFile) == TRUE) {
                mTextureRowIndex++;
                mClearStep = TARGET_CLEAR_STEP_LOAD_TEXTURES;
            }
            break;
        case TARGET_CLEAR_STEP_LOAD_ACTORS:
            if (LoadEventActors(context) == TRUE) {
                mFadeLevel = 0;
                mScriptFuncIndex = TARGET_CLEAR_FUNC_INIT;
                mClearStep = TARGET_CLEAR_STEP_RUN_SCRIPT;
            }
            break;
        case TARGET_CLEAR_STEP_RUN_SCRIPT:
            if (UpdateClearScript() == FALSE) {
                pokemon = mPokemon[0];
                pokemon->mSortOffsetY = 0;
                pokemon->mShadow.Enable();
                RemoveGatheredPokemon(context);
                ReleaseEventActors(context);
                FinishTargetClear();
                mClearStep = TARGET_CLEAR_STEP_DONE;
            } else {
                UpdatePendingFacings();
                UpdateSkillStates();
                if (mUsesSingleScreenFade == TRUE) {
                    if (mIsOthersSwitchPending == TRUE) {
                        if (mScriptFuncIndex > TARGET_CLEAR_FUNC_TARGET_CLEAR) {
                            SetOtherActorsEnabled(TRUE);
                            context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE |
                                                    FIELD_ACTIVE_WILD_UPDATE | FIELD_ACTIVE_WILD_PAUSED |
                                                    FIELD_ACTIVE_UNTESTED;
                        } else {
                            context->mActiveFlags = FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW |
                                                    FIELD_ACTIVE_TARGET_DRAW | FIELD_ACTIVE_EVENT_ACTOR_UPDATE |
                                                    FIELD_ACTIVE_EVENT_ACTOR_DRAW;
                            SetOtherActorsEnabled(FALSE);
                        }
                        mIsOthersSwitchPending = FALSE;
                    }
                } else if (mIsFadedOut == TRUE) {
                    mFadeLevel += 16;
                    if (mFadeLevel > 31) {
                        mFadeLevel = 31;
                        if (mIsOthersSwitchPending == TRUE) {
                            SetOtherActorsEnabled(TRUE);
                            context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE |
                                                    FIELD_ACTIVE_WILD_UPDATE | FIELD_ACTIVE_WILD_PAUSED |
                                                    FIELD_ACTIVE_UNTESTED;
                            mIsOthersSwitchPending = FALSE;
                        }
                    }
                } else {
                    mFadeLevel -= 16;
                    if (mFadeLevel < 0) {
                        mFadeLevel = 0;
                        mTargetObject->mSortOffsetY = mWork.mSavedSortOffsetY;
                    }
                    if (mIsOthersSwitchPending == TRUE) {
                        context->mActiveFlags = FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW |
                                                FIELD_ACTIVE_TARGET_DRAW | FIELD_ACTIVE_EVENT_ACTOR_UPDATE |
                                                FIELD_ACTIVE_EVENT_ACTOR_DRAW;
                        SetOtherActorsEnabled(FALSE);
                        mIsOthersSwitchPending = FALSE;
                    }
                }
            }
            UpdateTargetEffects(context);
            break;
        case TARGET_CLEAR_STEP_DONE:
            isDone = TRUE;
            break;
    }
    return isDone;
}

BOOL CFieldTargetClearState::UpdateGroupClear(CFieldContext *context) {
    BOOL isDone;
    s32 row;
    CBinaryFileLoadManage *loader;
    s32 moveKind;
    s32 textureFile;
    s32 i;

    isDone = FALSE;
    switch (mClearStep) {
        case TARGET_CLEAR_STEP_GROUP_INIT:
            mClearStep = TARGET_CLEAR_STEP_GROUP_WAIT_FILE;
            mWork.mSavedSortOffsetY = mTargetObject->mSortOffsetY;
            InitSpots();
            mScriptNumber = mTargetObject->mParam->mClearScriptNumber;
            LoadClearScript(mScriptNumber);
            for (i = 0; i < mPokemonCount; i++) {
                if (IsStateRunning(mPokemon[i]) == 1) {
                    mPokemon[i]->mIsStateSuspended = TRUE;
                }
            }
            break;
        case TARGET_CLEAR_STEP_GROUP_WAIT_FILE:
            if (IsFileLoadPending() == FALSE) {
                mClearStep = TARGET_CLEAR_STEP_GROUP_LOAD_ACTORS;
            }
            break;
        case TARGET_CLEAR_STEP_GROUP_LOAD_ACTORS:
            if (LoadEventActors(context) == TRUE) {
                loader = gBinaryFileLoadManage;
                mSavedIsAsync = loader->mIsAsync;
                loader->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
                mTextureRowIndex = 0;
                mClearStep = TARGET_CLEAR_STEP_GROUP_LOAD_TEXTURES;
            }
            break;
        case TARGET_CLEAR_STEP_GROUP_LOAD_TEXTURES:
            row = mTextureRowIndex;
            loader = gBinaryFileLoadManage;
            moveKind = mTargetObject->mParam->mFieldMoveKind;
            for (; row < 10; row++) {
                if (moveKind == gFieldMoveKindTextures[row].mMoveKind) {
                    textureFile = gFieldMoveKindTextures[row].mTextureFile;
                    gEnvEffectManage.mCache.LoadTextureAsync(textureFile);
                    gEnvEffectManage.mCache.LoadPaletteAsync(textureFile + 1);
                    break;
                }
            }
            if (row >= 10) {
                loader->SetAsync(mSavedIsAsync, "BinaryFileLoadManage.h", 0x18a, "");
                mFadeLevel = 0;
                mScriptFuncIndex = TARGET_CLEAR_FUNC_INIT;
                mClearStep = TARGET_CLEAR_STEP_GROUP_RUN_SCRIPT;
            } else {
                mTextureRowIndex = row;
                mClearStep = TARGET_CLEAR_STEP_GROUP_WAIT_TEXTURES;
            }
            break;
        case TARGET_CLEAR_STEP_GROUP_WAIT_TEXTURES:
            if (FinishTextureAndPaletteLoad(gFieldMoveKindTextures[mTextureRowIndex].mTextureFile) == TRUE) {
                mTextureRowIndex++;
                mClearStep = TARGET_CLEAR_STEP_GROUP_LOAD_TEXTURES;
            }
            break;
        case TARGET_CLEAR_STEP_GROUP_RUN_SCRIPT:
            if (UpdateClearScript() == FALSE) {
                SetOtherActorsEnabled(TRUE);
                RemoveGatheredPokemon(context);
                ReleaseEventActors(context);
                FinishTargetClear();
                if (gScreenFaders.GetBrightness(0) != 0) {
                    gScreenFaders.StartFadeIn(0, 16, FADE_COLOR_BLACK);
                }
                mClearStep = TARGET_CLEAR_STEP_GROUP_DONE;
            } else {
                UpdatePendingFacings();
                UpdateSkillStates();
                if (mUsesGroupEffectFade == TRUE) {
                    if (mIsFadedOut == TRUE) {
                        mFadeLevel += 16;
                        if (mFadeLevel > 31) {
                            mFadeLevel = 31;
                        }
                    } else {
                        mFadeLevel -= 16;
                        if (mFadeLevel < 0) {
                            SetOtherActorsEnabled(TRUE);
                            mFadeLevel = 0;
                        }
                    }
                }
                if (mIsOthersSwitchPending == TRUE) {
                    if (mScriptFuncIndex > TARGET_CLEAR_FUNC_TARGET_CLEAR) {
                        SetOtherActorsEnabled(TRUE);
                        context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE |
                                                FIELD_ACTIVE_WILD_UPDATE | FIELD_ACTIVE_WILD_PAUSED |
                                                FIELD_ACTIVE_UNTESTED;
                    } else {
                        context->mActiveFlags = FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW |
                                                FIELD_ACTIVE_TARGET_DRAW | FIELD_ACTIVE_EVENT_ACTOR_UPDATE |
                                                FIELD_ACTIVE_EVENT_ACTOR_DRAW;
                        SetOtherActorsEnabled(FALSE);
                    }
                    mIsOthersSwitchPending = FALSE;
                }
            }
            UpdateTargetEffects(context);
            break;
        case TARGET_CLEAR_STEP_GROUP_DONE:
            isDone = TRUE;
            break;
    }
    return isDone;
}

void CFieldTargetClearState::StartQuestion(s32 entry) {
    gMessageWindow.StartMessage(MESSAGE_FILE_FIELD_SYSTEM, entry, 0, 1, 0, TRUE, 1, FALSE);
}

s32 CFieldTargetClearState::UpdateQuestion() {
    s32 choice;

    choice = -1;
    if (gMessageWindow.IsMessageActive() == 0 && gMessageWindow.UpdateChoice() == 0) {
        gMessageWindow.CloseMessageWindow();
        choice = gMessageWindow.GetChoice();
    }
    return choice;
}

char gInitFuncName[] = "init";
char gBeforeActFuncName[] = "before_act";
char gTargetClearFuncName[] = "target_clear";
char gTerminateFuncName[] = "terminate";
char gAfterActFuncName[] = "after_act";

char *gTargetClearFuncNames[5] = {gInitFuncName, gBeforeActFuncName, gTargetClearFuncName, gAfterActFuncName,
                                  gTerminateFuncName};

BOOL CFieldTargetClearState::LoadEventActors(CFieldContext *context) {
    s32 index;
    BOOL isDone;
    ActorData *data;
    CFieldPokemon *actor;
    CActor *shadow;
    CFieldPokemon *source;

    index = mEventActorCount;
    isDone = FALSE;
    if (index == mPokemonCount) {
        isDone = TRUE;
    } else if (!mEventActors[index]) {
        if (mActorDataLoader.UpdateLoad() == TRUE) {
            data = mActorDataLoader.mData;
            actor = (CFieldPokemon *) gFieldEventActorManage.AddActor((CActor *) isDone, TRUE);
            actor->SetData(data, NULL);
            actor->mObjectId = index | (ACTOR_GROUP_EVENT_ACTOR << 28);
            actor->SetFacingMode(ACTOR_FACING_FIXED, NULL);
            actor->Enable();
            actor->mFieldFlags = actor->mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
            actor->mSortOffsetY = -0x200;
            shadow = &actor->mShadow;
            shadow->Disable();
            actor->mSortOffsetY = mFadeSortOffsetY;
            actor->SetAnim(FIELD_ACTOR_ANIM_STAND, isDone);
            source = mPokemon[index];
            actor->SetPosition(source->GetPosition());
            actor->SetFacingAngle(mPokemon[index]->mFacingAngle);
            actor->mHeightMotion.mBaseHeight = mPokemon[index]->mPokeParam->mBaseHeight << 0xc;
            actor->Disable();
            mEventActors[index] = actor;
            mIsActorDataLoading = isDone;
            mEventActorCount = mEventActorCount + 1;
        } else if (mIsActorDataLoading == FALSE) {
            mActorDataLoader.StartLoad(&context->mStateDataManage,
                                       mPokemon[index]->mPokeParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 0x38,
                                       ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0, 0, 0, 0, 0, 0);
            mIsActorDataLoading = TRUE;
        }
    }
    return isDone;
}

void CFieldTargetClearState::ReleaseEventActors(CFieldContext *context) {
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
}

void CFieldTargetClearState::OnFieldEvent(s32 event, void *source) {
    BOOL isGathered;
    s32 i;
    struct TargetObjectParam *targetRow;
    struct PokeParam *pokemonRow;

    switch (event) {
        case 2:
            break;
        case FIELD_EVENT_POKEMON_TOUCHED:
            mIsPokemonTouched = TRUE;
            break;
        case FIELD_EVENT_TARGET_TOUCHED:
            if (IsSelectionAllowed() != TRUE) {
                return;
            }
            if (mSelectedPokemon == NULL) {
                return;
            }
            if (IsPokemonGathered(mSelectedPokemon) == TRUE) {
                return;
            }
            if (mPokemonCount > 0 && mTargetObject != source) {
                return;
            }
            pokemonRow = mSelectedPokemon->mPokeParam;
            targetRow = ((CFieldTargetObject *) source)->mParam;
            if (pokemonRow->mFieldMoveKind != targetRow->mFieldMoveKind) {
                return;
            }
            if (pokemonRow->mFieldMoveLevel < targetRow->mFieldMoveLevel) {
                return;
            }
            mTargetObject = (CFieldTargetObject *) source;
            mIsPartyButtonPending = TRUE;
            mIsTargetInfoRequested = TRUE;
            isGathered = FALSE;
            if (mTargetObject->mParam->mPokemonCount > 1) {
                mSelectedPokemon->mIcon.Show(ACTOR_ICON_GATHERED_POKEMON);
                mSelectedPokemon->StartOutlineFlash(0x21f, -1);
                mTargetObject->StartOutlineFlash(0x7fca, -1);
                mPokemon[mPokemonCount] = mSelectedPokemon;
                mSkillIds[mPokemonCount] = mSelectedPokemon->mPokeParam->mFieldMoveSkillId;
                mPokemonCount++;
                mNeedsSeveralPokemon = TRUE;
                mIsPokemonTouched = FALSE;
                if (mPokemonCount >= mTargetObject->mParam->mPokemonCount) {
                    isGathered = TRUE;
                } else {
                    mSelectedPokemon = NULL;
                    mState = TARGET_CLEAR_STATE_CLEAR_CAPTURE;
                    gSoundManager.StartSeqArc(SE_COM_TGT_CLEAR_02);
                }
            } else if (mPokemonCount == 0) {
                mPokemon[mPokemonCount] = mSelectedPokemon;
                mSkillIds[mPokemonCount] = mSelectedPokemon->mPokeParam->mFieldMoveSkillId;
                mPokemonCount++;
                mNeedsSeveralPokemon = FALSE;
                isGathered = TRUE;
            }
            if (isGathered == TRUE) {
                gSoundManager.StartSeqArc(SE_COM_YES_01);
                gSoundManager.StartSeqArc(SE_MEN_YES_01);
                mTargetObject->StartOutlineFlash(0x21f, -1);
                mSelectedPokemon->StartOutlineFlash(0x21f, -1);
                if (mNeedsSeveralPokemon != TRUE) {
                    mState = TARGET_CLEAR_STATE_ASK_CLEAR;
                } else {
                    mConfirmDelayTimer = 0x3c;
                    mState = TARGET_CLEAR_STATE_CONFIRM_DELAY;
                }
            }
            mLineHandle.mTargetLine.mUnused0C = 0;
            if (mLineHandle.mHeadActor != NULL) {
                mLineHandle.mHeadActor->Disable();
            }
            for (i = 0; i < 17; i++) {
                if (mLineHandle.mSegmentActors[i] != NULL) {
                    mLineHandle.mHeadActor->Disable();
                }
            }
            break;
        case FIELD_EVENT_LINE_RELEASED:
            if (mState != TARGET_CLEAR_STATE_WAIT_RELEASE || source != &mLineHandle) {
                return;
            }
            if (mNeedsSeveralPokemon == TRUE) {
                if (mSelectedPokemon != NULL) {
                    mSelectedPokemon->mDrawImp.ClearOutline();
                    mSelectedPokemon->mIcon.Hide();
                }
                CancelLine();
            }
            if (mPokemonCount == 0) {
                mState = TARGET_CLEAR_STATE_END;
            } else {
                mState = TARGET_CLEAR_STATE_CLEAR_CAPTURE;
            }
            break;
    }
}

BOOL CFieldTargetClearState::UpdateClearScript() {
    BOOL isRunning;
    BOOL isLoaded;
    CScriptData *script;
    ScriptBlock *block;
    s32 next;
    s32 fadedOut;

    isRunning = TRUE;
    isLoaded = mScriptData.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded != 0) {
        if (mScriptRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED) {
            if (mScriptFuncIndex >= TARGET_CLEAR_FUNC_TERMINATE && AreSkillsDone() == FALSE) {
                return TRUE;
            }
            script = &mScriptData;
            if (mScriptFuncIndex <= TARGET_CLEAR_FUNC_TERMINATE) {
                block = script->GetScriptBlock();
                if (block) {
                    mScriptRunner.Init(mScriptStack, 0x80);
                    mScriptRunner.StartNamedFunction(block, gTargetClearFuncNames[mScriptFuncIndex]);
                    next = mScriptFuncIndex + 1;
                    mScriptFuncIndex = next;
                    if (next == 5) {
                        fadedOut = mIsFadedOut;
                        if (fadedOut == TRUE) {
                            if (mUsesGroupEffectFade == TRUE) {
                                StartClearFade(2);
                            } else {
                                StartClearFade(0);
                            }
                            mFadeLevel = 0x1f;
                        }
                    }
                }
            } else {
                script->Unload();
                gBinaryFileLoadManage->SetAsync(mSavedIsAsync, "BinaryFileLoadManage.h", 0x18a, "");
                isRunning = FALSE;
            }
        }
    } else {
        isRunning = FALSE;
    }
    UpdateSkills();
    return isRunning;
}

void CFieldTargetClearState::LoadClearScript(s32 scriptNumber) {
    CBinaryFileLoadManage *loader;
    s32 fileId;

    loader = gBinaryFileLoadManage;
    mSavedIsAsync = loader->mIsAsync;
    if (scriptNumber >= 200) {
        fileId = scriptNumber + 150 + 0x300;
    } else if (scriptNumber >= 100) {
        fileId = scriptNumber + 230 + 0x300;
    } else {
        fileId = scriptNumber + 37 + 0x400;
    }
    loader->Load(&mScriptData, fileId, NULL, 0);
}

BOOL IsFileLoadPending(void) {
    CBinaryFileLoadManage *loader;

    loader = gBinaryFileLoadManage;
    return loader->mQueueReadIndex != loader->mQueueWriteIndex;
}

static inline void SetSortOffsetY(CFieldActor *actor, s32 sortOffsetY) {
    actor->mSortOffsetY = sortOffsetY;
}

void CFieldTargetClearState::RemoveGatheredPokemon(CFieldContext *context) {
    s32 i;
    ActorData *data;
    CFieldPokemon *pokemon;

    i = 0;
    if (mPokemonCount <= 0) {
        return;
    }
    do {
        pokemon = mPokemon[i];
        if (pokemon) {
            data = pokemon->mData;
            context->GetCompanions(-1)->RemoveFollower(pokemon);
            gSaveData.RemovePartyPokemon(mPokemon[i]->mObjectId);
            CActorManage *manager = &gFieldPartyManage;
            manager->RemoveActor(mPokemon[i]);
            context->mPartyDataManage.DeleteData(data);
        }
        i++;
    } while (i < mPokemonCount);
}

void CFieldTargetClearState::StartClearFade(s32 flags) {
    s32 fadeKind;
    s32 i __attribute__((aligned(4)));

    fadeKind = flags & 6;
    if (flags & 1) {
        if (mNeedsSeveralPokemon == FALSE) {
            if (fadeKind == 4) {
                gScreenFaders.StartFadeOut(0, 0x10, FADE_COLOR_BLACK);
                mUsesSingleScreenFade = TRUE;
            } else {
                gEnvEffectManage.AddEffect(ENV_EFFECT_BLACK_FILTER);
                gEnvEffectManage.mIsFadeOutRequested = TRUE;
                gEnvEffectManage.mFadeRequestValue = 0x10;
                mFadeSortOffsetY = 0x901;
                SetSortOffsetY(mPokemon[0], mFadeSortOffsetY);
                SetSortOffsetY(mEventActors[0], mFadeSortOffsetY);
                if (mWork.mSavedSortOffsetY < 0) {
                    SetSortOffsetY(mTargetObject, 0x881);
                } else {
                    SetSortOffsetY(mTargetObject, mFadeSortOffsetY);
                }
                mIsOthersSwitchPending = TRUE;
            }
        } else {
            if (fadeKind == 0) {
                gScreenFaders.StartFadeOut(0, 0x10, FADE_COLOR_BLACK);
            } else {
                gEnvEffectManage.AddEffect(ENV_EFFECT_BLACK_FILTER);
                gEnvEffectManage.mIsFadeOutRequested = TRUE;
                gEnvEffectManage.mFadeRequestValue = 0x10;
                mFadeSortOffsetY = 0x901;
                for (i = 0; i < mPokemonCount; i++) {
                    if (mPokemon[i]) {
                        SetSortOffsetY(mPokemon[i], mFadeSortOffsetY);
                    }
                    if (mEventActors[i]) {
                        SetSortOffsetY(mEventActors[i], mFadeSortOffsetY);
                    }
                }
                if (mWork.mSavedSortOffsetY < 0) {
                    SetSortOffsetY(mTargetObject, 0x881);
                } else {
                    SetSortOffsetY(mTargetObject, mFadeSortOffsetY);
                }
                mUsesGroupEffectFade = TRUE;
            }
        }
        mIsFadedOut = TRUE;
    } else {
        if (mNeedsSeveralPokemon == FALSE) {
            if (fadeKind == 4) {
                gScreenFaders.StartFadeIn(0, 0x10, FADE_COLOR_BLACK);
                mIsOthersSwitchPending = TRUE;
            } else {
                gEnvEffectManage.StopEffect(ENV_EFFECT_BLACK_FILTER, -1);
                gEnvEffectManage.mIsFadeInRequested = TRUE;
                gEnvEffectManage.mFadeRequestValue = 0x20;
            }
        } else {
            mIsOthersSwitchPending = TRUE;
            if (fadeKind == 0) {
                gScreenFaders.StartFadeIn(0, 0x10, FADE_COLOR_BLACK);
            } else {
                gEnvEffectManage.StopEffect(ENV_EFFECT_BLACK_FILTER, -1);
                gEnvEffectManage.mIsFadeInRequested = TRUE;
                gEnvEffectManage.mFadeRequestValue = 0x20;
            }
        }
        mIsFadedOut = FALSE;
    }
}

void CFieldTargetClearState::ResetWork() {
    s32 j;
    struct TargetShake *hitShake;
    struct TargetShake *scriptShake;
    struct TargetShake *activeShake;

    for (s32 i = 0; i < 8; i++) {
        mPokemon[i] = NULL;
        mEventActors[i] = NULL;
        mSkillIds[i] = 0;
    }
    MIi_CpuClear16(0, &mStreamQueue, 0x54);
    MIi_CpuClear16(0, &mWork, 0x224);
    MIi_CpuClear16(0, &mIsPokemonInfoRequested, 0x10);
    for (j = 0; j < 4; j++) {
        mWork.mEffects.mPointEffects[j].mEffectId = ENV_EFFECT_POINT_EFFECT_NONE;
    }
    mTargetObject = NULL;
    mIsPokemonTouched = FALSE;
    mFadeLevel = 0;
    mNoDragFrames = 0;
    mConfirmDelayTimer = 0;
    mFadeSortOffsetY = 0;
    mEventActorCount = 0;
    mPokemonCount = 0;
    mIsActorDataLoading = FALSE;
    mState = TARGET_CLEAR_STATE_WAIT_LINE;
    mClearStep = 0;
    mNeedsSeveralPokemon = FALSE;
    mIsFadedOut = FALSE;
    mUsesGroupEffectFade = FALSE;
    mUsesSingleScreenFade = FALSE;
    mJumpsTargetToOn = FALSE;
    mUsesShadow = TRUE;
    hitShake = &mWork.mEffects.mShakes[2];
    hitShake->mAmplitude = 1;
    hitShake->mTimer = 8;
    hitShake->mFlipCount = 0;
    hitShake->mDirection = TARGET_SHAKE_BOTH_AXES;
    scriptShake = &mWork.mEffects.mShakes[1];
    scriptShake->mAmplitude = 1;
    scriptShake->mTimer = 8;
    scriptShake->mFlipCount = 0;
    scriptShake->mDirection = TARGET_SHAKE_BOTH_AXES;
    activeShake = &mWork.mEffects.mShakes[0];
    activeShake->mAmplitude = 1;
    activeShake->mTimer = 8;
    activeShake->mFlipCount = 0;
    activeShake->mDirection = TARGET_SHAKE_BOTH_AXES;
    mWork.mEffects.mShakeRequest = TARGET_SHAKE_REQUEST_NONE;
}

static inline void SubVec2IntoPtr(Vec2 *result, const Vec2 *left, const Vec2 *right) {
    result->mX = left->mX - right->mX;
    result->mY = left->mY - right->mY;
}

BOOL CFieldTargetClearState::UpdatePokemonMoves() {
    BOOL isDone = FALSE;
    s32 count = 0;
    s32 i;

    for (i = 0; i < mPokemonCount; i++) {
        CFieldPokemon *pokemon = mPokemon[i];
        if (pokemon) {
            struct Vec2 pos = pokemon->mMover.mGoal;
            struct Vec2 *position = pokemon->GetPosition();
            struct Vec2WithConstructors to(position);
            struct Vec2 delta;
            SubVec2IntoPtr(&delta, &pos, &to);
            if (delta.LengthSquared() < FIXED12_UNIT) {
                if (mPokemon[i]->IsMoveDone() == 1) {
                    mPokemon[i]->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    count++;
                }
            }
        }
    }
    if (count == mPokemonCount) {
        isDone = TRUE;
    }
    return isDone;
}

void CFieldTargetClearState::UpdatePendingFacings() {
    TargetClearWork *work = &mWork;
    CFieldPokemon *first;
    CFieldPokemon *stopped;
    CFieldPokemon *pokemon;
    CFieldPokemon *arrived;

    if (work->mIsFirstFacingPending == TRUE) {
        first = mPokemon[0];
        if (first->IsMoving() != 0) {
            return;
        }
        stopped = mPokemon[0];
        stopped->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
        SetPokemonFacing(0, work->mFirstFacingAngle);
        work->mIsFirstFacingPending = FALSE;
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        if (work->mSpots[i].mIsFacingPending == TRUE && (pokemon = mPokemon[i]) && pokemon->IsMoving() == 0) {
            arrived = mPokemon[i];
            arrived->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            SetPokemonFacing(i, work->mSpots[i].mFacingAngle);
            work->mSpots[i].mIsFacingPending = FALSE;
        }
    }
}

void CFieldTargetClearState::DisableShadow() {
    mUsesShadow = FALSE;
}

const u16 gClearSkillStepFrameCounts[4] = {0x50, 0x78, 0x3c, 0};
const u16 gClearSkillStepAnims[4] = {POKEMON_ANIM_SKILL_1_START, POKEMON_ANIM_SKILL_1_USE, POKEMON_ANIM_SKILL_1_END, 0};

void CFieldTargetClearState::SetSpotPos(s32 index, s32 x, s32 y, BOOL isSecond) {
    TargetClearWork *work = &mWork;

    if (isSecond == 1) {
        work->mSpots[index].mHasSecondPos = TRUE;
        work->mSpots[index].mSecondMovePos.mX = x << 12;
        work->mSpots[index].mSecondMovePos.mY = y << 12;
    } else {
        work->mSpots[index].mHasMovePos = TRUE;
        work->mSpots[index].mMovePos.mX = x << 12;
        work->mSpots[index].mMovePos.mY = y << 12;
    }
}

void CFieldTargetClearState::StartPokemonMove(s32 index, s32 unused) {
    CFieldPokemon *pokemon = mPokemon[index];
    if (!pokemon) {
        return;
    }

    Vec2 position = *pokemon->GetPosition();
    TargetClearWork *work = &mWork;
    s32 spot = -1;

    if (mNeedsSeveralPokemon == FALSE) {
        s32 nearest = 0x1869f000;
        for (s32 i = 0; i < 4; i++) {
            if (work->mSpots[i].mHasMovePos != FALSE) {
                Vec2 delta;
                s32 offsetY = position.mY - work->mSpots[i].mMovePos.mY;
                delta.mX = position.mX - work->mSpots[i].mMovePos.mX;
                delta.mY = offsetY;
                if (delta.LengthSquared() < nearest) {
                    spot = i;
                    nearest = delta.LengthSquared();
                }
            }
        }
        if (nearest == 0x1869f000) {
            return;
        }
    } else {
        spot = index;
    }

    Vec2 goal;
    if ((u8) (pokemon->mPokeParam->mArrivalSpotDigits % 10) != 0 && work->mSpots[spot].mHasSecondPos != FALSE) {
        goal.mX = work->mSpots[spot].mSecondMovePos.mX;
        goal.mY = work->mSpots[spot].mSecondMovePos.mY;
    } else {
        goal.mX = work->mSpots[spot].mMovePos.mX;
        goal.mY = work->mSpots[spot].mMovePos.mY;
    }
    work->mIsFirstFacingPending = TRUE;
    work->mFirstFacingAngle = work->mSpotFacingAngles[spot];
    pokemon->StartMoveBySpeed(&goal, pokemon->mPokeParam->mTargetClearSpeed);
    pokemon->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
}

void CFieldTargetClearState::SetPokemonAnim(s32 index, s32 anim) {
    CFieldPokemon *pokemon __attribute__((aligned(4))) = mPokemon[index];
    CFieldPokemon *eventActor = mEventActors[index];
    if (!pokemon || !eventActor) {
        return;
    }
    switch (anim) {
        case FIELD_ACTOR_ANIM_STAND:
        case FIELD_ACTOR_ANIM_WALK:
            pokemon->Enable();
            eventActor->Disable();
            pokemon->SetAnim(anim, 0);
            pokemon->mFieldFlags |= FIELD_ACTOR_ANIM_LOCKED;
            break;
        default:
            pokemon->Disable();
            eventActor->Enable();
            if (anim == POKEMON_ANIM_SKILL_1_START) {
                TargetClearWork *work = &mWork;
                work->mSkillStates[index].mStep = TARGET_SKILL_STEP_START;
                work->mSkillStates[index].mHoldTimer = 0;
                work->mSkillStates[index].mStepFrameCount = gClearSkillStepFrameCounts[work->mSkillStates[index].mStep];
            } else if (anim == POKEMON_ANIM_SKILL_1_USE) {
                Vec2WithConstructors target(mWork.mSpots[index].mSkillTargetPos);
                mSkills[index].mSortOffsetY = mFadeSortOffsetY;
                mSkills[index].StartToPoint(eventActor, &target);
            }
            mWork.mSkillStates[index].mIsSkillRunning = TRUE;
            eventActor->SetPosition(pokemon->GetPosition());
            eventActor->SetAnim(anim, 0);
            eventActor->mFieldFlags |= FIELD_ACTOR_ANIM_LOCKED;
            SetPokemonFacing(index, pokemon->mFacingAngle);
            break;
    }
    mWork.mSkillStates[index].mStepFrames = 0;
}

void CFieldTargetClearState::SetSkillTargetPos(s32 index, s32 x, s32 y) {
    mWork.mSpots[index].mSkillTargetPos.mX = x << 0xc;
    mWork.mSpots[index].mSkillTargetPos.mY = y << 0xc;
}

BOOL CFieldTargetClearState::UpdateSkillSettle(s32 index) {
    TargetClearSkillState *skillState;
    BOOL isSettled;
    u32 arrivals;
    s32 timer;

    skillState = &mWork.mSkillStates[index];
    isSettled = FALSE;
    if (mPokemon[index] == NULL) {
        return TRUE;
    }
    arrivals = skillState->mArrivalCount;
    if (arrivals >= skillState->mArrivalLimit) {
        return TRUE;
    }
    if (skillState->mStep < TARGET_SKILL_STEP_USE) {
        return isSettled;
    }
    if (skillState->mIsSkillRunning != FALSE && arrivals == 0) {
        return isSettled;
    }
    timer = skillState->mArrivalTimer;
    if (timer == 0) {
        isSettled = TRUE;
    } else {
        skillState->mArrivalTimer = timer - 1;
    }
    return isSettled;
}

BOOL CFieldTargetClearState::AreSkillsDone() {
    BOOL isDone __attribute__((aligned(4))) = FALSE;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        TargetClearSkillState *skillState = &mWork.mSkillStates[i];

        if (mPokemon[i] && skillState->mStep >= TARGET_SKILL_STEP_END && !skillState->mIsSkillRunning) {
            count++;
        }
    }
    if (count == mPokemonCount) {
        isDone = TRUE;
    }
    return isDone;
}

void CFieldTargetClearState::UpdateSkillStates() {
    s32 i;

    for (i = 0; i < 8; i++) {
        TargetClearSkillState *skillState = &mWork.mSkillStates[i];
        CFieldPokemon *pokemon = mPokemon[i];

        if (!pokemon || skillState->mIsSkillRunning != TRUE) {
            continue;
        }

        BOOL isFinished;
        CFieldPokemon *eventActor = mEventActors[i];
        BOOL isStepOver;

        isFinished = FALSE;
        isStepOver = FALSE;

        if (skillState->mStep > TARGET_SKILL_STEP_END) {
            isFinished = TRUE;
        }
        if (eventActor->mAnimPlayer.mLoops == TRUE) {
            if (skillState->mStepFrames > skillState->mStepFrameCount && eventActor->mAnimPlayer.mLooped == TRUE) {
                isStepOver = TRUE;
            }
        } else {
            if (eventActor->mAnimPlayer.IsAnimEnded() == 1 && skillState->mHoldTimer == 0) {
                isStepOver = TRUE;
            }
            if (skillState->mHoldTimer != 0) {
                skillState->mHoldTimer--;
            }
        }
        if (isStepOver == TRUE) {
            skillState->mStep++;
            skillState->mStepFrames = 0;
            skillState->mStepFrameCount = gClearSkillStepFrameCounts[skillState->mStep];
            u16 anim = gClearSkillStepAnims[skillState->mStep];
            if (anim != 0 && eventActor->HasAnim(anim)) {
                SetPokemonAnim(i, anim);
                if (skillState->mStep == TARGET_SKILL_STEP_USE && eventActor->mAnimPlayer.mLoops == FALSE) {
                    skillState->mHoldTimer = pokemon->mPokeParam->mSkillHoldFrameCount;
                }
            } else {
                isFinished = TRUE;
            }
        } else {
            skillState->mStepFrames++;
        }
        if (isFinished == TRUE) {
            if (DoesSkillMoveUser(&mSkills[i]) == TRUE) {
                mSkills[i].Stop();
            }
            SetPokemonAnim(i, FIELD_ACTOR_ANIM_STAND);
            skillState->mIsSkillRunning = FALSE;
        } else if (skillState->mArrivalLimit > 1 && skillState->mRetargetFrames % 4 == 3) {
            Vec2 offset __attribute__((aligned(4)));
            offset.mX = (RandGlobal16(0x14) - 10) << 0xc;
            offset.mY = (RandGlobal16(0x14) - 10) << 0xc;
            offset.mX += mWork.mSpots[i].mSkillTargetPos.mX;
            offset.mY += mWork.mSpots[i].mSkillTargetPos.mY;
            mSkills[i].mTargetPos.mX = offset.mX;
            mSkills[i].mTargetPos.mY = offset.mY;
            mSkills[i].mHasTarget = TRUE;
        } else {
            skillState->mRetargetFrames++;
        }
    }
}

void CFieldTargetClearState::SetPokemonFacing(s32 index, s32 angle) {
    CFieldPokemon *pokemon;
    CFieldPokemon *eventActor;
    CActor *shadow;

    pokemon = mPokemon[index];
    eventActor = mEventActors[index];
    if (!pokemon || !eventActor) {
        return;
    }
    if (pokemon->mEnabled == 1) {
        eventActor->Enable();
        eventActor->SetFacingAngle(angle);
        shadow = &eventActor->mShadow;
        shadow->Disable();
        pokemon->SetFacingAngle(angle);
        return;
    }
    pokemon->Enable();
    pokemon->SetFacingAngle(angle);
    pokemon->Disable();
    eventActor->SetFacingAngle(angle);
    if (mUsesShadow != TRUE) {
        return;
    }
    eventActor->ShowShadow();
}

void CFieldTargetClearState::SetSpotFacing(s32 index, s32 angle) {
    mWork.mSpotFacingAngles[index] = angle;
    mWork.mIsFirstFacingPending = TRUE;
}

void CFieldTargetClearState::RequestPokemonFacing(s32 index, s32 angle) {
    mWork.mSpots[index].mIsFacingPending = TRUE;
    mWork.mSpots[index].mFacingAngle = angle;
}

s32 CFieldTargetClearState::GetTargetNameNumber() {
    CFieldTargetObject *target;
    s32 result;

    target = mTargetObject;
    result = 0;
    if (target) {
        result = gTargetObjectParamTable.GetEntry(target->mParamIndex)->mNameNumber;
    }
    return result;
}

s32 CFieldTargetClearState::GetTargetObjectId() {
    CFieldTargetObject *target;

    target = mTargetObject;
    return target ? target->mObjectId : 0;
}

void CFieldTargetClearState::QueuePokemonStreams() {
    s32 count;
    u16 *numbers;
    s32 number;
    s32 j;

    count = 0;
    s32 i = 0;
    numbers = mStreamQueue.mBrowserNumbers;
    for (; i < mPokemonCount; i++) {
        number = GetBrowserNumber(mPokemon[i]);
        j = 0;
        for (; j < count; j++) {
            if ((*numbers) == number) {
                break;
            }
        }
        if (j == count) {
            numbers[count] = number;
            count++;
        }
    }
    mStreamQueue.mCount = count;
    MATH_QSort(numbers, count, 2, (s32(*)(...)) CompareBrowserNumbers, 0);
    mStreamQueue.mIndex = 0;
}

s32 CompareBrowserNumbers(u16 *left, u16 *right) {
    return *left > *right ? 1 : -1;
}

BOOL CFieldTargetClearState::PlayNextStream() {
    u32 index;
    BOOL isDone;
    TargetClearStreamQueue *queue;

    queue = &mStreamQueue;
    isDone = FALSE;
    if (gSoundManager.IsStreamPlaying() == 0) {
        index = queue->mIndex;
        if (index >= queue->mCount) {
            isDone = TRUE;
        } else {
            gSoundManager.StartStreamTwin(queue->mBrowserNumbers[index], 0x40);
            queue->mIndex = queue->mIndex + 1;
        }
    }
    return isDone;
}

s32 CFieldTargetClearState::GetBrowserNumber(CFieldPokemon *pokemon) {
    s32 number;

    number = 0;
    if (pokemon) {
        number = pokemon->mPokeParam->mBrowserNumber;
    }
    return number;
}

void CFieldTargetClearState::CreateLineActors() {
    ActorData *data;
    s32 sortKey;
    s32 i;
    CActor *actor;
    EnvEffectManage *manager = &gEnvEffectManage;

    data = (ActorData *) manager->GetEffectActorData(ENV_EFFECT_LINE_ACTOR_DATA);
    sortKey = 0x1000;
    for (i = 0; i < 0x11; i++) {
        actor = manager->mCache.TakeActor();
        actor->SetData(data, NULL);
        actor->mObjectId = i | (ACTOR_GROUP_EVENT_ACTOR << 28);
        if (i == 0) {
            actor->SetAnim(TARGET_LINE_ANIM_HEAD, 0);
            sortKey += 0x100;
        } else {
            actor->SetAnim(TARGET_LINE_ANIM_SEGMENT, 0);
        }
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = sortKey;
        actor->Disable();
        if (mLineHandle.mActorCount == 0) {
            mLineHandle.mHeadActor = actor;
        } else {
            mLineHandle.mSegmentActors[mLineHandle.mActorCount - 1] = actor;
        }
        mLineHandle.mActorCount = mLineHandle.mActorCount + 1;
    }
}

void CFieldTargetClearState::InitSpots() {
    TargetClearWork *work = &mWork;
    Vec2 targetPos = *mTargetObject->GetPosition();
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mPokemon[i]) {
            work->mSpots[i].mMovePos = work->mSpots[i].mSecondMovePos = *mPokemon[i]->GetPosition();
        }
        work->mSpots[i].mSkillTargetPos = targetPos;
    }
    mWork.mIsFirstFacingPending = FALSE;
    mWork.mEffects.mEffectPos = targetPos;
}

void CFieldTargetClearState::InitSkills() {
    s32 i;

    mSkillActorDataManage.Release();
    mSkillActorDataManage.Init(7);
    for (i = 0; i < 8; i++) {
        mSkills[i].Init(5, &mSkillActorDataManage);
        mSkills[i].LoadSkill((u16) mSkillIds[i]);
    }
}

void CFieldTargetClearState::FinishTargetClear() {
    s32 i;
    s32 moveKind;
    s32 row;
    s32 textureFile;

    CCapturePokemonSkill *skill = mSkills;
    for (i = 0; i < 8; i++) {
        skill->Release();
        skill++;
    }
    mSkillActorDataManage.Release();
    mActorDataLoader.UnloadFile();
    if (mJumpsTargetToOn == TRUE) {
        mTargetObject->JumpToOn();
    } else {
        mTargetObject->ResetState(-1);
    }
    moveKind = mTargetObject->mParam->mFieldMoveKind;
    for (row = 0; row < 0xa; row++) {
        if (moveKind == gFieldMoveKindTextures[row].mMoveKind) {
            textureFile = gFieldMoveKindTextures[row].mTextureFile;
            gEnvEffectManage.mCache.FreeTexture(textureFile);
            gEnvEffectManage.mCache.FreePalette(textureFile + 1);
        }
    }
}

void CFieldTargetClearState::UpdateSkills() {
    s32 i;

    if (mSkillActorDataManage.IsBusy()) {
        mSkillActorDataManage.UpdateRequests();
        return;
    }
    for (i = 0; i < 8; i++) {
        if (mPokemon[i] != NULL) {
            struct TargetClearSkillState &skillState = mWork.mSkillStates[i];
            if (skillState.mStep >= TARGET_SKILL_STEP_USE) {
                CCapturePokemonSkill *skill = &mSkills[i];
                skill->Update(1);
                BOOL hasArrival = FALSE;
                for (s32 j = 0; j < skill->mArrivedCount; j++) {
                    if (skill->mArrivedEffects[j]) {
                        hasArrival = TRUE;
                        Vec2WithConstructors pos __attribute__((aligned(4))) =
                            *skill->mArrivedEffects[j]->GetPosition();
                        AddSkillArrival(i, &pos);
                    }
                }
                if (!hasArrival) {
                    if (mWork.mSkillStates[i].mArrivalCount == 0 && (mSkills[i].mEventBits & SKILL_EVENT_ENDED) != 0) {
                        AddSkillArrival(i, NULL);
                    }
                    if (skillState.mStep == TARGET_SKILL_STEP_USE) {
                        Vec2 origin;
                        origin.mX = 0;
                        origin.mY = 0;
                        CFieldPokemon *eventActor = mEventActors[i];
                        s32 pointIndex = 3;
                        s32 mask = 8;
                        if ((mask & eventActor->mAnimPlayer.mNewPointMask) != 0 &&
                            eventActor->mAnimPlayer.GetPoint(pointIndex) != NULL) {
                            AddSkillArrival(i, NULL);
                        }
                        mask <<= 1;
                    }
                }
            }
        }
    }
}

s32 CFieldTargetClearState::GetPartyIndex(CActor *actor) {
    u32 objectId;
    s32 index;

    objectId = actor->mObjectId;
    index = 0;
    for (; index < 8;) {
        if (!(objectId != gSaveData.GetPartyObjectId(index, -1))) {
            break;
        }
        index++;
    }
    if (index == 8) {
        index = 0;
    }
    return index;
}

BOOL CFieldTargetClearState::IsSelectionAllowed() {
    s32 state;
    BOOL isAllowed;

    state = mState;
    isAllowed = TRUE;
    if (state < TARGET_CLEAR_STATE_ASK_CLEAR) {
        return isAllowed;
    }
    if (state <= TARGET_CLEAR_STATE_ANSWER_QUIT) {
        isAllowed = FALSE;
    }
    return isAllowed;
}

void CFieldTargetClearState::CancelLine() {
    CActor *firstActor;
    s32 i;

    mSelectedPokemon = NULL;
    mLineHandle.mTargetLine.mUnused0C = 0;
    firstActor = mLineHandle.mHeadActor;
    if (firstActor) {
        firstActor->Disable();
    }
    for (i = 0; i < 0x11; i++) {
        if (mLineHandle.mSegmentActors[i] != NULL) {
            mLineHandle.mHeadActor->Disable();
        }
    }
    mIsPokemonTouched = FALSE;
}

BOOL CFieldTargetClearState::IsPokemonGathered(CActor *actor) {
    BOOL isGathered = TRUE;
    s32 i;

    for (i = 0; i < mPokemonCount; i++) {
        if (mPokemon[i] == actor) {
            break;
        }
    }
    if (i == mPokemonCount) {
        isGathered = FALSE;
    }
    return isGathered;
}

void CFieldTargetClearState::StartPokemonExit(s32 unused, s32 unused2) {
    class MessageWindow *window;
    s32 entry;
    s32 timer;

    window = &gMessageWindow;
    if (mNeedsSeveralPokemon == TRUE) {
        entry = MSG_FIELD_SYSTEM_THANK_YOU_SO_MUCH;
    } else {
        window->SetMessageParam(0, GetBrowserNumber(mPokemon[0]));
        entry = MSG_FIELD_SYSTEM_THANK_YOU_NAME;
    }
    window->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, entry, 0, 1, 0, TRUE, 1, FALSE);
    timer = 0x1e;
    timer += mPokemonCount * 0x3c;
    mWork.mExitTimer = timer;
    for (s32 i = 0; i < 8; i++) {
        mWork.mHasStartedExit[i] = FALSE;
    }
    mWork.mExitIndex = 0;
    mWork.mIsExiting = TRUE;
}

BOOL CFieldTargetClearState::UpdatePokemonExit() {
    s32 result;
    CFieldPokemon *gonePokemon;
    s32 sent;
    s32 timer;
    CFieldPokemon *pokemon;
    Vec2 *viewPos;
    CFieldPokemon *leaver;
    s32 remaining;
    s32 i;
    BOOL isLeaving;

    result = 0;
    if (mWork.mExitTimer == 0 && AreAllExitsStarted() == TRUE) {
        gMessageWindow.CloseMessageWindow();
        if (mPokemonCount > 0) {
            do {
                gonePokemon = mPokemon[result];
                gonePokemon->Disable();
                result++;
            } while (result < mPokemonCount);
        }
        mWork.mIsExiting = FALSE;
        result = 1;
    } else {
        sent = mWork.mExitIndex;
        if (sent < mPokemonCount) {
            timer = mWork.mExitTimer;
            if (timer % 0x14 == 0) {
                pokemon = mPokemon[sent];
                pokemon->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                viewPos = &mWork.mExitViewPos;
                leaver = mPokemon[mWork.mExitIndex];
                leaver->StartLeavingView(*viewPos);
                mWork.mExitIndex = mWork.mExitIndex + 1;
            }
        }
        remaining = mWork.mExitTimer;
        if (remaining != 0) {
            mWork.mExitTimer = remaining - 1;
        }
    }
    for (i = 0; i < mPokemonCount; i++) {
        if (mWork.mHasStartedExit[i] == FALSE) {
            isLeaving = mPokemon[i]->mLeaveState != FIELD_ACTOR_LEAVE_NONE;
            if (isLeaving == TRUE) {
                mWork.mHasStartedExit[i] = TRUE;
            }
        }
    }
    return result;
}

static inline s32 GetObjectId(CActor *actor) {
    return actor->mObjectId;
}

void CFieldTargetClearState::SetOtherActorsEnabled(BOOL isEnabled) {
    s32 count = gFieldPartyManage.mCapacity;
    s32 i;

    for (i = 0; i < count; i++) {
        CActor *item = gFieldPartyManage.GetActorTwin(i);
        if (item) {
            s32 j;
            for (j = 0; j < mPokemonCount; j++) {
                if (GetObjectId(item) == mPokemon[j]->mObjectId) {
                    break;
                }
            }
            if (j == mPokemonCount) {
                if (isEnabled == TRUE) {
                    item->Enable();
                } else {
                    item->Disable();
                }
            }
        }
    }
}

BOOL CFieldTargetClearState::AreAllExitsStarted() {
    s32 started;
    BOOL isDone;
    TargetClearWork *work;
    s32 i;
    s32 count;
    s32 flag;

    count = mPokemonCount;
    started = 0;
    isDone = FALSE;
    i = 0;
    work = &mWork;
    if (count > 0) {
        do {
            flag = work->mHasStartedExit[i];
            i++;
            if (flag == TRUE) {
                started++;
            }
        } while (i < count);
    }
    if (count == started) {
        isDone = TRUE;
    }
    return isDone;
}

void CFieldTargetClearState::UpdateExitViewPos(CFieldContext *context) {
    if (mWork.mIsExiting != FALSE) {
        return;
    }
    mWork.mExitViewPos.mX = context->mCamera.mCenter.mX;
    mWork.mExitViewPos.mY = context->mCamera.mCenter.mY;
}

void CFieldTargetClearState::SpawnPointEffects() {
    struct Vec2 pos;
    AnimPointPosition *anim;

    pos.mX = 0;
    pos.mY = 0;
    TargetPointEffect *effects = mWork.mEffects.mPointEffects;
    if (!mTargetObject) {
        return;
    }
    for (s32 mask = 2, i = 1; i < 4; i++) {
        if ((mask & mTargetObject->mAnimPlayer.mNewPointMask) != 0 && (anim = mTargetObject->mAnimPlayer.GetPoint(i))) {
            s32 x = anim->mX << 4;
            s32 y = anim->mY << 4;
            pos.mX = mTargetObject->GetPosition()->mX + x;
            s32 height = mTargetObject->mHeightMotion.mBaseHeight + mTargetObject->mHeightMotion.mOffset;
            pos.mY = mTargetObject->GetPosition()->mY - height + y;
            pos.mX += (RandFromContext16(&gRandContext, 0xc) - 6) << 0xc;
            SpawnClearEffect(effects[i].mEffectId, pos, 0);
        }
        mask <<= 1;
    }
    if ((mTargetObject->mAnimPlayer.mNewPointMask & 1) == 0) {
        return;
    }
    anim = mTargetObject->mAnimPlayer.GetPoint(0);
    if (!anim) {
        return;
    }
    s32 x = anim->mX << 4;
    s32 y = anim->mY << 4;
    pos.mX = mTargetObject->GetPosition()->mX + x;
    s32 height = mTargetObject->mHeightMotion.mBaseHeight + mTargetObject->mHeightMotion.mOffset;
    pos.mY = mTargetObject->GetPosition()->mY - height + y;
    pos.mX += (RandFromContext16(&gRandContext, 0xc) - 6) << 0xc;
    mWork.mEffects.mEffectPos.mX = pos.mX;
    mWork.mEffects.mEffectPos.mY = pos.mY;
}

struct ShakeBasePosWords {
    s32 words[2];
};

void CFieldTargetClearState::UpdateTargetEffects(CFieldContext *context) {
    s32 offsetY;
    s32 request;
    s32 offsetX;
    TargetClearEffects *effects;

    SpawnPointEffects();
    UpdateExitViewPos(context);
    effects = &mWork.mEffects;
    request = effects->mShakeRequest;
    if (request != TARGET_SHAKE_REQUEST_NONE) {
        if (effects->mIsShaking == FALSE) {
            if (request == TARGET_SHAKE_REQUEST_SCRIPT) {
                effects->mShakes[0].mState = effects->mShakes[1].mState;
                effects->mShakes[0].mAmplitude = effects->mShakes[1].mAmplitude;
                effects->mShakes[0].mTimer = effects->mShakes[1].mTimer;
                effects->mShakes[0].mFlipCount = effects->mShakes[1].mFlipCount;
                effects->mShakes[0].mDirection = effects->mShakes[1].mDirection;
                *(ShakeBasePosWords *) &effects->mShakes[0].mBasePos =
                    *(ShakeBasePosWords *) &effects->mShakes[1].mBasePos;
                offsetX = effects->mShakes[1].mOffsetX;
                offsetY = effects->mShakes[1].mOffsetY;
            } else {
                effects->mShakes[0].mState = effects->mShakes[2].mState;
                effects->mShakes[0].mAmplitude = effects->mShakes[2].mAmplitude;
                effects->mShakes[0].mTimer = effects->mShakes[2].mTimer;
                effects->mShakes[0].mFlipCount = effects->mShakes[2].mFlipCount;
                effects->mShakes[0].mDirection = effects->mShakes[2].mDirection;
                *(ShakeBasePosWords *) &effects->mShakes[0].mBasePos =
                    *(ShakeBasePosWords *) &effects->mShakes[2].mBasePos;
                offsetX = effects->mShakes[2].mOffsetX;
                offsetY = effects->mShakes[2].mOffsetY;
            }
            effects->mShakes[0].mOffsetX = offsetX;
            effects->mShakes[0].mOffsetY = offsetY;
            effects->mIsShaking = TRUE;
        } else {
            effects->mShakes[0].mTimer = effects->mShakes[2].mTimer;
            effects->mShakes[0].mDirection = effects->mShakes[2].mDirection;
        }
        effects->mShakeRequest = TARGET_SHAKE_REQUEST_NONE;
    }
    if (effects->mIsShaking == FALSE) {
        return;
    }
    effects->mIsShaking = UpdateShake(&effects->mShakes[0]);
}

BOOL CFieldTargetClearState::UpdateShake(TargetShake *shake) {
    s32 state;
    BOOL isRunning;
    s32 direction;
    CActor *target;
    Vec2 *targetPos;
    s32 timer;
    s32 amplitude;
    s32 flips;
    s32 parity;
    s32 offset;
    s32 flipDirection;
    s32 newY;
    CActor *shaken;

    state = shake->mState;
    isRunning = TRUE;
    switch (state) {
        default:
            if (state == TARGET_SHAKE_DONE) {
                isRunning = FALSE;
                shake->mState = isRunning;
            }
            break;
        case TARGET_SHAKE_START:
            shake->mOffsetX = 0;
            shake->mOffsetY = 0;
            direction = shake->mDirection;
            switch (direction) {
                case TARGET_SHAKE_ANTIDIAGONAL:
                    shake->mOffsetX = shake->mAmplitude * FIXED12_UNIT;
                    shake->mOffsetY = -shake->mAmplitude * FIXED12_UNIT;
                    break;
                case TARGET_SHAKE_BOTH_AXES:
                    shake->mOffsetX = shake->mAmplitude * FIXED12_UNIT;
                    shake->mOffsetY = shake->mAmplitude * FIXED12_UNIT;
                    break;
                case TARGET_SHAKE_AXIS_X:
                    shake->mOffsetX = shake->mAmplitude << 0xc;
                    break;
                case TARGET_SHAKE_AXIS_Y:
                    shake->mOffsetY = shake->mAmplitude << 0xc;
                    break;
            }
            target = mTargetObject;
            targetPos = target->GetPosition();
            shake->mBasePos.mX = targetPos->mX;
            shake->mBasePos.mY = targetPos->mY;
            shake->mState = TARGET_SHAKE_RUNNING;
        updateShake:;
            Vec2 position = shake->mBasePos;
            timer = shake->mTimer;
            if (timer != 0) {
                amplitude = shake->mAmplitude;
                if (amplitude == 0) {
                    shake->mOffsetX = 0;
                    shake->mOffsetY = 0;
                } else {
                    flips = shake->mFlipCount;
                    parity = flips % 2;
                    offset = amplitude << 0xc;
                    if (timer % 3 == 0) {
                        switch (parity) {
                            case 0:
                                flipDirection = shake->mDirection;
                                switch (flipDirection) {
                                    case TARGET_SHAKE_ANTIDIAGONAL:
                                        shake->mOffsetX = offset;
                                        shake->mOffsetY = -offset;
                                        break;
                                    case TARGET_SHAKE_BOTH_AXES:
                                        shake->mOffsetX = -offset;
                                        shake->mOffsetY = offset;
                                        break;
                                    case TARGET_SHAKE_AXIS_X:
                                        shake->mOffsetX = offset;
                                        break;
                                    case TARGET_SHAKE_AXIS_Y:
                                        shake->mOffsetY = offset;
                                        break;
                                }
                                break;
                            case 1:
                                shake->mOffsetX = 0;
                                shake->mOffsetY = 0;
                                break;
                        }
                        shake->mFlipCount = shake->mFlipCount + 1;
                    }
                }
                newY = position.mY + shake->mOffsetY;
                position.mX = position.mX + shake->mOffsetX;
                position.mY = newY;
                shake->mTimer = shake->mTimer - 1;
            } else {
                shake->mState = TARGET_SHAKE_DONE;
                isRunning = FALSE;
            }
            shaken = mTargetObject;
            shaken->SetPosition(&position);
            break;
        case TARGET_SHAKE_RUNNING:
            goto updateShake;
    }
    return isRunning;
}

void CFieldTargetClearState::SpawnClearEffect(s32 effectId, struct Vec2 position, s32 delay) {
    EnvEffectParams params;

    params.mEffectId = effectId;
    params.mPosition = *(struct EnvEffectPoint *) &position;
    params.mSortsByY = FALSE;
    params.mDrawOrder = (position.mY >> 0xc) + 0x80 + mFadeSortOffsetY;
    params.mStartDelay = delay;
    switch (effectId) {
        case ENV_EFFECT_CLEAR_BY_SIDE_BELOW:
        case ENV_EFFECT_CLEAR_BY_SIDE_ABOVE:
            if ((GetPokemonSide() & 2) == 0) {
                params.mEffectId = ENV_EFFECT_CLEAR_FROM_ABOVE;
            } else {
                params.mEffectId = ENV_EFFECT_CLEAR_FROM_BELOW;
            }
            break;
    }
    gEnvEffectManage.SpawnEffect(&params);
}

s32 CFieldTargetClearState::GetPokemonSide() {
    CActor *pokemon;
    s32 side;
    Vec2 *pokemonPos;
    CActor *target;
    Vec2 *targetPos;
    s32 pokemonY;

    pokemon = mPokemon[0];
    side = 0;
    pokemonPos = pokemon->GetPosition();
    target = mTargetObject;
    struct Vec2 pokemonPoint = *pokemonPos;
    targetPos = target->GetPosition();
    Vec2 targetPoint = *targetPos;
    pokemonY = pokemonPoint.mY;
    if (pokemonPoint.mX < targetPoint.mX) {
        side |= 1;
    }
    if (pokemonY > targetPoint.mY) {
        side |= 2;
    }
    return side;
}

Vec2 CFieldTargetClearState::GetSideOffset() {
    return mWork.mEffects.mPointEffects[GetPokemonSide()].mSideOffset;
}

struct FieldMoveKindEffect {
    u16 mFieldMoveKind;
    u16 mEffectId;
};

const struct FieldMoveKindEffect gFieldMoveKindEffects[6] = {{2, 0xd4}, {4, 0xd3}, {6, 0xcf},
                                                             {5, 0xd0}, {3, 0xd1}, {7, 0xce}};
void CFieldTargetClearState::AddSkillArrival(s32 index, struct Vec2 *position) {
    TargetClearWork *work = &mWork;

    if (work->mSkillStates[index].mArrivalCount < work->mSkillStates[index].mArrivalLimit) {
        u8 moveKind = mTargetObject->mParam->mFieldMoveKind;
        s32 i;
        for (i = 0; i < 6; i++) {
            if (moveKind == gFieldMoveKindEffects[i].mFieldMoveKind) {
                Vec2WithConstructors pos = work->mSpots[index].mSkillTargetPos;

                if (position == NULL) {
                    struct Vec2 offset __attribute__((aligned(4)));
                    offset.mX = 0;
                    offset.mY = 0;
                    struct TargetHitScatter *scatter = &work->mEffects.mHitScatter;
                    if (scatter->mRange != 0 && work->mSkillStates[index].mArrivalCount == 0) {
                        s8 dx = GetRandomOffset(scatter->mRange);
                        s8 dy = GetRandomOffset(scatter->mRange);
                        if (scatter->mAxes == TARGET_SCATTER_Y_ONLY) {
                            dx = 0;
                        } else if (scatter->mAxes == TARGET_SCATTER_X_ONLY) {
                            dy = 0;
                        } else if (scatter->mAxes == TARGET_SCATTER_NONE) {
                            dx = dy = 0;
                        }
                        offset.mX = dx << 0xc;
                        offset.mY = dy << 0xc;
                    }
                    pos.mX += offset.mX;
                    pos.mY += offset.mY;
                } else {
                    *(struct Vec2 *) &pos = *position;
                }
                SpawnClearEffect(gFieldMoveKindEffects[i].mEffectId, *(struct Vec2 *) &pos, 0);
            }
        }
        work->mEffects.mShakeRequest = TARGET_SHAKE_REQUEST_HIT;
        mWork.mEffects.mIsShaking = TRUE;
    } else if (work->mSkillStates[index].mStepFrameCount != 0x10) {
        work->mSkillStates[index].mStepFrames = 0;
        work->mSkillStates[index].mStepFrameCount = 0x10;
    }
    work->mSkillStates[index].mArrivalCount++;
    work->mSkillStates[index].mArrivalTimer = 0x3c;
}

s32 CFieldTargetClearState::GetRandomOffset(s32 width) {
    return (s8) (RandFromContext16(&gRandContext, width) - width / 2);
}
