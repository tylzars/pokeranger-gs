#include "display_and_blank_interrupts.h"
#include "Menu/MenuManager.h"
#include "Scene/SceneIdMethods.h"
#include "graphics_hardware_startup.h"
#include "Message/OBJText.h"
#include "Graphics/DisplaySystem.h"
#include "background_screen_and_character_addresses.h"
#include "Commu/MultiPlay/MultiPlayQuestDictionaryScene.h"
#include "sprintf_to_buffer.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "main/alloc_memory.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "cpu_byte_fill_copy.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

// CMultiPlayQuestDictionaryScene::mState
#define DICTIONARY_STATE_LIST 0
#define DICTIONARY_STATE_PAGE 1
#define DICTIONARY_STATE_NONE 3
// CMultiPlayQuestDictionaryScene::mListKind
#define DICTIONARY_LIST_ENTRY 0
#define DICTIONARY_LIST_QUEST 1
#define DICTIONARY_LIST_NONE 3
CMultiPlayQuestDictionaryScene::CMultiPlayQuestDictionaryScene()
    : CMultiPlayScrollMenuScene(0), mState(DICTIONARY_STATE_NONE), mListKind(DICTIONARY_LIST_NONE), mListedIds(NULL),
      mSavedListScroll(0), mSavedListRow(0), mOpenedId(0), mFirstPageIndex(0), mLastPageIndex(0), mPageIndex(0),
      mNeedsRedraw(FALSE), mNeedsButtonLabels(FALSE) {
    mPictureFileId = -1;
    mPictureText = NULL;
    mPictureTextOam = 0;
    mPictureTextCharIndex = 0;
    mPictureTextBoxCount = 0;
    MI_CpuFill8(mSelectedIndexes, 0, 8);
    MI_CpuFill8(&mEntryCount, 0, 8);
    MI_CpuFill8(mListedCounts, 0, 8);
    MI_CpuFill8(&mPreviousPressTimer, 0, 8);
}

CMultiPlayQuestDictionaryScene::~CMultiPlayQuestDictionaryScene() {}

void CMultiPlayQuestDictionaryScene::SetGraphicsModes() {
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GXS_SetGraphicsMode(GX_BGMODE_3);
}

void CMultiPlayQuestDictionaryScene::SetupVram() {
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G);
    GX_SetBankForLCDC(VRAM_BANK_NONE);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_SetBankForSubBG(VRAM_BANK_C);
    GX_SetBankForSubOBJ(VRAM_BANK_D);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
}

void CMultiPlayQuestDictionaryScene::SetSubBgControls() {
    s32 sizeCode;
    s32 bgKind;

    BgControl bgControl;
    struct BgControlParams bgParams;

    struct MtxFx22 affine __attribute__((aligned(4)));
    bgControl.SetBg(BG_SUB_3);
    bgParams.mColorMode = 0;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    sizeCode = BG_SIZE_256X256;
    bgKind = BG_KIND_DC_BMP;
    bgParams.mKind = bgKind;
    bgParams.mSizeCode = sizeCode;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 0;
    bgControl.SetControl(&bgParams);
    reg_G2S_DB_BG3OFS = 0;
    affine._[1] = 0;
    affine._[2] = 0;
    affine._[0] = FIXED12_UNIT;
    affine._[3] = FIXED12_UNIT;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (const s32 *) &affine, 0x80, 0x60, 0, 0);
}

