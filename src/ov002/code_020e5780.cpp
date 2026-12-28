#include "unk_plain_types.h"
#include "main/code_02003ca0.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/alloc_memory.h"
#include "main/browser_entry.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c000.h"
#include "main/code_0201e2f0.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_02068e10.h"
#include "code_02069ec0.h"
#include "code_0206c0ec.h"
#include "screen_data_unpack.h"
#include "code_0206ca58.h"
#include "message_files.h"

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
    mActorDataLoader.StartLoad(&context->mStateDataManage, 0x871, 0x21, 5, 0, 0, 0, 0, 0, 0);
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
            messageWindow->StartMessage(0x10000ae, 0x60, 0, 1, 0, TRUE, 1, FALSE);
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
            standIn->SetAnim(1, 0);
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
            mSpeakerActor->SetAnim(0x20, 0);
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
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gSoundManager.StopSeqArc(SE_EVE_TORINEESAN, 0x1e);
            mState = POKE_PORT_STATE_WAIT_FADE_OUT;
            return;
        case POKE_PORT_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mSpeakerActor->SetAnim(1, 0);
            mState = POKE_PORT_STATE_ADD_POKEMON;
            return;
        case POKE_PORT_STATE_ADD_POKEMON: {
            gBinaryFileLoadManage->SetAsync(0, "FieldPokePortState.cpp", 0xdc, __FUNCTION__);
            for (s32 i = 0; i < mPokemonCount; i++) {
                s32 portId = gSaveData.GetPokePortId(i);
                s32 pokemonId = gPokePortTable.GetEntry(portId)->mPokemonId;
                PokeParam *pokemonParam = gPokeParamTable.GetEntry(pokemonId);
                struct ActorData *actorData = context->mStateDataManage.FindOrLoadData(
                    pokemonParam->mActorNumber + 0x6b7, 3, 5, 0, 0, 0, 0, 0, 0);
                CFieldActor *actor = gFieldEventActorManage.AddActor(NULL, TRUE);
                struct Vec2WithConstructors position((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c)
                                                                                                      << 12);
                actor->SetData(actorData, NULL);
                actor->SetPosition(&position);
                actor->mHeightMotion.mBaseHeight = pokemonParam->mBaseHeight << 12;
                actor->SetAnim(2, 0);
                actor->SetFacingAngle(0x6000);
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
            struct ActorData *backData = context->mStateDataManage.FindOrLoadData(0x18ef, 3, 5, 0, 0, 0, 0, 0, 0);
            mBackButton = gFieldEventActorManage.AddActor(NULL, TRUE);
            mBackButton->SetData(backData, NULL);
            mBackButton->SetPositionXY(0x200000, 0x1c000);
            mBackButton->SetAnim(1, 0);
            mBackButton->SetFacingAngle(0);
            mBackButton->mShadow.Disable();
            mBackButton->Enable();
            gBinaryFileLoadManage->SetAsync(1, "FieldPokePortState.cpp", 0x112, __FUNCTION__);
            context->mActiveFlags = 0xcb2cf;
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
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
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
                    walkingActor->SetAnim(1, 0);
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
            messageWindow->StartMessage(0x10000ae, 0x61, 0, 1, 0, TRUE, 1, FALSE);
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
            if (gKeyInput.GetPadKey()->GetPressedKeys(2)) {
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mBackButton->SetAnim(2, 0);
                mState = POKE_PORT_STATE_CLOSE;
                return;
            }
            if (!touchPanel->mPressed) {
                return;
            }
            if (touchPanel->mX > 0xe6 && touchPanel->mY < 0x1a) {
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mBackButton->SetAnim(2, 0);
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
            messageWindow->StartMessage(0x10000ae, 0x62, 0, 1, 0, TRUE, 1, FALSE);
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
            messageWindow->StartMessage(0x10000ae, 0x63, 0, 1, 0, TRUE, 1, FALSE);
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
            mSelectedActor->SetFacingMode(1, NULL);
            mSelectedActor->SetAnim(2, 0);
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
            messageWindow->StartMessage(0x10000ae, 0x64, 0, 1, 0, TRUE, 1, FALSE);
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
            messageWindow->StartMessage(0x10000ae, 0x5d, 0, 1, 0, TRUE, 1, FALSE);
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
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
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
            mSpeakerActor->SetFacingAngle(0x4000);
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
                            gSaveData.SetBrowserState(takenParam->mBrowserNumber, BROWSER_ENTRY_CAUGHT, FALSE);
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
                                    joinParam->mActorNumber + 0x6b7, 3, 12, context->GetPartyActorBuffer(partySlot),
                                    context->GetPartyActorBufferSize(), 0, 0, 0, 0);
                                pokemon->SetData(partyData, context->GetPartyVramBlock(partySlot));
                                pokemon->mObjectId = newObjectId;
                                pokemon->mPokeParam = joinParam;
                                pokemon->SetPosition(context->GetPlayer(-1)->GetPosition());
                                pokemon->mHeightMotion.mBaseHeight = joinParam->mBaseHeight << 12;
                                pokemon->SetAnim(1, 0);
                                pokemon->SetFacingMode(1, NULL);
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
                            gSaveData.SetBrowserState(joinParam->mBrowserNumber, BROWSER_ENTRY_CAUGHT, FALSE);
                            break;
                        }
                    }
                }
                gBinaryFileLoadManage->SetAsync(1, "FieldPokePortState.cpp", 0x279, __FUNCTION__);
            }
            context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
            mSpeakerActor = mNpcActor;
            mSpeakerActor->SetFacingAngle(0x4000);
            mSpeakerActor->Enable();
            mState = POKE_PORT_STATE_WAIT_CAMERA_BACK;
            return;
        case POKE_PORT_STATE_WAIT_CAMERA_BACK:
            if (!IsCameraMoveDone(context)) {
                return;
            }
            context->mCamera.mTargetActor = context->GetPlayer(-1);
            context->mCamera.mMoveFrameCount = 0;
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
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
                messageWindow->StartMessage(0x10000ae, 0x65, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                messageWindow->StartMessage(0x10000ae, 0x66, 0, 1, 0, TRUE, 1, FALSE);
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
            context->mActiveFlags = 0xffefcfff;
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
