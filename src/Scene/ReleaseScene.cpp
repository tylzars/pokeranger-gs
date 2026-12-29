#include "Commu/Field/CommuWaitingRoomState.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Field/Object/FieldTargetObject.h"
#include "Param/ParamRows.h"
#include "System/VectorMath.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Menu/PartyListSubScreen.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Menu/PokemonDetail.h"
#include "Capture/CaptureBuffers.h"
#include "Script/MessageSyscalls.h"
#include "gx_inlines.h"
#include "cpu_byte_fill_copy.h"
#include "g3_inlines.h"
#include "Scene/ReleaseScene.h"
#include "Field/State/FieldTargetClearState.h"
#include "Field/State/FieldAuthoringEventState.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"

CReleaseScene::CReleaseScene() {
    SoundManager *soundManager = &gSoundManager;

    soundManager->ResetToMenuGroup();
    soundManager->LoadGroup(GRP_ACT_ELECTRIC_04);
    if (!soundManager->IsSeqPlaying(SEQ_BGM_MENU)) {
        soundManager->LoadSeqGroupTwin(GRP_BGM_MENU);
        soundManager->StartSeq(SEQ_BGM_MENU, 0x1e);
    }
    mPartyList.SetMenuManager(&mMenuManager);
}

CReleaseScene::~CReleaseScene() {}

void CReleaseScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "ReleaseScene.cpp", 0x63, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_3, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForBG(VRAM_BANK_D);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x600;
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gRenderer.Init();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_MENU, 1);
    gDisplaySystem.EnableDisplays();
    InitPartyListSubScreen(&mPartyList);
}