void CMultiPlayQuestDictionaryScene::SetVisiblePlanes() {
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CMultiPlayQuestDictionaryScene::LoadMenuResource() {
    COBJText *pictureText;

    LoadSoundGroup(GRP_COM_SYSTEM);
    LoadSoundGroup(GRP_MENU_SYSTEM);
    StartSeqIfStopped(GRP_BGM_MENU, SEQ_BGM_MENU);
    mListedIds = new s32 *[2];
    mMessages->FindOrLoad(MESSAGE_FILE_MISSION_HELP_TEXTS);
    mMessages->FindOrLoad(MESSAGE_FILE_MISSION_HELP_MENU);
    mMessages->FindOrLoad(MESSAGE_FILE_WIRELESS_HELP);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_TITLES);
    mMenuManager.StartLoadMenu(0, FILE_MULTI_PLAY_QUEST_DICTIONARY_MENU, 0x3000, 0x800, 0, 1, 0);
    pictureText = new COBJText();
    mPictureText = pictureText;
    mPictureText->InitBoxes(0xa);
    gPaletteFiles.UploadRowByFileId(TRUE, 1, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(TRUE, 1, 0xf, TEXT_PALETTE_FILE_GRAY);
    InitLabelTextBoxes();
    InitLists();
    mMenuManager.SetButtonPriority(0, QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON, 1);
    mMenuManager.SetButtonPriority(0, QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON, 1);
    mMenuManager.SetButtonPriority(0, QUEST_DICTIONARY_MENU_PREV_BUTTON, 1);
    mMenuManager.SetButtonPriority(0, QUEST_DICTIONARY_MENU_NEXT_BUTTON, 1);
    SetState(DICTIONARY_STATE_LIST);
    mMenuManager.SetScrollListEnabled(FALSE);
}

void CMultiPlayQuestDictionaryScene::ReleaseMenuResource() {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (mListedIds[i] != NULL) {
            delete[] mListedIds[i];
            mListedIds[i] = NULL;
        }
    }
    if (mListedIds != NULL) {
        delete[] mListedIds;
        mListedIds = NULL;
    }
    if (mPictureText == NULL) {
        return;
    }
    delete mPictureText;
    mPictureText = NULL;
}

void CMultiPlayQuestDictionaryScene::InitLabelTextBoxes() {
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_LIST_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_TERMS_TAB_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_STORY_TAB_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_TITLE_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_PREV_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_NEXT_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_PAGE_TEXT_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_DICTIONARY_MENU_PAGE_NUMBER_LABEL, 6, FONT_FILE_15, -1, -1);
}

void CMultiPlayQuestDictionaryScene::InitLists() {
    s32 entryCount;
    s32 entryBytes;
    s32 questBytes;

    entryCount = mMessages->GetMessageCount(MESSAGE_FILE_WIRELESS_HELP) - 1;
    entryBytes = entryCount << 2;
    mEntryCount = entryCount;
    mListedIds[DICTIONARY_LIST_ENTRY] = (s32 *) AllocMemory(entryBytes, 4);
    MIi_CpuClearFast(0, mListedIds[DICTIONARY_LIST_ENTRY], entryBytes);
    CollectListedEntries();
    mQuestCount = mMessages->GetMessageCount(MESSAGE_FILE_MULTI_QUEST_TITLES);
    questBytes = mQuestCount << 2;
    mListedIds[DICTIONARY_LIST_QUEST] = (s32 *) AllocMemory(questBytes, 4);
    MIi_CpuClearFast(0, mListedIds[DICTIONARY_LIST_QUEST], questBytes);
    CollectListedQuests();
    mMenuManager.CreateScrollList(8, mListedQuestCount, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    mMenuManager.SetScrollButtonAnimations(
        QUEST_DICTIONARY_MENU_ANIM_SCROLL_UP_PRESSED, QUEST_DICTIONARY_MENU_ANIM_SCROLL_UP_RELEASED,
        QUEST_DICTIONARY_MENU_ANIM_SCROLL_UP_DISABLED, QUEST_DICTIONARY_MENU_ANIM_SCROLL_DOWN_PRESSED,
        QUEST_DICTIONARY_MENU_ANIM_SCROLL_DOWN_RELEASED, QUEST_DICTIONARY_MENU_ANIM_SCROLL_DOWN_DISABLED);
}

void CMultiPlayQuestDictionaryScene::CollectListedQuests() {
    SaveData *saveData = &gSaveData;
    s32 quest;

    quest = 0;
    mListedQuestCount = quest;
    for (; quest < mQuestCount; quest++) {
        if (saveData->GetMultiQuestState(quest) >= MULTI_QUEST_STATE_CLEARED) {
            mListedIds[DICTIONARY_LIST_QUEST][mListedQuestCount] = quest;
            *(&mListedQuestCount) = *(&mListedQuestCount) + 1;
        }
    }
}

void CMultiPlayQuestDictionaryScene::CollectListedEntries() {
    s32 entry;

    entry = 0;
    mListedCounts[DICTIONARY_LIST_ENTRY] = entry;
    if (mEntryCount <= 0) {
        return;
    }
    do {
        if (gSaveData.GetDictionaryEntryState(entry) != 0) {
            mListedIds[DICTIONARY_LIST_ENTRY][mListedCounts[DICTIONARY_LIST_ENTRY]] = entry;
            *(&mListedCounts[DICTIONARY_LIST_ENTRY]) = *(&mListedCounts[DICTIONARY_LIST_ENTRY]) + 1;
        }
        entry++;
    } while (entry < mEntryCount);
}

void CMultiPlayQuestDictionaryScene::PrintListRow(s32 row, s32 index) {
    s32 listKind;
    class SaveData *saveData;
    s32 entry;
    BOOL isEntryOpened;
    s32 quest;
    BOOL isQuestOpened;

    mMenuManager.ClearLabelArea(0, QUEST_DICTIONARY_MENU_LIST_LABEL, 0, 0, row << 4, 0xb0, 0x10);
    listKind = mListKind;
    saveData = &gSaveData;
    if (index < mListedCounts[listKind]) {
        switch (listKind) {
            case DICTIONARY_LIST_ENTRY:
                entry = mListedIds[listKind][index];
                isEntryOpened = saveData->GetDictionaryEntryState(entry) == 2;
                if (isEntryOpened != FALSE) {
                    mMenuManager.QueueScreenCopy(0, row);
                } else {
                    mMenuManager.QueueScreenCopy(0, row + 0x10);
                }
                mMenuManager.PrintLabelText(0, QUEST_DICTIONARY_MENU_LIST_LABEL,
                                            (mMessages->GetMessage(MESSAGE_FILE_WIRELESS_HELP, entry + 1)), 0,
                                            (row << 4) + 1, TEXT_COLOR_WHITE, 0, FALSE);
                break;
            case DICTIONARY_LIST_QUEST:
                quest = mListedIds[listKind][index];
                isQuestOpened = saveData->GetDictionaryQuestState(quest) == 2;
                if (isQuestOpened != FALSE) {
                    mMenuManager.QueueScreenCopy(0, row);
                } else {
                    mMenuManager.QueueScreenCopy(0, row + 0x10);
                }
                mMenuManager.PrintLabelText(0, QUEST_DICTIONARY_MENU_LIST_LABEL,
                                            mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, quest), 0,
                                            (row << 4) + 1, TEXT_COLOR_WHITE, 0, FALSE);
                break;
        }
    } else {
        mMenuManager.QueueScreenCopy(0, row);
    }
}

