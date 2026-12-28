#include "ov015/code_020d00c0_ov015.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_020179ac.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "code_02076ecc.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_0205c43c.h"
#include "main/code_02022580.h"
#include "main/scene_ids.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CQuestScene::CQuestScene() {
    gSoundManager.ResetToMenuGroup();
}

CQuestScene::~CQuestScene() {}

void CQuestScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "QuestScene.cpp", 0x46, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_D);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_1, 0);
    SetBgPriority(BG_MAIN_2, 1);
    SetBgPriority(BG_MAIN_0, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_ALL);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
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
    GXS_SetVisiblePlane(GX_PLANEMASK_ALL);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CQuestScene::LoadResource() {
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_QUEST_REQUESTS);
    messages->FindOrLoad(MESSAGE_FILE_QUEST_MENU);
    messages->FindOrLoad(MESSAGE_FILE_QUEST_PROGRESS);
    messages->FindOrLoad(MESSAGE_FILE_QUEST_TITLES);
    messages->FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    messages->FindOrLoad(MESSAGE_FILE_NPC_NAMES);
    mState = QUEST_SCENE_STATE_FADE_IN;
    mListKind = QUEST_LIST_ALL;
    mSelectedQuest = 0;
    mListedCount = 0;
    mOngoingCount = 0;
    mDoneCount = 0;
    for (s32 i = 0; i < 60; i++) {
        mListedQuests[i] = -1;
    }
    mIsQuestReloadPending = FALSE;
    mDrawnRegionNumber = -1;
    mRegionNumber = 0;
    mNeedsListRebuild = FALSE;
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_QUEST_LOWER_MENU, 0x1500, 0x800, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, FILE_QUEST_UPPER_MENU, 0x300, 0x1800, 0, 1, 0);
    s32 iconFileOffset = GetQuestEntry(mSelectedQuest)->mIconNumber * 4;
    mIconFiles = mMenuManager.LoadObjFiles(
        1, iconFileOffset + FILE_QUEST_ICON_CELLS_FIRST, iconFileOffset + FILE_QUEST_ICON_ANIMS_FIRST,
        iconFileOffset + FILE_QUEST_ICON_CHARS_FIRST, iconFileOffset + FILE_QUEST_ICON_PALETTE_FIRST, 1, 1);
    mMenuManager.SetExtObjAnimation(1, QUEST_UPPER_MENU_QUEST_ICON, mIconFiles, 0);
    mMenuManager.InitLabelTextBox(0, QUEST_LOWER_MENU_LIST_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_LOWER_MENU_ACCEPTED_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_LOWER_MENU_ACCEPTED_COUNT_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_LOWER_MENU_CLEARED_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_LOWER_MENU_CLEARED_COUNT_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_LOWER_MENU_LIST_KIND_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.SetComponentPosition(0, QUEST_LOWER_MENU_ACCEPTED_LABEL, mMenuManager.GetComponentX(0, 9),
                                      mMenuManager.GetComponentY(0, QUEST_LOWER_MENU_ACCEPTED_LABEL) - 2);
    mMenuManager.SetComponentPosition(0, QUEST_LOWER_MENU_ACCEPTED_COUNT_LABEL, mMenuManager.GetComponentX(0, 10),
                                      mMenuManager.GetComponentY(0, QUEST_LOWER_MENU_ACCEPTED_COUNT_LABEL) - 2);
    mMenuManager.SetComponentPosition(0, QUEST_LOWER_MENU_CLEARED_LABEL, mMenuManager.GetComponentX(0, 11),
                                      mMenuManager.GetComponentY(0, QUEST_LOWER_MENU_CLEARED_LABEL) - 2);
    mMenuManager.SetComponentPosition(0, QUEST_LOWER_MENU_CLEARED_COUNT_LABEL, mMenuManager.GetComponentX(0, 12),
                                      mMenuManager.GetComponentY(0, QUEST_LOWER_MENU_CLEARED_COUNT_LABEL) - 2);
    mMenuManager.InitLabelTextBox(1, QUEST_UPPER_MENU_TITLE_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_UPPER_MENU_REQUEST_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_UPPER_MENU_PROGRESS_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_UPPER_MENU_REGION_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_UPPER_MENU_AREA_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_UPPER_MENU_NPC_NAME_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.SetComponentPosition(1, QUEST_UPPER_MENU_REQUEST_LABEL, mMenuManager.GetComponentX(1, 3),
                                      mMenuManager.GetComponentY(1, QUEST_UPPER_MENU_REQUEST_LABEL) - 1);
    BuildList(mListKind);
    mMenuManager.CreateScrollList(7, mListedCount, 0x100, 16, 40, 0xd0, 0x70, QUEST_LOWER_MENU_UP_BUTTON,
                                  QUEST_LOWER_MENU_DOWN_BUTTON, QUEST_LOWER_MENU_SCROLL_BAR_BUTTON,
                                  QUEST_LOWER_MENU_ROW_CURSOR, 3);
    mMenuManager.SetScrollButtonAnimations(
        QUEST_LOWER_MENU_ANIM_SCROLL_UP_PRESSED, QUEST_LOWER_MENU_ANIM_SCROLL_UP_RELEASED,
        QUEST_LOWER_MENU_ANIM_SCROLL_UP_DISABLED, QUEST_LOWER_MENU_ANIM_SCROLL_DOWN_PRESSED,
        QUEST_LOWER_MENU_ANIM_SCROLL_DOWN_RELEASED, QUEST_LOWER_MENU_ANIM_SCROLL_DOWN_DISABLED);
    for (s32 row = 0; row < 7; row++) {
        DrawRow(row, row);
    }
    mMenuManager.PrintLabelText(0, QUEST_LOWER_MENU_ACCEPTED_LABEL,
                                messages->GetMessage(MESSAGE_FILE_QUEST_MENU, MSG_QUEST_MENU_ACCEPTED), 38, 3,
                                TEXT_COLOR_YELLOW, 1, FALSE);
    char text[4];
    OS_SPrintf(text, "%02d", mOngoingCount);
    mMenuManager.PrintLabelText(0, QUEST_LOWER_MENU_ACCEPTED_COUNT_LABEL, text, 14, 3, TEXT_COLOR_YELLOW, 1, FALSE);
    mMenuManager.PrintLabelText(0, QUEST_LOWER_MENU_CLEARED_LABEL,
                                messages->GetMessage(MESSAGE_FILE_QUEST_MENU, MSG_QUEST_MENU_CLEARED), 36, 3,
                                TEXT_COLOR_YELLOW, 1, FALSE);
    OS_SPrintf(text, "%02d", mDoneCount);
    mMenuManager.PrintLabelText(0, QUEST_LOWER_MENU_CLEARED_COUNT_LABEL, text, 12, 3, TEXT_COLOR_YELLOW, 1, FALSE);
    ShowListKind(mListKind);
    if (gSaveData.GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN) == 1) {
        mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_FIRST_AREAS_HIDDEN);
    }
    if (gSaveData.GetSaveValue(SAVE_VALUE_RAINBOW_DAIS_OPEN) == 1) {
        mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_RAINBOW_DAIS_OPEN);
    }
    ShowQuest(0);
    mMenuManager.SetScrollListEnabled(FALSE);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CQuestScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
}

