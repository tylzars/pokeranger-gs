#include "unk_plain_types.h"
#include "main/code_02013b3c.h"
#include "main/code_02060b20.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205c43c.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02060000.h"
#include "main/code_0206149c.h"
#include "main/code_02022580.h"
#include "gx_inlines.h"
#include "main/code_02006cf8.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "message_files.h"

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
    } else if (mPokemonId >= 0x1f4) {
        mBrowserState = BROWSER_ENTRY_PARTNER;
    } else {
        mBrowserState = *(u8 *) gSaveData.GetBrowserEntry(pokemonRow->mBrowserNumber);
    }
    mAssistKind = pokemonRow->mAssistKind;
}

void PokemonDetail::InitTextBoxes() {
    mMenuManager->InitLabelTextBox(1, 0, 0, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 1, 1, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 2, 2, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 3, 3, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 4, 4, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 5, 5, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 6, 6, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 7, 7, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, 0xa, 8, FONT_FILE_15, -1, -1);
}

void PokemonDetail::PrintHeadings() {
    mMenuManager->PrintLabelText(1, 0, gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_LABELS, 3), 0, 1, 3, 0, FALSE);
    mMenuManager->PrintLabelText(1, 2, gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_LABELS, 4), 0, 1, 3, 0, FALSE);
    mMenuManager->PrintLabelText(1, 4, gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_LABELS, 2), 0, 1, 3, 0, FALSE);
}

void PokemonDetail::PrintPokemonText() {
    class MessageFiles *messages;
    s32 number;
    char numberText[4];

    messages = &gMessageFiles;
    if (mBrowserState > BROWSER_ENTRY_LISTED) {
        mMenuManager->PrintLabelText(1, 1, messages->GetMessage(MESSAGE_FILE_ASSIST_RATES, mAssistRateIndex + 1), 0x26,
                                     1, 1, 1, FALSE);
    }
    if (mBrowserState > BROWSER_ENTRY_MET) {
        mMenuManager->PrintLabelText(1, 3, messages->GetMessage(MESSAGE_FILE_ASSIST_KINDS, mAssistKind + 1), 0x26, 1, 1,
                                     1, FALSE);
    }
    if (mBrowserState > BROWSER_ENTRY_MET) {
        mMenuManager->PrintLabelText(1, 5, messages->GetMessage(MESSAGE_FILE_FIELD_MOVES, mFieldMoveKind + 1), 0x26, 1,
                                     1, 1, FALSE);
    }
    if (mBrowserState > BROWSER_ENTRY_UNKNOWN) {
        mMenuManager->PrintLabelText(1, 6, messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, mBrowserNumber), 0x22, 2, 1,
                                     1, TRUE);
    }
    number = LookupShownNumber(mPokemonId);
    if (mPokemonId >= 0x1f4) {
        number = gSaveData.GetMultiPartnerIndex() + 1;
        if (number == 0xdf) {
            number = 1;
            mMenuManager->PrintLabelText(number, 7, messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, 0x10), 0xe, 0, 7,
                                         0, FALSE);
        } else {
            mMenuManager->PrintLabelText(1, 7, messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, 8), 0xe, 0, 7, 0,
                                         FALSE);
        }
    } else if (number <= 0x12d) {
        mMenuManager->PrintLabelText(1, 7, messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, 5), 0xe, 0, 7, 0, FALSE);
    } else {
        number -= 0x12d;
        mMenuManager->PrintLabelText(1, 7, messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, 7), 0xe, 0, 7, 0, FALSE);
    }
    OS_SPrintf(numberText, sNumberFormat, number);
    mMenuManager->PrintLabelText(1, 7, numberText, 0x1b, 0, 7, 0, FALSE);
    if (mPokemonId >= 0x1f4) {
        mMenuManager->PrintLabelText(1, 0xa, messages->GetMessage(MESSAGE_FILE_BROWSER_CAPTURE_HINTS, 0x1f1), 4, 1, 0xb,
                                     0, FALSE);
        return;
    }
    if (mBrowserState <= BROWSER_ENTRY_MET) {
        return;
    }
    mMenuManager->PrintLabelText(1, 0xa, messages->GetMessage(MESSAGE_FILE_BROWSER_CAPTURE_HINTS, mBrowserNumber), 4, 1,
                                 0xb, 0, FALSE);
}