BOOL CMultiPlayQuestDictionaryScene::SetListKind(s32 listKind, BOOL resetsList) {
    s32 row;
    BOOL changed;

    changed = FALSE;
    if (mListKind != listKind) {
        mListKind = listKind;
        switch (listKind) {
            case DICTIONARY_LIST_ENTRY:
                mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON,
                                                QUEST_DICTIONARY_MENU_ANIM_TAB_SELECTED);
                mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON,
                                                QUEST_DICTIONARY_MENU_ANIM_TAB_UNSELECTED);
                break;
            case DICTIONARY_LIST_QUEST:
                mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON,
                                                QUEST_DICTIONARY_MENU_ANIM_TAB_UNSELECTED);
                mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON,
                                                QUEST_DICTIONARY_MENU_ANIM_TAB_SELECTED);
                break;
        }
        mMenuManager.ResetPressedId();
        if (resetsList != 0) {
            mMenuManager.ResetScrollList(mListedCounts[mListKind]);
            for (row = 0; row < 8; row++) {
                PrintListRow(row, row);
            }
            mMenuManager.SetListScrollAndRow(mSavedListScroll, mSavedListRow);
            mSavedListScroll = 0;
            mSavedListRow = 0;
        }
        changed = TRUE;
    }
    return changed;
}

