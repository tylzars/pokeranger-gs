#include "Menu/SubMapMarkerScreen.h"
#include "sprintf_to_buffer.h"
#include "main/code_0205c43c.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Scene/SkyToFieldScene.h"
#include "EnvEffect/EnvEffectManage.h"
#include "gx_inlines.h"
#include "Param/ParamTables.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

static char sNumberFormat[] = "%03d";

s32 gSubMapMarkerPositions[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x56, 0xb3, 0x53, 0xae, 0x5a, 0xaf, 0x60, 0x9d, 0x57, 0x9d,
    0x57, 0x96, 0x6e, 0xa3, 0x6b, 0xab, 0x6b, 0xab, 0,    0,    0x76, 0x9b, 0x76, 0x95, 0x6d, 0x95, 0x61, 0x93,
    0x6d, 0x8f, 0x78, 0x8b, 0x82, 0x8b, 0x8b, 0x8b, 0x92, 0x7e, 0x90, 0x79, 0x9f, 0x79, 0x93, 0x84, 0xa8, 0x7c,
    0xa3, 0x87, 0xac, 0x92, 0xac, 0x92, 0x99, 0x48, 0x99, 0x3f, 0x90, 0x44, 0x92, 0x30, 0x7b, 0x37, 0x80, 0x49,
    0x7d, 0x42, 0x7d, 0x42, 0xbe, 0xa9, 0x46, 0x62, 0x47, 0x44, 0x1e, 0x92, 0x1e, 0x92, 0x5f, 0xaa, 0xce, 0x3f,
    0xce, 0x3f, 0x83, 0x66, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void PokemonDetail::ReadPokemonData() {
    struct PokeParam *pokemonRow;
    s32 imageIndex;

    pokemonRow = gPokeParamTable.GetEntry(mPokemonId);
    mBrowserNumber = pokemonRow->mBrowserNumber;
    imageIndex = pokemonRow->mImageIndex;
    if (imageIndex == 0xffff) {
        imageIndex = 0;
    }
    mImageIndex = imageIndex;
    mFieldMoveKind = pokemonRow->mFieldMoveKind;
    mButtonAnim = pokemonRow->mFieldMoveLevel;
    mAssistRateIndex = pokemonRow->mAssistRateIndex;
    if ((u16) gSaveData.GetSceneArg(1) == 0xff00) {
        mBrowserState = gSaveData.GetSceneArg(2);
        gSaveData.SetSceneArg(1, -1);
        gSaveData.SetSceneArg(2, -1);
    } else if (mPokemonId >= POKEMON_ID_FIRST_MULTI_PARTNER) {
        mBrowserState = BROWSER_ENTRY_PARTNER;
    } else {
        mBrowserState = *(u8 *) gSaveData.GetBrowserEntry(pokemonRow->mBrowserNumber);
    }
    mAssistKind = pokemonRow->mAssistKind;
}

void PokemonDetail::InitTextBoxes() {
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_GROUP_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_GROUP_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_ASSIST_HEADING_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_ASSIST_KIND_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_FIELD_MOVE_HEADING_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_NAME_LABEL, 6, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_NUMBER_LABEL, 7, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, POKEMON_DETAIL_MENU_CAPTURE_HINT_LABEL, 8, FONT_FILE_15, -1, -1);
}

void PokemonDetail::PrintHeadings() {
    mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_GROUP_HEADING_LABEL,
                                 gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_GROUP), 0, 1,
                                 TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_ASSIST_HEADING_LABEL,
                                 gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_POKE_ASSIST),
                                 0, 1, TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_FIELD_MOVE_HEADING_LABEL,
                                 gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_FIELD_MOVE),
                                 0, 1, TEXT_COLOR_ORANGE, 0, FALSE);
}

