#include "Field/State/FieldPokePortState.h"
#include "Field/Actor/FieldActor.h"
#include "Field/Party/FieldPartyManage.h"
#include "main/alloc_memory.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "Message/MessageWindow.h"
#include "Field/State/FieldTargetClearState.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"

CFieldPokePortState gFieldPokePortState;

CFieldPokePortState::CFieldPokePortState() {}

void CFieldPokePortState::Enter(CFieldContext *context) {
    CFieldActor *npcActor;
    CFieldActor *speaker;
    CFieldPlayer *player;

    mPokemonCount = gSaveData.GetPokePortIdCount();
    npcActor = (CFieldActor *) context->mNpcManage->FindActor(0x30d10002);
    mNpcActor = npcActor;
    mSpeakerActor = npcActor;
    if (mPokemonCount != 0) {
        mState = POKE_PORT_STATE_WAIT_CAMERA;
        mPokemons = (struct PokePortPokemon *) AllocMemory(mPokemonCount * sizeof(*mPokemons), 4);
        speaker = mSpeakerActor;
        context->mCamera.MoveTo(*speaker->GetPosition(), 0x14);
    } else {
        mState = POKE_PORT_STATE_END;
        mPokemons = NULL;
    }
    mBackButton = NULL;
    mHasTakenPokemon = FALSE;
    mRemainingCount = mPokemonCount;
    ResetActorDataLoader(&mActorDataLoader);
    mActorDataLoader.StartLoad(&context->mStateDataManage, 0x871, 0x21, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS,
                               0, 0, 0, 0, 0, 0);
    gSoundManager.LoadGroup(GRP_EVE_TORINEESAN);
    player = context->GetPlayer(-1);
    player->ResetMoveState();
}

static inline BOOL IsCameraMoveDone(CFieldContext *context) {
    return context->mCamera.mMoveFrameCount == 0;
}

static inline void SetCenteredRect(struct RectS32 *rect, s32 x, s32 y, s32 width, s32 height) {
    rect->mX = x - (width >> 1);
    rect->mY = y - (height >> 1);
    rect->mWidth = width;
    rect->mHeight = height;
}

static inline s32 RectContainsPoint(struct RectS32 *rect, struct Vec2 *point) {
    if (point->mX >= rect->mX && point->mX < rect->mX + rect->mWidth && point->mY >= rect->mY &&
        point->mY < rect->mY + rect->mHeight) {
        return 1;
    }
    return 0;
}

static inline void SetActorShadowScale(CFieldActor *actor, s32 scale) {
    actor->mShadowScaleX = scale;
    actor->mShadowScaleY = scale;
}