void CMultiPlayQuestDictionaryScene::PrintStateLabels() {
    s32 state;
    s32 listKind;
    const char *title;

    state = mState;
    switch (state) {
        case DICTIONARY_STATE_LIST:
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_TITLE_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_PREV_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_NEXT_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_PAGE_TEXT_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_PAGE_NUMBER_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_TERMS_TAB_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_STORY_TAB_LABEL, 0);
            listKind = mListKind;
            switch (listKind) {
                default:
                    return;
                case DICTIONARY_LIST_ENTRY:
                    mMenuManager.PrintLabelText(
                        0, QUEST_DICTIONARY_MENU_TERMS_TAB_LABEL,
                        mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_TERMS), 0x20, 0,
                        TEXT_COLOR_ORANGE, 1, FALSE);
                    mMenuManager.PrintLabelText(
                        0, QUEST_DICTIONARY_MENU_STORY_TAB_LABEL,
                        mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_THE_STORY), 0x20, 0,
                        TEXT_COLOR_TAN, 1, FALSE);
                    return;
                case DICTIONARY_LIST_QUEST:
                    mMenuManager.PrintLabelText(
                        0, QUEST_DICTIONARY_MENU_TERMS_TAB_LABEL,
                        mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_TERMS), 0x20, 0,
                        TEXT_COLOR_TAN, 1, FALSE);
                    mMenuManager.PrintLabelText(
                        0, QUEST_DICTIONARY_MENU_STORY_TAB_LABEL,
                        mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_THE_STORY), 0x20, 0,
                        TEXT_COLOR_ORANGE, 1, FALSE);
                    return;
            }
            break;
        case DICTIONARY_STATE_PAGE:
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_TITLE_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_LIST_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_TERMS_TAB_LABEL, 0);
            mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_STORY_TAB_LABEL, 0);
            title = mListKind == DICTIONARY_LIST_ENTRY
                        ? mMessages->GetMessage(MESSAGE_FILE_WIRELESS_HELP, mOpenedId + 1)
                        : mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, mOpenedId);
            mMenuManager.PrintLabelText(0, QUEST_DICTIONARY_MENU_TITLE_LABEL, title, 0x60, 0, TEXT_COLOR_ORANGE, 1,
                                        FALSE);
            PrintPage();
            break;
    }
}

s32 CMultiPlayQuestDictionaryScene::Update() {
    s32 i;

    for (i = 0; i < mPictureTextBoxCount; i++) {
        mPictureText->NopTextBox(i);
    }
    CMultiPlayMenuScene::Update();
}

const s32 gDictionaryEntryPages[44] = {104, 106, 107, 108, 109, 109, 123, 124, 77,  80,  82, 83, 113, 113, 81,
                                       81,  99,  99,  100, 103, 95,  95,  84,  85,  86,  90, 91, 91,  117, 117,
                                       110, 110, 118, 122, 93,  94,  114, 115, 111, 112, 97, 98, 0,   0};

const s32 gDictionaryQuestPages[50] = {0,  0,  1,  3,  4,  5,  6,  7,  8,  9,  10, 11, 13, 15, 17, 18, 19,
                                       20, 22, 23, 25, 28, 30, 31, 33, 35, 36, 37, 38, 40, 43, 44, 46, 48,
                                       49, 50, 52, 56, 58, 59, 60, 61, 62, 63, 64, 68, 69, 72, 74, 75};

const s32 gDictionaryPagePictures[125] = {
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     16777548, 16777549, 16777550, 5154,     5155, 16777551, 16777551,
    5156,     5157,     5158,     5159,     5160,     5161,     5162,     5163,     5163,     5164, 5165,     16777552,
    5166,     16777553, 16777554, 16777555, 16777556, 16777557, 16777558, 16777559, 16777560, 5167, 16777561, 16777562,
    16777562, 16777563, 5169,     16777565, 16777565, 5174,     5176,     16777567, 5152,     5175, 16777564, 5170,
    5171,     5172,     5172,     16777566, 5173};

void CMultiPlayQuestDictionaryScene::Draw() {
    s32 i;

    for (i = 0; i < mPictureTextBoxCount; i++) {
        mPictureText->ArrangeBox(i);
    }
    CMultiPlayMenuScene::Draw();
}

void CMultiPlayQuestDictionaryScene::UpdateMenu() {
    if (mNeedsRedraw != FALSE) {
        if (mState == DICTIONARY_STATE_LIST) {
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        } else {
            GX_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
        }
        PrintStateLabels();
        mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_CLOSE_BUTTON,
                                        QUEST_DICTIONARY_MENU_ANIM_CLOSE_BUTTON_RELEASED);
        mNeedsRedraw = FALSE;
    }
    if (mNeedsButtonLabels != FALSE) {
        PrintPageButtonLabels();
        mNeedsButtonLabels = FALSE;
    }
    UpdateScrollList();
    if (IsMenuScreenMoving(this) == FALSE && UpdateKeyInput() == FALSE) {
        OnButtonPressed(mMenuManager.GetPressedButtonId(1));
    }
    UpdatePageButtons();
}