void PokemonDetail::RefreshVisibility() {
    mMenuManager->SetButtonVisible(1, 0xb, FALSE);
    mMenuManager->SetExtObjVisible(1, 0xe, FALSE);
    mMenuManager->SetExtObjVisible(1, 0xd, FALSE);
    mMenuManager->SetExtObjVisible(1, 0xc, FALSE);
    if (mBrowserState > BROWSER_ENTRY_MET) {
        mMenuManager->SetButtonAnimation(1, 0xb, mButtonAnim);
        mMenuManager->SetButtonVisible(1, 0xb, TRUE);
        mMenuManager->SetExtObjVisible(1, 0xd, TRUE);
        mMenuManager->SetExtObjVisible(1, 0xc, TRUE);
    }
    if (mBrowserState <= BROWSER_ENTRY_UNKNOWN) {
        return;
    }
    mMenuManager->SetExtObjVisible(1, 0xe, TRUE);
}

SubMapMarkerScreen::SubMapMarkerScreen() {}

SubMapMarkerScreen::~SubMapMarkerScreen() {}

void SetSubMapMarkerMenuManager(SubMapMarkerScreen *screen, MenuManager *menuManager) {
    screen->mMenuManager = menuManager;
}

void InitSubMapMarkerSubScreen(SubMapMarkerScreen *unused) {
    BgControl bgControl;
    struct BgControlParams bgParams;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(0x10);
    bgControl.SetBg(4);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(5);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(6);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_512X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(7);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 4;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1d);
}

void SubMapMarkerScreen::Init(s32 buttonId) {
    s32 i;
    s32 mapId;
    s32 pairIndex;
    s32 markerX;

    mHidesFirstAreas = gSaveData.GetSaveValue(1);
    mAreaFiveValue = gSaveData.GetSaveValue(2);
    mAreaSevenValue = gSaveData.GetSaveValue(3);
    mAreaEightValue = gSaveData.GetSaveValue(4);
    for (i = 0; i < 35; i++) {
        mAreaFlags[i] = GetSaveBlock()->mAreaFlags[i];
    }
    mMenuManager->StartLoadMenu(1, 0x137a, 0x2220, 0x2c00, 0, 1, 0);
    if (mHidesFirstAreas == 1) {
        mMenuManager->QueueScreenCopy(1, 0);
        mMenuManager->SetButtonAnimation(1, 0, 12);
    }
    if (mAreaFlags[3] == 0) {
        mMenuManager->QueueScreenCopy(1, 1);
        mMenuManager->QueueScreenCopy(1, 2);
    }
    if (mAreaFlags[15] == 0) {
        mMenuManager->QueueScreenCopy(1, 3);
    }
    if (mAreaFlags[22] == 0) {
        mMenuManager->QueueScreenCopy(1, 4);
    }
    if (mAreaFlags[23] == 0) {
        mMenuManager->QueueScreenCopy(1, 5);
    }
    if (mAreaFlags[30] == 0) {
        mMenuManager->QueueScreenCopy(1, 6);
    }
    if (mAreaFiveValue == 1) {
        mMenuManager->QueueScreenCopy(1, 7);
    }
    if (mAreaFlags[32] == 0) {
        mMenuManager->QueueScreenCopy(1, 8);
    }
    if (mAreaSevenValue != 0) {
        mMenuManager->QueueScreenCopy(1, 9);
    }
    if (mAreaEightValue != 0) {
        mMenuManager->QueueScreenCopy(1, 10);
    }
    mMenuManager->SetButtonVisible(1, 0, FALSE);
    mMenuManager->SetButtonVisible(1, 1, FALSE);
    mMenuManager->SetButtonVisible(1, 2, FALSE);
    mMenuManager->SetButtonVisible(1, 3, FALSE);
    mMenuManager->SetButtonVisible(1, 4, FALSE);
    mMenuManager->SetButtonVisible(1, 5, FALSE);
    mMenuManager->SetButtonVisible(1, 6, FALSE);
    mMenuManager->SetButtonVisible(1, 7, FALSE);
    mMenuManager->SetButtonVisible(1, 8, FALSE);
    mMenuManager->SetButtonVisible(1, 9, FALSE);
    mMenuManager->SetButtonVisible(1, 11, FALSE);
    mMenuManager->SetButtonVisible(1, buttonId, TRUE);
    mapId = GetSaveBlock()->mMapId;
    pairIndex = gFieldMapDataManage.GetRow(mapId)->mAreaNumber * 2;
    markerX = gSubMapMarkerPositions[pairIndex];
    if (markerX != 0) {
        mMenuManager->SetComponentPosition(1, 10, markerX - 8, gSubMapMarkerPositions[pairIndex + 1] - 16);
        mMenuManager->SetButtonVisible(1, 10, TRUE);
        if (GetBlockPlayerSex(GetSaveBlock()) == 1) {
            mMenuManager->SetButtonAnimation(1, 10, 1);
        }
    } else {
        mMenuManager->SetButtonVisible(1, 10, FALSE);
    }
    gFieldMapDataManage.GetRow(mapId);
    mMenuManager->InitLabelTextBox(1, 12, 0, FONT_FILE_15, -1, -1);
    mMenuManager->QueueScreenCopy(1, 12);
}