void PokemonDetail::PrintPokemonText() {
    class MessageFiles *messages;
    s32 number;
    char numberText[4];

    messages = &gMessageFiles;
    if (mBrowserState > BROWSER_ENTRY_LISTED) {
        mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_GROUP_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_ASSIST_RATES, mAssistRateIndex + 1), 0x26, 1,
                                     TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (mBrowserState > BROWSER_ENTRY_MET) {
        mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_ASSIST_KIND_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_ASSIST_KINDS, mAssistKind + 1), 0x26, 1,
                                     TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (mBrowserState > BROWSER_ENTRY_MET) {
        mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_FIELD_MOVES, mFieldMoveKind + 1), 0x26, 1,
                                     TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (mBrowserState > BROWSER_ENTRY_UNKNOWN) {
        mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_NAME_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, mBrowserNumber), 0x22, 2,
                                     TEXT_COLOR_WHITE, 1, TRUE);
    }
    number = LookupShownNumber(mPokemonId);
    if (mPokemonId >= POKEMON_ID_FIRST_MULTI_PARTNER) {
        number = gSaveData.GetMultiPartnerIndex() + 1;
        if (number == 0xdf) {
            number = 1;
            mMenuManager->PrintLabelText(number, POKEMON_DETAIL_MENU_NUMBER_LABEL,
                                         messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_X_PREFIX),
                                         0xe, 0, TEXT_COLOR_TAN, 0, FALSE);
        } else {
            mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_NUMBER_LABEL,
                                         messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_N_PREFIX),
                                         0xe, 0, TEXT_COLOR_TAN, 0, FALSE);
        }
    } else if (number <= 0x12d) {
        mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_NUMBER_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_R_PREFIX),
                                     0xe, 0, TEXT_COLOR_TAN, 0, FALSE);
    } else {
        number -= 0x12d;
        mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_NUMBER_LABEL,
                                     messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_S_PREFIX),
                                     0xe, 0, TEXT_COLOR_TAN, 0, FALSE);
    }
    OS_SPrintf(numberText, sNumberFormat, number);
    mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_NUMBER_LABEL, numberText, 0x1b, 0, TEXT_COLOR_TAN, 0, FALSE);
    if (mPokemonId >= POKEMON_ID_FIRST_MULTI_PARTNER) {
        mMenuManager->PrintLabelText(
            1, POKEMON_DETAIL_MENU_CAPTURE_HINT_LABEL,
            messages->GetMessage(MESSAGE_FILE_BROWSER_CAPTURE_HINTS, MSG_BROWSER_CAPTURE_HINTS_TIME_TRAVELER), 4, 1,
            TEXT_COLOR_BROWN, 0, FALSE);
        return;
    }
    if (mBrowserState <= BROWSER_ENTRY_MET) {
        return;
    }
    mMenuManager->PrintLabelText(1, POKEMON_DETAIL_MENU_CAPTURE_HINT_LABEL,
                                 messages->GetMessage(MESSAGE_FILE_BROWSER_CAPTURE_HINTS, mBrowserNumber), 4, 1,
                                 TEXT_COLOR_BROWN, 0, FALSE);
}

void PokemonDetail::RefreshVisibility() {
    mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LEVEL_ICON, FALSE);
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_POKEMON_IMAGE, FALSE);
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_ASSIST_ICON, FALSE);
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_FIELD_MOVE_ICON, FALSE);
    if (mBrowserState > BROWSER_ENTRY_MET) {
        mMenuManager->SetButtonAnimation(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LEVEL_ICON, mButtonAnim);
        mMenuManager->SetButtonVisible(1, POKEMON_DETAIL_MENU_FIELD_MOVE_LEVEL_ICON, TRUE);
        mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_ASSIST_ICON, TRUE);
        mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_FIELD_MOVE_ICON, TRUE);
    }
    if (mBrowserState <= BROWSER_ENTRY_UNKNOWN) {
        return;
    }
    mMenuManager->SetExtObjVisible(1, POKEMON_DETAIL_MENU_POKEMON_IMAGE, TRUE);
}

SubMapMarkerScreen::SubMapMarkerScreen() {}

SubMapMarkerScreen::~SubMapMarkerScreen() {}

void SetSubMapMarkerMenuManager(SubMapMarkerScreen *screen, MenuManager *menuManager) {
    screen->mMenuManager = menuManager;
}