void CMultiPlayQuestDictionaryScene::UpdateScrollList() {
    struct Vec2 *rowToRedraw;

    if (mSelectedIndexes[mListKind] != mMenuManager.GetScrollSelectedIndex()) {
        mSelectedIndexes[mListKind] = mMenuManager.GetScrollSelectedIndex();
        if (mSelectedIndexes[mListKind] < 0) {
            mSelectedIndexes[mListKind] = 0;
        }
    }
    rowToRedraw = mMenuManager.GetScrollRowToRedraw();
    if (!rowToRedraw) {
        return;
    }
    do {
        PrintListRow(rowToRedraw->mX, rowToRedraw->mY);
        rowToRedraw->mX = -1;
        rowToRedraw->mY = -1;
        rowToRedraw = mMenuManager.GetScrollRowToRedraw();
    } while (rowToRedraw);
}

BOOL CMultiPlayQuestDictionaryScene::UpdateKeyInput() {
    s32 state;
    BOOL handled;
    s32 listKeys;
    s32 pageKeys;

    state = mState;
    handled = TRUE;
    switch (state) {
        case DICTIONARY_STATE_LIST:
            listKeys = gKeyInput.GetPadKey()->mPressed;
            if ((u16) (listKeys & PAD_KEY_A) != 0) {
                if (mListedCounts[mListKind] > 0) {
                    OnButtonPressed(QUEST_DICTIONARY_MENU_ROW_CURSOR);
                }
            } else if ((u16) (listKeys & PAD_KEY_B) != 0) {
                OnButtonPressed(QUEST_DICTIONARY_MENU_CLOSE_BUTTON);
            } else if (!((u16) (listKeys & PAD_KEY_L) == 0) || !((u16) (listKeys & PAD_KEY_R) == 0)) {
                if (mListKind == DICTIONARY_LIST_QUEST) {
                    OnButtonPressed(QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON);
                } else {
                    OnButtonPressed(QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON);
                }
            } else {
                handled = FALSE;
            }
            break;
        case DICTIONARY_STATE_PAGE:
            pageKeys = gKeyInput.GetPadKey()->mPressed;
            if ((u16) (pageKeys & PAD_KEY_B) != 0) {
                OnButtonPressed(QUEST_DICTIONARY_MENU_CLOSE_BUTTON);
            } else if ((u16) (pageKeys & PAD_KEY_DIRECTION_LEFT) != 0) {
                OnButtonPressed(QUEST_DICTIONARY_MENU_PREV_BUTTON);
            } else if ((u16) (pageKeys & PAD_KEY_DIRECTION_RIGHT) == 0) {
                handled = FALSE;
            } else {
                OnButtonPressed(QUEST_DICTIONARY_MENU_NEXT_BUTTON);
            }
            break;
    }
    return handled;
}

BOOL CMultiPlayQuestDictionaryScene::OnButtonPressed(s32 buttonId) {
    switch (buttonId) {
        case QUEST_DICTIONARY_MENU_ROW_CURSOR:
            StartSeqArc(SE_MEN_OPEN_01);
            SetState(DICTIONARY_STATE_PAGE);
            break;
        case QUEST_DICTIONARY_MENU_CLOSE_BUTTON:
            StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_CLOSE_BUTTON,
                                            QUEST_DICTIONARY_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            if (mState == DICTIONARY_STATE_LIST) {
                RequestScene(SCENE_ID_FIELD);
            } else {
                SetState(DICTIONARY_STATE_LIST);
            }
            break;
        case QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON:
            if (SetListKind(DICTIONARY_LIST_ENTRY, TRUE) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                mNeedsRedraw = TRUE;
            }
            break;
        case QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON:
            if (SetListKind(DICTIONARY_LIST_QUEST, TRUE) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                mNeedsRedraw = TRUE;
            }
            break;
        case QUEST_DICTIONARY_MENU_PREV_BUTTON:
            ShowPreviousPage();
            break;
        case QUEST_DICTIONARY_MENU_NEXT_BUTTON:
            ShowNextPage();
            break;
    }
    return TRUE;
}

