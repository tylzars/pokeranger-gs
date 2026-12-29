#include "Graphics/LargeBmpMap.h"
#include "Menu/PartyList.h"
#include "main/code_0205c000.h"
#include "Param/ParamTables.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

void PartyListBase::Init() {
    MessageFiles *messages = &gMessageFiles;

    messages->FindOrLoad(MESSAGE_FILE_BROWSER_LABELS);
    messages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mPokemonCount = 0;
    for (s32 i = 0; i < 8; i++) {
        mBrowserNumbers[i] = -1;
    }
    for (s32 i = 0; i < 8; i++) {
        mPokemonIds[i] = gSaveData.GetPartyPokemonId(i, -1);
        if (mPokemonIds[i] < 0) {
            break;
        }
        PokeParam *pokemonRow = gPokeParamTable.GetEntry(mPokemonIds[i]);
        mBrowserNumbers[i] = pokemonRow->mBrowserNumber;
        mIconIndices[i] = pokemonRow->mIconNumber;
        mFieldMoveKinds[i] = pokemonRow->mFieldMoveKind;
        mRowAnims[i] = pokemonRow->mFieldMoveLevel;
        mAssistKinds[i] = pokemonRow->mAssistKind;
        if (gSaveData.GetPartyObjectId(i, -1) == MULTI_PARTNER_OBJECT_ID ||
            ((gSaveData.GetPartyObjectId(i, -1) >> 16) & 0xfff) == 0x801 ||
            ((gSaveData.GetPartyObjectId(i, -1) >> 16) & 0xfff) == 0x803) {
            mHasMarker[i] = TRUE;
        } else {
            mHasMarker[i] = FALSE;
        }
        mPokemonCount++;
    }
    mMenuManager->StartLoadMenu(1, FILE_PARTY_LIST_MENU, 0x3740, 0x1400, 0, 1, 0);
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
        s32 iconOffset = mIconIndices[i] * 4;
        mIconFiles[i] = mMenuManager->LoadObjFiles(
            1, iconOffset + FILE_POKEMON_ICON_CELLS_FIRST, iconOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
            iconOffset + FILE_POKEMON_ICON_CHARS_FIRST, iconOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
    }
    for (s32 i = 0; i < mPokemonCount; i++) {
        s32 secondOffset = mFieldMoveKinds[i] * 4;
        s32 cellId = secondOffset + FILE_FIELD_MOVE_ICON_CELLS_FIRST;
        s32 animId = secondOffset + FILE_FIELD_MOVE_ICON_ANIMS_FIRST;
        s32 charId = secondOffset + FILE_FIELD_MOVE_ICON_CHARS_FIRST;
        s32 paletteId = secondOffset + FILE_FIELD_MOVE_ICON_PALETTE_FIRST;
        s32 paletteSpec = i == 0 ? 2 : -2;
        mFieldMoveFiles[i] = mMenuManager->LoadObjFiles(1, cellId, animId, charId, paletteId, paletteSpec, 1);
        mMenuManager->SetButtonAnimation(1, i + 8, mRowAnims[i]);
    }
    for (s32 i = 0; i < mPokemonCount; i++) {
        s32 thirdOffset = mAssistKinds[i] * 4;
        s32 nextCellId = thirdOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST;
        s32 nextAnimId = thirdOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST;
        s32 nextCharId = thirdOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST;
        s32 nextPaletteId = thirdOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST;
        s32 nextPaletteSpec = i == 0 ? 2 : -2;
        mAssistFiles[i] =
            mMenuManager->LoadObjFiles(1, nextCellId, nextAnimId, nextCharId, nextPaletteId, nextPaletteSpec, 1);
    }
    for (s32 i = 0; i < mPokemonCount; i++) {
        mMenuManager->SetExtObjAnimation(1, i + 32, mIconFiles[i], 0);
    }
    for (s32 i = 0; i < mPokemonCount; i++) {
        mMenuManager->SetExtObjAnimation(1, i + 16, mFieldMoveFiles[i], 0);
    }
    for (s32 i = 0; i < mPokemonCount; i++) {
        mMenuManager->SetExtObjAnimation(1, i + 24, mAssistFiles[i], 0);
    }
    mMenuManager->InitLabelTextBox(1, PARTY_LIST_MENU_NAME_LIST_LABEL, 0, FONT_FILE_15, -1, -1);
    for (s32 i = 0; i < mPokemonCount; i++) {
        mMenuManager->PrintLabelText(1, PARTY_LIST_MENU_NAME_LIST_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, mBrowserNumbers[i]), 41, i * 22,
                                     TEXT_COLOR_WHITE, 1, TRUE);
    }
    if (mPokemonCount < 8) {
        mMenuManager->InitLabelTextBox(1, PARTY_LIST_MENU_FRIEND_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
        mMenuManager->InitLabelTextBox(1, PARTY_LIST_MENU_FIELD_MOVE_HEADING_LABEL, 1, FONT_FILE_15, -1, -1);
        mMenuManager->InitLabelTextBox(1, PARTY_LIST_MENU_ASSIST_HEADING_LABEL, 2, FONT_FILE_15, -1, -1);
        SetRowVisible(7, FALSE);
        mMenuManager->PrintLabelText(
            1, PARTY_LIST_MENU_FRIEND_HEADING_LABEL,
            messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_FRIEND_POKEMON), 41, 1, TEXT_COLOR_TAN,
            1, FALSE);
        mMenuManager->PrintLabelText(1, PARTY_LIST_MENU_FIELD_MOVE_HEADING_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_FIELD_MOVE),
                                     41, 1, TEXT_COLOR_BROWN, 1, FALSE);
        mMenuManager->PrintLabelText(1, PARTY_LIST_MENU_ASSIST_HEADING_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_POKE_ASSIST),
                                     37, 1, TEXT_COLOR_BROWN, 1, FALSE);
        s32 visiblePlanes = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        GXS_SetVisiblePlane(visiblePlanes ^ GX_PLANEMASK_BG2);
    }
    mMenuManager->SetButtonVisible(1, PARTY_LIST_MENU_PARTNER_MARK, FALSE);
    for (s32 i = 0; i < mPokemonCount; i++) {
        if (mHasMarker[i] == TRUE) {
            s32 markerX = mMenuManager->GetComponentX(1, i);
            s32 markerY = mMenuManager->GetComponentY(1, i);
            mMenuManager->SetComponentPosition(1, PARTY_LIST_MENU_PARTNER_MARK, markerX, markerY);
            mMenuManager->SetButtonVisible(1, PARTY_LIST_MENU_PARTNER_MARK, TRUE);
        }
    }
}

