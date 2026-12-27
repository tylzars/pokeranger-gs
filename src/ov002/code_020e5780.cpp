#include "unk_plain_types.h"
#include "ov002/code_020e575c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e4224.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200910c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020e457c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02010000.h"
#include "ov002/code_020d8404_ov002.h"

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
        mState = 0;
        mPokemons = (struct PokePortPokemon *) AllocMemory(mPokemonCount * 0x1c, 4);
        speaker = mSpeakerActor;
        context->mCamera.MoveTo(*speaker->GetPosition(), 0x14);
    } else {
        mState = 0x23;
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
        case 0:
            if (IsCameraMoveDone(context)) {
                mState = 1;
            }
            return;
        case 1:
            messageWindow->SetName(0x100010b, 0x5a);
            messageWindow->StartMessage(0x10000ae, 0x60, 0, 1, 0, TRUE, 1, FALSE);
            mSpeakerActor->SetFacingAngle(0);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 2;
            return;
        case 2:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = 3;
            return;
        case 3: {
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
            mState = 5;
            return;
        }
        case 4:
            if (mTimer-- <= 0) {
                mState = 5;
            }
            return;
        case 5:
            mSpeakerActor->SetAnim(0x20, 0);
            mTimer = 0x58;
            mState = 6;
            return;
        case 6:
            if (mTimer-- > 0) {
                return;
            }
            mTimer = 0x5a;
            gSoundManager.StartSeqArc(SE_EVE_TORINEESAN);
            mState = 7;
            return;
        case 7:
            if (mTimer-- <= 0) {
                mState = 8;
            }
            return;
        case 8:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gSoundManager.StopSeqArc(SE_EVE_TORINEESAN, 0x1e);
            mState = 9;
            return;
        case 9:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mSpeakerActor->SetAnim(1, 0);
            mState = 10;
            return;
        case 10: {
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
            mState = 11;
            return;
        }
        case 11:
            if (!IsCameraMoveDone(context)) {
                return;
            }
            context->GetPlayer(-1)->SetFacingAngle(0);
            mState = 12;
            return;
        case 12:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            for (s32 i = 0; i < mPokemonCount; i++) {
                CFieldActor *movingActor = gFieldEventActorManage.FindActor(i + 0x80);
                movingActor->StartMoveBySpeed(
                    &Vec2WithConstructors((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c) << 12),
                    0x2000);
            }
            mState = 13;
            return;
        case 13:
            if (!gScreenFaders.IsFading(0)) {
                mState = 14;
            }
            return;
        case 14:
            for (s32 i = 0; i < mPokemonCount; i++) {
                CFieldActor *walkingActor = gFieldEventActorManage.FindActor(i + 0x80);
                if (!walkingActor->IsMoving()) {
                    walkingActor->SetAnim(1, 0);
                    if (i == mPokemonCount - 1) {
                        mState = 15;
                    }
                }
            }
            return;
        case 15:
            if (mTimer-- > 0) {
                return;
            }
            messageWindow->SetName(0x100010b, 0x5a);
            messageWindow->StartMessage(0x10000ae, 0x61, 0, 1, 0, TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 16;
            return;
        case 16:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = 17;
            return;
        case 17: {
            if (gKeyInput.GetPadKey()->GetPressedKeys(2)) {
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mBackButton->SetAnim(2, 0);
                mState = 27;
                return;
            }
            if (!touchPanel->mPressed) {
                return;
            }
            if (touchPanel->mX > 0xe6 && touchPanel->mY < 0x1a) {
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mBackButton->SetAnim(2, 0);
                mState = 27;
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
                    mState = 18;
                    return;
                }
            }
            return;
        }
        case 18:
            messageWindow->SetName(0x100010b, 0x5a);
            messageWindow->SetMessageParam(0, mPokemons[mSelectedIndex].mBrowserNumber);
            messageWindow->StartMessage(0x10000ae, 0x62, 0, 1, 0, TRUE, 1, FALSE);
            mSelectedActor->StartOutlineFlash(0x7e08, -1);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 19;
            return;
        case 19:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            if (messageWindow->UpdateChoice()) {
                return;
            }
            mTimer = 0x14;
            if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mState = 20;
                mHasTakenPokemon = TRUE;
            } else {
                mState = 15;
            }
            messageWindow->CloseMessageWindow();
            mSelectedActor->mDrawImp.ClearOutline();
            mSpeakerActor->mDrawImp.ClearOutline();
            context->GetPlayer(-1)->mDrawImp.ClearOutline();
            context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
            return;
        case 20:
            if (mTimer-- > 0) {
                return;
            }
            messageWindow->SetName(0x100010b, 0x5a);
            messageWindow->SetMessageParam(0, mPokemons[mSelectedIndex].mBrowserNumber);
            messageWindow->StartMessage(0x10000ae, 0x63, 0, 1, 0, TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 21;
            return;
        case 21:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mState = 22;
            mSpeakerActor->mDrawImp.ClearOutline();
            mSelectedActor->StartMoveBySpeed(&Vec2WithConstructors(0x10e000, 0x96000), 0x2000);
            mSelectedActor->SetFacingMode(1, NULL);
            mSelectedActor->SetAnim(2, 0);
            gSoundManager.StartStreamTwin(mPokemons[mSelectedIndex].mBrowserNumber, 0x40);
            return;
        case 22:
            if (mSelectedActor->IsMoving()) {
                return;
            }
            mPokemons[mSelectedIndex].mIsWaiting = FALSE;
            mSelectedActor->Disable();
            mPokemons[mSelectedIndex].mPickOrder = mPokemonCount - mRemainingCount;
            if (--mRemainingCount == 0) {
                mState = 25;
                return;
            }
            if (mPokemonCount - mRemainingCount + gSaveData.GetPartyCount(-1) >= 7) {
                mState = 23;
                return;
            }
            mTimer = 0;
            mState = 15;
            return;
        case 23:
            messageWindow->SetName(0x100010b, 0x5a);
            messageWindow->StartMessage(0x10000ae, 0x64, 0, 1, 0, TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 24;
            return;
        case 24:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = 27;
            return;
        case 25:
            messageWindow->SetName(0x100010b, 0x5a);
            messageWindow->StartMessage(0x10000ae, 0x5d, 0, 1, 0, TRUE, 1, FALSE);
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 26;
            return;
        case 26:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = 27;
            return;
        case 27:
            mState = 28;
            return;
        case 28:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            mState = 29;
            return;
        case 29:
            if (!gScreenFaders.IsFading(0)) {
                mState = 30;
            }
            return;
        case 30:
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
            mState = 31;
            return;
        case 31:
            if (!IsCameraMoveDone(context)) {
                return;
            }
            context->mCamera.mTargetActor = context->GetPlayer(-1);
            context->mCamera.mMoveFrameCount = 0;
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            mState = 32;
            return;
        case 32:
            if (!gScreenFaders.IsFading(0)) {
                mState = 33;
            }
            return;
        case 33:
            messageWindow->SetName(0x100010b, 0x5a);
            if (mHasTakenPokemon) {
                messageWindow->StartMessage(0x10000ae, 0x65, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                messageWindow->StartMessage(0x10000ae, 0x66, 0, 1, 0, TRUE, 1, FALSE);
            }
            mSpeakerActor->StartOutlineFlash(0x3f9, -1);
            mState = 34;
            return;
        case 34:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            mSpeakerActor->mDrawImp.ClearOutline();
            mState = 35;
            return;
        case 35:
            context->mActiveFlags = 0xffefcfff;
            if (!gSaveData.GetBlock()->mIsPartyHidden && !gSaveData.GetBlock()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE,
                                               ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            }
            context->mNextStateId = 1;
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