void CMultiPlayQuestDictionaryScene::SetState(s32 state) {
    s32 newState;
    s32 listKind;
    s32 openedList;

    mState = state;
    mNeedsRedraw = TRUE;
    newState = mState;
    switch (newState) {
        case DICTIONARY_STATE_LIST:
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_UP_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_DOWN_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_SCROLL_BAR_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_ROW_CURSOR, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON, TRUE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_PREV_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_NEXT_BUTTON, FALSE);
            mMenuManager.SetScrollListEnabled(TRUE);
            listKind = mListKind;
            if (listKind == DICTIONARY_LIST_NONE) {
                SetListKind(DICTIONARY_LIST_ENTRY, TRUE);
                UpdateMenu();
            } else {
                mListKind = DICTIONARY_LIST_NONE;
                SetListKind(listKind, TRUE);
                mMenuManager.Update(FIXED12_UNIT);
                UpdateScrollList();
            }
            mPageIndex = 0;
            LoadPagePicture();
            break;
        case DICTIONARY_STATE_PAGE:
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_UP_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_DOWN_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_SCROLL_BAR_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_ROW_CURSOR, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_TERMS_TAB_BUTTON, FALSE);
            mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_STORY_TAB_BUTTON, FALSE);
            mMenuManager.SetScrollListEnabled(FALSE);
            mSavedListScroll = mMenuManager.GetListScroll();
            mSavedListRow = mMenuManager.GetListRow();
            openedList = mListKind;
            mOpenedId = mListedIds[openedList][mSelectedIndexes[openedList]];
            SetPageRange();
            if (mListKind == DICTIONARY_LIST_ENTRY) {
                gSaveData.SetDictionaryEntryState(mOpenedId, 2);
                return;
            }
            gSaveData.SetDictionaryQuestState(mOpenedId, 2);
            break;
    }
}

void CMultiPlayQuestDictionaryScene::SetPageRange() {
    s32 openedId = mOpenedId;

    if (mListKind == DICTIONARY_LIST_ENTRY) {
        const s32 *pages = gDictionaryEntryPages;
        mFirstPageIndex = pages[openedId * 2];
        mLastPageIndex = pages[openedId * 2 + 1];
    } else {
        const s32 *pages = gDictionaryQuestPages;
        mFirstPageIndex = pages[openedId * 2];
        mLastPageIndex = pages[openedId * 2 + 1];
    }
    mPageIndex = mFirstPageIndex;
}

void CMultiPlayQuestDictionaryScene::PrintPage() {
    s32 firstPage __attribute__((aligned(4)));
    s32 pageOffset;
    s32 pageCount;
    char numberText[24];
    s32 pageNumber;

    mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_PAGE_TEXT_LABEL, 0);
    mMenuManager.PrintLabelText(0, QUEST_DICTIONARY_MENU_PAGE_TEXT_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_TEXTS, mPageIndex), 0, 0,
                                TEXT_COLOR_BROWN, 0, FALSE);
    if (HasPreviousPage() != FALSE) {
        mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_PREV_BUTTON, TRUE);
    } else {
        mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_PREV_BUTTON, FALSE);
    }
    if (HasNextPage() != FALSE) {
        mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_NEXT_BUTTON, TRUE);
    } else {
        mMenuManager.SetButtonVisible(0, QUEST_DICTIONARY_MENU_NEXT_BUTTON, FALSE);
    }
    firstPage = mFirstPageIndex;
    pageOffset = mPageIndex - firstPage;
    pageCount = mLastPageIndex - firstPage + 1;
    pageNumber = pageOffset + 1;
    OS_SPrintf(numberText, "%d%s%d", pageNumber,
               mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_PAGE_SLASH), pageCount);
    mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_PAGE_NUMBER_LABEL, 0);
    mMenuManager.PrintLabelText(0, QUEST_DICTIONARY_MENU_PAGE_NUMBER_LABEL, numberText, 0x10, 0, TEXT_COLOR_WHITE, 1,
                                FALSE);
    LoadPagePicture();
    mNeedsButtonLabels = TRUE;
}

