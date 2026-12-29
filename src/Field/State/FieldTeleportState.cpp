#include "Field/State/FieldTeleportState.h"
#include "Save/SaveData.h"
#include "Field/Party/FieldPartyManage.h"
#include "Field/State/FieldTargetClearState.h"
#include "Field/Actor/FieldActor.h"
#include "Message/MessageWindow.h"
#include "sound_ids.h"
#include "message_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"

CFieldTeleportState gFieldTeleportState;

struct TeleportDestination *FindTeleportDestination(s32 areaKey) {
    struct TeleportDestination *destination = NULL;

    if (gSaveData.GetBlock()->mChapter >= 0x2a && areaKey == 0x21) {
        destination = &gTeleportDestinations[9];
    } else {
        for (u32 i = 0; i < 0xa; i++) {
            if (areaKey == gTeleportDestinations[i].mAreaKey) {
                destination = &gTeleportDestinations[i];
                break;
            }
        }
    }
    return destination;
}

CFieldTeleportState::CFieldTeleportState() {}

struct TeleportDestination gTeleportDestinations[10] = {
    {5, 0x19, 0},    {0xb, 0x45, 1},  {0xf, 0x64, 2},   {0x11, 0x73, 1},  {0x17, 0xb2, 1},
    {0x1a, 0xec, 1}, {0x1e, 0xfb, 1}, {0x1f, 0x11f, 0}, {0x21, 0x156, 1}, {0x21, 0x152, 0}};

void CFieldTeleportState::Enter(CFieldContext *context) {
    CFieldPokemon *touchedPokemon;
    struct TeleportDestination *destination;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;

    mRemovesPokemon = FALSE;
    MessageWindow *messageWindow = &gMessageWindow;
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
    touchedPokemon = (CFieldPokemon *) context->mNextStateArg;
    mPokemon = touchedPokemon;
    touchedPokemon->StartOutlineFlash(0x7fca, -1);
    messageWindow->SetMessageParam(0, ((CFieldPokemon *) context->mNextStateArg)->mPokeParam->mBrowserNumber);
    if ((u16) (context->mMapKind + 0xfffe) <= 1) {
        destination = FindTeleportDestination(((u8 *) gFieldMapDataManage.GetRow(context->mMapId))[1]);
        if (destination != NULL) {
            mDestMapId = destination->mMapId;
            mDestStartPoint = destination->mStartPoint;
        } else {
            mDestMapId = -1;
            mDestStartPoint = 0;
        }
    } else {
        mDestMapId = -1;
        mDestStartPoint = 0;
    }
    if (mDestMapId >= 0) {
        messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_ASK_BACK_TO_ENTRANCE, 0, 1, 0, TRUE, 1,
                                    FALSE);
        mState = TELEPORT_STATE_WAIT_CHOICE;
    } else {
        messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_CANNOT_DO_HERE, 0, 1, 0, TRUE, 1,
                                    FALSE);
        mState = TELEPORT_STATE_WAIT_REFUSAL;
    }
    gSaveData.SetSceneArg(0, (s16) mPokemon->mPokemonId);
    gSaveData.SetSceneArg(1, 0);
    context->mUpper->mUsesFade = TRUE;
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_POKEMON, 0, 1, 0);
    context->GetPlayer(-1)->ResetMoveState();
    mFreesEffectTexture = FALSE;
}

void CFieldTeleportState::Leave(CFieldContext *context) {
    if (mPokemon && mRemovesPokemon != FALSE) {
        ActorData *actorData = mPokemon->mData;
        context->GetCompanions(-1)->RemoveFollower(mPokemon);
        gSaveData.RemovePartyPokemon(mPokemon->mObjectId);
        CActorManage *manage = &gFieldPartyManage;
        manage->RemoveActor(mPokemon);
        context->mPartyDataManage.DeleteData(actorData);
    }
    mPokemon = NULL;
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
    if (mFreesEffectTexture != FALSE) {
        gEnvEffectManage.FreeEffectTexture(ENV_EFFECT_POKEMON_TELEPORT);
        mFreesEffectTexture = FALSE;
    }
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
}