void CReleaseScene::LoadResource() {
    s32 pokemonId;
    s32 gauge;
    s32 gaugeMax;
    CPlayerGauge *playerGauge;

    gCaptureBG.Load(FILE_CAPTURE_BG_INDEX_2_CHARS, FILE_CAPTURE_BG_INDEX_2_PALETTE);
    gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
    gCaptureBG.mColor = 0x4a52;
    if (gCaptureBG.mLoadState == CAPTURE_BG_STATE_READY) {
        gCaptureBG.BuildCommandLists();
    }
    mPartyCount = 0;
    mSelectedCount = 0;
    mSlotCount = 0;
    mState = RELEASE_STATE_SELECT;
    mLeavingCount = 0;
    gMessageFiles.FindOrLoad(MESSAGE_FILE_RELEASE);
    for (s32 slot = 0; slot < 8; slot++) {
        mSelectedObjectIds[slot] = 0;
        mPokemonIds[slot] = 0;
    }
    ResetActors();
    CreatePokemonActors();
    CreateUiActors();
    if (mPartyCount > 0) {
        gMessageWindow.StartMessage(MESSAGE_FILE_RELEASE, MSG_RELEASE_SELECT_POKEMON, 0, 1, 0, FALSE, 1, FALSE);
    } else {
        gMessageWindow.StartMessage(MESSAGE_FILE_RELEASE, MSG_RELEASE_NO_POKEMON, 0, 1, 0, FALSE, 1, FALSE);
    }
    for (s32 partySlot = 0; partySlot < 8; partySlot++) {
        pokemonId = gSaveData.GetPartyPokemonId(partySlot, -1);
        mPokemonIds[partySlot] = pokemonId;
    }
    mMenuManager.Init(1, 0);
    mPartyList.Init();
    gauge = gSaveData.GetGauge();
    gaugeMax = gSaveData.GetGaugeMax();
    CreatePlayerGauge(NULL);
    gPlayerGauge->Init(PLAYER_GAUGE_KIND_FIELD, &mActorDataManage, 0);
    gPlayerGauge->StartLoad();
    gPlayerGauge->SetGaugeValue(gauge, FALSE);
    gPlayerGauge->SetGaugeMax(gaugeMax);
    playerGauge = gPlayerGauge;
    playerGauge->mStateFrames = 0;
    playerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    playerGauge->SetSmall(FALSE);
    gPlayerGauge->HideIfNoValueEffect();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CReleaseScene::ReleaseResource() {
    mActorManage.ReleaseActors();
    mActorDataManage.Release();
    gCaptureBG.Release();
    gMessageWindow.ReleaseMessageWindow();
    mMenuManager.Release();
    ReleasePartyList(&mPartyList);
    gMessageFiles.UnloadAll();
    gPlayerGauge->Release();
    DeletePlayerGauge();
}

s32 CReleaseScene::Update() {
    gKeyInput.GetPadKey();
    gTouchInput.GetTouchPanel();
    SoundManager *soundManager = &gSoundManager;

    if (mState == RELEASE_STATE_SELECT && gScreenFaders.IsFading(0)) {
        gPlayerGauge->UpdateGauge(1);
        mMenuManager.Update(FIXED12_UNIT);
        gMessageWindow.Update();
        mActorManage.UpdateActors(1);
        return SCENE_ID_NONE;
    }
    gPlayerGauge->UpdateGauge(1);
    mMenuManager.Update(FIXED12_UNIT);
    mPartyList.NopPartyList();
    UpdateRowSelection();
    gMessageWindow.Update();
    mActorManage.UpdateActors(1);
    if (mState == RELEASE_STATE_SELECT) {
        if (IsBackPressed()) {
            if (mSlotCount == 8) {
                soundManager->StopSeq(30);
            }
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = RELEASE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
        if (IsReleaseButtonPressed()) {
            mActors[16].mSlotActor->Disable();
            BOOL hasRecover = FALSE;
            for (s32 i = 0; i < mSlotCount; i++) {
                if (mSelectedObjectIds[i] > 0 &&
                    gPokeParamTable.GetEntry(mPokemonIds[i])->mAssistKind == POKE_ASSIST_RECOVER) {
                    hasRecover = TRUE;
                }
            }
            s32 gauge = gSaveData.GetGauge();
            s32 fullGauge = gSaveData.GetGaugeMax();
            if (hasRecover == TRUE && gauge < fullGauge) {
                gMessageWindow.StartMessage(MESSAGE_FILE_RELEASE, MSG_RELEASE_ASK_RECHARGE, 0, 1, 0, FALSE, 1, FALSE);
                mState = RELEASE_STATE_RECOVER_CHOICE;
            } else {
                mState = RELEASE_STATE_START_LEAVING;
            }
        } else {
            UpdatePokemonTouch();
        }
    }
    if (mState == RELEASE_STATE_RECOVER_CHOICE && !gMessageWindow.IsMessageActive() && !gMessageWindow.UpdateChoice()) {
        if (gMessageWindow.GetChoice() == MESSAGE_CHOICE_LEFT) {
            gMessageWindow.CloseMessageWindow();
            gPlayerGauge->ShowIfHidden();
            s32 newGauge = gSaveData.GetGauge();
            s32 gaugeMax = gSaveData.GetGaugeMax();
            s32 recovery = 0;
            for (s32 i = 0; i < mSlotCount; i++) {
                if (mSelectedObjectIds[i] > 0) {
                    PokeParam *param = gPokeParamTable.GetEntry(mPokemonIds[i]);
                    if (param->mAssistKind == POKE_ASSIST_RECOVER) {
                        recovery += GetGaugeRecovery(param->mFieldMoveLevel);
                        mActors[i].mSlotActor->SetAnim(POKEMON_ANIM_SKILL_1_USE, 0);
                        mActors[i + 20].mSlotActor->Enable();
                        soundManager->StartSeqArc(SE_ACT_ELECTRIC_04);
                    }
                }
            }
            newGauge += recovery;
            if (newGauge > gaugeMax) {
                newGauge = gaugeMax;
            }
            gSaveData.SetGaugeValue(newGauge);
            gPlayerGauge->SetGaugeValueWithEffect(0, newGauge);
            for (s32 i = 8; i < 16; i++) {
                mActors[i].mSlotActor->Disable();
            }
            mState = RELEASE_STATE_RECOVER_EFFECT;
        } else {
            mState = RELEASE_STATE_START_LEAVING;
            mLeavingCount = 0;
        }
    }
    if (mState == RELEASE_STATE_RECOVER_EFFECT && !gPlayerGauge->IsValueEffectPlaying()) {
        for (s32 i = 0; i < mSlotCount; i++) {
            if (mSelectedObjectIds[i] > 0 &&
                gPokeParamTable.GetEntry(mPokemonIds[i])->mAssistKind == POKE_ASSIST_RECOVER) {
                mActors[i].mSlotActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
                mActors[i + 20].mSlotActor->Disable();
            }
        }
        soundManager->StopSeqArc(SE_ACT_ELECTRIC_04, 0);
        gPlayerGauge->HideIfNoValueEffect();
        mState = RELEASE_STATE_START_LEAVING;
        mLeavingCount = 0;
    }
    if (mState == RELEASE_STATE_START_LEAVING) {
        StartLeaving();
        for (s32 i = 8; i < 16; i++) {
            mActors[i].mSlotActor->Disable();
        }
        mActors[16].mSlotActor->Disable();
        mState = RELEASE_STATE_LEAVING;
        if (mSelectedCount > 1) {
            gMessageWindow.StartMessage(MESSAGE_FILE_RELEASE, MSG_RELEASE_THANK_YOU_SO_MUCH, 0, 1, 0, FALSE, 1, FALSE);
        } else {
            u16 browserNumber = 0;
            for (s32 i = 0; i < mSlotCount; i++) {
                if (mSelectedObjectIds[i] > 0) {
                    browserNumber = gPokeParamTable.GetEntry(mPokemonIds[i])->mBrowserNumber;
                    break;
                }
            }
            gMessageWindow.SetMessageParam(0, browserNumber);
            gMessageWindow.StartMessage(MESSAGE_FILE_RELEASE, MSG_RELEASE_THANK_YOU_NAME, 0, 1, 0, FALSE, 1, FALSE);
        }
    }
    if (mState == RELEASE_STATE_LEAVING) {
        UpdateLeaving();
        if (mLeavingCount == 0) {
            for (s32 i = 0; i < mSlotCount; i++) {
                if (mSelectedObjectIds[i] > 0) {
                    gSaveData.RemovePartyPokemon(mSelectedObjectIds[i]);
                    mSelectedObjectIds[i] = -1;
                    mPokemonIds[i] = -1;
                    mActors[i].mSlotActor->Disable();
                    mPartyList.SetRowVisible(i, FALSE);
                }
            }
            CountPartyPokemon();
            mSelectedCount = 0;
            s32 partyCount = mPartyCount;
            mActors[17].mAnimIndex = partyCount;
            mActors[17].mSlotActor->SetAnim(1 << partyCount, 0);
            mState = RELEASE_STATE_SELECT;
            if (mSlotCount == 8) {
                soundManager->StopSeq(30);
            }
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = RELEASE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
    }
    if (mState == RELEASE_STATE_FADE_OUT && !gScreenFaders.IsFading(0)) {
        if (mSlotCount == 8) {
            return SCENE_ID_FIELD;
        }
        gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_RELEASE);
        return SCENE_ID_FIELD_MENU;
    }
    return SCENE_ID_NONE;
}

void CReleaseScene::Draw() {
    CActorManage *actorManage;

    mMenuManager.Draw();
    gMessageWindow.Draw();
    gRenderer.Reset();
    G3X_Reset();
    gRenderer.SetupMatrices();
    G3_PushMtx();
    actorManage = &mActorManage;
    actorManage->Draw();
    gPlayerGauge->Draw();
    gCaptureBG.Update();
    gRenderer.DrawWrapper();
    gRenderer.NopRenderer();
    G3_PopMtx(1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CReleaseScene::OnDrawFinished() {
    mMenuManager.NopMenuManager();
}

void CReleaseScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
    gMessageWindow.ArrangeText();
}

void CReleaseScene::ResetActors() {
    CActorManage *actorManage;
    CActorManage *actorManageAgain;

    actorManage = &mActorManage;
    actorManage->ReleaseActors();
    mActorDataManage.Release();
    mActorDataManage.Init(0x20);
    actorManageAgain = &mActorManage;
    actorManageAgain->InitActors(0x20);
    MI_CpuFill8(mActorData, 0, sizeof(mActorData));
    MI_CpuFill8(&mActors[0], 0, sizeof(mActors));
}

void CReleaseScene::CreatePokemonActors() {
    s32 count;
    s32 slot;
    s32 pokemonId;
    PokeParam *param;

    CountPartyPokemon();
    count = mPartyCount;
    slot = 0;
    mSlotCount = count;
    if (count <= 0) {
        return;
    }
    do {
        pokemonId = gSaveData.GetPartyPokemonId(slot, -1);
        gSaveData.GetPartyObjectId(slot, -1);
        if (pokemonId < 0) {
            return;
        }
        param = gPokeParamTable.GetEntry(pokemonId);
        CreatePokemonActor(slot, param->mActorNumber + FILE_POKEMON_ACTOR_FIRST, param);
        slot++;
    } while (slot < mSlotCount);
}

void CReleaseScene::CountPartyPokemon() {
    s32 slot;

    slot = 0;
    mPartyCount = slot;
    do {
        if (gSaveData.GetPartyPokemonId(slot, -1) < 0) {
            return;
        }
        slot++;
        mPartyCount = mPartyCount + 1;
    } while (slot < 8);
}

void CReleaseScene::CreatePokemonActor(s32 slot, s32 fileId, PokeParam *param) {
    CActor *actor;
    s32 slotX;
    CActor *shownActor;

    if (param->mAssistKind == POKE_ASSIST_RECOVER) {
        mActorData[slot] = FindOrLoadActorData(fileId, 0x13);
    } else {
        mActorData[slot] = FindOrLoadActorData(fileId, 3);
    }
    mActors[slot].mSlotAngle = ANGLE_DOWN_LEFT;
    actor = mActorManage.AddActor(NULL, TRUE);
    if (actor) {
        actor->SetData(mActorData[slot], NULL);
        slotX = GetSlotX(slot);
        actor->SetPositionXY(slotX - param->mBodyX << 0xc, GetSlotY(slot) - param->mBodyY << 0xc);
        actor->mAnimSpeed = FIXED12_UNIT;
        actor->Enable();
        actor->SetFacingAngle(mActors[slot].mSlotAngle);
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = 0x4000;
    }
    mActors[slot].mSlotActor = actor;
    mActors[slot].mAnimIndex = 0;
    mActors[slot].mUnused08 = 0xa;
    mActors[slot].mBrowserNumber = param->mBrowserNumber;
    shownActor = mActors[slot].mSlotActor;
    shownActor->SetAnim(1 << mActors[slot].mAnimIndex, 0);
    mActors[slot].mSlotActor->mAnimSpeed = FIXED12_UNIT;
}

struct ActorData *CReleaseScene::FindOrLoadActorData(s32 fileId, s32 kindMask) {
    return mActorDataManage.FindOrLoadData(fileId, kindMask, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0,
                                           0, 0);
}

static inline void SetRemainingCountAnim(CReleaseScene *scene, s32 animIndex) {
    scene->mActors[17].mAnimIndex = animIndex;
    scene->mActors[17].mSlotActor->SetAnim(1 << scene->mActors[17].mAnimIndex, 0);
}

static inline void SetReleaseButtonAnim(CReleaseScene *scene, s32 animIndex) {
    scene->mActors[16].mAnimIndex = animIndex;
    scene->mActors[16].mSlotActor->SetAnim(1 << scene->mActors[16].mAnimIndex, 0);
}

static inline void SetBackButtonAnim(CReleaseScene *scene, s32 animIndex) {
    scene->mActors[19].mAnimIndex = animIndex;
    scene->mActors[19].mSlotActor->SetAnim(1 << scene->mActors[19].mAnimIndex, 0);
}

void CReleaseScene::UpdatePokemonTouch() {
    CTouchPanel *touch;
    s32 touchX;
    s32 touchY;
    s32 slot;
    s32 partyIndex;

    if (mPartyCount == 0) {
        return;
    }
    SoundManager *soundManager = &gSoundManager;
    touch = gTouchInput.GetTouchPanel();
    if (touch->mPressed == 0) {
        return;
    }
    touchX = touch->mX;
    touchY = touch->mY;
    for (slot = 0, partyIndex = 0; slot < mSlotCount; slot++) {
        s32 left = GetSlotX(slot) - 0x20;
        s32 top = GetSlotY(slot) - 0x20;
        s32 right = left + 0x40;
        s32 bottom = top + 0x40;

        if (touchX > left && touchX < right && touchY > top && touchY < bottom) {
            gMessageWindow.CloseMessageWindow();
            if (mSelectedObjectIds[slot] == 0) {
                mSelectedCount++;
                SetRemainingCountAnim(this, mPartyCount - mSelectedCount);
                soundManager->StartSeqArc(SE_MEN_SE_01);
                mSelectedObjectIds[slot] = gSaveData.GetPartyObjectId(partyIndex, -1);
                mActors[slot + 8].mSlotActor->Enable();
                mActors[16].mSlotActor->Enable();
                SetReleaseButtonAnim(this, 0);
                return;
            }
            if (mSelectedObjectIds[slot] > 0) {
                s32 markedCount;
                s32 other;

                mSelectedCount--;
                SetRemainingCountAnim(this, mPartyCount - mSelectedCount);
                soundManager->StartSeqArc(SE_MEN_TAP_CANCEL_01);
                mSelectedObjectIds[slot] = 0;
                mActors[slot + 8].mSlotActor->Disable();
                markedCount = 0;
                for (other = 0; other < mSlotCount; other++) {
                    if (mSelectedObjectIds[other] > 0) {
                        markedCount++;
                    }
                }
                if (markedCount == 0) {
                    SetReleaseButtonAnim(this, 1);
                }
                return;
            }
        }
        if (mSelectedObjectIds[slot] >= 0) {
            partyIndex++;
        }
    }
}

BOOL CReleaseScene::IsReleaseButtonPressed() {
    Vec2 origin = {0x48, 0xa0};
    CTouchPanel *touch;
    SoundManager *soundManager = &gSoundManager;

    if (mActors[16].mAnimIndex == 1 || mSelectedCount == 0) {
        return FALSE;
    }
    touch = gTouchInput.GetTouchPanel();
    if (touch->mPressed != 0) {
        s32 touchX = touch->mX;
        s32 left = origin.mX;
        s32 top = origin.mY;
        s32 right = left + 0x70;
        s32 bottom = top + 0x18;
        s32 touchY = touch->mY;

        if (touchX > left && touchX < right && touchY > top && touchY < bottom) {
            soundManager->StartSeqArc(SE_MEN_YES_01);
            SetReleaseButtonAnim(this, 1);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL CReleaseScene::IsBackPressed() {
    Vec2 origin = {0xe1, -2};
    CTouchPanel *touch;
    SoundManager *soundManager = &gSoundManager;

    if (mActors[19].mSlotActor->mEnabled == 0) {
        return FALSE;
    }
    touch = gTouchInput.GetTouchPanel();
    if (touch->mPressed != 0) {
        s32 touchX = touch->mX;
        s32 left = origin.mX;
        s32 top = origin.mY;
        s32 right = left + 0x20;
        s32 bottom = top + 0x20;
        s32 touchY = touch->mY;

        if (touchX > left && touchX < right && touchY > top && touchY < bottom) {
            soundManager->StartSeqArc(SE_MEN_CLOSE_01);
            SetBackButtonAnim(this, 1);
            return TRUE;
        }
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) == 0) {
        return FALSE;
    }
    soundManager->StartSeqArc(SE_MEN_CLOSE_01);
    SetBackButtonAnim(this, 1);
    return TRUE;
}

void CReleaseScene::CreateUiActors() {
    s32 slot;
    s32 markIndex;
    s32 effectSlot;
    s32 effectIndex;

    mActorData[8] = FindOrLoadActorData(FILE_RELEASE_SELECT_MARK_ACTOR, 0xffff);
    for (slot = 0; slot < 8; slot++) {
        CreateUiActor(8, slot + 8, 0, 0xc);
    }
    for (markIndex = 8; markIndex < 0x10; markIndex++) {
        mActors[markIndex].mSlotActor->Disable();
    }
    mActorData[9] = FindOrLoadActorData(FILE_RELEASE_BUTTON_ACTOR, 0xffff);
    CreateUiActor(9, 0x10, 0, 0x1f);
    mActors[16].mSlotActor->Disable();
    mActorData[10] = FindOrLoadActorData(FILE_RELEASE_COUNT_ACTOR, 0xffff);
    CreateUiActor(0xa, 0x11, mPartyCount, 0x1f);
    mActorData[11] = FindOrLoadActorData(FILE_BACK_BUTTON_ACTOR, 0xffff);
    CreateUiActor(0xb, 0x13, 0, 0x1f);
    if (mPartyCount == 8) {
        mActors[19].mSlotActor->Disable();
    }
    mActorData[12] = FindOrLoadActorData(FILE_GAUGE_RECOVERY_EFFECT_ACTOR, 0xffff);
    for (effectSlot = 0; effectSlot < 8; effectSlot++) {
        CreateUiActor(0xc, effectSlot + 0x14, 0, 0x1f);
    }
    for (effectIndex = 0x14; effectIndex < 0x1c; effectIndex++) {
        mActors[effectIndex].mSlotActor->Disable();
    }
}

struct ReleaseUiPositions {
    Vec2 mPositions[12];
};

void CReleaseScene::CreateUiActor(s32 dataIndex, s32 actorIndex, s32 animIndex, s32 alpha) {
    ReleaseUiPositions positions = {32,  60,  96,  60,  160, 60,  224, 60, 32, 121, 96,  121,
                                    160, 121, 224, 121, 72,  160, 16,  4,  34, 4,   230, 2};
    s32 slot;
    CActor *actor;

    slot = actorIndex - 8;
    if (actorIndex >= 0x14) {
        slot = actorIndex - 0x14;
    }
    actor = mActorManage.AddActor(NULL, TRUE);
    if (actor != NULL) {
        actor->SetData(mActorData[dataIndex], NULL);
        if (slot > 7) {
            actor->SetPositionXY(positions.mPositions[slot].mX << 0xc, positions.mPositions[slot].mY << 0xc);
        } else {
            actor->SetPositionXY(GetSlotX(slot) << 0xc, GetSlotY(slot) << 0xc);
        }
        actor->Enable();
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = 0x3000;
        actor->mAlpha = alpha;
    }
    mActors[actorIndex].mSlotActor = actor;
    mActors[actorIndex].mAnimIndex = animIndex;
    mActors[actorIndex].mUnused08 = 0xa;
    mActors[actorIndex].mSlotActor->SetAnim(1 << mActors[actorIndex].mAnimIndex, 0);
    mActors[actorIndex].mSlotActor->mAnimSpeed = FIXED12_UNIT;
}

void CReleaseScene::UpdateRowSelection() {
    s32 slot;
    s32 row;

    slot = 0;
    if (mSlotCount <= 0) {
        return;
    }
    do {
        if (mSelectedObjectIds[slot] >= 0) {
            row = slot;
            if (mSelectedObjectIds[slot] > 0) {
                mPartyList.SetRowSelected(row, TRUE);
            } else {
                mPartyList.SetRowSelected(row, FALSE);
            }
        }
        slot++;
    } while (slot < mSlotCount);
}

s32 CReleaseScene::GetSlotX(s32 slot) {
    if (mSlotCount == 0) {
        return 0;
    }

    s32 xFor1[1] = {128};
    s32 xFor2[2] = {80, 176};
    s32 xFor3[3] = {48, 128, 208};
    s32 xFor4[4] = {64, 160, 96, 192};
    s32 xFor5[5] = {88, 168, 48, 128, 208};
    s32 xFor6[6] = {40, 112, 184, 72, 144, 216};
    s32 xFor7[7] = {64, 128, 192, 32, 96, 160, 224};
    s32 xFor8[8] = {32, 96, 160, 224, 32, 96, 160, 224};
    s32 *xTable[8] = {xFor1, xFor2, xFor3, xFor4, xFor5, xFor6, xFor7, xFor8};

    return xTable[mSlotCount - 1][slot];
}

s32 CReleaseScene::GetSlotY(s32 slot) {
    if (mSlotCount == 0) {
        return 0;
    }

    s32 yFor1[1] = {90};
    s32 yFor2[2] = {90, 90};
    s32 yFor3[3] = {90, 90, 90};
    s32 yFor4[4] = {60, 60, 121, 121};
    s32 yFor5[5] = {60, 60, 121, 121, 121};
    s32 yFor6[6] = {60, 60, 60, 121, 121, 121};
    s32 yFor7[7] = {60, 60, 60, 121, 121, 121, 121};
    s32 yFor8[8] = {60, 60, 60, 60, 121, 121, 121, 121};
    s32 *yTable[8] = {yFor1, yFor2, yFor3, yFor4, yFor5, yFor6, yFor7, yFor8};

    return yTable[mSlotCount - 1][slot];
}

void CReleaseScene::StartLeaving() {
    s32 delay;
    s32 slot;

    mLeavingCount = 0;
    delay = 1;
    for (slot = 0; slot < mSlotCount; slot++) {
        if (mSelectedObjectIds[slot] > 0) {
            mLeaveSteps[slot] = RELEASE_LEAVE_STEP_RUN;
            mLeaveTimers[slot] = delay;
            delay += 0x1e;
            mLeavingCount++;
        } else {
            mLeaveSteps[slot] = RELEASE_LEAVE_STEP_NONE;
        }
    }
}

static inline void StopHeightMotion(HeightMotion *motion) {
    motion->mOffset = 0;
    motion->mFlags &= ~HEIGHT_MOTION_ACTIVE;
}

void CReleaseScene::UpdateLeaving() {
    s32 i;
    struct Vec2 cameraPos = *(struct Vec2 *) gRenderer.mCamera;

    mLeaveOrigin = cameraPos;
    for (i = 0; i < mSlotCount; i++) {
        if (mSelectedObjectIds[i] <= 0) {
            continue;
        }
        if (mLeaveTimers[i] != 0) {
            if (--mLeaveTimers[i] == 0) {
                s32 diffX = mActors[i].mSlotActor->GetPosition()->mX - cameraPos.mX;
                s32 side;

                if (AbsValue(diffX) < FIXED12_UNIT) {
                    side = RandomBelow(2);
                } else {
                    side = diffX > 0 ? 0 : 1;
                }
                if (side == 0) {
                    struct Vec2 leftTarget;

                    leftTarget.mY = mActors[i].mSlotActor->GetPosition()->mY;
                    leftTarget.mX = cameraPos.mX - 0xc0000;
                    mActors[i].mSlotActor->StartMoveBySpeed(&leftTarget, 0x3000);
                    (mActors[i].mSlotActor)->SetFacingAngle(ANGLE_DOWN_LEFT);
                    mActors[i].mSlotActor->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                } else {
                    struct Vec2 rightTarget;

                    rightTarget.mY = mActors[i].mSlotActor->GetPosition()->mY;
                    rightTarget.mX = cameraPos.mX + 0xc0000;
                    mActors[i].mSlotActor->StartMoveBySpeed(&rightTarget, 0x3000);
                    (mActors[i].mSlotActor)->SetFacingAngle(ANGLE_DOWN_RIGHT);
                    mActors[i].mSlotActor->SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
                }
                mActors[i].mSlotActor->mDrawImp.StartAfterimages(3, 8, 0x7fff, 0);
                mActors[i].mSlotActor->mUsesFixedSortKey = TRUE;
                mActors[i].mSlotActor->mFixedSortKey = i + 1 + 0x4000;
                gSoundManager.StartStreamTwin(mActors[i].mBrowserNumber, 0x40);
            }
        } else {
            switch (mLeaveSteps[i]) {
                case RELEASE_LEAVE_STEP_RUN: {
                    if ((mActors[i].mSlotActor->mMoveDirection.mX > 0 &&
                         mActors[i].mSlotActor->GetPosition()->mX - mLeaveOrigin.mX >= 0x60000) ||
                        (mActors[i].mSlotActor->mMoveDirection.mX < 0 &&
                         mLeaveOrigin.mX - mActors[i].mSlotActor->GetPosition()->mX >= 0x60000)) {
                        mActors[i].mSlotActor->mHeightMotion.StartJump(0x40000, 0x20, 0x40000);
                        mLeaveSteps[i] = RELEASE_LEAVE_STEP_JUMP;
                    }
                    break;
                }
                case RELEASE_LEAVE_STEP_JUMP:
                    if (mActors[i].mSlotActor->IsMoving() == 0) {
                        mActors[i].mSlotActor->mDrawImp.StopAfterimages(1);
                        StopHeightMotion(&mActors[i].mSlotActor->mHeightMotion);
                        mActors[i].mSlotActor->mFixedSortKey = 0;
                        mActors[i].mSlotActor->mUsesFixedSortKey = FALSE;
                        mLeaveSteps[i] = RELEASE_LEAVE_STEP_NONE;
                        mLeavingCount--;
                    }
                    break;
            }
        }
    }
}

CActor *GetEventActor(u32 index) {
    return gFieldEventActorManage.GetActor(index);
}

CFieldActor *FindFieldActor(u32 objectId, s32 includesParty) {
    CFieldContext *context = gFieldContext;
    CActor *actor = NULL;

    switch (objectId) {
        case FIELD_OBJECT_ID_PLAYER:
            actor = context->GetPlayer(-1);
            break;
        case FIELD_OBJECT_ID_PLAYER_ACTOR_0:
            actor = context->GetPlayerActor(0);
            break;
        case FIELD_OBJECT_ID_PLAYER_ACTOR_1:
            actor = context->GetPlayerActor(1);
            break;
        case FIELD_OBJECT_ID_PLAYER_ACTOR_2:
            actor = context->GetPlayerActor(2);
            break;
        case FIELD_OBJECT_ID_PLAYER_ACTOR_3:
            actor = context->GetPlayerActor(3);
            break;
        case FIELD_OBJECT_ID_PARTNER_POKEMON:
            actor = context->mPartnerPokemon;
            break;
        case FIELD_OBJECT_ID_PARTNER_POKEMON_0:
            actor = context->GetPartnerPokemon(0);
            break;
        case FIELD_OBJECT_ID_PARTNER_POKEMON_1:
            actor = context->GetPartnerPokemon(1);
            break;
        case FIELD_OBJECT_ID_PARTNER_POKEMON_2:
            actor = context->GetPartnerPokemon(2);
            break;
        case FIELD_OBJECT_ID_PARTNER_POKEMON_3:
            actor = context->GetPartnerPokemon(3);
            break;
        default:
            switch ((objectId >> 0x1c) & 0xf) {
                case ACTOR_GROUP_WILD_POKEMON:
                    if (includesParty != 0) {
                        actor = gFieldPartyManage.FindActor(objectId);
                    }
                    if (!actor && context->mWildPokemonManage != NULL) {
                        actor = context->mWildPokemonManage->FindActor(objectId);
                    }
                    break;
                case ACTOR_GROUP_TARGET_OBJECT:
                    if (context->mTargetObjectManage != NULL) {
                        actor = context->mTargetObjectManage->FindActor(objectId);
                    }
                    break;
                case ACTOR_GROUP_NPC:
                    if (context->mNpcManage != NULL) {
                        actor = context->mNpcManage->FindActor(objectId);
                    }
                    break;
                case ACTOR_GROUP_PARTY_NPC:
                    actor = gFieldPartyNpcManage.FindActor(objectId);
                    break;
                case ACTOR_GROUP_PARTY_POKEMON:
                    actor = gFieldPartyManage.FindActor(objectId);
                    if (!actor) {
                        actor = gFieldPartyManage.FindActor(objectId);
                    }
                    break;
                default:
                    actor = gFieldEventActorManage.FindActor((u16) objectId | (ACTOR_GROUP_EVENT_ACTOR << 28));
                    break;
            }
            break;
    }
    return (CFieldActor *) actor;
}

s32 RequestEventActorSyscall(struct RequestEventActorSyscallArgs *args) {
    gFieldAuthoringEventState.RequestEventActor(args->mSlot, args->mFileId, args->mKindMask);
    return 0;
}

BOOL IsEventActorLoadedSyscall(void) {
    return gFieldAuthoringEventState.IsLoadPending() == 0;
}

s32 EnableEventActorSyscall(s32 *args) {
    CActor *actor;

    actor = GetEventActor((*args));
    if (actor) {
        actor->Enable();
    }
    return 0;
}

s32 DisableEventActorSyscall(s32 *args) {
    CActor *actor;

    actor = GetEventActor((*args));
    if (actor) {
        actor->Disable();
    }
    return 0;
}

s32 SetEventActorPositionSyscall(struct IndexedPositionSyscallArgs *args) {
    s32 posX;
    s32 posY;
    CActor *actor;

    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    actor = GetEventActor(args->mIndex);
    if (actor) {
        actor->SetPositionXY(posX, posY);
    }
    return 0;
}

s32 MoveEventActorSyscall(struct MoveEventActorSyscallArgs *args) {
    s32 posX;
    s32 posY;
    CActor *actor;
    s32 frames;
    Vec2 target;

    frames = args->mFrames;
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    actor = GetEventActor(args->mIndex);
    if (actor) {
        target.mX = posX;
        target.mY = posY;
        actor->mMover.StartMoveByFrames(&target, frames);
    }
    return 0;
}

s32 SetEventActorAnimSyscall(struct SetEventActorAnimSyscallArgs *args) {
    s32 animId;
    CActor *actor;

    animId = args->mAnimId;
    actor = GetEventActor(args->mIndex);
    if (actor) {
        actor->SetAnim(animId, 1);
    }
    return 0;
}

s32 GetEventActorXSyscall(s32 *args) {
    CActor *actor;

    actor = GetEventActor((*args));
    if (!actor) {
        return 0;
    }
    return actor->GetPosition()->mX >> 0xc;
}

s32 GetEventActorYSyscall(s32 *args) {
    CActor *actor;

    actor = GetEventActor((*args));
    if (!actor) {
        return 0;
    }
    return actor->GetPosition()->mY >> 0xc;
}

s32 SetPlayerPositionSyscall(struct Vec2 *args) {
    CFieldContext *context;
    s32 posX;
    s32 posY;
    CFieldPlayer *player;

    context = gFieldContext;
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    player = context->GetPlayer(-1);
    player->SetPositionXY(posX, posY);
    return 0;
}

s32 MovePlayerSyscall(struct TimedPositionSyscallArgs *args) {
    CFieldContext *context;
    s32 posX;
    s32 posY;
    Mover *mover;
    Vec2 target;

    context = gFieldContext;
    s32 frames = args->mFrames;
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    mover = &context->GetPlayer(-1)->mMover;
    target.mX = posX;
    target.mY = posY;
    mover->StartMoveByFrames(&target, frames);
    return 0;
}

s32 SetPlayerAnimSyscall(s32 *args) {
    CFieldContext *context;
    s32 animId;
    CFieldPlayer *player;

    context = gFieldContext;
    animId = *args;
    player = context->GetPlayer(-1);
    player->SetAnim(animId, 1);
    return 0;
}

s32 GetPlayerXSyscall(void) {
    CFieldContext *context;
    CFieldPlayer *player;

    context = gFieldContext;
    player = context->GetPlayer(-1);
    return player->GetPosition()->mX >> 0xc;
}

s32 GetPlayerYSyscall(void) {
    CFieldContext *context;
    CFieldPlayer *player;

    context = gFieldContext;
    player = context->GetPlayer(-1);
    return player->GetPosition()->mY >> 0xc;
}

s32 RestoreMapSeqGroupSyscall(void) {
    gSoundManager.RestoreMapSeqGroup();
    return 0;
}

s32 StartMapSeqSyscall(s32 *args) {
    gSoundManager.StartMapSeq(args[0]);
    return 0;
}

s32 StoreSeqSyscall(void) {
    gSoundManager.StoreSeq();
    return 0;
}

s32 ClearStoredSeqSyscall(void) {
    gSoundManager.ClearStoredSeq();
    return 0;
}

s32 LoadSeqGroupTwinSyscall(s32 *args) {
    gSoundManager.LoadSeqGroupTwin(args[0]);
    return 0;
}

s32 StartSeqTwinSyscall(SeqFadeSyscallArgs *args) {
    gSoundManager.StartSeq(args->mSeqNo, args->mFadeFrames);
    return 0;
}

s32 StopSeqTwinSyscall(s32 *args) {
    gSoundManager.StopSeq(args[0]);
    return 0;
}

void IsSeqPlayingSyscall(s32 *args) {
    gSoundManager.IsSeqPlaying(args[0]);
}

s32 SetSeqTempoRatioSyscall(s32 *args) {
    gSoundManager.SetSeqTempoRatio(args[0]);
    return 0;
}

s32 SetSeqVolumeSyscall(s32 *args) {
    gSoundManager.SetSeqVolume(args[0]);
    return 0;
}

s32 LoadSoundGroupSyscall(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 StartSeqArcSyscall(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StartSeqArcWithVolumeSyscall(SeqArcVolumeSyscallArgs *args) {
    gSoundManager.StartSeqArcWithVolume(args->mIndex, args->mVolume);
    return 0;
}

s32 StopSeqArcSyscall(SeqArcFadeSyscallArgs *args) {
    gSoundManager.StopSeqArc(args->mIndex, args->mFadeFrames);
    return 0;
}

s32 StartStreamTwinSyscall(StreamPanSyscallArgs *args) {
    gSoundManager.StartStreamTwin(args->mStreamNo, args->mPan);
    return 0;
}

s32 StartStreamSyscall(StreamPanSyscallArgs *args) {
    gSoundManager.StartStream(args->mStreamNo, args->mPan);
    return 0;
}

s32 StopStreamSyscall(s32 *args) {
    gSoundManager.StopStream(args[0]);
    return 0;
}

s32 LoadGroupOnThirdStateSyscall(s32 *args) {
    gSoundManager.LoadGroupOnThirdState(args[0]);
    return 0;
}

s32 StartSeqArcTwinSyscall(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StopSeqArcTwinSyscall(SeqArcFadeSyscallArgs *args) {
    gSoundManager.StopSeqArc(args->mIndex, args->mFadeFrames);
    return 0;
}

s32 SaveSeqSyscall(void) {
    gSoundManager.SaveSeq();
    return 0;
}

s32 StartSavedSeqSyscall(s32 *args) {
    gSoundManager.LoadSavedSeqGroup();
    gSoundManager.StartSavedSeq(*args);
    return 0;
}

s32 NopFieldSyscall36(void) {
    return 0;
}

s32 NopFieldSyscall37(void) {
    return 0;
}

s32 LoadStoredSeqGroupSyscall(void) {
    gSoundManager.LoadStoredSeqGroup();
    return 0;
}

s32 StartStoredSeqSyscall(s32 *args) {
    gSoundManager.StartStoredSeq(args[0]);
    return 0;
}

void HasStoredSeqSyscall(void) {
    gSoundManager.HasStoredSeq();
}

s32 RestartFieldSeqSyscall(s32 *args) {
    if (gSoundManager.HasRideSeqFlag() == 1) {
        gSoundManager.StartRideSeq(0);
    } else if (gSoundManager.HasStoredSeq() == 1) {
        gSoundManager.LoadStoredSeqGroup();
        gSoundManager.StartStoredSeq(*args);
    } else {
        gSoundManager.RestoreMapSeqGroup();
        gSoundManager.StartMapSeq(*args);
    }
    return 0;
}

s32 SetMessageNameTwinSyscall(struct MessageIndexSyscallArgs *args) {
    gMessageWindow.SetName(args->mFileId, args->mMessageIndex);
    return 0;
}

s32 StartFieldBottomMessageSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

s32 StartFieldBottomTwinSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 1, TRUE, 1, FALSE);
    return 0;
}

s32 StartFieldBottomOtherTwinSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 2, TRUE, 1, FALSE);
    return 0;
}
