#include "Capture/Upper/CaptureUpper.h"
#include "System/TouchPanel.h"
#include "Graphics/DisplaySystem.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Script/MessageSyscalls.h"
#include "Capture/State/CaptureCheckReleaseState.h"
#include "Capture/CaptureActorDataManage.h"
#include "Sky/State/SkyStates.h"
#include "Param/ParamRows.h"
#include "System/VectorMath.h"
#include "Capture/Player/CapturePlayer.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"

struct CapturePokemonParam;

CCaptureCheckReleaseState::CCaptureCheckReleaseState() {}

void CCaptureCheckReleaseState::Init(CCaptureContext *context) {
    class CCaptureCheckReleaseState *unused = (CCaptureCheckReleaseState *) context;
    s32 i;
    CActorDataManage *actorDataManage;
    ActorData *oldData;
    s32 loadFlags;
    struct CapturePokemonParam *captureParam;
    CActorManage *actorManage;

    mPokemonId = gCaptureData.mPokemon[0].mPokemonId;
    gSaveData.SetSceneArg(0, mPokemonId);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, 3);
    context->mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_PARTY);
    gCapturePokemonSkillManage->ClearSkillSets();
    gCaptureBeforeEventActorDataManage.Release();
    gCapturePokemonSkillActorDataManage.Release();
    actorManage = &mActorManage;
    actorManage->InitActors(2);
    mPokemonActor = mActorManage.AddActor(NULL, TRUE);
    mCaptureParam = gCapturePokemonTable.GetEntry((u16) mPokemonId);
    mPokeParam = gPokeParamTable.GetEntry((u16) mPokemonId);
    captureParam = mCaptureParam;
    loadFlags = 0x4c;
    for (i = 0; i < 4; i++) {
        if (mCaptureParam->mSkillKinds[i] >= CAPTURE_SKILL_ANIM_FLASHING) {
            loadFlags = 0x6c;
            break;
        }
    }
    actorDataManage = &gCaptureActorDataManage;
    oldData = actorDataManage->FindData(captureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, -1, loadFlags);
    if (oldData != NULL) {
        actorDataManage->DeleteData(oldData);
    }
    RequestActorData(actorDataManage, mCaptureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 0xff,
                     ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0, 0, 0, 0, 0, 0);
    mReleaseState = CAPTURE_RELEASE_STATE_WAIT_UPPER;
    mReleaseFrames = 0;
}

void CCaptureCheckReleaseState::Proc(CCaptureContext *context, s32 frames) {
    CActorManage *actorManage;
    u8 command[12];

    ProcMain(context, frames, gCaptureCommandManage, command);
    actorManage = &mActorManage;
    actorManage->UpdateActors(frames);
}

CCaptureCheckReleaseState gCaptureCheckReleaseState;

static inline CCapturePlayer *FindPlayerZero() {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = gCapturePlayerManage->mPlayers[i];

        if (player != NULL && player->mKind != CAPTURE_PLAYER_KIND_NONE && player->mPlayerIndex == 0) {
            return player;
        }
    }
    return NULL;
}