static inline void SetPartyAbsorbing(BOOL isAbsorbing) {
    if (gSaveData.GetBlock()->mShowsPartner) {
        gFieldPartyManage.SetAbsorbing(isAbsorbing, ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
    } else {
        gFieldPartyManage.SetAbsorbing(isAbsorbing, ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS);
    }
}

static inline void SetActorShadowOffset(CFieldActor *actor, struct Vec2 offset) {
    actor->mShadowOffset = offset;
}

static inline BOOL IsPlayerPathBlocked(CFieldContext *context, struct Vec2 *goal) {
    CFieldPlayer *player = context->GetPlayer(-1);
    FieldMapCollision *mapCollision = context->mMapCollision;
    return mapCollision->SweepCircle(context->GetPlayer(-1)->GetPosition(), goal, player->mCollisionRadius,
                                     FIELD_SWEEP_MAX_LEVEL_2 | FIELD_SWEEP_NPC_SHAPES, NULL, NULL, NULL, 1);
}

static inline s32 FinishEffectFileLoads(s32 dataId) {
    if (gEnvEffectManage.mCache.FinishTextureLoad(dataId) == TRUE &&
        gEnvEffectManage.mCache.FinishPaletteLoad(dataId + 1) == TRUE) {
        return 1;
    }
    return 0;
}

static inline BOOL IsFieldActorAnimEnded(CFieldActor *actor) {
    return actor->mAnimPlayer.mCommandPos == NULL;
}

static inline BOOL IsActorLeaving(CFieldActor *actor) {
    return actor->mLeaveState != FIELD_ACTOR_LEAVE_NONE;
}

static inline void SetActorShadowScale(CFieldActor *actor, s32 scale) {
    actor->mShadowScaleX = scale;
    actor->mShadowScaleY = scale;
}

static inline void StartFadeOutIfNotDone(ScreenFaders *faders, s32 screen, s32 frames, s32 mode) {
    if (faders->IsFadedOut(screen) != 1) {
        faders->StartFadeOut(screen, frames, mode);
    }
}

void CFieldTeleportState::Proc(CFieldContext *context, s32 frameStep) {
    MessageWindow *messageWindow = &gMessageWindow;
    ScreenFaders *screenFaders = &gScreenFaders;

    switch (mState) {
        case TELEPORT_STATE_WAIT_REFUSAL:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mState = TELEPORT_STATE_END;
            mPokemon->mDrawImp.ClearOutline();
            break;
        case TELEPORT_STATE_WAIT_CHOICE:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            if (messageWindow->UpdateChoice() != 0) {
                return;
            }
            if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mState = TELEPORT_STATE_LOAD;
            } else {
                mState = TELEPORT_STATE_END;
            }
            messageWindow->CloseMessageWindow();
            mPokemon->mDrawImp.ClearOutline();
            break;
        case TELEPORT_STATE_LOAD:
            SetPartyAbsorbing(TRUE);
            gEnvEffectManage.SetupEffectTexture(ENV_EFFECT_POKEMON_TELEPORT, 1);
            ResetActorDataLoader(&mActorDataLoader);
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, mPokemon->mData->mFileId, 0x3b,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0) != FALSE) {
                mState = TELEPORT_STATE_WAIT_LOAD;
            }
            gSoundManager.LoadGroup(GRP_EVE_SIGN_FLASH);
            context->GetPlayer(-1)->SetFacingAngle(ANGLE_DOWN);
            break;
        case TELEPORT_STATE_WAIT_LOAD:
            if (mActorDataLoader.UpdateLoad() == FALSE) {
                return;
            }
            mActorData = mActorDataLoader.mData;
            mState = TELEPORT_STATE_ADD_ACTOR;
            break;
        case TELEPORT_STATE_ADD_ACTOR:
            mActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            mActor->SetPosition(context->GetPlayer(-1)->GetPosition());
            mActor->mHeightMotion.mBaseHeight = mPokemon->mHeightMotion.mBaseHeight + mPokemon->mHeightMotion.mOffset;
            mActor->SetData(mActorData, NULL);
            mActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
            mActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetActorShadowOffset(mActor, mPokemon->mShadowOffset);
            SetActorShadowScale(mActor, mPokemon->mShadowScaleX);
            mState = TELEPORT_STATE_MOVE_BESIDE;
            break;
        case TELEPORT_STATE_MOVE_BESIDE: {
            struct Vec2 goal;
            struct Vec2 *playerPosition;
            s32 y;
            s32 x;

            if (gFieldPartyManage.IsAbsorbChangePending() != FALSE) {
                return;
            }
            playerPosition = context->GetPlayer(-1)->GetPosition();
            y = playerPosition->mY + 0x10000;
            x = playerPosition->mX + 0x18000;
            goal.mY = y;
            goal.mX = x;
            mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
            mSideIndex = TELEPORT_SIDE_DOWN_RIGHT;
            if (IsPlayerPathBlocked(context, &goal) != FALSE) {
                goal = *context->GetPlayer(-1)->GetPosition();
                goal.mX -= 0x18000;
                goal.mY += 0x10000;
                mActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                mSideIndex = TELEPORT_SIDE_DOWN_LEFT;
                if (IsPlayerPathBlocked(context, &goal) != FALSE) {
                    goal = *context->GetPlayer(-1)->GetPosition();
                    goal.mX += 0x18000;
                    goal.mY -= 0x10000;
                    mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                    mSideIndex = TELEPORT_SIDE_UP_RIGHT;
                    if (IsPlayerPathBlocked(context, &goal) != FALSE) {
                        goal = *context->GetPlayer(-1)->GetPosition();
                        goal.mX -= 0x18000;
                        goal.mY -= 0x10000;
                        mActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                        mSideIndex = TELEPORT_SIDE_UP_LEFT;
                        if (IsPlayerPathBlocked(context, &goal) != FALSE) {
                            goal = *context->GetPlayer(-1)->GetPosition();
                            goal.mX += 0x18000;
                            goal.mY += 0x10000;
                            mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                            mSideIndex = TELEPORT_SIDE_DOWN_RIGHT;
                        }
                    }
                }
            }
            mActor->Enable();
            mActor->StartMoveBySpeed(&goal, 0x2000);
            mState = TELEPORT_STATE_WAIT_MOVE;
            break;
        }
        case TELEPORT_STATE_WAIT_MOVE:
            if (mActor->IsMoving() != 0) {
                return;
            }
            if ((mSideIndex & 1) != 0) {
                mActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
            } else {
                mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
            }
            if (FinishEffectFileLoads(gEnvEffectManage.LoadEffectTextureAsync(ENV_EFFECT_POKEMON_TELEPORT)) != 1) {
                return;
            }
            mActor->SetAnim(POKEMON_ANIM_SKILL_1_START, 0);
            mState = TELEPORT_STATE_WAIT_ANIM;
            break;
        case TELEPORT_STATE_WAIT_ANIM:
            if (!IsFieldActorAnimEnded(mActor) && mActor->mAnimPlayer.mLooped == FALSE) {
                return;
            }
            mActor->SetAnim(POKEMON_ANIM_SKILL_1_USE, 0);
            mPokemon->StartPokemonStream();
            mWaitFrames = 0;
            mState = TELEPORT_STATE_STREAM_DELAY;
            break;
        case TELEPORT_STATE_STREAM_DELAY:
            if (mWaitFrames++ > 60) {
                mState = TELEPORT_STATE_FLASH;
            }
            break;
        case TELEPORT_STATE_FLASH:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(ENV_EFFECT_POKEMON_TELEPORT,
                                                context->GetPlayer(-1)->GetPosition()->mX >> 12,
                                                context->GetPlayer(-1)->GetPosition()->mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(ENV_EFFECT_POKEMON_TELEPORT, 0x802, 0);
            mWaitFrames = 0;
            mState = TELEPORT_STATE_FLASH_DELAY;
            break;
        case TELEPORT_STATE_FLASH_DELAY:
            if (mWaitFrames++ > 60) {
                mState = TELEPORT_STATE_FADE_OUT;
            }
            break;
        case TELEPORT_STATE_FADE_OUT:
            context->mUpper->mUsesFade = FALSE;
            StartFadeOutIfNotDone(screenFaders, 0, 0x2d, 2);
            StartFadeOutIfNotDone(screenFaders, 1, 0x2d, 2);
            mState = TELEPORT_STATE_WAIT_FADE_OUT;
            break;
        case TELEPORT_STATE_WAIT_FADE_OUT:
            if (screenFaders->IsFading(0) != 0) {
                return;
            }
            if (screenFaders->IsFading(1) != 0) {
                return;
            }
            gEnvEffectManage.StopEffect(ENV_EFFECT_POKEMON_TELEPORT, 0);
            mState = TELEPORT_STATE_JUMP_MAP;
            break;
        case TELEPORT_STATE_JUMP_MAP: {
            struct Vec2 startPosition;
            struct Vec2 *playerPosition;
            s32 y;
            s32 x;

            gBinaryFileLoadManage->CancelAllLoads();
            gBinaryFileLoadManage->SetAsync(0, "FieldTeleportState.cpp", 0x1f3, __FUNCTION__);
            gFieldEventActorManage.RemoveAllActors();
            context->mStateDataManage.DeleteAllData();
            context->JumpToStartPoint(mDestMapId, mDestStartPoint, NULL);
            mActorData = context->mStateDataManage.FindOrLoadData(
                mPokemon->mData->mFileId, 0x3b, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
            mActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            mActor->mHeightMotion.mBaseHeight = mPokemon->mHeightMotion.mBaseHeight + mPokemon->mHeightMotion.mOffset;
            mActor->SetData(mActorData, NULL);
            mActor->SetAnim(POKEMON_ANIM_SKILL_1_USE, 0);
            mActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            SetActorShadowOffset(mActor, mPokemon->mShadowOffset);
            SetActorShadowScale(mActor, mPokemon->mShadowScaleX);
            playerPosition = context->GetPlayer(-1)->GetPosition();
            y = playerPosition->mY + 0x10000;
            x = playerPosition->mX + 0x18000;
            startPosition.mY = y;
            startPosition.mX = x;
            mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
            mSideIndex = TELEPORT_SIDE_DOWN_RIGHT;
            if (IsPlayerPathBlocked(context, &startPosition) != FALSE) {
                startPosition = *context->GetPlayer(-1)->GetPosition();
                startPosition.mX -= 0x18000;
                startPosition.mY += 0x10000;
                mActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                mSideIndex = TELEPORT_SIDE_DOWN_LEFT;
                if (IsPlayerPathBlocked(context, &startPosition) != FALSE) {
                    startPosition = *context->GetPlayer(-1)->GetPosition();
                    startPosition.mX += 0x18000;
                    startPosition.mY -= 0x10000;
                    mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                    mSideIndex = TELEPORT_SIDE_UP_RIGHT;
                    if (IsPlayerPathBlocked(context, &startPosition) != FALSE) {
                        startPosition = *context->GetPlayer(-1)->GetPosition();
                        startPosition.mX -= 0x18000;
                        startPosition.mY -= 0x10000;
                        mActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                        mSideIndex = TELEPORT_SIDE_UP_LEFT;
                        if (IsPlayerPathBlocked(context, &startPosition) != FALSE) {
                            startPosition = *context->GetPlayer(-1)->GetPosition();
                            startPosition.mX += 0x18000;
                            startPosition.mY += 0x10000;
                            mActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                            mSideIndex = TELEPORT_SIDE_DOWN_RIGHT;
                        }
                    }
                }
            }
            mActor->SetPosition(&startPosition);
            mActor->Enable();
            if (gEnvEffectManage.IsEffectTextureLoaded(ENV_EFFECT_POKEMON_TELEPORT) == 0) {
                gEnvEffectManage.SetupEffectTexture(ENV_EFFECT_POKEMON_TELEPORT, 0);
                mFreesEffectTexture = TRUE;
            }
            gEnvEffectManage.AddEffectAtWrapper(ENV_EFFECT_POKEMON_TELEPORT,
                                                context->GetPlayer(-1)->GetPosition()->mX >> 12,
                                                context->GetPlayer(-1)->GetPosition()->mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(ENV_EFFECT_POKEMON_TELEPORT, 0x802, 0);
            gSoundManager.LoadGroup(GRP_EVE_SIGN_FLASH);
            gBinaryFileLoadManage->SetAsync(1, "FieldTeleportState.cpp", 0x251, __FUNCTION__);
            mWaitFrames = 0;
            mState = TELEPORT_STATE_ARRIVE_DELAY;
            break;
        }
        case TELEPORT_STATE_ARRIVE_DELAY:
            if (mWaitFrames++ <= 30) {
                return;
            }
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            screenFaders->StartFadeIn(1, 0x3c, FADE_COLOR_WHITE);
            screenFaders->StartFadeIn(0, 0x3c, FADE_COLOR_WHITE);
            mState = TELEPORT_STATE_WAIT_FADE_IN;
            break;
        case TELEPORT_STATE_WAIT_FADE_IN:
            if (screenFaders->IsFading(0) != 0) {
                return;
            }
            gEnvEffectManage.StopEffect(ENV_EFFECT_POKEMON_TELEPORT, 0);
            context->mUpper->mUsesFade = TRUE;
            mWaitFrames = 0;
            mState = TELEPORT_STATE_ARRIVED_DELAY;
            break;
        case TELEPORT_STATE_ARRIVED_DELAY:
            if (mWaitFrames++ <= 60) {
                return;
            }
            if (mActor->HasAnim(POKEMON_ANIM_SKILL_1_END) != 0) {
                mActor->SetAnim(POKEMON_ANIM_SKILL_1_END, 0);
                mState = TELEPORT_STATE_WAIT_ARRIVE_ANIM;
            } else {
                mActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                mState = TELEPORT_STATE_SHOW_MESSAGE;
            }
            break;
        case TELEPORT_STATE_WAIT_ARRIVE_ANIM:
            if (!IsFieldActorAnimEnded(mActor)) {
                return;
            }
            mActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mState = TELEPORT_STATE_SHOW_MESSAGE;
            break;
        case TELEPORT_STATE_SHOW_MESSAGE:
            gMessageWindow.StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_THANK_YOU_NAME, 0, 1, 0, TRUE, 1,
                                        FALSE);
            mState = TELEPORT_STATE_WAIT_MESSAGE;
            break;
        case TELEPORT_STATE_WAIT_MESSAGE:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mActor->StartLeavingView(context->mCamera.mCenter);
            mPokemon->StartPokemonStream();
            mState = TELEPORT_STATE_WAIT_LEAVE;
            break;
        case TELEPORT_STATE_WAIT_LEAVE:
            if (IsActorLeaving(mActor)) {
                return;
            }
            mRemovesPokemon = TRUE;
            SetPartyAbsorbing(FALSE);
            mState = TELEPORT_STATE_END;
            break;
        case TELEPORT_STATE_END:
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            break;
    }
}

void CFieldTeleportState::DrawState() {}
