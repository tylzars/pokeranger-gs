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
#include "ov002/code_020e71a8.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204e55c.h"
#include "main/code_02028e3c.h"
#include "main/code_02026a44.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "unk_plain_types.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_021006d4.h"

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
            if (saveData->GetPartyObjectId(i, 0) == 0x58010fff) {
                isInParty = TRUE;
                break;
            }
            i++;
        } while (i < saveData->GetPartyCount(0));
    }
    context->mActiveFlags = 0x4bac7;
    mState = 2;
    if (isInParty != FALSE) {
        mAddResult = PARTNER_ADD_IN_PARTY;
    } else if (saveData->FindMarkedPartyObject() != 0) {
        mAddResult = PARTNER_ADD_BLOCKED;
    } else if (gSaveData.GetPartyCount(-1) >= 7) {
        mAddResult = PARTNER_ADD_PARTY_FULL;
    } else {
        mAddResult = PARTNER_ADD_JOINS;
        mState = 0;
    }
    player = context->GetPlayer(-1);
    player->ResetMoveState();
    mSideIndex = 0;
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
    s32 dataId = gEnvEffectManage.LoadEffectTextureAsync(0x7e);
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
    PokeParam *secondParam = gPokeParamTable.GetEntry(0xc1);

    switch (mState) {
        case 0:
            mPartySlot = context->AllocPartySlot();
            if (mActorDataLoader.StartLoad(&context->mPartyDataManage, partnerParam->mActorNumber + 0x6b7, 3, 12,
                                           context->GetPartyActorBuffer(mPartySlot), context->GetPartyActorBufferSize(),
                                           0, 0, 0, 0)) {
                gSaveData.AddPartyPokemon(mPartnerPokemonId, 0x58010fff, -1);
                BOOL hasFullScore = gSignSceneData.GetSignScore() == 1000;
                gSaveData.GetBlock()->mHasFullSignScore = hasFullScore;
            }
            mState = 1;
            return;
        case 1: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            struct ActorData *partnerData = mActorDataLoader.mData;
            CFieldPokemon *partner = gFieldPartyManage.AddActor(context->GetPartyPokemon(mPartySlot), FALSE);
            partner->ResetPokemonFields();
            partner->mIsPartyMember = TRUE;
            partner->mObjectId = 0x58010fff;
            partner->mPokeParam = partnerParam;
            partner->mPokemonId = mPartnerPokemonId;
            partner->SetData(partnerData, context->GetPartyVramBlock(mPartySlot));
            partner->Enable();
            partner->SetPositionXY(context->GetPlayer(-1)->GetPosition()->mX,
                                   context->GetPlayer(-1)->GetPosition()->mY);
            partner->mHeightMotion.mBaseHeight = partnerParam->mBaseHeight << 12;
            partner->SetAnim(1, 0);
            partner->SetFacingMode(1, NULL);
            partner->SetTouchRect(partnerParam->mBodyX, partnerParam->mBodyY, partnerParam->mBodyWidth,
                                  partnerParam->mBodyHeight);
            context->GetCompanions(-1)->AddFollower(partner);
            partner->SetUniformShadowScale(ToShadowScale(partnerParam->mShadowScale));
            partner->ShowShadow();
            mState = 2;
            return;
        }
        case 2: {
            context->GetPlayer(-1)->SetAnim(0x100, 0);
            context->GetPlayer(-1)->SetFacingAngle(0x4000);
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0x78000;
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, partnerParam->mActorNumber + 0x6b7, 1, 5, 0, 0,
                                           0, 0, 0, 0)) {
                mState = 3;
            }
            struct Vec2 besidePlayer = *context->GetPlayer(-1)->GetPosition();
            besidePlayer.mX += 0x10000;
            besidePlayer.mY += 0x10000;
            mSideIndex = 0;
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
                        mSideIndex = 3;
                    }
                } else {
                    mSideIndex = 2;
                }
            } else {
                mSideIndex = 1;
            }
            return;
        }
        case 3: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            mActorData = mActorDataLoader.mData;
            mPartnerActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            struct Vec2 partnerPosition = *context->GetPlayer(-1)->GetPosition();
            switch (mSideIndex) {
                case 0:
                default:
                    partnerPosition.mX += 0x10000;
                    partnerPosition.mY += 0x10000;
                    mPartnerActor->SetFacingAngle(0x6000);
                    break;
                case 1:
                    partnerPosition.mX -= 0x10000;
                    partnerPosition.mY += 0x10000;
                    mPartnerActor->SetFacingAngle(0x2000);
                    break;
                case 2:
                    partnerPosition.mX += 0x10000;
                    partnerPosition.mY -= 0x10000;
                    mPartnerActor->SetFacingAngle(0x6000);
                    break;
                case 3:
                    partnerPosition.mX -= 0x10000;
                    partnerPosition.mY -= 0x10000;
                    mPartnerActor->SetFacingAngle(0x2000);
                    break;
            }
            mPartnerActor->SetPosition(&partnerPosition);
            mPartnerActor->mHeightMotion.mBaseHeight = partnerParam->mBaseHeight << 12;
            mPartnerActor->SetData(mActorData, NULL);
            mPartnerActor->SetAnim(1, 0);
            mPartnerActor->SetFacingMode(1, NULL);
            mPartnerActor->SetUniformShadowScale(ToShadowScale(partnerParam->mShadowScale));
            mPartnerActor->ShowShadow();
            if (mAddResult == PARTNER_ADD_IN_PARTY) {
                mPartnerActor->Enable();
            }
            if (mActorDataLoader.StartLoad(&context->mStateDataManage, secondParam->mActorNumber + 0x6b7, 1, 5, 0, 0, 0,
                                           0, 0, 0)) {
                mState = 4;
            }
            return;
        }
        case 4: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            mSecondActorData = mActorDataLoader.mData;
            mSecondActor = gFieldEventActorManage.AddActor(NULL, TRUE);
            struct Vec2 secondPosition = *context->GetPlayer(-1)->GetPosition();
            s32 spacing = ((partnerParam->mCollisionRadius / 2) << 12) + 0x10000;
            if (mAddResult != PARTNER_ADD_IN_PARTY) {
                switch (mSideIndex) {
                    case 0:
                    default:
                        secondPosition.mX += spacing + 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(0x6000);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX -= spacing / 2;
                        break;
                    case 1:
                        secondPosition.mX -= spacing + 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(0x2000);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX += spacing / 2;
                        break;
                    case 2:
                        secondPosition.mX += spacing + 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(0x6000);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX -= spacing / 2;
                        break;
                    case 3:
                        secondPosition.mX -= spacing + 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(0x2000);
                        mEffectPosition.mX = secondPosition.mX;
                        mEffectPosition.mY = secondPosition.mY;
                        mEffectPosition.mX += spacing / 2;
                        break;
                }
                mEffectPosition.mY -= 0x8000;
            } else {
                switch (mSideIndex) {
                    case 0:
                    default:
                        secondPosition.mX -= 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(0x2000);
                        break;
                    case 1:
                        secondPosition.mX += 0x10000;
                        secondPosition.mY += 0x10000;
                        mSecondActor->SetFacingAngle(0x6000);
                        break;
                    case 2:
                        secondPosition.mX -= 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(0x2000);
                        break;
                    case 3:
                        secondPosition.mX += 0x10000;
                        secondPosition.mY -= 0x10000;
                        mSecondActor->SetFacingAngle(0x6000);
                        break;
                }
                mEffectPosition.mX = secondPosition.mX;
                mEffectPosition.mY = secondPosition.mY;
                mEffectPosition.mY -= secondParam->mBaseHeight << 12;
            }
            mSecondActor->SetPosition(&secondPosition);
            mSecondActor->mHeightMotion.mBaseHeight = secondParam->mBaseHeight << 12;
            mSecondActor->SetData(mSecondActorData, NULL);
            mSecondActor->SetAnim(1, 0);
            mSecondActor->SetFacingMode(1, NULL);
            mSecondActor->SetUniformShadowScale(ToShadowScale(secondParam->mShadowScale));
            mSecondActor->ShowShadow();
            if (!gEnvEffectManage.IsEffectTextureLoaded(0x7e)) {
                gEnvEffectManage.SetupEffectTexture(0x7e, 1);
                mFreesEffectTexture = TRUE;
                mState = 5;
                return;
            }
            gSoundManager.LoadGroup(GRP_EVE_SIGN_FLASH);
            gScreenFaders.StartFadeIn(0, 30, 0);
            gScreenFaders.StartFadeIn(1, 30, 0);
            mState = 6;
            return;
        }
        case 5:
            if (LoadAndFinishEffectFiles() != TRUE) {
                return;
            }
            gSoundManager.LoadGroup(GRP_EVE_SIGN_FLASH);
            gScreenFaders.StartFadeIn(0, 30, 0);
            gScreenFaders.StartFadeIn(1, 30, 0);
            mState = 6;
            return;
        case 6:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            context->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            context->GetPlayer(-1)->mHeightMotion.StartAccelerated(0x78000, 0, 0, 0x333);
            switch (mAddResult) {
                case PARTNER_ADD_IN_PARTY:
                    mState = 7;
                    return;
                case PARTNER_ADD_PARTY_FULL:
                case PARTNER_ADD_BLOCKED:
                default:
                    mState = 14;
                    return;
                case PARTNER_ADD_JOINS:
                    mState = 22;
                    return;
            }
        case 7:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mEffectPosition.mX >> 12, mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mState = 8;
        case 8:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(0x200, 0);
            mSecondActor->Enable();
            mSecondActor->mAlpha = 0;
            mSecondActor->StartAlphaFade(31, 30);
            mSecondActor->mShadow.Disable();
            mWaitFrames = 0;
            mState = 9;
            return;
        case 9:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(1, 0);
            gEnvEffectManage.StopEffect(0x7e, 0);
            gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
            mSecondActor->ShowShadow();
            mWaitFrames = 0;
            mState = 10;
            return;
        case 10:
            if (mWaitFrames++ <= 60) {
                return;
            }
            messageWindow->SetMessageParam(0, partnerParam->mBrowserNumber);
            messageWindow->StartMessage(0x100010e, 42, 0, 1, 0, TRUE, 1, FALSE);
            mState = 11;
            return;
        case 11: {
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            struct Vec2 exitGoal = *mSecondActor->GetPosition();
            struct Vec2 viewCenter = context->mCamera.mCenter;
            exitGoal.mX = exitGoal.mX - viewCenter.mX >= 0 ? viewCenter.mX - 0xc0000 : viewCenter.mX + 0xc0000;
            mSecondActor->StartMoveBySpeed(&exitGoal, 0x4000);
            mSecondActor->mHeightMotion.StartAccelerated(0, -0x1000, 0, -0x199);
            gSoundManager.StartStreamTwin(secondParam->mBrowserNumber, 0x40);
            mState = 12;
            return;
        }
        case 12:
            if (mSecondActor->IsMoving()) {
                return;
            }
            mPartnerActor->StartMoveBySpeed(context->GetPlayer(-1)->GetPosition(), 0x2000);
            mState = 13;
            return;
        case 13:
            if (!mPartnerActor->IsMoveDone()) {
                return;
            }
            mPartnerActor->Disable();
            mState = 30;
            return;
        case 14:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mEffectPosition.mX >> 12, mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mState = 15;
            return;
        case 15:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(0x200, 0);
            mWaitFrames = 0;
            mPartnerActor->Enable();
            mSecondActor->Enable();
            mPartnerActor->mAlpha = 0;
            mSecondActor->mAlpha = 0;
            mPartnerActor->StartAlphaFade(31, 30);
            mSecondActor->StartAlphaFade(31, 30);
            mPartnerActor->mShadow.Disable();
            mSecondActor->mShadow.Disable();
            mState = 16;
            return;
        case 16:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(1, 0);
            gEnvEffectManage.StopEffect(0x7e, 0);
            gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
            mPartnerActor->ShowShadow();
            mSecondActor->ShowShadow();
            mWaitFrames = 0;
            mState = 17;
            return;
        case 17:
            if (mWaitFrames++ <= 60) {
                return;
            }
            messageWindow->SetMessageParam(0, partnerParam->mBrowserNumber);
            if (mAddResult == PARTNER_ADD_BLOCKED) {
                messageWindow->StartMessage(0x100010e, 55, 0, 1, 0, TRUE, 1, FALSE);
            } else {
                messageWindow->StartMessage(0x100010e, 41, 0, 1, 0, TRUE, 1, FALSE);
            }
            mState = 18;
            return;
        case 18:
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            gSoundManager.StartStreamTwin(secondParam->mBrowserNumber, 0x40);
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mEffectPosition.mX >> 12, mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mWaitFrames = 0;
            mState = 19;
            return;
        case 19:
            if (mWaitFrames++ <= 60) {
                return;
            }
            mPartnerActor->StartAlphaFade(0, 30);
            mSecondActor->StartAlphaFade(0, 30);
            mPartnerActor->mShadow.Disable();
            mSecondActor->mShadow.Disable();
            mWaitFrames = 0;
            mState = 20;
            return;
        case 20:
            if (mWaitFrames++ > 30) {
                gEnvEffectManage.StopEffect(0x7e, 0);
                gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
                mWaitFrames = 0;
                mState = 21;
            }
        case 21:
            if (mWaitFrames++ <= 60) {
                return;
            }
            mPartnerActor->Disable();
            mSecondActor->Disable();
            mState = 30;
            return;
        case 22:
            gSoundManager.StartSeqArc(SE_EVE_SIGN_FLASH);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mEffectPosition.mX >> 12, mEffectPosition.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mState = 24;
            return;
        case 24:
            if (context->GetPlayer(-1)->mHeightMotion.IsActive()) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(0x200, 0);
            mWaitFrames = 0;
            mPartnerActor->Enable();
            mSecondActor->Enable();
            mPartnerActor->mAlpha = 0;
            mSecondActor->mAlpha = 0;
            mPartnerActor->StartAlphaFade(31, 30);
            mSecondActor->StartAlphaFade(31, 30);
            mPartnerActor->mShadow.Disable();
            mSecondActor->mShadow.Disable();
            mState = 25;
            return;
        case 25:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->GetPlayer(-1)->SetAnim(1, 0);
            gEnvEffectManage.StopEffect(0x7e, 0);
            gSoundManager.StopSeqArc(SE_EVE_SIGN_FLASH, 30);
            mPartnerActor->ShowShadow();
            mSecondActor->ShowShadow();
            mWaitFrames = 0;
            mState = 26;
            return;
        case 26:
            if (mWaitFrames++ <= 60) {
                return;
            }
            messageWindow->SetMessageParam(0, partnerParam->mBrowserNumber);
            messageWindow->StartMessage(0x100010e, 40, 0, 1, 0, TRUE, 1, FALSE);
            mState = 27;
            return;
        case 27: {
            if (messageWindow->IsMessageActive()) {
                return;
            }
            messageWindow->CloseMessageWindow();
            struct Vec2 leaveGoal = *mSecondActor->GetPosition();
            struct Vec2 viewCenter = context->mCamera.mCenter;
            leaveGoal.mX = leaveGoal.mX - viewCenter.mX >= 0 ? viewCenter.mX - 0xc0000 : viewCenter.mX + 0xc0000;
            mSecondActor->StartMoveBySpeed(&leaveGoal, 0x4000);
            mSecondActor->mHeightMotion.StartAccelerated(0, -0x1000, 0, -0x199);
            gSoundManager.StartStreamTwin(secondParam->mBrowserNumber, 0x40);
            mState = 28;
            return;
        }
        case 28:
            if (mSecondActor->IsMoving()) {
                return;
            }
            mPartnerActor->StartMoveBySpeed(context->GetPlayer(-1)->GetPosition(), 0x2000);
            mState = 29;
            mWaitFrames = 0;
            return;
        case 29:
            if (!mPartnerActor->IsMoveDone()) {
                return;
            }
            mPartnerActor->Disable();
            mState = 30;
            return;
        case 30:
            context->mNextStateId = 1;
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
        gEnvEffectManage.FreeEffectTexture(0x7e);
        mFreesEffectTexture = FALSE;
    }
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
}

void CMultiPlayPartnerAddFieldPartyState::DrawState() {}