s32 CQuestScene::Update() {
    class SoundManager *sound;
    BOOL isPending;
    s32 quest;
    s32 buttonId;
    s32 pressed;
    s32 kind;
    s32 currentKind;

    sound = &gSoundManager;
    if (mState == QUEST_SCENE_STATE_FADE_IN) {
        if (gScreenFaders.IsFading(0) != FALSE) {
            mMenuManager.Update(FIXED12_UNIT);
            return -2;
        }
        mState = QUEST_SCENE_STATE_INPUT;
        mMenuManager.SetScrollListEnabled(TRUE);
    }
    if (mNeedsListRebuild == TRUE) {
        RebuildList();
        mNeedsListRebuild = FALSE;
        return -2;
    }
    mMenuManager.Update(FIXED12_UNIT);
    UpdateScrollRows();
    isPending = mIsQuestReloadPending;
    if (isPending == FALSE) {
        quest = mListedQuests[mMenuManager.GetScrollSelectedIndex()];
        if (mSelectedQuest != quest) {
            SelectQuest(quest);
            return -2;
        }
    } else if (isPending == TRUE) {
        ReloadQuest();
    }
    if (mState == QUEST_SCENE_STATE_INPUT) {
        if (mMenuManager.IsScreenMoving(0) == TRUE) {
            return -2;
        }
        buttonId = mMenuManager.GetPressedButtonId(1);
        switch (buttonId) {
            case QUEST_LOWER_MENU_ALL_BUTTON:
                if (mListKind != QUEST_LIST_ALL) {
                    mListKind = QUEST_LIST_ALL;
                    RequestListRebuild();
                    return -2;
                }
                break;
            case QUEST_LOWER_MENU_ACCEPTED_BUTTON:
                if (mListKind != QUEST_LIST_ONGOING) {
                    mListKind = QUEST_LIST_ONGOING;
                    RequestListRebuild();
                    return -2;
                }
                break;
            case QUEST_LOWER_MENU_CLEARED_BUTTON:
                if (mListKind != QUEST_LIST_DONE) {
                    mListKind = QUEST_LIST_DONE;
                    RequestListRebuild();
                    return -2;
                }
                break;
            case QUEST_LOWER_MENU_CLOSE_BUTTON:
                sound->StartSeqArc(SE_MEN_CLOSE_01);
                mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_CLOSE_BUTTON, QUEST_LOWER_MENU_ANIM_BUTTON_PRESSED);
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mState = QUEST_SCENE_STATE_FADE_OUT;
                mMenuManager.SetScrollListEnabled(FALSE);
                return -2;
        }
        pressed = gKeyInput.GetPadKey()->mPressed;
        if ((u16) (pressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_CLOSE_BUTTON, QUEST_LOWER_MENU_ANIM_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = QUEST_SCENE_STATE_FADE_OUT;
            mMenuManager.SetScrollListEnabled(FALSE);
            return -2;
        }
        if ((u16) (pressed & PAD_KEY_L) != 0) {
            kind = mListKind;
            if (kind == QUEST_LIST_ALL) {
                mListKind = QUEST_LIST_DONE;
            } else {
                mListKind = kind - 1;
            }
            RequestListRebuild();
            return -2;
        }
        if ((u16) (pressed & PAD_KEY_R) != 0) {
            currentKind = mListKind;
            if (currentKind == QUEST_LIST_DONE) {
                mListKind = QUEST_LIST_ALL;
            } else {
                mListKind = currentKind + 1;
            }
            RequestListRebuild();
            return -2;
        }
    }
    if (mState == QUEST_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_QUEST);
        return SCENE_ID_FIELD_MENU;
    }
    return -2;
}