void InitSubMapMarkerSubScreen(SubMapMarkerScreen *unused) {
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
    bgParams.mSizeCode = BG_SIZE_512X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 4;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void SubMapMarkerScreen::Init(s32 buttonId) {
    s32 i;
    s32 mapId;
    s32 pairIndex;
    s32 markerX;

    mHidesFirstAreas = gSaveData.GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN);
    mAreaFiveValue = gSaveData.GetSaveValue(SAVE_VALUE_UNDERSEA_CAVERN_OPEN);
    mAreaSevenValue = gSaveData.GetSaveValue(SAVE_VALUE_RAINBOW_DAIS_OPEN);
    mAreaEightValue = gSaveData.GetSaveValue(SAVE_VALUE_SKY_FORTRESS_OPEN);
    for (i = 0; i < 35; i++) {
        mAreaFlags[i] = GetSaveBlock()->mAreaFlags[i];
    }
    mMenuManager->StartLoadMenu(1, FILE_MAP_MENU, 0x2220, 0x2c00, 0, 1, 0);
    if (mHidesFirstAreas == 1) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_FIRST_AREAS_HIDDEN);
        mMenuManager->SetButtonAnimation(1, MAP_MENU_COCONA_VILLAGE_BUTTON, MAP_MENU_ANIM_FIRST_AREAS_HIDDEN);
    }
    if (mAreaFlags[3] == 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_AREA_FLAG_3_HIDDEN_1);
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_AREA_FLAG_3_HIDDEN_2);
    }
    if (mAreaFlags[15] == 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_TILT_VILLAGE_HIDDEN);
    }
    if (mAreaFlags[22] == 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_FALDERA_VOLCANO_HIDDEN);
    }
    if (mAreaFlags[23] == 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_AQUA_RESORT_HIDDEN);
    }
    if (mAreaFlags[30] == 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_TILIKULE_MONUMENT_HIDDEN);
    }
    if (mAreaFiveValue == 1) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_UNDERSEA_CAVERN_OPEN);
    }
    if (mAreaFlags[32] == 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_MOUNT_LAYUDA_HIDDEN);
    }
    if (mAreaSevenValue != 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_RAINBOW_DAIS_OPEN);
    }
    if (mAreaEightValue != 0) {
        mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_SKY_FORTRESS_OPEN);
    }
    mMenuManager->SetButtonVisible(1, MAP_MENU_COCONA_VILLAGE_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_TILT_VILLAGE_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_FALDERA_VOLCANO_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_AQUA_RESORT_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_TILIKULE_MONUMENT_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_UNDERSEA_CAVERN_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_MOUNT_LAYUDA_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_RAINBOW_DAIS_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_SKY_FORTRESS_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_OLD_MANSION_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, MAP_MENU_CLOSE_BUTTON, FALSE);
    mMenuManager->SetButtonVisible(1, buttonId, TRUE);
    mapId = GetSaveBlock()->mMapId;
    pairIndex = gFieldMapDataManage.GetRow(mapId)->mAreaNumber * 2;
    markerX = gSubMapMarkerPositions[pairIndex];
    if (markerX != 0) {
        mMenuManager->SetComponentPosition(1, MAP_MENU_PLAYER_POSITION_MARK, markerX - 8,
                                           gSubMapMarkerPositions[pairIndex + 1] - 16);
        mMenuManager->SetButtonVisible(1, MAP_MENU_PLAYER_POSITION_MARK, TRUE);
        if (GetBlockPlayerSex(GetSaveBlock()) == 1) {
            mMenuManager->SetButtonAnimation(1, MAP_MENU_PLAYER_POSITION_MARK, MAP_MENU_ANIM_PLAYER_MARK_FEMALE);
        }
    } else {
        mMenuManager->SetButtonVisible(1, MAP_MENU_PLAYER_POSITION_MARK, FALSE);
    }
    gFieldMapDataManage.GetRow(mapId);
    mMenuManager->InitLabelTextBox(1, MAP_MENU_REGION_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager->QueueScreenCopy(1, MAP_MENU_COPY_TOP_BAR);
}
