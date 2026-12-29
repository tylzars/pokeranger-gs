#include "Menu/NameEntryScene.h"
#include "ov020/code_020d11f0.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "System/SoundManager.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "System/KeyInput.h"
#include "System/TouchPanel.h"
#include "Menu/TouchRect.h"
#include "ov020/code_020d2178.h"
#include "sprintf_to_buffer.h"
#include "Scene/scene_ids.h"
#include "string_bounded_copy.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CNameEntryScene::CNameEntryScene() {
    gSoundManager.ResetToMenuGroup();
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_MENU);
    gSoundManager.StartSeq(SEQ_BGM_MENU, 0x1e);
}

CNameEntryScene::~CNameEntryScene() {}

void CNameEntryScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "NameEntryScene.cpp", 0x3d, __FUNCTION__);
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
    bgParams.mCharBase = 1;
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
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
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
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CNameEntryScene::LoadResource() {
    // 6, 8 and 10 are NAME_ENTRY_MENU_ANIM_KEY_PALE, _KEY_TAN and _KEY_BLANK
    struct KeyAnimTable animTable = {
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 8,  6,  8,  6, 8, 6, 8, 6, 8,  6,  8,  6,  8,  6,  8,  6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 10, 6,  10, 6, 8, 6, 8, 6, 8,  6,  8,  6,  10, 6,  10, 6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 8,  6,  8,  6, 8, 6, 8, 6, 8,  6,  8,  6,  8,  6,  8,  6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 10, 6,  10, 6, 8, 6, 8, 6, 8,  6,  8,  6,  10, 6,  10, 6,  8,
        8,  8,  8,  8,  8,  8,  8, 8, 8, 8, 8,  8,  6, 6,  6,  6,  6, 6, 6, 6, 6, 6,  6,  6,  8,  8,  10, 8,  8,  8,
        8,  8,  8,  8,  8,  8,  6, 6, 6, 6, 6,  6,  6, 6,  6,  6,  6, 6, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 10,
        8,  8,  8,  8,  8,  8,  8, 8, 8, 8, 10, 10, 6, 6,  6,  6,  6, 6, 6, 6, 6, 10, 10, 10, 8,  8,  8,  8,  8,  8,
        10, 10, 10, 10, 10, 10, 6, 6, 6, 6, 6,  6,  6, 10, 10, 10, 6, 6, 8, 8, 8, 8,  8,  8,  8,  10, 10, 10, 8,  8};

    class MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_KEYBOARD);
    mState = NAME_ENTRY_STATE_INPUT;
    mNameLength = 0;
    mCursorIndex = 0;
    mPageIndex = 0;
    for (s32 i = 0; i < 8; i++) {
        mNameChars[i].mX = -1;
        mNameChars[i].mY = -1;
    }
    mPressedButtonId = -1;
    mPressTimer = 0;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 0x3c; j++) {
            mKeyAnimIds[i].mAnimIds[j] = animTable.mPages[i].mAnimIds[j];
        }
    }
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_NAME_ENTRY_MENU, 0x2c00, 0x1000, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, FILE_COMMON_UPPER_MENU, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 0x4e; i++) {
        mMenuManager.SetButtonPriority(0, i, 3);
    }
    for (s32 i = 0xc; i < NAME_ENTRY_BUTTON_VOICED_MARK; i++) {
        mMenuManager.SetButtonSize(0, i, 0x12, 0x12);
    }
    for (s32 i = NAME_ENTRY_BUTTON_VOICED_MARK; i < NAME_ENTRY_BUTTON_FINISH; i++) {
        mMenuManager.SetButtonSize(0, i, 0x15, 0x12);
    }
    mMenuManager.SetButtonSize(0, NAME_ENTRY_BUTTON_FINISH, 0x60, 0x15);
    mMaxNameLength = 5;
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_SLOT_MARK_6, FALSE);
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_SLOT_MARK_7, FALSE);
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_CHOICE_CURSOR, FALSE);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_KEYS_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_OK_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.PrintLabelText(
        0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_UPPERCASE_PAGE),
        mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_FIRST) - 0xa, 7, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_LOWERCASE_PAGE),
        mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_2) - 0xa, 7, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_SYMBOL_PAGE),
        mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_3) - 5, 7, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL,
                                messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_SYMBOL_PAGE_FOURTH),
                                mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_4) - 5, 7, TEXT_COLOR_WHITE,
                                0, FALSE);
    mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_OK_LABEL,
                                messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_OK), 0x34, 7, TEXT_COLOR_WHITE,
                                1, FALSE);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_PROMPT_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_YES_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_NO_LABEL, 2, FONT_FILE_15, -1, -1);
    if (gSaveData.GetPlayerSex() == 1) {
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PLAYER_ICON, NAME_ENTRY_MENU_ANIM_PLAYER_ICON_FEMALE);
    }
    UpdateNameSlots();
    RefreshPageButtons();
    DrawPageKeys();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG2,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_OBJ, 0x1a, 5);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CNameEntryScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
}

