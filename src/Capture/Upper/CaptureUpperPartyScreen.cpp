#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "Menu/PartyListSubScreen.h"
#include "Menu/PokemonDetail.h"
#include "Scene/SkyToFieldScene.h"
#include "Capture/CaptureBuffers.h"
#include "Capture/Upper/CaptureUpperPokemonScreen.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "text_colors.h"

void CCaptureUpperPokemonScreen::InitScreen() {
    mNameMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mAssistKindMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_ASSIST_KINDS);
    mFieldMoveMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_MOVES);
    mAssistRateMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_ASSIST_RATES);
    mDescriptionMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_BROWSER_CAPTURE_HINTS);
    mMenuManager.Init(1, gCurrentCaptureContext->IsSkyCapture());
    mIsDetailInited = FALSE;
}

s32 CCaptureUpperPokemonScreen::LoadScreen() {
    CCaptureUpperPokemonScreen *self = this;
    if (self->mIsDetailInited == FALSE) {
        if (self->mNameMessages->TryFinishLoad() != 0 && self->mAssistKindMessages->TryFinishLoad() != 0 &&
            self->mFieldMoveMessages->TryFinishLoad() != 0 && self->mAssistRateMessages->TryFinishLoad() != 0 &&
            self->mDescriptionMessages->TryFinishLoad() != 0) {
            SetPokemonDetailMenuManager(&self->mPokemonDetail, &self->mMenuManager);
            self->mPokemonDetail.Init();
            self->mIsDetailInited = TRUE;
        }
        return 0;
    }
    return self->mPokemonDetail.AdvanceLoad();
}

void CCaptureUpperPokemonScreen::ReleaseScreen() {
    s32 index;

    gMessageFiles.Unload(MESSAGE_FILE_POKEMON_NAMES);
    gMessageFiles.Unload(MESSAGE_FILE_ASSIST_KINDS);
    gMessageFiles.Unload(MESSAGE_FILE_FIELD_MOVES);
    gMessageFiles.Unload(MESSAGE_FILE_ASSIST_RATES);
    gMessageFiles.Unload(MESSAGE_FILE_BROWSER_CAPTURE_HINTS);
    index = 0;
    do {
        (&mNameMessages)[index] = NULL;
        index++;
    } while (index < 5);
    NopPokemonDetail(&mPokemonDetail, 0);
    mMenuManager.Release();
}

s32 CCaptureUpperPokemonScreen::UpdateScreen() {
    mMenuManager.Update(FIXED12_UNIT);
    return -2;
}

void CCaptureUpperPokemonScreen::DrawScreen() {
    mMenuManager.Draw();
}

void CCaptureUpperPokemonScreen::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CCaptureUpperPokemonScreen::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CapturePartyList::InitFromCapture() {
    struct CapturePlayerEntry *playerEntry = gCaptureData.mPlayers;
    s32 i;
    CapturePokemonEntry *targetEntry = gCaptureData.mPokemon;
    mPokemonCount = 0;
    for (s32 i = 0; i < 8; i++) {
        mBrowserNumbers[i] = -1;
    }
    for (i = 0; i < playerEntry->mPartyCount; i++) {
        mPokemonIds[i] = playerEntry->mPartyPokemonIds[i];
        if (mPokemonIds[i] < 0) {
            break;
        }
        struct PokeParam *pokeParam = gPokeParamTable.GetEntry(mPokemonIds[i]);
        mBrowserNumbers[i] = pokeParam->mBrowserNumber;
        mIconIndices[i] = pokeParam->mIconNumber;
        mFieldMoveKinds[i] = pokeParam->mFieldMoveKind;
        mRowAnims[i] = pokeParam->mFieldMoveLevel;
        mAssistKinds[i] = pokeParam->mAssistKind;
        mPokemonCount++;
    }
    mPokemonIds[mPokemonCount] = targetEntry->mPokemonId;
    if (mPokemonIds[mPokemonCount] >= 0) {
        struct PokeParam *targetParam = gPokeParamTable.GetEntry(mPokemonIds[mPokemonCount]);
        mBrowserNumbers[mPokemonCount] = targetParam->mBrowserNumber;
        mIconIndices[mPokemonCount] = targetParam->mIconNumber;
        mFieldMoveKinds[mPokemonCount] = targetParam->mFieldMoveKind;
        mRowAnims[mPokemonCount] = targetParam->mFieldMoveLevel;
        mAssistKinds[mPokemonCount] = targetParam->mAssistKind;
        mPokemonCount++;
    }
    mListMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_BROWSER_LABELS);
    mNameMessages = gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mLoadStep = CAPTURE_PARTY_LIST_LOAD_MESSAGES;
}

