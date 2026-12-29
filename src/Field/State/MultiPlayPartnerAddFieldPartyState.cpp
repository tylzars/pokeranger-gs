#include "Field/Actor/FieldActor.h"
#include "Field/State/FieldPartyAndEnemyStates.h"
#include "Message/MessageWindow.h"
#include "Field/State/FieldTargetClearState.h"
#include "Field/Party/FieldPartyManage.h"
#include "Commu/Field/CommuMessageBar.h"
#include "sound_ids.h"
#include "message_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"
#include "game_files.h"

void CMultiPlayPartnerAddFieldPartyState::Enter(CFieldContext *context) {
    SaveData *saveData;
    BOOL isInParty;
    s32 i;
    CFieldPlayer *player;
    CFieldPlayer *samePlayer;
    Vec2 *position;

    ResetActorDataLoader(&mActorDataLoader);
    saveData = &gSaveData;
    mPartnerPokemonId = saveData->GetMultiPartnerPokemonId();
    isInParty = FALSE;
    i = 0;
    if (saveData->GetPartyCount(isInParty) > 0) {
        do {
            if (saveData->GetPartyObjectId(i, 0) == MULTI_PARTNER_OBJECT_ID) {
                isInParty = TRUE;
                break;
            }
            i++;
        } while (i < saveData->GetPartyCount(0));
    }
    context->mActiveFlags =
        (FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_PLAYER_DRAW | FIELD_ACTIVE_NPC_DRAW | FIELD_ACTIVE_TARGET_DRAW |
         FIELD_ACTIVE_WILD_DRAW | FIELD_ACTIVE_EVENT_ACTOR_DRAW | FIELD_ACTIVE_UNTESTED) &
        ~FIELD_ACTIVE_PARTY_UPDATE;
    mState = PARTNER_ADD_STATE_LOAD_PARTNER_ACTOR;
    if (isInParty != FALSE) {
        mAddResult = PARTNER_ADD_IN_PARTY;
    } else if (saveData->FindMarkedPartyObject() != 0) {
        mAddResult = PARTNER_ADD_BLOCKED;
    } else if (gSaveData.GetPartyCount(-1) >= 7) {
        mAddResult = PARTNER_ADD_PARTY_FULL;
    } else {
        mAddResult = PARTNER_ADD_JOINS;
        mState = PARTNER_ADD_STATE_LOAD_PARTNER;
    }
    player = context->GetPlayer(-1);
    player->ResetMoveState();
    mSideIndex = PARTNER_ADD_SIDE_DOWN_RIGHT;
    samePlayer = context->GetPlayer(-1);
    position = samePlayer->GetPosition();
    mEffectPosition.mX = position->mX;
    mEffectPosition.mY = position->mY;
    mFreesEffectTexture = FALSE;
}

static inline s32 ToShadowScale(s32 paramScale) {
    return (paramScale << 12) / 64;
}

static inline BOOL LoadAndFinishEffectFiles() {
    s32 dataId = gEnvEffectManage.LoadEffectTextureAsync(ENV_EFFECT_POKEMON_TELEPORT);
    return gEnvEffectManage.mCache.FinishTextureLoad(dataId) == TRUE &&
           gEnvEffectManage.mCache.FinishPaletteLoad(dataId + 1) == TRUE;
}

static inline BOOL IsPathFromPlayerBlocked(CFieldContext *context, CFieldPlayer *player, struct Vec2 *goal) {
    FieldMapCollision *mapCollision = context->mMapCollision;
    return mapCollision->SweepCircle(context->GetPlayer(-1)->GetPosition(), goal, player->mCollisionRadius,
                                     FIELD_SWEEP_MAX_LEVEL_2 | FIELD_SWEEP_NPC_SHAPES, NULL, NULL, NULL, 1);
}