s32 CNameEntryScene::Update() {
    SoundManager *sound = &gSoundManager;
    MessageFiles *messages = &gMessageFiles;
    CPadKey *padKey = gKeyInput.GetPadKey();
    CTouchPanel *touch = gTouchInput.GetTouchPanel();

    mMenuManager.Update(FIXED12_UNIT);
    if (mState == NAME_ENTRY_STATE_INPUT && !gScreenFaders.IsFading(0)) {
        if (mPressTimer == 0 && mPressedButtonId == -1) {
            UpdatePageSelect();
            if (UpdateKeyInput()) {
                return SCENE_ID_NONE;
            }
            if (UpdateTouchInput()) {
                return SCENE_ID_NONE;
            }
        } else {
            UpdatePressedButton();
            return SCENE_ID_NONE;
        }
        if (mMenuManager.GetPressedButtonId(1) == NAME_ENTRY_BUTTON_FINISH) {
            TryOpenConfirm();
            return SCENE_ID_NONE;
        }
        if (padKey->GetPressedKeys(PAD_KEY_A)) {
            if (mCursorIndex == NAME_KEY_CURSOR_FINISH) {
                TryOpenConfirm();
                return SCENE_ID_NONE;
            }
        } else if (padKey->GetPressedKeys(PAD_KEY_START)) {
            TryOpenConfirm();
            return SCENE_ID_NONE;
        } else if (padKey->GetPressedKeys(PAD_KEY_B)) {
            mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_ERASE, NAME_ENTRY_MENU_ANIM_ERASE_PRESSED);
            mPressedButtonId = NAME_ENTRY_BUTTON_ERASE;
            mPressTimer = 4;
            if (mNameLength > 0) {
                mNameLength--;
                UpdateNameSlots();
                sound->StartSeqArc(SE_MEN_CLOSE_01);
            }
            SetNameChar(mNameLength, -1, -1);
            mLastCharIndex = -1;
        }
    } else if (mState == NAME_ENTRY_STATE_CONFIRM) {
        switch (mConfirmStep) {
            case NAME_ENTRY_STEP_SHOW:
                if (--mConfirmTimer == 0) {
                    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 0x85, 0x5b);
                    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_CHOICE_CURSOR, TRUE);
                    mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_YES_CHOICE);
                    mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_NO_CHOICE);
                    mConfirmStep = NAME_ENTRY_STEP_CHOOSE;
                }
                break;
            case NAME_ENTRY_STEP_CHOOSE: {
                s32 chosen = -1;
                s32 moved = -1;
                if (touch->mPressed) {
                    TouchRect choiceRects[2] = {{0x28, 0x5d, 0x50, 0x13}, {0x88, 0x5d, 0x50, 0x13}};
                    s32 choice;
                    s32 touchX = touch->mX;
                    s32 touchY = touch->mY;
                    for (choice = 0; choice < 2; choice++) {
                        if (choiceRects[choice].ContainsPoint(touchX, touchY)) {
                            chosen = choice;
                            moved = choice;
                            mChoiceIndex = choice;
                            break;
                        }
                    }
                } else if (padKey->GetPressedKeys(PAD_KEY_A)) {
                    chosen = mChoiceIndex;
                } else if (padKey->GetPressedKeys(PAD_KEY_B)) {
                    chosen = NAME_ENTRY_CHOICE_BACK;
                    moved = NAME_ENTRY_CHOICE_BACK;
                    mChoiceIndex = NAME_ENTRY_CHOICE_BACK;
                } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) && mChoiceIndex == NAME_ENTRY_CHOICE_BACK) {
                    moved = NAME_ENTRY_CHOICE_ACCEPT;
                    mChoiceIndex = NAME_ENTRY_CHOICE_ACCEPT;
                    sound->StartSeqArc(SE_MEN_CURSOR_01);
                } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) &&
                           mChoiceIndex == NAME_ENTRY_CHOICE_ACCEPT) {
                    moved = NAME_ENTRY_CHOICE_BACK;
                    mChoiceIndex = NAME_ENTRY_CHOICE_BACK;
                    sound->StartSeqArc(SE_MEN_CURSOR_01);
                }
                if (moved != -1) {
                    if (mChoiceIndex == NAME_ENTRY_CHOICE_ACCEPT) {
                        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 0x25, 0x5b);
                    } else {
                        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 0x85, 0x5b);
                    }
                }
                if (chosen != -1) {
                    if (mChoiceIndex == NAME_ENTRY_CHOICE_ACCEPT) {
                        sound->StartSeqArc(SE_MEN_LV_UP);
                        mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_YES_CHOICE_PRESSED);
                        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_YES_LABEL,
                                                          mMenuManager.GetComponentX(0, 0x53),
                                                          mMenuManager.GetComponentY(0, NAME_ENTRY_MENU_YES_LABEL) + 1);
                        mMenuManager.SetComponentPosition(
                            0, NAME_ENTRY_MENU_CHOICE_CURSOR, mMenuManager.GetComponentX(0, 0x55),
                            mMenuManager.GetComponentY(0, NAME_ENTRY_MENU_CHOICE_CURSOR) + 1);
                        mState = NAME_ENTRY_STATE_FADE_OUT;
                        sound->StopSeq(30);
                        gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                        gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                    } else {
                        sound->StartSeqArc(SE_MEN_NO_01);
                        mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_NO_CHOICE_PRESSED);
                        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_NO_LABEL,
                                                          mMenuManager.GetComponentX(0, 0x54),
                                                          mMenuManager.GetComponentY(0, NAME_ENTRY_MENU_NO_LABEL) + 1);
                        mMenuManager.SetComponentPosition(
                            0, NAME_ENTRY_MENU_CHOICE_CURSOR, mMenuManager.GetComponentX(0, 0x55),
                            mMenuManager.GetComponentY(0, NAME_ENTRY_MENU_CHOICE_CURSOR) + 1);
                        mConfirmStep = NAME_ENTRY_STEP_CLOSE;
                        mConfirmTimer = 10;
                    }
                }
                break;
            }
            case NAME_ENTRY_STEP_CLOSE:
                if (--mConfirmTimer == 0) {
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_PROMPT_LABEL, 0);
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_YES_LABEL, 0);
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_NO_LABEL, 0);
                    mMenuManager.ResetComponentPosition(0, NAME_ENTRY_MENU_YES_LABEL);
                    mMenuManager.ResetComponentPosition(0, NAME_ENTRY_MENU_NO_LABEL);
                    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_CHOICE_CURSOR, FALSE);
                    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
                    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_KEY_CURSOR,
                                                      mMenuManager.GetComponentX(0, 0x4d),
                                                      mMenuManager.GetComponentY(0, NAME_ENTRY_MENU_KEY_CURSOR) - 1);
                    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_FINISH, NAME_ENTRY_MENU_ANIM_FINISH_RELEASED);
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_OK_LABEL, 0);
                    mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_OK_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_OK), 52, 7,
                                                TEXT_COLOR_WHITE, 1, FALSE);
                    mState = NAME_ENTRY_STATE_INPUT;
                }
                break;
        }
    } else if (mState == NAME_ENTRY_STATE_FADE_OUT && !gScreenFaders.IsFading(0)) {
        return SCENE_ID_FIELD;
    }
    return SCENE_ID_NONE;
}