void CFieldPokePortState::Proc(CFieldContext *context, s32 frameStep) {
    MessageWindow *messageWindow = &gMessageWindow;
    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();

    switch (mState) {
        case POKE_PORT_STATE_WAIT_CAMERA:
            if (IsCameraMoveDone(context)) {
                mState = POKE_PORT_STATE_GREET;
            }
            return;
        case POKE_PORT_STATE_GREET:
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_COME_TOGETHER, 0, 1,
                                        0, TRUE, 1, FALSE);
            mSpeakerActor->SetFacingAngle(0);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_GREET;
            return;
        case POKE_PORT_STATE_WAIT_GREET:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = POKE_PORT_STATE_WAIT_STAND_IN;
            return;
        case POKE_PORT_STATE_WAIT_STAND_IN: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            CFieldActor *standIn = gFieldEventActorManage.AddActor(NULL, TRUE);
            standIn->SetData(mActorDataLoader.mData, NULL);
            standIn->SetPosition(mSpeakerActor->GetPosition());
            standIn->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            standIn->SetFacingAngle(0);
            standIn->Enable();
            mSpeakerActor->Disable();
            mSpeakerActor = standIn;
            mTimer = 0x3c;
            mState = POKE_PORT_STATE_SIGNAL_ANIM;
            return;
        }
        case POKE_PORT_STATE_STAND_IN_DELAY:
            if (mTimer-- <= 0) {
                mState = POKE_PORT_STATE_SIGNAL_ANIM;
            }
            return;
        case POKE_PORT_STATE_SIGNAL_ANIM:
            mSpeakerActor->SetAnim(NPC_ANIM_CALL, 0);
            mTimer = 0x58;
            mState = POKE_PORT_STATE_WAIT_SIGNAL;
            return;
        case POKE_PORT_STATE_WAIT_SIGNAL:
            if (mTimer-- > 0) {
                return;
            }
            mTimer = 0x5a;
            gSoundManager.StartSeqArc(SE_EVE_TORINEESAN);
            mState = POKE_PORT_STATE_CALL_DELAY;
            return;
        case POKE_PORT_STATE_CALL_DELAY:
            if (mTimer-- <= 0) {
                mState = POKE_PORT_STATE_FADE_OUT;
            }
            return;
        case POKE_PORT_STATE_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gSoundManager.StopSeqArc(SE_EVE_TORINEESAN, 0x1e);
            mState = POKE_PORT_STATE_WAIT_FADE_OUT;
            return;
        case POKE_PORT_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mSpeakerActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mState = POKE_PORT_STATE_ADD_POKEMON;
            return;
        case POKE_PORT_STATE_ADD_POKEMON: {
            gBinaryFileLoadManage->SetAsync(0, "FieldPokePortState.cpp", 0xdc, __FUNCTION__);
            for (s32 i = 0; i < mPokemonCount; i++) {
                s32 portId = gSaveData.GetPokePortId(i);
                s32 pokemonId = gPokePortTable.GetEntry(portId)->mPokemonId;
                PokeParam *pokemonParam = gPokeParamTable.GetEntry(pokemonId);
                struct ActorData *actorData = context->mStateDataManage.FindOrLoadData(
                    pokemonParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                    ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
                CFieldActor *actor = gFieldEventActorManage.AddActor(NULL, TRUE);
                struct Vec2WithConstructors position((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c)
                                                                                                      << 12);
                actor->SetData(actorData, NULL);
                actor->SetPosition(&position);
                actor->mHeightMotion.mBaseHeight = pokemonParam->mBaseHeight << 12;
                actor->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                actor->SetFacingAngle(ANGLE_DOWN_LEFT);
                actor->Enable();
                SetActorShadowScale(actor, (pokemonParam->mShadowScale << 12) / 64);
                actor->mObjectId = i + 0x80;
                mPokemons[i].mIsWaiting = TRUE;
                mPokemons[i].mPokePortId = portId;
                mPokemons[i].mPokemonId = pokemonId;
                SetCenteredRect(&mPokemons[i].mTouchRect, actor->GetPosition()->mX + (pokemonParam->mBodyX << 12),
                                actor->GetPosition()->mY + (pokemonParam->mBodyY << 12), pokemonParam->mBodyWidth << 12,
                                pokemonParam->mBodyHeight << 12);
                mPokemons[i].mBrowserNumber = pokemonParam->mBrowserNumber;
                mPokemons[i].mPickOrder = -1;
                actor->SetPositionXY(position.mX + ((i * 0x10 + 0x20) << 12), position.mY - ((i * 8 + 0x40) << 12));
            }
            struct ActorData *backData = context->mStateDataManage.FindOrLoadData(
                FILE_BACK_BUTTON_ACTOR, 3, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
            mBackButton = gFieldEventActorManage.AddActor(NULL, TRUE);
            mBackButton->SetData(backData, NULL);
            mBackButton->SetPositionXY(0x200000, 0x1c000);
            mBackButton->SetAnim(BACK_BUTTON_ANIM_IDLE, 0);
            mBackButton->SetFacingAngle(0);
            mBackButton->mShadow.Disable();
            mBackButton->Enable();
            gBinaryFileLoadManage->SetAsync(1, "FieldPokePortState.cpp", 0x112, __FUNCTION__);
            context->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                                    ~(FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW | FIELD_ACTIVE_WILD_DRAW);
            context->mCamera.MoveTo(Vec2WithConstructors(0x19a000, 0x82000), 0x14);
            context->GetPlayer(-1)->mMover.StartMoveByFrames(&Vec2WithConstructors(0x140000, 0xaa000), 0x14);
            mState = POKE_PORT_STATE_WAIT_CAMERA_PORT;
            return;
        }
        case POKE_PORT_STATE_WAIT_CAMERA_PORT:
            if (!IsCameraMoveDone(context)) {
                return;
            }
            context->GetPlayer(-1)->SetFacingAngle(0);
            mState = POKE_PORT_STATE_FADE_IN;
            return;
        case POKE_PORT_STATE_FADE_IN:
            gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
            for (s32 i = 0; i < mPokemonCount; i++) {
                CFieldActor *movingActor = gFieldEventActorManage.FindActor(i + 0x80);
                movingActor->StartMoveBySpeed(
                    &Vec2WithConstructors((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c) << 12),
                    0x2000);
            }
            mState = POKE_PORT_STATE_WAIT_FADE_IN;
            return;
        case POKE_PORT_STATE_WAIT_FADE_IN:
            if (!gScreenFaders.IsFading(0)) {
                mState = POKE_PORT_STATE_WAIT_WALK_IN;
            }
            return;
        case POKE_PORT_STATE_WAIT_WALK_IN:
            for (s32 i = 0; i < mPokemonCount; i++) {
                CFieldActor *walkingActor = gFieldEventActorManage.FindActor(i + 0x80);
                if (!walkingActor->IsMoving()) {
                    walkingActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                    if (i == mPokemonCount - 1) {
                        mState = POKE_PORT_STATE_ASK_PICK;
                    }
                }
            }
            return;
        case POKE_PORT_STATE_ASK_PICK:
            if (mTimer-- > 0) {
                return;
            }
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_SELECT_ONE, 0, 1, 0,
                                        TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_ASK;
            return;
        case POKE_PORT_STATE_WAIT_ASK:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = POKE_PORT_STATE_PICK;
            return;
        case POKE_PORT_STATE_PICK: {
            if (gKeyInput.GetPadKey()->GetPressedKeys(PAD_KEY_B)) {
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mBackButton->SetAnim(BACK_BUTTON_ANIM_PRESSED, 0);
                mState = POKE_PORT_STATE_CLOSE;
                return;
            }
            if (!touchPanel->mPressed) {
                return;
            }
            if (touchPanel->mX > 0xe6 && touchPanel->mY < 0x1a) {
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mBackButton->SetAnim(BACK_BUTTON_ANIM_PRESSED, 0);
                mState = POKE_PORT_STATE_CLOSE;
                return;
            }
            struct Vec2 worldPosition;
            struct Vec2WithConstructors penPosition(touchPanel->mX << 12, touchPanel->mY << 12);
            ScreenToWorld(&context->mCamera.mCamera.mPos, &penPosition, &worldPosition);
            for (s32 i = 0; i < mPokemonCount; i++) {
                if (mPokemons[i].mIsWaiting && RectContainsPoint(&mPokemons[i].mTouchRect, &worldPosition)) {
                    mSelectedIndex = i;
                    mSelectedActor = gFieldEventActorManage.FindActor(i + 0x80);
                    gSaveData.SetSceneArg(0, mPokemons[mSelectedIndex].mPokemonId);
                    gSaveData.SetSceneArg(1, 0);
                    context->mUpper->mUsesFade = TRUE;
                    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_POKEMON, 0, 1, 0);
                    mState = POKE_PORT_STATE_ASK_TAKE;
                    return;
                }
            }
            return;
        }
        case POKE_PORT_STATE_ASK_TAKE:
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            messageWindow->SetMessageParam(0, mPokemons[mSelectedIndex].mBrowserNumber);
            messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_ASK_TAKE, 0, 1, 0,
                                        TRUE, 1, FALSE);
            mSelectedActor->StartOutlineFlash(0x7e08, -1);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_ANSWER;
            return;
        case POKE_PORT_STATE_WAIT_ANSWER:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            if (messageWindow->UpdateChoice()) {
                return;
            }
            mTimer = 0x14;
            if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mState = POKE_PORT_STATE_TAKE_MESSAGE;
                mHasTakenPokemon = TRUE;
            } else {
                mState = POKE_PORT_STATE_ASK_PICK;
            }
            messageWindow->CloseMessageWindow();
            mSelectedActor->mDrawImp.ClearOutline();
            mSpeakerActor->mDrawImp.ClearOutline();
            context->GetPlayer(-1)->mDrawImp.ClearOutline();
            context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
            return;
        case POKE_PORT_STATE_TAKE_MESSAGE:
            if (mTimer-- > 0) {
                return;
            }
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            messageWindow->SetMessageParam(0, mPokemons[mSelectedIndex].mBrowserNumber);
            messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_GOOD_LUCK, 0, 1, 0,
                                        TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_TAKE;
            return;
        case POKE_PORT_STATE_WAIT_TAKE:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mState = POKE_PORT_STATE_WAIT_POKEMON_MOVE;
            mSpeakerActor->mDrawImp.ClearOutline();
            mSelectedActor->StartMoveBySpeed(&Vec2WithConstructors(0x10e000, 0x96000), 0x2000);
            mSelectedActor->SetFacingMode(ACTOR_FACING_MOVE, NULL);
            mSelectedActor->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
            gSoundManager.StartStreamTwin(mPokemons[mSelectedIndex].mBrowserNumber, 0x40);
            return;
        case POKE_PORT_STATE_WAIT_POKEMON_MOVE:
            if (mSelectedActor->IsMoving()) {
                return;
            }
            mPokemons[mSelectedIndex].mIsWaiting = FALSE;
            mSelectedActor->Disable();
            mPokemons[mSelectedIndex].mPickOrder = mPokemonCount - mRemainingCount;
            if (--mRemainingCount == 0) {
                mState = POKE_PORT_STATE_NONE_LEFT;
                return;
            }
            if (mPokemonCount - mRemainingCount + gSaveData.GetPartyCount(-1) >= 7) {
                mState = POKE_PORT_STATE_PARTY_FULL;
                return;
            }
            mTimer = 0;
            mState = POKE_PORT_STATE_ASK_PICK;
            return;
        case POKE_PORT_STATE_PARTY_FULL:
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_PARTY_FULL, 0, 1, 0,
                                        TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_PARTY_FULL;
            return;
        case POKE_PORT_STATE_WAIT_PARTY_FULL:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = POKE_PORT_STATE_CLOSE;
            return;
        case POKE_PORT_STATE_NONE_LEFT:
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_NO_POKEMON_IN_PORT, 0,
                                        1, 0, TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_NONE_LEFT;
            return;
        case POKE_PORT_STATE_WAIT_NONE_LEFT:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = POKE_PORT_STATE_CLOSE;
            return;
        case POKE_PORT_STATE_CLOSE:
            mState = POKE_PORT_STATE_LEAVE_FADE_OUT;
            return;
        case POKE_PORT_STATE_LEAVE_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            mState = POKE_PORT_STATE_WAIT_LEAVE_FADE;
            return;
        case POKE_PORT_STATE_WAIT_LEAVE_FADE:
            if (!gScreenFaders.IsFading(0)) {
                mState = POKE_PORT_STATE_JOIN_PARTY;
            }
            return;
        case POKE_PORT_STATE_JOIN_PARTY:
            gFieldEventActorManage.RemoveAllActors();
            context->mStateDataManage.DeleteAllData();
            mSpeakerActor->SetFacingAngle(ANGLE_DOWN);
            context->mCamera.MoveTo(Vec2WithConstructors(0x118000, 0xaa000), 0x14);
            context->GetPlayer(-1)->mMover.StartMoveByFrames(&Vec2WithConstructors(0x118000, 0xaa000), 0x14);
            if (context->GetPlayer(-1)->mIsRiding) {
                for (s32 i = 0; i < mPokemonCount - mRemainingCount; i++) {
                    for (s32 j = 0; j < mPokemonCount; j++) {
                        if (!mPokemons[j].mIsWaiting && i == mPokemons[j].mPickOrder) {
                            s32 takenPokemonId = mPokemons[j].mPokemonId;
                            s32 objectId = mPokemons[j].mPokePortId | 0x58000000;
                            PokeParam *takenParam = gPokeParamTable.GetEntry(takenPokemonId);
                            gSaveData.AddPartyPokemon(takenPokemonId, objectId, -1);
                            gSaveData.SetBrowserState(takenParam->mBrowserNumber, BROWSER_ENTRY_CAUGHT_RANK_C, FALSE);
                            break;
                        }
                    }
                }
            } else {
                gBinaryFileLoadManage->SetAsync(0, "FieldPokePortState.cpp", 0x239, __FUNCTION__);
                for (s32 i = 0; i < mPokemonCount - mRemainingCount; i++) {
                    for (s32 j = 0; j < mPokemonCount; j++) {
                        if (!mPokemons[j].mIsWaiting && i == mPokemons[j].mPickOrder) {
                            s32 partySlot = context->AllocPartySlot();
                            CFieldPokemon *pokemon =
                                gFieldPartyManage.AddActor(context->GetPartyPokemon(partySlot), FALSE);
                            s32 joinPokemonId = mPokemons[j].mPokemonId;
                            s32 newObjectId = mPokemons[j].mPokePortId | 0x58000000;
                            PokeParam *joinParam = gPokeParamTable.GetEntry(joinPokemonId);
                            if (pokemon) {
                                pokemon->ResetPokemonFields();
                                struct ActorData *partyData = context->mPartyDataManage.FindOrLoadData(
                                    joinParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 3,
                                    ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL,
                                    context->GetPartyActorBuffer(partySlot), context->GetPartyActorBufferSize(), 0, 0,
                                    0, 0);
                                pokemon->SetData(partyData, context->GetPartyVramBlock(partySlot));
                                pokemon->mObjectId = newObjectId;
                                pokemon->mPokeParam = joinParam;
                                pokemon->SetPosition(context->GetPlayer(-1)->GetPosition());
                                pokemon->mHeightMotion.mBaseHeight = joinParam->mBaseHeight << 12;
                                pokemon->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                                pokemon->SetFacingMode(ACTOR_FACING_MOVE, NULL);
                                pokemon->SetTouchRect(joinParam->mBodyX, joinParam->mBodyY, joinParam->mBodyWidth,
                                                      joinParam->mBodyHeight);
                                pokemon->mPokemonId = joinPokemonId;
                                pokemon->mDrawImp.mPolygonId = 4;
                                pokemon->mTouchable.mPriority = 0x4000;
                                context->GetCompanions(-1)->AddFollower(pokemon);
                                SetActorShadowScale(pokemon, (joinParam->mShadowScale << 12) / 64);
                                pokemon->ShowShadow();
                            }
                            gSaveData.AddPartyPokemon(joinPokemonId, newObjectId, -1);
                            gSaveData.SetBrowserState(joinParam->mBrowserNumber, BROWSER_ENTRY_CAUGHT_RANK_C, FALSE);
                            break;
                        }
                    }
                }
                gBinaryFileLoadManage->SetAsync(1, "FieldPokePortState.cpp", 0x279, __FUNCTION__);
            }
            context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
            mSpeakerActor = mNpcActor;
            mSpeakerActor->SetFacingAngle(ANGLE_DOWN);
            mSpeakerActor->Enable();
            mState = POKE_PORT_STATE_WAIT_CAMERA_BACK;
            return;
        case POKE_PORT_STATE_WAIT_CAMERA_BACK:
            if (!IsCameraMoveDone(context)) {
                return;
            }
            context->mCamera.mTargetActor = context->GetPlayer(-1);
            context->mCamera.mMoveFrameCount = 0;
            gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
            mState = POKE_PORT_STATE_WAIT_RETURN_FADE;
            return;
        case POKE_PORT_STATE_WAIT_RETURN_FADE:
            if (!gScreenFaders.IsFading(0)) {
                mState = POKE_PORT_STATE_FAREWELL;
            }
            return;
        case POKE_PORT_STATE_FAREWELL:
            messageWindow->SetName(MESSAGE_FILE_NPC_NAMES, 0x5a);
            if (mHasTakenPokemon) {
                messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_HELP_RANGER, 0, 1,
                                            0, TRUE, 1, FALSE);
            } else {
                messageWindow->StartMessage(MESSAGE_FILE_SOPHIAN_ISLAND_TALK, MSG_SOPHIAN_ISLAND_TALK_SEE_YOU_AGAIN, 0,
                                            1, 0, TRUE, 1, FALSE);
            }
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = POKE_PORT_STATE_WAIT_FAREWELL;
            return;
        case POKE_PORT_STATE_WAIT_FAREWELL:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = POKE_PORT_STATE_END;
            return;
        case POKE_PORT_STATE_END:
            context->mActiveFlags =
                ~(FIELD_ACTIVE_WILD_PAUSED | FIELD_ACTIVE_EVENT_ACTOR_UPDATE | FIELD_ACTIVE_EVENT_ACTOR_DRAW);
            if (!gSaveData.GetBlock()->mIsPartyHidden && !gSaveData.GetBlock()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE,
                                               ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            }
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            return;
    }
}

void CFieldPokePortState::DrawState() {}

void CFieldPokePortState::Leave(CFieldContext *context) {
    s32 i;
    struct PokePortPokemon *records;
    struct PokePortPokemon *record;
    struct PokePortPokemon *pokemons;
    CActor *npcActor;

    for (i = 0; i < mPokemonCount; i++) {
        records = mPokemons;
        record = &records[i];
        if (records[i].mIsWaiting == FALSE) {
            gSaveData.RemovePokePortId(record->mPokePortId & 0xff);
        }
    }
    pokemons = mPokemons;
    if (pokemons) {
        FreeMemory(pokemons);
        mPokemons = NULL;
    }
    npcActor = context->mNpcManage->FindActor(0x30d10002);
    npcActor->Enable();
}