void ReleasePartyList(void *list) {
    gMessageFiles.Unload(MESSAGE_FILE_BROWSER_LABELS);
    gMessageFiles.Unload(MESSAGE_FILE_POKEMON_NAMES);
}

s32 PartyListBase::NopPartyList() {
    return 0;
}

void PartyListBase::SetRowVisible(s32 row, BOOL isVisible) {
    mMenuManager->SetButtonVisible(1, row, isVisible);
    mMenuManager->SetButtonVisible(1, row + 8, isVisible);
    mMenuManager->SetExtObjVisible(1, row + 0x10, isVisible);
    mMenuManager->SetExtObjVisible(1, row + 0x18, isVisible);
    mMenuManager->SetExtObjVisible(1, row + 0x20, isVisible);
    if (mHasMarker[row] == TRUE) {
        mMenuManager->SetButtonVisible(1, PARTY_LIST_MENU_PARTNER_MARK, isVisible);
    }
    if (isVisible == 0) {
        mMenuManager->ClearLabelArea(1, PARTY_LIST_MENU_NAME_LIST_LABEL, 0, 0, row * 0x16 + 1, 0x50, 0xc);
    }
    if (row != 7) {
        return;
    }
    mMenuManager->SetButtonVisible(1, PARTY_LIST_MENU_LAST_ROW_MARK, isVisible);
}

void PartyListBase::SetRowSelected(s32 row, BOOL isSelected) {
    if (isSelected == TRUE) {
        mMenuManager->SetButtonAnimation(1, row, PARTY_LIST_MENU_ANIM_ROW_SELECTED);
        if (mHasMarker[row] != TRUE) {
            return;
        }
        mMenuManager->SetButtonAnimation(1, PARTY_LIST_MENU_PARTNER_MARK, PARTY_LIST_MENU_ANIM_PARTNER_MARK_SELECTED);
        return;
    }
    mMenuManager->SetButtonAnimation(1, row, PARTY_LIST_MENU_ANIM_ROW_UNSELECTED);
    if (mHasMarker[row] != TRUE) {
        return;
    }
    mMenuManager->SetButtonAnimation(1, PARTY_LIST_MENU_PARTNER_MARK, PARTY_LIST_MENU_ANIM_PARTNER_MARK_UNSELECTED);
}

PokemonDetail::PokemonDetail() {}

PokemonDetail::~PokemonDetail() {}

void SetPokemonDetailMenuManager(PokemonDetail *detail, MenuManager *menuManager) {
    detail->mMenuManager = menuManager;
}