void CNameEntryScene::Draw() {
    mMenuManager.Draw();
}

void CNameEntryScene::OnDrawFinished() {}

void CNameEntryScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CNameEntryScene::UpdatePageSelect() {
    class SoundManager *sound;
    s32 pressTimer;
    s32 pressedId;
    s32 keys;
    s32 pageOnL;
    s32 pageOnR;
    s32 tab;

    sound = &gSoundManager;
    pressTimer = mPressTimer;
    if (pressTimer != 0 || (pressedId = mPressedButtonId) != -1) {
        return;
    }
    keys = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (keys & PAD_KEY_L) != 0) {
        pageOnL = mPageIndex;
        if (pageOnL == 0) {
            mPageIndex = 3;
        } else {
            mPageIndex = pageOnL - 1;
        }
        RefreshPageButtons();
        DrawPageKeys();
        sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
        return;
    }
    if ((u16) (keys & PAD_KEY_R) != 0) {
        pageOnR = mPageIndex;
        if (pageOnR == 3) {
            mPageIndex = 0;
        } else {
            mPageIndex = pageOnR + 1;
        }
        RefreshPageButtons();
        DrawPageKeys();
        sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
        return;
    }
    tab = mMenuManager.GetPressedButtonId(1) - NAME_ENTRY_MENU_PAGE_BUTTON_FIRST;
    switch (tab) {
        case 0:
            if (mPageIndex == 0) {
                return;
            }
            mPageIndex = 0;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
        case 1:
            if (mPageIndex == 1) {
                return;
            }
            mPageIndex = 1;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
        case 2:
            if (mPageIndex == 2) {
                return;
            }
            mPageIndex = 2;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
        case 3:
            if (mPageIndex == 3) {
                return;
            }
            mPageIndex = 3;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
    }
}