void CMultiPlayQuestDictionaryScene::PrintPageButtonLabels() {
    if (HasPreviousPage() != FALSE) {
        mMenuManager.PrintLabelText(
            0, QUEST_DICTIONARY_MENU_PREV_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_PREVIOUS_PAGE), 0x34, 0,
            TEXT_COLOR_WHITE, 1, FALSE);
    } else {
        mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_PREV_LABEL, 0);
    }
    if (HasNextPage() != FALSE) {
        mMenuManager.PrintLabelText(
            0, QUEST_DICTIONARY_MENU_NEXT_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, MSG_MISSION_HELP_MENU_NEXT_PAGE), 0x34, 0,
            TEXT_COLOR_WHITE, 1, FALSE);
        return;
    }
    mMenuManager.ClearLabel(0, QUEST_DICTIONARY_MENU_NEXT_LABEL, 0);
}

BOOL CMultiPlayQuestDictionaryScene::HasPreviousPage() {
    return mPageIndex > mFirstPageIndex;
}

BOOL CMultiPlayQuestDictionaryScene::HasNextPage() {
    return mPageIndex < mLastPageIndex;
}

void CMultiPlayQuestDictionaryScene::ShowPreviousPage() {
    if (HasPreviousPage() == FALSE) {
        return;
    }
    StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_PREV_BUTTON,
                                    QUEST_DICTIONARY_MENU_ANIM_PREV_BUTTON_PRESSED);
    mMenuManager.SetComponentPosition(0, QUEST_DICTIONARY_MENU_PREV_LABEL, 0, 0xa7);
    mPreviousPressTimer = 5;
    mPageIndex--;
    PrintPage();
}

void CMultiPlayQuestDictionaryScene::ShowNextPage() {
    if (HasNextPage() == FALSE) {
        return;
    }
    StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_NEXT_BUTTON,
                                    QUEST_DICTIONARY_MENU_ANIM_NEXT_BUTTON_PRESSED);
    mMenuManager.SetComponentPosition(0, QUEST_DICTIONARY_MENU_NEXT_LABEL, 0x98, 0xa7);
    mNextPressTimer = 5;
    mPageIndex++;
    PrintPage();
}

void CMultiPlayQuestDictionaryScene::UpdatePageButtons() {
    s32 previousTimer;
    s32 nextTimer;

    previousTimer = mPreviousPressTimer;
    if (previousTimer > 0) {
        mPreviousPressTimer = previousTimer - 1;
    } else {
        mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_PREV_BUTTON,
                                        QUEST_DICTIONARY_MENU_ANIM_PREV_BUTTON_RELEASED);
        mMenuManager.SetComponentPosition(0, QUEST_DICTIONARY_MENU_PREV_LABEL, 0, 0xa6);
    }
    nextTimer = mNextPressTimer;
    if (nextTimer > 0) {
        mNextPressTimer = nextTimer - 1;
        return;
    }
    mMenuManager.SetButtonAnimation(0, QUEST_DICTIONARY_MENU_NEXT_BUTTON,
                                    QUEST_DICTIONARY_MENU_ANIM_NEXT_BUTTON_RELEASED);
    mMenuManager.SetComponentPosition(0, QUEST_DICTIONARY_MENU_NEXT_LABEL, 0x98, 0xa6);
}

void CMultiPlayQuestDictionaryScene::LoadPagePicture() {
    s32 fileId;

    fileId = gDictionaryPagePictures[mPageIndex];
    if (mPictureFileId == fileId) {
        return;
    }
    mPictureFiles.mBg = BG_SUB_3;
    mPictureFiles.LoadFile(&mPictureFiles.mCharFile, fileId, 0);
    DC_StoreAll();
    mPictureFiles.UploadChars(0, 0x6200000, 0);
    mPictureFiles.UnloadCharFile();
    mPictureFileId = fileId;
    AddPictureLabels();
}