void CQuestScene::Draw() {
    mMenuManager.Draw();
}

void CQuestScene::OnDrawFinished() {}

void CQuestScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CQuestScene::RequestListRebuild() {
    s32 i;

    for (i = 0; i < 0x10; i++) {
        mMenuManager.QueueScreenCopy(0, i);
    }
    mNeedsListRebuild = TRUE;
}

void CQuestScene::RebuildList() {
    u8 *soundBytes = (u8 *) &gSoundManager;

    BuildList(mListKind);
    mMenuManager.ResetScrollList(mListedCount);
    for (s32 i = 0; i < 7; i++) {
        DrawRow(i, i);
    }
    ShowListKind(mListKind);
    ((SoundManager *) soundBytes)->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
}

void CQuestScene::DrawRow(s32 row, s32 listIndex) {
    s32 quest;
    class MessageFiles *messages;

    messages = &gMessageFiles;

    quest = mListedQuests[listIndex];
    mMenuManager.ClearLabelArea(0, QUEST_LOWER_MENU_LIST_LABEL, 0, 0, row << 4, 0xb0, 0x10);
    mMenuManager.QueueScreenCopy(0, row);
    if (mListedCount > row) {
        if (gSaveData.GetQuestValue(quest, 0) == QUEST_VALUE_DONE) {
            mMenuManager.QueueScreenCopy(0, row + QUEST_LOWER_MENU_COPY_ROW_CLEARED_FIRST);
        } else {
            mMenuManager.QueueScreenCopy(0, row);
        }
        mMenuManager.PrintLabelText(0, QUEST_LOWER_MENU_LIST_LABEL,
                                    (messages->GetMessage(MESSAGE_FILE_QUEST_TITLES, quest + 1)), 4, (row << 4) + 1,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        return;
    }
    mMenuManager.QueueScreenCopy(0, row);
}

void CQuestScene::UpdateScrollRows() {
    struct Vec2 *redraw;
    s32 copyIndex;

    while (TRUE) {
        redraw = mMenuManager.GetScrollRowToRedraw();
        if (redraw) {
            DrawRow(redraw->mX, redraw->mY);
            redraw->mX = -1;
            redraw->mY = -1;
            continue;
        }
        break;
    }
    copyIndex = mMenuManager.TakeScrollCopyIndex();
    if (copyIndex < 0) {
        return;
    }
    mMenuManager.QueueScreenCopy(0, copyIndex);
}

void CQuestScene::BuildList(s32 listKind) {
    s32 i;
    s32 value;

    mListedCount = 0;
    mOngoingCount = 0;
    mDoneCount = 0;
    for (i = 0; i < 0x3c; i++) {
        mListedQuests[i] = -1;
    }
    mMenuManager.ResetPressedId();
    for (i = 0; i < 0x3c; i++) {
        value = gSaveData.GetQuestValue(i, 0);
        if (value > QUEST_VALUE_OFFERED && value < QUEST_VALUE_DONE) {
            mOngoingCount++;
        } else if (value == QUEST_VALUE_DONE) {
            mDoneCount++;
        }
    }
    switch (listKind) {
        case QUEST_LIST_ALL:
            for (i = 0; i < 0x3c; i++) {
                if (gSaveData.GetQuestValue(i, 0) > QUEST_VALUE_OFFERED) {
                    mListedQuests[mListedCount] = i;
                    mListedCount++;
                }
            }
            break;
        case QUEST_LIST_ONGOING:
            for (i = 0; i < 0x3c; i++) {
                value = gSaveData.GetQuestValue(i, 0);
                if (value > QUEST_VALUE_OFFERED && value < QUEST_VALUE_DONE) {
                    mListedQuests[mListedCount] = i;
                    mListedCount++;
                }
            }
            break;
        case QUEST_LIST_DONE:
            for (i = 0; i < 0x3c; i++) {
                if (gSaveData.GetQuestValue(i, 0) == QUEST_VALUE_DONE) {
                    mListedQuests[mListedCount] = i;
                    mListedCount++;
                }
            }
            break;
    }
}

void CQuestScene::ShowQuest(s32 quest) {
    mSelectedQuest = quest;
    ClearQuestDetails();
    if (mSelectedQuest < 0) {
        return;
    }
    PrintQuestDetails();
}

void CQuestScene::SelectQuest(s32 quest) {
    mSelectedQuest = quest;
    ClearQuestDetails();
    if (mSelectedQuest >= 0) {
        mIsQuestReloadPending = TRUE;
    }
}

void CQuestScene::ReloadQuest() {
    s32 iconFileOffset;

    iconFileOffset = GetQuestEntry(mSelectedQuest)->mIconNumber << 2;
    mMenuManager.ReloadObjFiles(
        1, mIconFiles, iconFileOffset + FILE_QUEST_ICON_CELLS_FIRST, iconFileOffset + FILE_QUEST_ICON_ANIMS_FIRST,
        iconFileOffset + FILE_QUEST_ICON_CHARS_FIRST, iconFileOffset + FILE_QUEST_ICON_PALETTE_FIRST, 1);
    PrintQuestDetails();
    mIsQuestReloadPending = FALSE;
}

s32 gQuestMarkerPositions[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CQuestScene::ShowListKind(s32 listKind) {
    mMenuManager.ClearLabel(0, QUEST_LOWER_MENU_LIST_KIND_LABEL, 0);
    mMenuManager.PrintLabelText(0, QUEST_LOWER_MENU_LIST_KIND_LABEL,
                                (gMessageFiles.GetMessage(MESSAGE_FILE_QUEST_MENU, listKind + 1)), 0x28, 2,
                                TEXT_COLOR_ORANGE, 1, FALSE);
    switch (listKind) {
        case QUEST_LIST_ALL:
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_ALL_BUTTON, QUEST_LOWER_MENU_ANIM_ALL_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_ACCEPTED_BUTTON,
                                            QUEST_LOWER_MENU_ANIM_ACCEPTED_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_CLEARED_BUTTON,
                                            QUEST_LOWER_MENU_ANIM_CLEARED_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_LIST_KIND_ICON, QUEST_LOWER_MENU_ANIM_LIST_ICON_ALL);
            break;
        case QUEST_LIST_ONGOING:
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_ALL_BUTTON, QUEST_LOWER_MENU_ANIM_ALL_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_ACCEPTED_BUTTON,
                                            QUEST_LOWER_MENU_ANIM_ACCEPTED_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_CLEARED_BUTTON,
                                            QUEST_LOWER_MENU_ANIM_CLEARED_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_LIST_KIND_ICON,
                                            QUEST_LOWER_MENU_ANIM_LIST_ICON_ONGOING);
            break;
        case QUEST_LIST_DONE:
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_ALL_BUTTON, QUEST_LOWER_MENU_ANIM_ALL_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_ACCEPTED_BUTTON,
                                            QUEST_LOWER_MENU_ANIM_ACCEPTED_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_CLEARED_BUTTON,
                                            QUEST_LOWER_MENU_ANIM_CLEARED_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, QUEST_LOWER_MENU_LIST_KIND_ICON, QUEST_LOWER_MENU_ANIM_LIST_ICON_DONE);
            break;
    }
}