void CNameEntryScene::UpdatePressedButton() {
    s32 pressTimer;
    s32 pressedId;
    s32 framesLeft;
    s32 buttonId;

    pressTimer = mPressTimer;
    if (pressTimer == 0 || (pressedId = mPressedButtonId) == -1) {
        return;
    }
    framesLeft = pressTimer - 1;
    mPressTimer = framesLeft;
    if (framesLeft != 0) {
        return;
    }
    buttonId = mPressedButtonId;
    if (buttonId < NAME_ENTRY_BUTTON_VOICED_MARK) {
        mMenuManager.SetButtonAnimation(0, buttonId, mKeyAnimIds[mPageIndex].mAnimIds[buttonId - 0xc]);
    } else if (buttonId == NAME_ENTRY_BUTTON_VOICED_MARK) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_MARK_KEY_RELEASED);
    } else if (buttonId == NAME_ENTRY_BUTTON_SEMI_VOICED_MARK) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_MARK_KEY_RELEASED);
    } else if (buttonId == NAME_ENTRY_BUTTON_ERASE) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_ERASE_RELEASED);
    } else if (buttonId == NAME_ENTRY_BUTTON_SPACE) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_SPACE_RELEASED);
    }
    mPressedButtonId = -1;
}

BOOL CNameEntryScene::UpdateKeyInput() {
    SoundManager *sound = &gSoundManager;
    s32 prevCursorIndex = mCursorIndex;
    CPadKey *padKey = gKeyInput.GetPadKey();

    if (padKey->GetPressedKeys(PAD_KEY_A) && mPressedButtonId == -1) {
        PressButton(mCursorIndex + 12);
    }
    if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_UP) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_UP)) {
        if (mCursorIndex < 60) {
            if (mCursorIndex > 11) {
                mCursorIndex -= 12;
            }
        } else {
            switch (mCursorIndex + 12) {
                case NAME_ENTRY_BUTTON_VOICED_MARK:
                    mCursorIndex = NAME_KEY_CURSOR_ERASE;
                    break;
                case NAME_ENTRY_BUTTON_SEMI_VOICED_MARK:
                    mCursorIndex = NAME_KEY_CURSOR_VOICED_MARK;
                    break;
                case NAME_ENTRY_BUTTON_SPACE:
                    mCursorIndex = NAME_KEY_CURSOR_SEMI_VOICED_MARK;
                    break;
                case NAME_ENTRY_BUTTON_FINISH:
                    mCursorIndex = 54;
                    break;
            }
        }
    } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_DOWN) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_DOWN)) {
        if (mCursorIndex < 48) {
            mCursorIndex += 12;
        } else if (mCursorIndex < 60) {
            mCursorIndex = NAME_KEY_CURSOR_FINISH;
        } else {
            switch (mCursorIndex + 12) {
                case NAME_ENTRY_BUTTON_ERASE:
                    mCursorIndex = NAME_KEY_CURSOR_VOICED_MARK;
                    break;
                case NAME_ENTRY_BUTTON_VOICED_MARK:
                    mCursorIndex = NAME_KEY_CURSOR_SEMI_VOICED_MARK;
                    break;
                case NAME_ENTRY_BUTTON_SEMI_VOICED_MARK:
                    mCursorIndex = NAME_KEY_CURSOR_SPACE;
                    break;
                case NAME_ENTRY_BUTTON_SPACE:
                    mCursorIndex = NAME_KEY_CURSOR_FINISH;
                    break;
            }
        }
    } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_RIGHT)) {
        if (mCursorIndex < 60) {
            if (mCursorIndex % 12 < 11) {
                mCursorIndex++;
            } else {
                switch (mCursorIndex + 12) {
                    case NAME_ENTRY_MENU_KEY_ROW_1_END_BUTTON:
                        mCursorIndex = NAME_KEY_CURSOR_ERASE;
                        break;
                    case NAME_ENTRY_MENU_KEY_ROW_3_END_BUTTON:
                        mCursorIndex = NAME_KEY_CURSOR_VOICED_MARK;
                        break;
                    case NAME_ENTRY_MENU_KEY_ROW_4_END_BUTTON:
                        mCursorIndex = NAME_KEY_CURSOR_SEMI_VOICED_MARK;
                        break;
                    case NAME_ENTRY_MENU_KEY_ROW_5_END_BUTTON:
                        mCursorIndex = NAME_KEY_CURSOR_SPACE;
                        break;
                }
            }
        }
    } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_LEFT)) {
        if (mCursorIndex < 60) {
            if (mCursorIndex % 12 > 0) {
                mCursorIndex--;
            }
        } else {
            switch (mCursorIndex + 12) {
                case NAME_ENTRY_BUTTON_ERASE:
                    mCursorIndex = 11;
                    break;
                case NAME_ENTRY_BUTTON_VOICED_MARK:
                    mCursorIndex = 35;
                    break;
                case NAME_ENTRY_BUTTON_SEMI_VOICED_MARK:
                    mCursorIndex = 47;
                    break;
                case NAME_ENTRY_BUTTON_SPACE:
                    mCursorIndex = 59;
                    break;
            }
        }
    }
    if (prevCursorIndex == mCursorIndex) {
        return FALSE;
    }
    UpdateCursor();
    sound->StartSeqArc(SE_MEN_CURSOR_01);
    return TRUE;
}