void CMultiPlayQuestDictionaryScene::AddPictureLabels() {
    s32 offset;
    s32 fileId;

    mPictureTextOam = HW_DB_OAM;
    offset = 0;
    mPictureTextCharIndex = offset;
    mPictureTextBoxCount = offset;
    for (;;) {
        fileId = gDictionaryPictureLabels[offset];
        if (fileId == 0) {
            break;
        }
        if (fileId == mPictureFileId) {
            AddPictureLabel(
                gDictionaryPictureLabels[offset + 1], gDictionaryPictureLabels[offset + 2],
                (s32) mMessages->GetMessage(MESSAGE_FILE_MISSION_HELP_MENU, gDictionaryPictureLabels[offset + 3]),
                gDictionaryPictureLabels[offset + 4], gDictionaryPictureLabels[offset + 5]);
        }
        offset += 6;
    }
}

const s32 gDictionaryPictureLabels[37] = {
    0x100015e, 0x2c, 0x16, MSG_MISSION_HELP_MENU_OTHER_PLAYERS_INFO, TEXT_COLOR_BLACK, 1,
    0x1435,    0x54, 0x2c, MSG_MISSION_HELP_MENU_MAP_STRUCTURE,      TEXT_COLOR_BLACK, 1,
    0x100014c, 0x42, 0x2a, MSG_MISSION_HELP_MENU_TIME_LIMIT,         TEXT_COLOR_BLACK, 1,
    0x100014d, 0x50, 0x82, MSG_MISSION_HELP_MENU_CLEAR_CONDITIONS,   TEXT_COLOR_BLACK, 1,
    0x142c,    0x20, 0x62, MSG_MISSION_HELP_MENU_HEART_SLATE,        TEXT_COLOR_BLACK, 1,
    0x1000151, 0x56, 0x42, MSG_MISSION_HELP_MENU_PLAYER_TO_RECEIVE,  TEXT_COLOR_BLACK, 1,
    0,
};

void CMultiPlayQuestDictionaryScene::AddPictureLabel(s32 x, s32 y, s32 text, s32 color, BOOL hasBox) {
    COBJText *pictureText;
    s32 textWidth;
    s32 boxWidth;
    s32 charIndex;
    s32 backIndex;
    struct TextBox *box;
    COBJText *clearText;
    COBJText *printText;
    struct TextBox *backBox;
    COBJText *backText;
    s32 outerWidth;
    COBJText *outerText;
    s32 innerWidth;
    COBJText *innerText;

    pictureText = mPictureText;
    textWidth = pictureText->GetStringWidth(FONT_FILE_15, (void *) text);
    s32 index = mPictureTextBoxCount;
    boxWidth = textWidth / 8 + 2;
    charIndex = mPictureTextCharIndex;
    backIndex = index + 1;
    InitObjTextBox(mPictureText, index, 1, mPictureTextOam, boxWidth, 3, x, y, charIndex, -1, 0, 0xe, FONT_FILE_15, 0,
                   0);
    mPictureTextOam = mPictureTextOam + (mPictureText->mObjBoxes[index].mOamCount << 3);
    box = &mPictureText->mBoxes[index];
    mPictureTextCharIndex = box->mWidth * box->mHeight + mPictureTextCharIndex;
    mPictureTextBoxCount = mPictureTextBoxCount + 1;
    clearText = mPictureText;
    clearText->ClearBox(index, 0);
    printText = mPictureText;
    printText->PrintText(index, textWidth / 2 + 5, 3, color, (void *) text, 1);
    if (hasBox == 0) {
        return;
    }
    InitObjTextBox(mPictureText, backIndex, 1, mPictureTextOam, boxWidth, 3, x, y, mPictureTextCharIndex, -1, 0, 0xe,
                   FONT_FILE_15, 0, 0);
    mPictureTextOam = mPictureTextOam + (mPictureText->mObjBoxes[backIndex].mOamCount << 3);
    backBox = &mPictureText->mBoxes[backIndex];
    mPictureTextCharIndex = backBox->mWidth * backBox->mHeight + mPictureTextCharIndex;
    mPictureTextBoxCount = mPictureTextBoxCount + 1;
    backText = mPictureText;
    backText->ClearBox(backIndex, 0);
    outerWidth = textWidth + 8;
    outerText = mPictureText;
    outerText->ClearBoxArea(backIndex, 2, 0, 0, outerWidth, 0x14);
    innerWidth = textWidth + 4;
    innerText = mPictureText;
    innerText->ClearBoxArea(backIndex, 1, 2, 2, innerWidth, 0x10);
}