void InitPokemonDetailSubScreen(PokemonDetail *unused) {
    BgControl bgControl;
    struct BgControlParams bgParams;

    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void PokemonDetail::Init() {
    s32 isAsync;

    isAsync = gBinaryFileLoadManage->mIsAsync;
    mIsReloadPending = FALSE;
    if (isAsync == 0) {
        mMenuManager->StartLoadMenu(1, FILE_POKEMON_DETAIL_MENU, 0x1800, 0x1800, 0, 1, 0);
        InitTextBoxes();
        return;
    }
    mPokemonId = gSaveData.GetSceneArg(0);
    ReadPokemonData();
    mMenuManager->StartLoadMenu(1, FILE_POKEMON_DETAIL_MENU, 0x1800, 0x1800, 0, 1, 0);
    mLoadStep = POKEMON_DETAIL_STEP_WAIT_MENU;
}

BOOL PokemonDetail::AdvanceLoad() {
    s32 step;
    s32 imageOffset;
    s32 secondOffset;
    s32 thirdOffset;

    step = mLoadStep;
    switch (step) {
        case POKEMON_DETAIL_STEP_WAIT_MENU:
            if (mMenuManager->AdvanceMenuLoad() != 0) {
                imageOffset = mImageIndex << 1;
                mImageFiles = (mMenuManager->LoadObjFiles(1, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                                          imageOffset + FILE_POKEMON_IMAGE_CHARS_FIRST,
                                                          imageOffset + FILE_POKEMON_IMAGE_PALETTE_FIRST, 1, 1));
                secondOffset = mAssistKind << 2;
                mAssistFiles = (mMenuManager->LoadObjFiles(1, secondOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                                           secondOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                                           secondOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                                           secondOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, 2, 1));
                thirdOffset = mFieldMoveKind << 2;
                mFieldMoveFiles = (mMenuManager->LoadObjFiles(1, thirdOffset + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                                                              thirdOffset + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                                              thirdOffset + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                                                              thirdOffset + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, 2, 1));
                mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LEVEL_ICON, mButtonAnim);
                mLoadStep = POKEMON_DETAIL_STEP_WAIT_FILES;
            }
            return FALSE;
        case POKEMON_DETAIL_STEP_WAIT_FILES:
            if (mMenuManager->AdvanceObjLoads() == 0) {
                return FALSE;
            }
            mMenuManager->SetExtObjAnimation(1, POKEMON_DETAIL_MENU_POKEMON_IMAGE, mImageFiles, 0);
            mMenuManager->SetExtObjAnimation(1, POKEMON_DETAIL_MENU_ASSIST_ICON, mAssistFiles, 0);
            mMenuManager->SetExtObjAnimation(1, POKEMON_DETAIL_MENU_FIELD_MOVE_ICON, mFieldMoveFiles, 0);
            InitTextBoxes();
            PrintHeadings();
            PrintPokemonText();
            SetBrowserStateButton(mBrowserState);
            RefreshVisibility();
            mLoadStep = POKEMON_DETAIL_STEP_LOADED;
            return TRUE;
        case 3:
            return TRUE;
        default:
            return FALSE;
    }
}

void NopPokemonDetail(PokemonDetail *detail, s32 unused) {}

void PokemonDetail::InitContents() {
    mImageFiles = mMenuManager->LoadObjFiles(1, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                             FILE_POKEMON_IMAGE_CHARS_FIRST, FILE_POKEMON_IMAGE_PALETTE_FIRST, 1, 1);
    mAssistFiles =
        mMenuManager->LoadObjFiles(1, FILE_ASSIST_KIND_ICON_CELLS_FIRST, FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                   FILE_ASSIST_KIND_ICON_CHARS_FIRST, FILE_ASSIST_KIND_ICON_PALETTE_FIRST, 2, 1);
    mFieldMoveFiles =
        mMenuManager->LoadObjFiles(1, FILE_FIELD_MOVE_ICON_CELLS_FIRST, FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                   FILE_FIELD_MOVE_ICON_CHARS_FIRST, FILE_FIELD_MOVE_ICON_PALETTE_FIRST, 2, 1);
    mMenuManager->SetExtObjAnimation(1, POKEMON_DETAIL_MENU_POKEMON_IMAGE, mImageFiles, 0);
    mMenuManager->SetExtObjAnimation(1, POKEMON_DETAIL_MENU_ASSIST_ICON, mAssistFiles, 0);
    mMenuManager->SetExtObjAnimation(1, POKEMON_DETAIL_MENU_FIELD_MOVE_ICON, mFieldMoveFiles, 0);
    PrintHeadings();
}