BOOL CNameEntryScene::UpdateTouchInput() {
    s32 prevCursorIndex;
    s32 buttonId;

    gTouchInput.GetTouchPanel();
    prevCursorIndex = mCursorIndex;
    buttonId = mMenuManager.GetPressedButtonId(1);
    if (buttonId >= 0xc && buttonId < NAME_ENTRY_BUTTON_FINISH) {
        if (mPressedButtonId == -1) {
            mCursorIndex = buttonId - 0xc;
            PressButton(buttonId);
        }
    }
    if (prevCursorIndex == mCursorIndex) {
        return FALSE;
    }
    UpdateCursor();
    return TRUE;
}

void CNameEntryScene::UpdateCursor() {
    s32 x;
    s32 cursorIndex;
    MenuManager *menuManager;

    x = mMenuManager.GetComponentX(0, mCursorIndex + 0xc);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_KEY_CURSOR, x,
                                      mMenuManager.GetComponentY(0, mCursorIndex + 0xc));
    cursorIndex = mCursorIndex;
    if (cursorIndex < 0x3c) {
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_KEY_CURSOR, NAME_ENTRY_MENU_ANIM_CURSOR_KEY);
        return;
    }
    menuManager = &mMenuManager;
    if (cursorIndex < 0x40) {
        menuManager->SetButtonAnimation(0, NAME_ENTRY_MENU_KEY_CURSOR, NAME_ENTRY_MENU_ANIM_CURSOR_COMMAND);
        return;
    }
    menuManager->SetButtonAnimation(0, NAME_ENTRY_MENU_KEY_CURSOR, NAME_ENTRY_MENU_ANIM_CURSOR_FINISH);
}