void CMultiPlayPartnerAddFieldPartyState::Proc(CFieldContext *context, s32 frameStep) {
    MessageWindow *messageWindow = &gMessageWindow;
    PokeParam *partnerParam = gPokeParamTable.GetEntry(mPartnerPokemonId);
    PokeParam *secondParam = gPokeParamTable.GetEntry(POKEMON_ID_CELEBI);

    switch (mState) {
        case PARTNER_ADD_STATE_LOAD_PARTNER:
            mPartySlot = context->AllocPartySlot();
            if (mActorDataLoader.StartLoad(
                    &context->mPartyDataManage, partnerParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                    ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, context->GetPartyActorBuffer(mPartySlot),
                    context->GetPartyActorBufferSize(), 0, 0, 0, 0)) {
                gSaveData.AddPartyPokemon(mPartnerPokemonId, MULTI_PARTNER_OBJECT_ID, -1);
                BOOL hasFullScore = gSignSceneData.GetSignScore() == 1000;
                gSaveData.GetBlock()->mHasFullSignScore = hasFullScore;
            }
            mState = PARTNER_ADD_STATE_ADD_PARTNER;
            return;
        case PARTNER_ADD_STATE_ADD_PARTNER: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            struct ActorData *partnerData = mActorDataLoader.mData;
            CFieldPokemon *partner = gFieldPartyManage.AddActor(context->GetPartyPokemon(mPartySlot), FALSE);
            partner->ResetPokemonFields();
            partner->mIsPartyMember = TRUE;
            partner->mObjectId = MULTI_PARTNER_OBJECT_ID;
            partner->mPokeParam = partnerParam;
            partner->mPokemonId = mPartnerPokemonId;
            partner->SetData(partnerData, context->GetPartyVramBlock(mPartySlot));
            partner->Enable();
            partner->SetPositionXY(context->GetPlayer(-1)->GetPosition()->mX,
                                   context->GetPlayer(-1)->GetPosition()->mY);
            partner->mHeightMotion.mBaseHeight = partnerParam->mBaseHeight << 12;
            partner->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            partner->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            partner->SetTouchRect(partnerParam->mBodyX, partnerParam->mBodyY, partnerParam->mBodyWidth,
                                  partnerParam->mBodyHeight);
            context->GetCompanions(-1)->AddFollower(partner);
            partner->SetUniformShadowScale(ToShadowScale(partnerParam->mShadowScale));
            partner->ShowShadow();
            mState = PARTNER_ADD_STATE_LOAD_PARTNER_ACTOR;
            return;
        }
        case PARTNER_ADD_STATE_LOAD_PARTNER_ACTOR: {
            context->GetPlayer(-1)->SetAnim(PLAYER_ANIM_JUMP, 0);
            context->GetPlayer(-1)->SetFacingAngle(ANGLE_DOWN);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0x78000;
            if (mActorDataLoader.StartLoad(&context->mStateDataManage,
                                           partnerParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 1,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0)) {
                mState = PARTNER_ADD_STATE_ADD_PARTNER_ACTOR;
            }
            struct Vec2 besidePlayer = *context->GetPlayer(-1)->GetPosition();
            besidePlayer.mX += 0x10000;
            besidePlayer.mY += 0x10000;
            mSideIndex = PARTNER_ADD_SIDE_DOWN_RIGHT;
            if (!IsPathFromPlayerBlocked(context, context->GetPlayer(-1), &besidePlayer)) {
                return;
            }
            besidePlayer = *context->GetPlayer(-1)->GetPosition();
            besidePlayer.mX -= 0x10000;
            besidePlayer.mY += 0x10000;
            if (IsPathFromPlayerBlocked(context, context->GetPlayer(-1), &besidePlayer)) {
                besidePlayer = *context->GetPlayer(-1)->GetPosition();
                besidePlayer.mX += 0x10000;
                besidePlayer.mY -= 0x10000;
                if (IsPathFromPlayerBlocked(context, context->GetPlayer(-1), &besidePlayer)) {
                    besidePlayer = *context->GetPlayer(-1)->GetPosition();
                    besidePlayer.mX -= 0x10000;
                    besidePlayer.mY -= 0x10000;
                    if (!IsPathFromPlayerBlocked(context, context->GetPlayer(-1), &besidePlayer)) {
                        mSideIndex = PARTNER_ADD_SIDE_UP_LEFT;
                    }
                } else {
                    mSideIndex = PARTNER_ADD_SIDE_UP_RIGHT;
                }
            } else {
                mSideIndex = PARTNER_ADD_SIDE_DOWN_LEFT;
            }
            return;
        }
        case PARTNER_ADD_STATE_ADD_PARTNER_ACTOR: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            mActorData = mActorDataLoader.mData;
            mPartnerActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            struct Vec2 partnerPosition = *context->GetPlayer(-1)->GetPosition();
            switch (mSideIndex) {
                case PARTNER_ADD_SIDE_DOWN_RIGHT:
                default:
                    partnerPosition.mX += 0x10000;
                    partnerPosition.mY += 0x10000;
                    mPartnerActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                    break;
                case PARTNER_ADD_SIDE_DOWN_LEFT:
                    partnerPosition.mX -= 0x10000;
                    partnerPosition.mY += 0x10000;
                    mPartnerActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                    break;
                case PARTNER_ADD_SIDE_UP_RIGHT:
                    partnerPosition.mX += 0x10000;
                    partnerPosition.mY -= 0x10000;
                    mPartnerActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                    break;
                case PARTNER_ADD_SIDE_UP_LEFT:
                    partnerPosition.mX -= 0x10000;
                    partnerPosition.mY -= 0x10000;
                    mPartnerActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                    break;
            }
            mPartnerActor->SetPosition(&partnerPosition);
            mPartnerActor->mHeightMotion.mBaseHeight = partnerParam->mBaseHeight << 12;
            mPartnerActor->SetData(mActorData, NULL);
            mPartnerActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mPartnerActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            mPartnerActor->SetUniformShadowScale(ToShadowScale(partnerParam->mShadowScale));
            mPartnerActor->ShowShadow();
            if (mAddResult == PARTNER_ADD_IN_PARTY) {
                mPartnerActor->Enable();
            }
            if (mActorDataLoader.StartLoad(&context->mStateDataManage,
                                           secondParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 1,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0)) {
                mState = PARTNER_ADD_STATE_ADD_SECOND;
            }
            return;
        }
        case PARTNER_ADD_STATE_ADD_SECOND: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            mSecondActorData = mActorDataLoader.mData;
            mSecondActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            struct Vec2 secondPosition = *context->GetPlayer(-1)->GetPosition();
            s32 spacing = ((partnerParam->mCollisionRadius / 2) << 12) + 0x10000;
            if (mAddResult != PARTNER_ADD_IN_PARTY) {
                switch (mSideIndex) {
                    case PARTNER_ADD_SIDE_DOWN_RIGHT:
                    default:
                        secondPosition.mX += spacing + 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX -= spacing / 2;
                        break;
                    case PARTNER_ADD_SIDE_DOWN_LEFT:
                        secondPosition.mX -= spacing + 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX += spacing / 2;
                        break;
                    case PARTNER_ADD_SIDE_UP_RIGHT:
                        secondPosition.mX += spacing + 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX -= spacing / 2;
                        break;
                    case PARTNER_ADD_SIDE_UP_LEFT:
                        secondPosition.mX -= spacing + 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX += spacing / 2;
                        break;
                }
                mEffectPosition.mY -= 0x8000;
            } else {
                switch (mSideIndex) {
                    case PARTNER_ADD_SIDE_DOWN_RIGHT:
                    default:
                        secondPosition.mX -= 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                        break;
                    case PARTNER_ADD_SIDE_DOWN_LEFT:
                        secondPosition.mX += 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                        break;
                    case PARTNER_ADD_SIDE_UP_RIGHT:
                        secondPosition.mX -= 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_RIGHT);
                        break;
                    case PARTNER_ADD_SIDE_UP_LEFT:
                        secondPosition.mX += 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(ANGLE_DOWN_LEFT);
                        break;
                }
                mEffectPosition.mX = secondPosition.mX;
                mEffectPosition.mY = secondPosition.mY;
                mEffectPosition.mY -= secondParam->mBaseHeight << 12;
            }
            mSecondActor->SetPosition(&secondPosition);
            mSecondActor->mHeightMotion.mBaseHeight = secondParam->mBaseHeight << 12;
            mSecondActor->SetData(mSecondActorData, NULL);
            mSecondActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mSecondActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            mSecondActor->SetUniformShadowScale(ToShadowScale(secondParam->mShadowScale));
            mSecondActor->ShowShadow();
            if (!gEnvEffectManage.IsEffectTextureLoaded(ENV_EFFECT_POKEMON_TELEPORT)) {
                gEnvEffectManage.SetupEffectTexture(ENV_EFFECT_POKEMON_TELEPORT, 1);
                mFreesEffectTexture = TRUE;
                mState = PARTNER_ADD_STATE_WAIT_EFFECT;
                return;
            }
            gSoundManager.LoadGroup(GRP_EVE_SIGN_FLASH);
            gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_LAST);
            mState = PARTNER_ADD_STATE_WAIT_FADE_IN;
            return;
        }
        case PARTNER_ADD_STATE_WAIT_EFFECT:
            if (LoadAndFinishEffectFiles() != TRUE) {
                return;
            }
            gSoundManager.LoadGroup(GRP_EVE_SIGN_FLASH);
            gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_LAST);
            gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_LAST);
            mState = PARTNER_ADD_STATE_WAIT_FADE_IN;
            return;
        case PARTNER_ADD_STATE_WAIT_FADE_IN:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->mHeightMotion.StartAccelerated(0x78000, 0, 0, 0x333);
            switch (mAddResult) {
                case PARTNER_ADD_IN_PARTY:
                    mState = PARTNER_ADD_STATE_IN_PARTY_FLASH;
                    return;
                case PARTNER_ADD_PARTY_FULL:
                case PARTNER_ADD_BLOCKED:
                default:
                    mState = PARTNER_ADD_STATE_REFUSE_FLASH;
                    return;
                case PARTNER_ADD_JOINS:
                    mState = PARTNER_ADD_STATE_JOIN_FLASH;
                    return;
            }
        case PARTNER_ADD_STATE_IN_PARTY_FLASH:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(ENV_EFFECT_POKEMON_TELEPORT, mEffectPosition.mX >> 12,
                                                mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(ENV_EFFECT_POKEMON_TELEPORT, 0x802, 0);
            mState = PARTNER_ADD_STATE_IN_PARTY_LAND;
        case PARTNER_ADD_STATE_IN_PARTY_LAND:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(PLAYER_ANIM_LAND, 0);
            mSecondActor->Enable();
            mSecondActor->mAlpha = 0;
            mSecondActor->StartAlphaFade(31, 30);
            mSecondActor->mShadow.Disable();
            mWaitFrames = 0;
            mState = PARTNER_ADD_STATE_IN_PARTY_APPEAR;
            return;
        case PARTNER_ADD_STATE_IN_PARTY_APPEAR:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            gEnvEffectManage.StopEffect(ENV_EFFECT_POKEMON_TELEPORT, 0);
            gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
            mSecondActor->ShowShadow();
            mWaitFrames = 0;
            mState = PARTNER_ADD_STATE_IN_PARTY_MESSAGE;
            return;
        case PARTNER_ADD_STATE_IN_PARTY_MESSAGE:
            if (mWaitFrames++ <= 60) {
                return;
            }
            messageWindow->SetMessageParam(0, partnerParam->mBrowserNumber);
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_ALREADY_HERE, 0, 1, 0, TRUE, 1,
                                        FALSE);
            mState = PARTNER_ADD_STATE_IN_PARTY_SECOND_LEAVE;
            return;
        case PARTNER_ADD_STATE_IN_PARTY_SECOND_LEAVE: {
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            struct Vec2 exitGoal = *mSecondActor->GetPosition();
            struct Vec2 viewCenter = context->mCamera.mCenter;
            exitGoal.mX = exitGoal.mX - viewCenter.mX >= 0 ? viewCenter.mX - 0xc0000 : viewCenter.mX + 0xc0000;
            mSecondActor->StartMoveBySpeed(&exitGoal, 0x4000);
            mSecondActor->mHeightMotion.StartAccelerated(0, -FIXED12_UNIT, 0, -0x199);
            gSoundManager.StartStreamTwin(secondParam->mBrowserNumber, 0x40);
            mState = PARTNER_ADD_STATE_WAIT_SECOND_LEAVE;
            return;
        }
        case PARTNER_ADD_STATE_WAIT_SECOND_LEAVE:
            if (mSecondActor->IsMoving()) {
                return;
            }
            mPartnerActor->StartMoveBySpeed(context->GetPlayer(-1)->GetPosition(), 0x2000);
            mState = PARTNER_ADD_STATE_WAIT_PARTNER_RETURN;
            return;
        case PARTNER_ADD_STATE_WAIT_PARTNER_RETURN:
            if (!mPartnerActor->IsMoveDone()) {
                return;
            }
            mPartnerActor->Disable();
            mState = PARTNER_ADD_STATE_END;
            return;
        case PARTNER_ADD_STATE_REFUSE_FLASH:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(ENV_EFFECT_POKEMON_TELEPORT, mEffectPosition.mX >> 12,
                                                mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(ENV_EFFECT_POKEMON_TELEPORT, 0x802, 0);
            mState = PARTNER_ADD_STATE_REFUSE_LAND;
            return;
        case PARTNER_ADD_STATE_REFUSE_LAND:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(PLAYER_ANIM_LAND, 0);
            mWaitFrames = 0;
            mPartnerActor->Enable();
            mSecondActor->Enable();
            mPartnerActor->mAlpha = 0;
            mSecondActor->mAlpha = 0;
            mPartnerActor->StartAlphaFade(31, 30);
            mSecondActor->StartAlphaFade(31, 30);
            mPartnerActor->mShadow.Disable();
            mSecondActor->mShadow.Disable();
            mState = PARTNER_ADD_STATE_REFUSE_APPEAR;
            return;
        case PARTNER_ADD_STATE_REFUSE_APPEAR:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            gEnvEffectManage.StopEffect(ENV_EFFECT_POKEMON_TELEPORT, 0);
            gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
            mPartnerActor->ShowShadow();
            mSecondActor->ShowShadow();
            mWaitFrames = 0;
            mState = PARTNER_ADD_STATE_REFUSE_MESSAGE;
            return;
        case PARTNER_ADD_STATE_REFUSE_MESSAGE:
            if (mWaitFrames++ <= 60) {
                return;
            }
            messageWindow->SetMessageParam(0, partnerParam->mBrowserNumber);
            if (mAddResult == PARTNER_ADD_BLOCKED) {
                messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_ALREADY_CALLED_FRIEND, 0, 1, 0,
                                            TRUE, 1, FALSE);
            } else {
                messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_NO_MORE_FRIENDS, 0, 1, 0, TRUE,
                                            1, FALSE);
            }
            mState = PARTNER_ADD_STATE_REFUSE_SECOND_FLASH;
            return;
        case PARTNER_ADD_STATE_REFUSE_SECOND_FLASH:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            gSoundManager.StartStreamTwin(secondParam->mBrowserNumber, 0x40);
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(ENV_EFFECT_POKEMON_TELEPORT, mEffectPosition.mX >> 12,
                                                mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(ENV_EFFECT_POKEMON_TELEPORT, 0x802, 0);
            mWaitFrames = 0;
            mState = PARTNER_ADD_STATE_REFUSE_FADE_AWAY;
            return;
        case PARTNER_ADD_STATE_REFUSE_FADE_AWAY:
            if (mWaitFrames++ <= 60) {
                return;
            }
            mPartnerActor->StartAlphaFade(0, 30);
            mSecondActor->StartAlphaFade(0, 30);
            mPartnerActor->mShadow.Disable();
            mSecondActor->mShadow.Disable();
            mWaitFrames = 0;
            mState = PARTNER_ADD_STATE_REFUSE_FLASH_END;
            return;
        case PARTNER_ADD_STATE_REFUSE_FLASH_END:
            if (mWaitFrames++ > 30) {
                gEnvEffectManage.StopEffect(ENV_EFFECT_POKEMON_TELEPORT, 0);
                gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
                mWaitFrames = 0;
                mState = PARTNER_ADD_STATE_REFUSE_WAIT_END;
            }
        case PARTNER_ADD_STATE_REFUSE_WAIT_END:
            if (mWaitFrames++ <= 60) {
                return;
            }
            mPartnerActor->Disable();
            mSecondActor->Disable();
            mState = PARTNER_ADD_STATE_END;
            return;
        case PARTNER_ADD_STATE_JOIN_FLASH:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(ENV_EFFECT_POKEMON_TELEPORT, mEffectPosition.mX >> 12,
                                                mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(ENV_EFFECT_POKEMON_TELEPORT, 0x802, 0);
            mState = PARTNER_ADD_STATE_JOIN_LAND;
            return;
        case PARTNER_ADD_STATE_JOIN_LAND:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(PLAYER_ANIM_LAND, 0);
            mWaitFrames = 0;
            mPartnerActor->Enable();
            mSecondActor->Enable();
            mPartnerActor->mAlpha = 0;
            mSecondActor->mAlpha = 0;
            mPartnerActor->StartAlphaFade(31, 30);
            mSecondActor->StartAlphaFade(31, 30);
            mPartnerActor->mShadow.Disable();
            mSecondActor->mShadow.Disable();
            mState = PARTNER_ADD_STATE_JOIN_APPEAR;
            return;
        case PARTNER_ADD_STATE_JOIN_APPEAR:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            gEnvEffectManage.StopEffect(ENV_EFFECT_POKEMON_TELEPORT, 0);
            gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
            mPartnerActor->ShowShadow();
            mSecondActor->ShowShadow();
            mWaitFrames = 0;
            mState = PARTNER_ADD_STATE_JOIN_MESSAGE;
            return;
        case PARTNER_ADD_STATE_JOIN_MESSAGE:
            if (mWaitFrames++ <= 60) {
                return;
            }
            messageWindow->SetMessageParam(0, partnerParam->mBrowserNumber);
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_PARTNER_APPEARED, 0, 1, 0, TRUE, 1,
                                        FALSE);
            mState = PARTNER_ADD_STATE_JOIN_SECOND_LEAVE;
            return;
        case PARTNER_ADD_STATE_JOIN_SECOND_LEAVE: {
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            struct Vec2 leaveGoal = *mSecondActor->GetPosition();
            struct Vec2 viewCenter = context->mCamera.mCenter;
            leaveGoal.mX = leaveGoal.mX - viewCenter.mX >= 0 ? viewCenter.mX - 0xc0000 : viewCenter.mX + 0xc0000;
            mSecondActor->StartMoveBySpeed(&leaveGoal, 0x4000);
            mSecondActor->mHeightMotion.StartAccelerated(0, -FIXED12_UNIT, 0, -0x199);
            gSoundManager.StartStreamTwin(secondParam->mBrowserNumber, 0x40);
            mState = PARTNER_ADD_STATE_WAIT_JOIN_SECOND;
            return;
        }
        case PARTNER_ADD_STATE_WAIT_JOIN_SECOND:
            if (mSecondActor->IsMoving()) {
                return;
            }
            mPartnerActor->StartMoveBySpeed(context->GetPlayer(-1)->GetPosition(), 0x2000);
            mState = PARTNER_ADD_STATE_WAIT_JOIN_PARTNER;
            mWaitFrames = 0;
            return;
        case PARTNER_ADD_STATE_WAIT_JOIN_PARTNER:
            if (!mPartnerActor->IsMoveDone()) {
                return;
            }
            mPartnerActor->Disable();
            mState = PARTNER_ADD_STATE_END;
            return;
        case PARTNER_ADD_STATE_END:
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            if (gSaveData.GetBlock()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            } else {
                gFieldPartyManage.SetAbsorbing(FALSE,
                                               ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            }
            return;
    }
}

CMultiPlayPartnerAddFieldPartyState gMultiPlayPartnerAddFieldPartyState;

void CMultiPlayPartnerAddFieldPartyState::Leave(CFieldContext *context) {
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
    if (mFreesEffectTexture != FALSE) {
        gEnvEffectManage.FreeEffectTexture(ENV_EFFECT_POKEMON_TELEPORT);
        mFreesEffectTexture = FALSE;
    }
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
}

void CMultiPlayPartnerAddFieldPartyState::DrawState() {}