BOOL CCaptureCheckReleaseState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                         u8 *command) {
    CCapturePlayer *player;
    BOOL canRecover;
    struct CaptureOutcome *outcome;

    gTouchInput.GetTouchPanel();
    player = FindPlayerZero();
    switch (mReleaseState) {
        case CAPTURE_RELEASE_STATE_WAIT_UPPER:
            if (context->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                mPokemonActor->SetData(
                    (gCaptureActorDataManage.FindData(mCaptureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 0xff,
                                                      ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL)),
                    NULL);
                mPokemonActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 1);
                mPokemonActor->SetPositionXY(0x80000, 0x60000);
                mPokemonActor->Disable();
                gSoundManager.ResetToCommonGroup();
                gSoundManager.LoadGroup(GRP_ACT_ELECTRIC_04);
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                gMessageWindow.ReleaseMessageWindow();
                gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
                gMessageWindow.LoadReleaseButton();
                gBinaryFileLoadManage->SetAsync(1, "CaptureCheckReleaseState.cpp", 0xee, __FUNCTION__);
                mMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_RESULT);
                mRecoveryMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
                mReleaseFrames = 0;
                mReleaseState = CAPTURE_RELEASE_STATE_LOAD_MESSAGE;
            }
            break;
        case CAPTURE_RELEASE_STATE_LOAD_MESSAGE:
            if (mMessageFile->TryFinishLoad() != FALSE && mRecoveryMessageFile->TryFinishLoad() != FALSE) {
                if (gCurrentCaptureContext->IsSkyCapture() == FALSE) {
                    SetBgOffset(BG_MAIN_1, 0, 0);
                }
                gMessageWindow.StartMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_ASK_JOIN, 0, 1, 0, FALSE, 1,
                                            FALSE);
                mPokemonActor->Enable();
                mReleaseFrames = 0;
                mReleaseState = CAPTURE_RELEASE_STATE_ASK_PARTY;
            }
            break;
        case CAPTURE_RELEASE_STATE_ASK_PARTY:
            if (gMessageWindow.IsMessageActive() == FALSE && gMessageWindow.UpdateChoice() == 0) {
                outcome = &gCaptureData.mOutcome;
                canRecover = FALSE;
                if (gMessageWindow.GetChoice() == MESSAGE_CHOICE_LEFT) {
                    outcome->mAddsToParty = TRUE;
                } else {
                    outcome->mAddsToParty = FALSE;
                    if (mPokeParam->mAssistKind == POKE_ASSIST_RECOVER) {
                        canRecover = TRUE;
                    }
                }
                gMessageWindow.CloseMessageWindow();
                if (canRecover && player->GetGaugeValue() < (u32) player->GetGaugeMax()) {
                    RequestActorData(&gCaptureActorDataManage, FILE_GAUGE_RECOVERY_EFFECT_ACTOR, 1,
                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0,
                                     0, 0, 0);
                    mReleaseFrames = 0;
                    mReleaseState = CAPTURE_RELEASE_STATE_ASK_DELAY;
                } else {
                    gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                    mReleaseFrames = 0;
                    mReleaseState = CAPTURE_RELEASE_STATE_FADE_OUT;
                }
            }
            break;
        case CAPTURE_RELEASE_STATE_ASK_DELAY:
            if (++mReleaseFrames == 10) {
                gMessageWindow.LoadYesNoButton();
            }
            if (mReleaseFrames == 20) {
                gMessageWindow.StartMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_ASK_RECHARGE, 0, 1, 0,
                                            FALSE, 1, FALSE);
                mReleaseFrames = 0;
                mReleaseState = CAPTURE_RELEASE_STATE_ASK_RECOVER;
            }
            break;
        case CAPTURE_RELEASE_STATE_ASK_RECOVER:
            if (gMessageWindow.IsMessageActive() == FALSE && gMessageWindow.UpdateChoice() == 0) {
                gMessageWindow.CloseMessageWindow();
                if (gMessageWindow.GetChoice() == MESSAGE_CHOICE_LEFT) {
                    CPlayerGauge *gauge = gPlayerGauge;

                    if (gauge->mState == PLAYER_GAUGE_STATE_HIDDEN) {
                        gauge->mStateFrames = 0;
                        gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
                    }
                    mReleaseState = CAPTURE_RELEASE_STATE_RECOVER;
                    mRecoveryStep = CAPTURE_RECOVERY_STEP_EFFECT;
                    mReleaseFrames = 0;
                } else {
                    gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                    mReleaseFrames = 0;
                    mReleaseState = CAPTURE_RELEASE_STATE_FADE_OUT;
                }
            }
            break;
        case CAPTURE_RELEASE_STATE_RECOVER:
            UpdateRecovery(context);
            break;
        case CAPTURE_RELEASE_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                command[1] = CAPTURE_COMMAND_LEAVE;
                commandManage->StoreCommand(command, 1);
                return TRUE;
            }
            break;
    }
    if (gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_BRIDGE) == FALSE &&
        gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) == FALSE) {
        gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
        gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
    }
    return FALSE;
}