void CQuestScene::DrawRegion() {
    s32 region;

    region = mRegionNumber;
    switch (region) {
        case 2:
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_2_LIT_1);
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_2_LIT_2);
            break;
        case 3:
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_3_LIT);
            break;
        case 4:
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_4_LIT);
            break;
        case 5:
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_5_LIT);
            break;
        case 6:
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_6_LIT);
            break;
        case 7:
            mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_7_LIT);
            break;
        case 9:
            break;
        case 12:
            break;
        case 14:
            break;
    }
    mDrawnRegionNumber = mRegionNumber;
}

void CQuestScene::ClearQuestDetails() {
    mMenuManager.SetExtObjVisible(1, QUEST_UPPER_MENU_QUEST_ICON, FALSE);
    mMenuManager.SetButtonVisible(1, QUEST_UPPER_MENU_PLACE_MARK, FALSE);
    mMenuManager.ClearLabel(1, QUEST_UPPER_MENU_TITLE_LABEL, 0);
    mMenuManager.ClearLabel(1, QUEST_UPPER_MENU_REQUEST_LABEL, 0);
    mMenuManager.ClearLabel(1, QUEST_UPPER_MENU_PROGRESS_LABEL, 0);
    mMenuManager.ClearLabel(1, QUEST_UPPER_MENU_REGION_LABEL, 0);
    mMenuManager.ClearLabel(1, QUEST_UPPER_MENU_AREA_LABEL, 0);
    mMenuManager.ClearLabel(1, QUEST_UPPER_MENU_NPC_NAME_LABEL, 0);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_2_PLAIN_1);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_2_PLAIN_2);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_3_PLAIN);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_4_PLAIN);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_5_PLAIN);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_6_PLAIN);
    mMenuManager.QueueScreenCopy(1, QUEST_UPPER_MENU_COPY_REGION_7_PLAIN);
}