void CNameEntryScene::PressButton(s32 buttonId) {
    SoundManager *sound;
    s32 animId;
    s32 length;
    s32 charNumber;
    s32 writtenLength;
    s32 converted;
    s32 lastIndex;
    s32 secondConverted;
    s32 secondLastIndex;
    s32 erasedLength;
    s32 spaceLength;
    s32 nextLength;

    sound = &gSoundManager;
    if (buttonId < NAME_ENTRY_BUTTON_VOICED_MARK) {
        animId = mKeyAnimIds[mPageIndex].mAnimIds[buttonId - 0xc];
        if (animId == NAME_ENTRY_MENU_ANIM_KEY_BLANK) {
            return;
        }
        mMenuManager.SetButtonAnimation(0, buttonId, animId + 1);
        mPressedButtonId = buttonId;
        mPressTimer = 4;
        length = mNameLength;
        charNumber = buttonId - 0xb;
        if (length >= mMaxNameLength) {
            mNameLength = length - 1;
        }
        SetNameChar(mNameLength, mPageIndex, charNumber);
        mLastCharIndex = mNameLength;
        writtenLength = mNameLength;
        if (writtenLength >= mMaxNameLength) {
            return;
        }
        mNameLength = writtenLength + 1;
        UpdateNameSlots();
        sound->StartSeqArc(SE_MEN_OPEN_01);
        return;
    }
    if (buttonId == NAME_ENTRY_BUTTON_VOICED_MARK &&
        mMenuManager.GetButtonAnimation(0, NAME_ENTRY_BUTTON_VOICED_MARK) != NAME_ENTRY_MENU_ANIM_MARK_KEY_DISABLED) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_MARK_KEY_PRESSED);
        mPressedButtonId = buttonId;
        mPressTimer = 4;
        converted = GetConvertedChar(0);
        if (converted == 0) {
            return;
        }
        lastIndex = mLastCharIndex;
        SetNameChar(lastIndex, mNameChars[lastIndex].mX, converted);
        sound->StartSeqArc(SE_MEN_OPEN_01);
        return;
    }
    if (buttonId == NAME_ENTRY_BUTTON_SEMI_VOICED_MARK &&
        mMenuManager.GetButtonAnimation(0, NAME_ENTRY_BUTTON_SEMI_VOICED_MARK) !=
            NAME_ENTRY_MENU_ANIM_MARK_KEY_DISABLED) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_MARK_KEY_PRESSED);
        mPressedButtonId = buttonId;
        mPressTimer = 4;
        secondConverted = GetConvertedChar(1);
        if (secondConverted == 0) {
            return;
        }
        secondLastIndex = mLastCharIndex;
        SetNameChar(secondLastIndex, mNameChars[secondLastIndex].mX, secondConverted);
        sound->StartSeqArc(SE_MEN_OPEN_01);
        return;
    }
    if (buttonId == NAME_ENTRY_BUTTON_ERASE) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_ERASE_PRESSED);
        mPressedButtonId = buttonId;
        mPressTimer = 4;
        erasedLength = mNameLength;
        if (erasedLength > 0) {
            mNameLength = erasedLength - 1;
            UpdateNameSlots();
            sound->StartSeqArc(SE_MEN_CLOSE_01);
        }
        SetNameChar(mNameLength, -1, -1);
        mLastCharIndex = -1;
        return;
    }
    if (buttonId != NAME_ENTRY_BUTTON_SPACE) {
        return;
    }
    mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_SPACE_PRESSED);
    mPressedButtonId = buttonId;
    mPressTimer = 4;
    spaceLength = mNameLength;
    if (spaceLength >= mMaxNameLength) {
        mNameLength = spaceLength - 1;
    }
    SetNameChar(mNameLength, mPageIndex, 0);
    mLastCharIndex = mNameLength;
    nextLength = mNameLength;
    if (nextLength >= mMaxNameLength) {
        return;
    }
    mNameLength = nextLength + 1;
    UpdateNameSlots();
    sound->StartSeqArc(SE_MEN_OPEN_01);
}

struct ConvertedCharTable {
    s32 mCharNumbers[61];
};

struct BaseCharTable {
    s32 mCharNumbers[26];
};

s32 CNameEntryScene::GetConvertedChar(s32 convertKey) {
    s32 lastIndex;
    s32 charNumber;
    s32 converted;
    struct ConvertedCharTable convertedTable = {
        0, 0, 61, 66, 71, 0, 76, 0,  0,  0,  0, 0,  0, 0, 62, 67, 72, 0, 77, 0,  0,  0,  0, 0,  0, 0, 63, 68, 73, 0, 78,
        0, 0, 0,  0,  0,  0, 0,  64, 69, 74, 0, 79, 0, 0, 0,  0,  0,  0, 0,  65, 70, 75, 0, 80, 0, 0, 0,  0,  0,  0};
    struct BaseCharTable baseTable = {0,  2,  14, 26, 38, 50, 3,  15, 27, 39, 51, 4,  16,
                                      28, 40, 52, 6,  18, 30, 42, 54, 6,  18, 30, 42, 54};

    lastIndex = mLastCharIndex;
    if (lastIndex == -1) {
        return 0;
    }
    if (mNameChars[lastIndex].mX > 1) {
        return 0;
    }
    charNumber = mNameChars[lastIndex].mY;
    if (charNumber > 0x3c) {
        if (convertKey == 0 && charNumber > 0x50) {
            return charNumber - 5;
        }
        if (convertKey == 1 && charNumber > 0x4b && charNumber < 0x51) {
            return charNumber + 5;
        }
        if (convertKey == 1 && charNumber > 0x50) {
            return baseTable.mCharNumbers[charNumber - 0x3c];
        }
        if (convertKey == 0) {
            return baseTable.mCharNumbers[charNumber - 0x3c];
        }
    } else {
        converted = convertedTable.mCharNumbers[charNumber];
        if (convertKey == 0) {
            return converted;
        }
        if (converted > 0x4b) {
            return converted + 5;
        }
    }
    return 0;
}