s32 CapturePartyList::AdvanceLoad() {
    s32 fileBase;

    switch (mLoadStep) {
        case CAPTURE_PARTY_LIST_LOAD_MESSAGES:
            if (mListMessages->TryFinishLoad() != 0 && mNameMessages->TryFinishLoad() != 0) {
                mMenuManager->StartLoadMenu(1, FILE_PARTY_LIST_MENU, 0x3900, 0x1400, 0, 1, 0);
                mLoadStep = CAPTURE_PARTY_LIST_LOAD_MENU;
            }
            break;
        case CAPTURE_PARTY_LIST_LOAD_MENU:
            if (mMenuManager->AdvanceMenuLoad()) {
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_1, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_2, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_3, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_4, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_5, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_6, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_7, 3);
                mMenuManager->SetButtonPriority(1, PARTY_LIST_MENU_ROW_IMAGE_8, 3);
                for (s32 i = mPokemonCount; i < 8; i++) {
                    mMenuManager->SetButtonVisible(1, i, FALSE);
                    mMenuManager->SetButtonVisible(1, i + 8, FALSE);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    fileBase = mIconIndices[i] * 4;
                    mIconFiles[i] = mMenuManager->LoadObjFiles(
                        1, fileBase + FILE_POKEMON_ICON_CELLS_FIRST, fileBase + FILE_POKEMON_ICON_ANIMS_FIRST,
                        fileBase + FILE_POKEMON_ICON_CHARS_FIRST, fileBase + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    fileBase = mFieldMoveKinds[i] * 4;
                    s32 cellId = fileBase + FILE_FIELD_MOVE_ICON_CELLS_FIRST;
                    s32 animId = fileBase + FILE_FIELD_MOVE_ICON_ANIMS_FIRST;
                    s32 charId = fileBase + FILE_FIELD_MOVE_ICON_CHARS_FIRST;
                    s32 paletteId = fileBase + FILE_FIELD_MOVE_ICON_PALETTE_FIRST;
                    s32 paletteSpec = i == 0 ? 2 : -2;
                    mFieldMoveFiles[i] =
                        mMenuManager->LoadObjFiles(1, cellId, animId, charId, paletteId, paletteSpec, 1);
                    mMenuManager->SetButtonAnimation(1, i + 8, mRowAnims[i]);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    fileBase = mAssistKinds[i] * 4;
                    s32 cellId = fileBase + FILE_ASSIST_KIND_ICON_CELLS_FIRST;
                    s32 animId = fileBase + FILE_ASSIST_KIND_ICON_ANIMS_FIRST;
                    s32 charId = fileBase + FILE_ASSIST_KIND_ICON_CHARS_FIRST;
                    s32 paletteId = fileBase + FILE_ASSIST_KIND_ICON_PALETTE_FIRST;
                    s32 paletteSpec = i == 0 ? 2 : -2;
                    mAssistFiles[i] = mMenuManager->LoadObjFiles(1, cellId, animId, charId, paletteId, paletteSpec, 1);
                }
                mLoadStep = CAPTURE_PARTY_LIST_LOAD_OBJ_FILES;
            }
            break;
        case CAPTURE_PARTY_LIST_LOAD_OBJ_FILES:
            if (mMenuManager->AdvanceObjLoads()) {
                MessageFiles *messages = &gMessageFiles;
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->SetExtObjAnimation(1, i + 0x20, mIconFiles[i], 0);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->SetExtObjAnimation(1, i + 0x10, mFieldMoveFiles[i], 0);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->SetExtObjAnimation(1, i + 0x18, mAssistFiles[i], 0);
                }
                mMenuManager->InitLabelTextBox(1, PARTY_LIST_MENU_NAME_LIST_LABEL, 0, FONT_FILE_15, -1, -1);
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->PrintLabelText(1, PARTY_LIST_MENU_NAME_LIST_LABEL,
                                                 messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, mBrowserNumbers[i]),
                                                 0x29, i * 0x16 - 1, TEXT_COLOR_WHITE, 1, TRUE);
                }
                if (mPokemonCount < 8) {
                    SetRowVisible(7, FALSE);
                }
                mLoadStep = CAPTURE_PARTY_LIST_LOAD_DONE;
            }
            break;
        case CAPTURE_PARTY_LIST_LOAD_DONE:
            return 1;
    }
    return 0;
}

CCaptureUpperPartyScreen::CCaptureUpperPartyScreen() {
    mIsListInited = FALSE;
}

CCaptureUpperPartyScreen::~CCaptureUpperPartyScreen() {}

void CCaptureUpperPartyScreen::OnLoaded() {}

void CCaptureUpperPartyScreen::InitDisplay() {
    InitPartyListSubScreen(&mPartyList);
}

void CCaptureUpperPartyScreen::InitScreen() {
    mMenuManager.Init(1, gCurrentCaptureContext->IsSkyCapture());
    mIsListInited = FALSE;
}

s32 CCaptureUpperPartyScreen::LoadScreen() {
    CapturePartyList *list;

    list = &mPartyList;
    if (mIsListInited == FALSE) {
        list->SetMenuManager(&mMenuManager);
        mPartyList.InitFromCapture();
        mIsListInited = TRUE;
        return 0;
    }
    return list->AdvanceLoad();
}

void CCaptureUpperPartyScreen::ReleaseScreen() {
    ReleasePartyList(&mPartyList);
    mMenuManager.Release();
}

s32 CCaptureUpperPartyScreen::UpdateScreen() {
    mMenuManager.Update(FIXED12_UNIT);
    return -2;
}

void CCaptureUpperPartyScreen::DrawScreen() {
    mMenuManager.Draw();
}

void CCaptureUpperPartyScreen::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CCaptureUpperPartyScreen::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}