static inline s32 PrintLabelTextWrapper(MenuManager *menuManager, s32 screen, s32 componentId, const void *text,
                                        s32 left, s32 top, s32 color, s32 centered, s32 isUppercase) {
    menuManager->PrintLabelText(screen, componentId, text, left, top, color, centered, isUppercase);
    return 0;
}

static inline s32 SetQuestButtonVisible(MenuManager *menuManager, s32 screen, s32 componentId, BOOL isVisible) {
    menuManager->SetButtonVisible(screen, componentId, isVisible);
    return 0;
}

// non-matching: regs, sched
void CQuestScene::PrintQuestDetails() {
    s32 areaNumber;
    s32 *markerPositions;
    s32 markerIndex;
    s32 questIndex;
    MessageFiles *messages;
    struct QuestEntry *quest;
    s32 progress;

    if (mListedCount == 0) {
        return;
    }
    messages = &gMessageFiles;
    quest = GetQuestEntry(mSelectedQuest);
    progress = gSaveData.GetQuestValue(mSelectedQuest, 0) - QUEST_VALUE_FIRST_ONGOING;
    if (progress < 0) {
        return;
    }
    s32 regionNumber = gFieldMapDataManage.GetRow(quest->mMapId)->mRegionNumber;
    areaNumber = gFieldMapDataManage.GetRow(quest->mMapId)->mAreaNumber;
    mMenuManager.SetExtObjVisible(1, QUEST_UPPER_MENU_QUEST_ICON, TRUE);
    markerPositions = gQuestMarkerPositions;
    markerIndex = gFieldMapDataManage.GetRow(quest->mMapId)->mAreaNumber << 1;
    mMenuManager.SetComponentPosition(1, QUEST_UPPER_MENU_PLACE_MARK, markerPositions[markerIndex],
                                      markerPositions[markerIndex + 1] + 0x38);
    SetQuestButtonVisible(&mMenuManager, 1, 0, TRUE);
    PrintLabelTextWrapper(&mMenuManager, 1, 2, messages->GetMessage(MESSAGE_FILE_QUEST_TITLES, mSelectedQuest + 1),
                          0x58, 2, TEXT_COLOR_WHITE, 1, 0);
    PrintLabelTextWrapper(&mMenuManager, 1, 3, (messages->GetMessage(MESSAGE_FILE_QUEST_REQUESTS, mSelectedQuest + 1)),
                          4, 0, TEXT_COLOR_BROWN, 0, 0);
    questIndex = mSelectedQuest;
    PrintLabelTextWrapper(
        &mMenuManager, 1, 4,
        (messages->GetMessage(MESSAGE_FILE_QUEST_PROGRESS, progress + (questIndex + (questIndex << 2) + 1))), 4, 0,
        TEXT_COLOR_BROWN, 0, 0);
    PrintLabelTextWrapper(&mMenuManager, 1, 5, messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 0x30, 1,
                          TEXT_COLOR_TAN, 1, 0);
    PrintLabelTextWrapper(&mMenuManager, 1, 6,
                          (messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST)),
                          0x30, 0, TEXT_COLOR_WHITE, 1, 0);
    PrintLabelTextWrapper(&mMenuManager, 1, 7, messages->GetMessage(MESSAGE_FILE_NPC_NAMES, quest->mMessageNumber),
                          0x23, 1, TEXT_COLOR_WHITE, 1, 0);
    mRegionNumber = gFieldMapDataManage.GetRow(quest->mMapId)->mRegionNumber;
    DrawRegion();
}