BOOL CCaptureCheckReleaseState::UpdateRecovery(CCaptureContext *context) {
    s32 newValue;
    s32 i;
    CCapturePlayer *player;
    s32 step;
    s32 value;
    s32 maxValue;
    CCapturePlayer **players;

    Vec2 *position;
    s32 frames;
    CActor *pokemonActor;
    CActor *recoveryActor;
    CPlayerGauge *gauge;

    players = gCapturePlayerManage->mPlayers;
    i = 0;
    while (TRUE) {
        player = players[i];
        if (!player || !player->mKind || player->mPlayerIndex != 0) {
            i++;
            if (i < 4) {
                continue;
            }
            player = NULL;
            break;
        }
        break;
    }
    step = mRecoveryStep;
    switch (step) {
        case CAPTURE_RECOVERY_STEP_EFFECT:
            mReleaseFrames++;
            if (mReleaseFrames == 1) {
                mRecoveryActor = mActorManage.AddActor(NULL, TRUE);
                mRecoveryActor->SetData(gCaptureActorDataManage.FindData(FILE_GAUGE_RECOVERY_EFFECT_ACTOR, 1,
                                                                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                                             ACTOR_LOAD_NO_PLAIN_CELLS),
                                        NULL);
            }
            if (mReleaseFrames == 5) {
                value = player->GetGaugeValue();
                maxValue = player->GetGaugeMax();
                newValue = value + GetGaugeRecovery(mPokeParam->mFieldMoveLevel);
                if (newValue > maxValue) {
                    newValue = maxValue;
                }
                mPokemonActor->SetAnim(POKEMON_ANIM_SKILL_1_USE, 0);
                mRecoveryActor->SetAnim(1, 0);
                position = mPokemonActor->GetPosition();
                mRecoveryActor->SetPositionXY(position->mX, mPokemonActor->GetPosition()->mY);
                mRecoveryActor->Enable();
                player->SetGaugeValue(newValue & 0xff);
                gSaveData.SetGaugeValue(newValue);
                gPlayerGauge->SetGaugeValueWithEffect(0, newValue);
                gMessageWindow.SetMessageParam(0, mPokeParam->mBrowserNumber);
                gSoundManager.StartSeqArc(SE_ACT_ELECTRIC_04);
                mRecoveryStep = CAPTURE_RECOVERY_STEP_GAUGE;
                mReleaseFrames = 0;
            }
            break;
        case CAPTURE_RECOVERY_STEP_GAUGE:
            if (((gPlayerGauge))->IsValueEffectPlaying() == FALSE) {
                frames = mReleaseFrames + 1;
                mReleaseFrames = frames;
                if (frames == 3) {
                    pokemonActor = mPokemonActor;
                    pokemonActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    recoveryActor = mRecoveryActor;
                    recoveryActor->Disable();
                    gSoundManager.StopSeqArc(SE_ACT_ELECTRIC_04, 0);
                    gauge = gPlayerGauge;
                    if (gauge->IsValueEffectPlaying() == FALSE) {
                        gauge->mStateFrames = 0;
                        gauge->SetState(PLAYER_GAUGE_STATE_HIDING);
                        gauge->mSwapsWithSmall = FALSE;
                    }
                }
                if (mReleaseFrames == 0xa) {
                    mMoveOffStep = CAPTURE_MOVE_OFF_STEP_START;
                    gMessageWindow.StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_THANK_YOU_NAME, 0, 1, 0,
                                                FALSE, 1, FALSE);
                    mRecoveryStep = CAPTURE_RECOVERY_STEP_MOVE_OFF;
                }
            }
            break;
        case CAPTURE_RECOVERY_STEP_MOVE_OFF:
            if (UpdatePokemonMoveOff() == FALSE) {
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mReleaseFrames = 0;
                mReleaseState = CAPTURE_RELEASE_STATE_FADE_OUT;
                return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL CCaptureCheckReleaseState::UpdatePokemonMoveOff() {
    s32 step;
    CActor *startActor;
    CActor *yActor;
    CActor *moveActor;
    CActor *animActor;
    CActor *distanceActor;
    CActor *stopActor;
    CActor *landedActor;
    Vec2 target;

    SoundManager *soundManager = &gSoundManager;

    step = mMoveOffStep;
    if (step == CAPTURE_MOVE_OFF_STEP_START) {
        startActor = mPokemonActor;
        startActor->GetPosition();
        yActor = mPokemonActor;
        target.mY = yActor->GetPosition()->mY;
        target.mX = -0x40000;
        moveActor = mPokemonActor;
        moveActor->StartMoveBySpeed(&target, 0x3000);
        mPokemonActor->SetFacingAngle(ANGLE_DOWN_LEFT);
        animActor = mPokemonActor;
        animActor->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
        mPokemonActor->mDrawImp.StartAfterimages(3, 8, 0x7fff, 0);
        soundManager->StartStreamTwin(mPokeParam->mBrowserNumber, 0x40);
        mMoveOffStep = CAPTURE_MOVE_OFF_STEP_RUN;
    } else {
        switch (step) {
            case CAPTURE_MOVE_OFF_STEP_RUN:
                distanceActor = mPokemonActor;
                if (AbsValue(distanceActor->GetPosition()->mX - 0x80000) >= 0x60000) {
                    mPokemonActor->mHeightMotion.StartJump(0x40000, 0x20, 0x40000);
                    mMoveOffStep = CAPTURE_MOVE_OFF_STEP_JUMP;
                }
                break;
            case CAPTURE_MOVE_OFF_STEP_JUMP:
                stopActor = mPokemonActor;
                if (stopActor->IsMoving() == 0) {
                    mPokemonActor->mDrawImp.StopAfterimages(1);
                    landedActor = mPokemonActor;
                    landedActor->mHeightMotion.mOffset = 0;
                    landedActor->mHeightMotion.mFlags = landedActor->mHeightMotion.mFlags & ~HEIGHT_MOTION_ACTIVE;
                    mPokemonActor->mFixedSortKey = 0;
                    mPokemonActor->mUsesFixedSortKey = FALSE;
                    mMoveOffStep = CAPTURE_MOVE_OFF_STEP_DONE;
                    return FALSE;
                }
                break;
            case CAPTURE_MOVE_OFF_STEP_DONE:
                return FALSE;
        }
    }
    return TRUE;
}

void CCaptureCheckReleaseState::Leave(CCaptureContext *context) {
    CActorManage *actorManage;

    actorManage = &mActorManage;
    actorManage->ReleaseActors();
}

void CCaptureCheckReleaseState::Draw() {
    CActorManage *actorManage;

    actorManage = &mActorManage;
    actorManage->Draw();
}