void CNameEntryScene::RefreshPageButtons() {
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_FIRST, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_2, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_3, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_4, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, mPageIndex + 8, NAME_ENTRY_MENU_ANIM_PAGE_SELECTED);
}

void CNameEntryScene::DrawPageKeys() {
    MessageFiles *messages;
    s32 i;
    const char *pageChars;
    s32 x;
    const char *firstLabel;
    s32 firstX;
    const char *secondLabel;
    s32 secondX;

    messages = &gMessageFiles;
    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_KEYS_LABEL, 0);
    for (i = 0; i < 0x3c; i++) {
        pageChars = messages->GetMessage(MESSAGE_FILE_KEYBOARD, mPageIndex + MSG_KEYBOARD_PAGE_CHARS_FIRST);
        x = mMenuManager.GetComponentX(0, i + 0xc);
        mMenuManager.PrintLabelChar(0, NAME_ENTRY_MENU_KEYS_LABEL, pageChars, x + 1,
                                    mMenuManager.GetComponentY(0, i + 0xc) - 0x25, TEXT_COLOR_WHITE, i + 1, 1);
        mMenuManager.SetButtonAnimation(0, i + 0xc, mKeyAnimIds[mPageIndex].mAnimIds[i]);
    }
    if (mPageIndex < 2) {
        firstLabel = messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_VOICED_MARK);
        firstX = mMenuManager.GetComponentX(0, NAME_ENTRY_BUTTON_VOICED_MARK);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_KEYS_LABEL, firstLabel, firstX - 5,
                                    mMenuManager.GetComponentY(0, NAME_ENTRY_BUTTON_VOICED_MARK) - 0x25,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        secondLabel = messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_SEMI_VOICED_MARK);
        secondX = mMenuManager.GetComponentX(0, NAME_ENTRY_BUTTON_SEMI_VOICED_MARK);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_KEYS_LABEL, secondLabel, secondX - 5,
                                    mMenuManager.GetComponentY(0, NAME_ENTRY_BUTTON_SEMI_VOICED_MARK) - 0x25,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_RELEASED);
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_SEMI_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_RELEASED);
        return;
    }
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_DISABLED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_SEMI_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_DISABLED);
}

void CNameEntryScene::SetNameChar(s32 position, s32 page, s32 charNumber) {
    MenuManager *menuManager;
    s32 slotId;
    const char *pageChars;
    s32 x;
    class MessageFiles *messages;

    messages = &gMessageFiles;

    mNameChars[position].mX = page;
    mNameChars[position].mY = charNumber;
    menuManager = &mMenuManager;
    slotId = position + 1;
    if (charNumber <= 0) {
        mMenuManager.ClearLabelArea(0, NAME_ENTRY_MENU_NAME_LABEL, 0, menuManager->GetComponentX(0, slotId) - 0x55, 0,
                                    0x10, 0x10);
        return;
    }
    mMenuManager.ClearLabelArea(0, NAME_ENTRY_MENU_NAME_LABEL, 0, menuManager->GetComponentX(0, slotId) - 0x55, 0, 0x10,
                                0x10);
    pageChars = messages->GetMessage(MESSAGE_FILE_KEYBOARD, page + MSG_KEYBOARD_PAGE_CHARS_FIRST);
    x = mMenuManager.GetComponentX(0, position + 1);
    mMenuManager.PrintLabelChar(0, NAME_ENTRY_MENU_NAME_LABEL, pageChars, x - 0x4f,
                                mMenuManager.GetComponentY(0, position + 1) - 0xd, TEXT_COLOR_WHITE, charNumber, 1);
}