void PokemonDetail::SetPokemonId(s32 pokemonId) {
    mPokemonId = pokemonId;
    mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LEVEL_ICON, FALSE);
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_POKEMON_IMAGE, FALSE);
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_ASSIST_ICON, FALSE);
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_FIELD_MOVE_ICON, FALSE);
    mMenuManager->ClearLabel(1, POKEMON_DETAIL_MENU_GROUP_LABEL, 0);
    mMenuManager->ClearLabel(1, POKEMON_DETAIL_MENU_ASSIST_KIND_LABEL, 0);
    mMenuManager->ClearLabel(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LABEL, 0);
    mMenuManager->ClearLabel(1, POKEMON_DETAIL_MENU_NAME_LABEL, 0);
    mMenuManager->ClearLabel(1, POKEMON_DETAIL_MENU_NUMBER_LABEL, 0);
    mMenuManager->ClearLabel(1, POKEMON_DETAIL_MENU_CAPTURE_HINT_LABEL, 0);
    SetBrowserStateButton(BROWSER_ENTRY_UNKNOWN);
    if (mPokemonId == -1) {
        mIsReloadPending = FALSE;
    } else {
        mIsReloadPending = TRUE;
    }
}

void PokemonDetail::ReloadPokemon() {
    s32 imageOffset;
    s32 secondOffset;
    s32 thirdOffset;

    if (mPokemonId == -1) {
        mIsReloadPending = FALSE;
        return;
    }
    ReadPokemonData();
    imageOffset = mImageIndex << 1;
    mMenuManager->ReloadObjFiles(1, mImageFiles, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                 imageOffset + FILE_POKEMON_IMAGE_CHARS_FIRST,
                                 imageOffset + FILE_POKEMON_IMAGE_PALETTE_FIRST, 1);
    secondOffset = mAssistKind << 2;
    mMenuManager->ReloadObjFiles(1, mAssistFiles, secondOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                 secondOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                 secondOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                 secondOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, 2);
    thirdOffset = mFieldMoveKind << 2;
    mMenuManager->ReloadObjFiles(1, mFieldMoveFiles, thirdOffset + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                                 thirdOffset + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                 thirdOffset + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                                 thirdOffset + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, 2);
    RefreshVisibility();
    PrintPokemonText();
    SetBrowserStateButton(mBrowserState);
    mIsReloadPending = FALSE;
}

void PokemonDetail::SetBrowserStateButton(s32 browserState) {
    switch (browserState) {
        case BROWSER_ENTRY_UNKNOWN:
        case BROWSER_ENTRY_LISTED:
        case BROWSER_ENTRY_MET:
            mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_CAUGHT_MARK, FALSE);
            break;
        case BROWSER_ENTRY_CAUGHT_RANK_C:
            mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_CAUGHT_MARK, TRUE);
            mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_CAUGHT_MARK,
                                             POKEMON_DETAIL_MENU_ANIM_CAUGHT_MARK_RANK_C);
            break;
        case BROWSER_ENTRY_CAUGHT_RANK_B:
            mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_CAUGHT_MARK, TRUE);
            mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_CAUGHT_MARK,
                                             POKEMON_DETAIL_MENU_ANIM_CAUGHT_MARK_RANK_B);
            break;
        case BROWSER_ENTRY_CAUGHT_RANK_A:
            mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_CAUGHT_MARK, TRUE);
            mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_CAUGHT_MARK,
                                             POKEMON_DETAIL_MENU_ANIM_CAUGHT_MARK_RANK_A);
            break;
        case BROWSER_ENTRY_CAUGHT_RANK_S:
            mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_CAUGHT_MARK, TRUE);
            mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_CAUGHT_MARK,
                                             POKEMON_DETAIL_MENU_ANIM_CAUGHT_MARK_RANK_S);
            break;
        case BROWSER_ENTRY_PARTNER:
            mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_CAUGHT_MARK, TRUE);
            mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_CAUGHT_MARK,
                                             POKEMON_DETAIL_MENU_ANIM_CAUGHT_MARK_PARTNER);
            break;
    }
}

s32 PokemonDetail::LookupShownNumber(s32 pokemonId) {
    struct BrowserRow *tableRow;
    s32 browserNumber;
    s32 i;
    s32 rowCount;

    browserNumber = (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber;
    rowCount = gBrowserTable.mFile.GetRowCount();
    for (i = 0; i < rowCount; i++) {
        tableRow = gBrowserTable.GetEntry(i);
        if (browserNumber == (gPokeParamTable.GetEntry(tableRow->mPokemonId))->mBrowserNumber) {
            return tableRow->mShownNumber;
        }
    }
    return 0;
}