void CNameEntryScene::UpdateNameSlots() {
    s32 maxLength;
    s32 i;
    s32 length;
    class MenuManager *menuManager;

    maxLength = mMaxNameLength;
    for (i = 0; i < maxLength; i++) {
        mMenuManager.SetButtonAnimation(0, i + 1, NAME_ENTRY_MENU_ANIM_SLOT_MARK);
        maxLength = mMaxNameLength;
    }
    length = mNameLength;
    menuManager = &mMenuManager;
    if (maxLength == length) {
        menuManager->SetButtonAnimation(0, length, NAME_ENTRY_MENU_ANIM_SLOT_MARK_CURRENT);
        return;
    }
    menuManager->SetButtonAnimation(0, length + 1, NAME_ENTRY_MENU_ANIM_SLOT_MARK_CURRENT);
}

void CNameEntryScene::StoreName() {
    MessageFiles *messages = &gMessageFiles;

    if (mNameChars[0].mX == -1) {
        if (gSaveData.GetPlayerSex() == 0) {
            struct DefaultNameChars firstSexName = {1, 1, 1, 5, 28, 8};
            for (s32 i = 0; i < 3; i++) {
                SetNameChar(i, firstSexName.mValues[i], firstSexName.mValues[i + 3]);
            }
        } else {
            struct DefaultNameChars secondSexName = {1, 1, 1, 19, 5, 19};
            for (s32 i = 0; i < 3; i++) {
                SetNameChar(i, secondSexName.mValues[i], secondSexName.mValues[i + 3]);
            }
        }
        mNameLength = 3;
        UpdateNameSlots();
    }
    char name[32];
    char *out;
    s32 position;
    position = 0;
    out = name;
    if (position < mNameLength) {
        out = name;
        do {
            s8 *chars = (s8 *) mMenuManager.GetLabelChar(
                0, NAME_ENTRY_MENU_NAME_LABEL,
                messages->GetMessage(MESSAGE_FILE_KEYBOARD, mNameChars[position].mX + MSG_KEYBOARD_PAGE_CHARS_FIRST),
                mNameChars[position].mY);
            for (s32 j = 0;;) {
                if (chars[j] == 0) {
                    break;
                }
                *out++ = chars[j];
                j++;
            }
            *out = 0;
            position++;
        } while (position < mNameLength);
    }
    CopyStringUpToSize(gSaveData.GetBlock()->mPlayerName, name, 0x1f);
}

void CNameEntryScene::TryOpenConfirm() {
    s32 charCount;
    SoundManager *sound;
    class MessageFiles *messages;
    s32 i;
    s32 charNumber;
    s32 x;
    SaveData *saveData;
    SaveBlock *save;
    char prompt[52];

    charCount = 0;
    sound = &gSoundManager;
    messages = &gMessageFiles;
    i = 0;
    while (i < 8) {
        charNumber = mNameChars[i].mY;
        i++;
        if (charNumber > 0) {
            charCount++;
        }
    }
    if (charCount > 0 || mNameChars[0].mY == -1) {
        sound->StartSeqArc(SE_MEN_TOUCH_01);
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_BUTTON_FINISH, NAME_ENTRY_MENU_ANIM_FINISH_PRESSED);
        mCursorIndex = NAME_KEY_CURSOR_FINISH;
        UpdateCursor();
        x = mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_KEY_CURSOR);
        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_KEY_CURSOR, x, mMenuManager.GetComponentY(0, 0x4d) + 1);
        mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_OK_LABEL, 0);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_OK_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_OK), 0x34, 8,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        mState = NAME_ENTRY_STATE_CONFIRM;
        StoreName();
        mConfirmStep = NAME_ENTRY_STEP_SHOW;
        mChoiceIndex = NAME_ENTRY_CHOICE_BACK;
        mConfirmTimer = 0xf;
        mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_YES_CHOICE_PRESSED);
        mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_NO_CHOICE_PRESSED);
        saveData = &gSaveData;
        GX_SetVisiblePlane(GX_PLANEMASK_ALL);
        save = saveData->GetBlock();
        OS_SPrintf(prompt, "%s%s", save->mPlayerName,
                   messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_IS_YOUR_NAME));
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_PROMPT_LABEL, prompt, 0x60, 0, TEXT_COLOR_BROWN, 1, FALSE);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_YES_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_YES), 0x20, 2,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_NO_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_NO), 0x20, 2,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        return;
    }
    sound->StartSeqArc(SE_MEN_TAP_NG_01);
}
