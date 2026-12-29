#include "Menu/NameEntryUsScene.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "ov021/code_020d0be4.h"
#include "Scene/SceneIdMethods.h"
#include "gx_inlines.h"
#include "background_screen_and_character_addresses.h"
#include "string_bounded_copy.h"
#include "sprintf_to_buffer.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CNameEntryUsScene::CNameEntryUsScene() {
    gSoundManager.ResetToMenuGroup();
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_MENU);
    gSoundManager.StartSeq(SEQ_BGM_MENU, 0x1e);
}

CNameEntryUsScene::~CNameEntryUsScene() {}

void CNameEntryUsScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "NameEntryUsScene.cpp", 0x3d, __FUNCTION__);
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

static inline u8 GetOwnPlayerSex() {
    return gSaveData.GetPlayerSex();
}

void CNameEntryUsScene::LoadResource() {
    // 6, 8 and 10 are NAME_ENTRY_MENU_ANIM_KEY_PALE, _KEY_TAN and _KEY_BLANK
    s32 keyAnimIds[3][60] = {
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 6,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6, 6, 6, 6, 6, 6, 10, 10, 8,  8,  8,  8,  8,  8,  8, 8, 10, 10, 8, 8, 6, 6,  6,  6,  6,  6,
         10, 10, 10, 10, 6, 6, 8, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 6, 6, 6,  6,  6, 6, 6, 10, 10, 10, 10, 10},
    };
    MessageFiles *messages;

    messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_KEYBOARD);
    mState = NAME_ENTRY_US_STATE_INPUT;
    mNameLength = 0;
    mCursorIndex = 0;
    mPageIndex = 0;
    for (s32 i = 0; i < 8; i++) {
        mNameChars[i].mX = -1;
        mNameChars[i].mY = -1;
    }
    mPressedButtonId = -1;
    mPressTimer = 0;
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 60; j++) {
            mKeyAnimIds[i][j] = keyAnimIds[i][j];
        }
    }
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_NAME_ENTRY_MENU, 0x2c00, 0x1000, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, FILE_COMMON_UPPER_MENU, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 78; i++) {
        mMenuManager.SetButtonPriority(0, i, 3);
    }
    for (s32 i = 12; i < NAME_ENTRY_US_BUTTON_VOICED_MARK; i++) {
        mMenuManager.SetButtonSize(0, i, 18, 18);
    }
    for (s32 i = NAME_ENTRY_US_BUTTON_VOICED_MARK; i < NAME_ENTRY_US_BUTTON_FINISH; i++) {
        mMenuManager.SetButtonSize(0, i, 21, 18);
    }
    mMenuManager.SetButtonSize(0, NAME_ENTRY_US_BUTTON_FINISH, 96, 21);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_PLAYER_ICON, 52, 6);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_MARK_FIRST, 76, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_2_MARK, 94, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_3_MARK, 112, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_4_MARK, 130, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_5_MARK, 148, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_MARK_6, 166, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_SLOT_MARK_7, 184, 16);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_PAGE_BUTTON_FIRST, 44, 142);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_PAGE_BUTTON_2, 100, 142);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_PAGE_BUTTON_3, 156, 142);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_PAGE_BUTTON_4, 192, 192);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_US_BUTTON_VOICED_MARK, 192, 216);
    mMenuManager.SetComponentPosition(0, NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK, 216, 216);
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_PAGE_BUTTON_4, FALSE);
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_US_BUTTON_VOICED_MARK, FALSE);
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK, FALSE);
    mMaxNameLength = 7;
    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_CHOICE_CURSOR, FALSE);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_NAME_LABEL, 0, FONT_FILE_15, 72, 16);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_KEYS_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_OK_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.PrintLabelText(
        0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_UPPERCASE_PAGE),
        mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_FIRST) + 3, 5, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_LOWERCASE_PAGE),
        mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_2) + 3, 5, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        0, NAME_ENTRY_MENU_PAGE_NAMES_LABEL, messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_SYMBOL_PAGE),
        mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_PAGE_BUTTON_3) + 1, 5, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_OK_LABEL,
                                messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_OK), 52, 5, TEXT_COLOR_WHITE,
                                1, FALSE);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_PROMPT_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_YES_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, NAME_ENTRY_MENU_NO_LABEL, 2, FONT_FILE_15, -1, -1);
    if (GetOwnPlayerSex() == 1) {
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PLAYER_ICON, NAME_ENTRY_MENU_ANIM_PLAYER_ICON_FEMALE);
    }
    mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_NAME_BOX);
    UpdateNameSlots();
    RefreshPageButtons();
    DrawPageKeys();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG2,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_OBJ, 26, 5);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CNameEntryUsScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
}

s32 CNameEntryUsScene::Update() {
    SoundManager *sound = &gSoundManager;
    MessageFiles *messages = &gMessageFiles;
    CPadKey *padKey = gKeyInput.GetPadKey();
    CTouchPanel *touch = gTouchInput.GetTouchPanel();

    mMenuManager.Update(FIXED12_UNIT);
    if (mState == NAME_ENTRY_US_STATE_INPUT && !gScreenFaders.IsFading(0)) {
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
        if (mMenuManager.GetPressedButtonId(1) == NAME_ENTRY_US_BUTTON_FINISH) {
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
            mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_ERASE, NAME_ENTRY_MENU_ANIM_ERASE_PRESSED);
            mPressedButtonId = NAME_ENTRY_US_BUTTON_ERASE;
            mPressTimer = 4;
            if (mNameLength > 0) {
                mNameLength--;
                UpdateNameSlots();
                sound->StartSeqArc(SE_MEN_CLOSE_01);
            }
            SetNameChar(mNameLength, -1, -1);
            mLastCharIndex = -1;
        }
    } else if (mState == NAME_ENTRY_US_STATE_CONFIRM) {
        switch (mConfirmStep) {
            case NAME_ENTRY_US_STEP_SHOW:
                if (--mConfirmTimer == 0) {
                    mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 133, 91);
                    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_CHOICE_CURSOR, TRUE);
                    mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_YES_CHOICE);
                    mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_NO_CHOICE);
                    mConfirmStep = NAME_ENTRY_US_STEP_CHOOSE;
                }
                break;
            case NAME_ENTRY_US_STEP_CHOOSE: {
                s32 chosen = -1;
                s32 moved = -1;
                if (touch->mPressed) {
                    struct TouchRect choiceRects[2] = {
                        {40, 93, 80, 19},
                        {136, 93, 80, 19},
                    };
                    s32 i = 0;
                    s32 touchX = touch->mX;
                    s32 touchY = touch->mY;
                    for (; i < 2; i++) {
                        if (choiceRects[i].ContainsPoint(touchX, touchY)) {
                            chosen = i;
                            moved = i;
                            mChoiceIndex = i;
                            break;
                        }
                    }
                } else if (padKey->GetPressedKeys(PAD_KEY_A)) {
                    chosen = mChoiceIndex;
                } else if (padKey->GetPressedKeys(PAD_KEY_B)) {
                    chosen = NAME_ENTRY_US_CHOICE_BACK;
                    moved = NAME_ENTRY_US_CHOICE_BACK;
                    mChoiceIndex = NAME_ENTRY_US_CHOICE_BACK;
                } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) &&
                           mChoiceIndex == NAME_ENTRY_US_CHOICE_BACK) {
                    moved = NAME_ENTRY_US_CHOICE_ACCEPT;
                    mChoiceIndex = NAME_ENTRY_US_CHOICE_ACCEPT;
                    sound->StartSeqArc(SE_MEN_CURSOR_01);
                } else if (padKey->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) &&
                           mChoiceIndex == NAME_ENTRY_US_CHOICE_ACCEPT) {
                    moved = NAME_ENTRY_US_CHOICE_BACK;
                    mChoiceIndex = NAME_ENTRY_US_CHOICE_BACK;
                    sound->StartSeqArc(SE_MEN_CURSOR_01);
                }
                if (moved != -1) {
                    if (mChoiceIndex == NAME_ENTRY_US_CHOICE_ACCEPT) {
                        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 37, 91);
                    } else {
                        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 133, 91);
                    }
                }
                if (chosen != -1) {
                    if (mChoiceIndex == NAME_ENTRY_US_CHOICE_ACCEPT) {
                        sound->StartSeqArc(SE_MEN_LV_UP);
                        mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_YES_CHOICE_PRESSED);
                        mMenuManager.MoveComponentBy(0, NAME_ENTRY_MENU_YES_LABEL, 0, 1);
                        mMenuManager.MoveComponentBy(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 0, 1);
                        mState = NAME_ENTRY_US_STATE_FADE_OUT;
                        sound->StopSeq(30);
                        gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                        gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                    } else {
                        sound->StartSeqArc(SE_MEN_NO_01);
                        mMenuManager.QueueScreenCopy(0, NAME_ENTRY_MENU_COPY_NO_CHOICE_PRESSED);
                        mMenuManager.MoveComponentBy(0, NAME_ENTRY_MENU_NO_LABEL, 0, 1);
                        mMenuManager.MoveComponentBy(0, NAME_ENTRY_MENU_CHOICE_CURSOR, 0, 1);
                        mConfirmStep = NAME_ENTRY_US_STEP_CLOSE;
                        mConfirmTimer = 10;
                    }
                }
                break;
            }
            case NAME_ENTRY_US_STEP_CLOSE:
                if (--mConfirmTimer == 0) {
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_PROMPT_LABEL, 0);
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_YES_LABEL, 0);
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_NO_LABEL, 0);
                    mMenuManager.ResetComponentPosition(0, NAME_ENTRY_MENU_YES_LABEL);
                    mMenuManager.ResetComponentPosition(0, NAME_ENTRY_MENU_NO_LABEL);
                    mMenuManager.SetButtonVisible(0, NAME_ENTRY_MENU_CHOICE_CURSOR, FALSE);
                    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
                    mMenuManager.MoveComponentBy(0, NAME_ENTRY_MENU_KEY_CURSOR, 0, -1);
                    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_FINISH,
                                                    NAME_ENTRY_MENU_ANIM_FINISH_RELEASED);
                    mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_OK_LABEL, 0);
                    mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_OK_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_OK), 52, 5,
                                                TEXT_COLOR_WHITE, 1, FALSE);
                    mState = NAME_ENTRY_US_STATE_INPUT;
                }
                break;
        }
    } else if (mState == NAME_ENTRY_US_STATE_FADE_OUT) {
        if (!gScreenFaders.IsFading(0)) {
            return SCENE_ID_FIELD;
        }
    }
    return SCENE_ID_NONE;
}

void CNameEntryUsScene::Draw() {
    mMenuManager.Draw();
}

void CNameEntryUsScene::OnDrawFinished() {}

void CNameEntryUsScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CNameEntryUsScene::UpdatePageSelect() {
    class SoundManager *sound;
    s32 pressTimer;
    s32 pressedId;
    s32 keys;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;
    s32 buttonId;

    sound = &gSoundManager;
    pressTimer = mPressTimer;
    if (pressTimer != 0 || (pressedId = mPressedButtonId) != -1) {
        return;
    }
    keys = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (keys & PAD_KEY_L) != 0) {
        if (mPageIndex == 0) {
            mPageIndex = 2;
        } else {
            mPageIndex--;
        }
        RefreshPageButtons();
        DrawPageKeys();
        sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
        return;
    }
    if ((u16) (keys & PAD_KEY_R) != 0) {
        if (mPageIndex == 2) {
            mPageIndex = 0;
        } else {
            mPageIndex++;
        }
        RefreshPageButtons();
        DrawPageKeys();
        sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
        return;
    }
    buttonId = mMenuManager.GetPressedButtonId(1);
    switch (buttonId) {
        case NAME_ENTRY_MENU_PAGE_BUTTON_FIRST:
            if (mPageIndex == 0) {
                return;
            }
            mPageIndex = 0;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
        case NAME_ENTRY_MENU_PAGE_BUTTON_2:
            if (mPageIndex == 1) {
                return;
            }
            mPageIndex = 1;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
        case NAME_ENTRY_MENU_PAGE_BUTTON_3:
            if (mPageIndex == 2) {
                return;
            }
            mPageIndex = 2;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            break;
    }
}

void CNameEntryUsScene::UpdatePressedButton() {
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
    if (buttonId < NAME_ENTRY_US_BUTTON_VOICED_MARK) {
        mMenuManager.SetButtonAnimation(0, buttonId, mKeyAnimIds[mPageIndex][buttonId - 0xc]);
    } else if (buttonId == NAME_ENTRY_US_BUTTON_ERASE) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_ERASE_RELEASED);
    } else if (buttonId == NAME_ENTRY_US_BUTTON_SPACE) {
        mMenuManager.SetButtonAnimation(0, buttonId, NAME_ENTRY_MENU_ANIM_SPACE_RELEASED);
    }
    mPressedButtonId = -1;
}

BOOL CNameEntryUsScene::UpdateKeyInput() {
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
                case NAME_ENTRY_US_BUTTON_SPACE:
                    mCursorIndex = NAME_KEY_CURSOR_ERASE;
                    break;
                case NAME_ENTRY_US_BUTTON_FINISH:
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
                case NAME_ENTRY_US_BUTTON_ERASE:
                    mCursorIndex = NAME_KEY_CURSOR_SPACE;
                    break;
                case NAME_ENTRY_US_BUTTON_SPACE:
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
                case NAME_ENTRY_US_BUTTON_ERASE:
                    mCursorIndex = 11;
                    break;
                case NAME_ENTRY_US_BUTTON_SPACE:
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

BOOL CNameEntryUsScene::UpdateTouchInput() {
    s32 prevCursorIndex;
    s32 buttonId;

    gTouchInput.GetTouchPanel();
    prevCursorIndex = mCursorIndex;
    buttonId = mMenuManager.GetPressedButtonId(1);
    if (buttonId >= 0xc && buttonId < NAME_ENTRY_US_BUTTON_FINISH) {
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

void CNameEntryUsScene::UpdateCursor() {
    s32 x;
    s32 cursorIndex;
    MenuManager *menuManager;

    x = mMenuManager.GetComponentX(0, mCursorIndex + NAME_ENTRY_MENU_KEY_BUTTON_FIRST);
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

void CNameEntryUsScene::PressButton(s32 buttonId) {
    SoundManager *sound;
    s32 animId;
    s32 length;
    s32 charNumber;
    s32 writtenLength;
    s32 erasedLength;
    s32 spaceLength;
    s32 nextLength;

    sound = &gSoundManager;
    if (buttonId < NAME_ENTRY_US_BUTTON_VOICED_MARK) {
        animId = mKeyAnimIds[mPageIndex][buttonId - 0xc];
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
    if (buttonId == NAME_ENTRY_US_BUTTON_ERASE) {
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
    if (buttonId != NAME_ENTRY_US_BUTTON_SPACE) {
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

void CNameEntryUsScene::RefreshPageButtons() {
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_FIRST, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_2, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_MENU_PAGE_BUTTON_3, NAME_ENTRY_MENU_ANIM_PAGE_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, mPageIndex + NAME_ENTRY_MENU_PAGE_BUTTON_FIRST,
                                    NAME_ENTRY_MENU_ANIM_PAGE_SELECTED);
}

void CNameEntryUsScene::DrawPageKeys() {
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
        x = mMenuManager.GetComponentX(0, i + NAME_ENTRY_MENU_KEY_BUTTON_FIRST);
        mMenuManager.PrintLabelChar(0, NAME_ENTRY_MENU_KEYS_LABEL, pageChars, x + 1,
                                    mMenuManager.GetComponentY(0, i + NAME_ENTRY_MENU_KEY_BUTTON_FIRST) - 0x26,
                                    TEXT_COLOR_WHITE, i + 1, 1);
        mMenuManager.SetButtonAnimation(0, i + NAME_ENTRY_MENU_KEY_BUTTON_FIRST, mKeyAnimIds[mPageIndex][i]);
    }
    if (mPageIndex < 2) {
        firstLabel = messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_VOICED_MARK);
        firstX = mMenuManager.GetComponentX(0, NAME_ENTRY_US_BUTTON_VOICED_MARK);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_KEYS_LABEL, firstLabel, firstX - 5,
                                    mMenuManager.GetComponentY(0, NAME_ENTRY_US_BUTTON_VOICED_MARK) - 0x26,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        secondLabel = messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_SEMI_VOICED_MARK);
        secondX = mMenuManager.GetComponentX(0, NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_KEYS_LABEL, secondLabel, secondX - 5,
                                    mMenuManager.GetComponentY(0, NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK) - 0x26,
                                    TEXT_COLOR_WHITE, 0, FALSE);
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_RELEASED);
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK,
                                        NAME_ENTRY_MENU_ANIM_MARK_KEY_RELEASED);
        return;
    }
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_DISABLED);
    mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_SEMI_VOICED_MARK, NAME_ENTRY_MENU_ANIM_MARK_KEY_DISABLED);
}

void CNameEntryUsScene::SetNameChar(s32 position, s32 page, s32 charNumber) {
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
        mMenuManager.ClearLabelArea(0, NAME_ENTRY_MENU_NAME_LABEL, 0, menuManager->GetComponentX(0, slotId) - 0x48, 0,
                                    0x10, 0x10);
        return;
    }
    mMenuManager.ClearLabelArea(0, NAME_ENTRY_MENU_NAME_LABEL, 0, menuManager->GetComponentX(0, slotId) - 0x48, 0, 0x10,
                                0x10);
    pageChars = messages->GetMessage(MESSAGE_FILE_KEYBOARD, page + MSG_KEYBOARD_PAGE_CHARS_FIRST);
    x = mMenuManager.GetComponentX(0, position + NAME_ENTRY_MENU_SLOT_MARK_FIRST);
    mMenuManager.PrintLabelChar(0, NAME_ENTRY_MENU_NAME_LABEL, pageChars, x - 0x3f,
                                mMenuManager.GetComponentY(0, position + 1) - 0xe, TEXT_COLOR_WHITE, charNumber, 1);
}

void CNameEntryUsScene::UpdateNameSlots() {
    s32 maxLength;
    s32 i;
    s32 length;
    MenuManager *menuManager;

    maxLength = mMaxNameLength;
    for (i = 0; i < maxLength; i++) {
        mMenuManager.SetButtonAnimation(0, i + NAME_ENTRY_MENU_SLOT_MARK_FIRST, NAME_ENTRY_MENU_ANIM_SLOT_MARK);
        maxLength = mMaxNameLength;
    }
    length = mNameLength;
    menuManager = &mMenuManager;
    if (maxLength == length) {
        menuManager->SetButtonAnimation(0, length, NAME_ENTRY_MENU_ANIM_SLOT_MARK_CURRENT);
        return;
    }
    menuManager->SetButtonAnimation(0, length + NAME_ENTRY_MENU_SLOT_MARK_FIRST,
                                    NAME_ENTRY_MENU_ANIM_SLOT_MARK_CURRENT);
}

struct ShortDefaultName {
    /* 00 */ s32 mValues[6];
};

struct LongDefaultName {
    /* 00 */ s32 mValues[12];
};

const struct ShortDefaultName gShortDefaultName = {0, 1, 1, 2, 5, 19};
const struct LongDefaultName gLongDefaultName = {0, 1, 1, 1, 1, 1, 29, 31, 18, 18, 5, 28};

void CNameEntryUsScene::StoreName() {
    s32 shortIndex;
    s32 longIndex;
    s32 unused;
    s32 unusedSecond;
    s32 charIndex;
    s32 letter;
    struct ShortDefaultName shortName;
    struct LongDefaultName longName;
    char name[32];

    class MessageFiles *messages = &gMessageFiles;
    if (mNameChars[0].mX == -1) {
        if ((u8) gSaveData.GetBlock()->mPlayerSex == 0) {
            shortName = gShortDefaultName;
            for (shortIndex = 0; shortIndex < 3; shortIndex++) {
                SetNameChar(shortIndex, ((s32 *) &shortName)[shortIndex], ((s32 *) &shortName)[shortIndex + 3]);
            }
            mNameLength = 3;
            UpdateNameSlots();
        } else {
            longName = gLongDefaultName;
            for (longIndex = 0; longIndex < 6; longIndex++) {
                SetNameChar(longIndex, ((s32 *) &longName)[longIndex], ((s32 *) &longName)[longIndex + 6]);
            }
            mNameLength = 6;
            UpdateNameSlots();
        }
    }
    {
        s32 i = 0;
        if (i < mNameLength) {
            char *out = name;
            do {
                s8 *chars = (s8 *) mMenuManager.GetLabelChar(
                    0, NAME_ENTRY_MENU_NAME_LABEL,
                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, mNameChars[i].mX + MSG_KEYBOARD_PAGE_CHARS_FIRST),
                    mNameChars[i].mY);
                charIndex = 0;
                while (TRUE) {
                    letter = chars[charIndex];
                    if (letter == 0) {
                        break;
                    }
                    *out++ = letter;
                    charIndex++;
                }
                *out = 0;
                i++;
            } while (i < mNameLength);
        }
    }
    CopyStringUpToSize(gSaveData.GetBlock()->mPlayerName, name, 0x1f);
}

void CNameEntryUsScene::TryOpenConfirm() {
    s32 charCount;
    class SoundManager *sound;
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
        mMenuManager.SetButtonAnimation(0, NAME_ENTRY_US_BUTTON_FINISH, NAME_ENTRY_MENU_ANIM_FINISH_PRESSED);
        mCursorIndex = NAME_KEY_CURSOR_FINISH;
        UpdateCursor();
        x = mMenuManager.GetComponentX(0, NAME_ENTRY_MENU_KEY_CURSOR);
        mMenuManager.SetComponentPosition(0, NAME_ENTRY_MENU_KEY_CURSOR, x, mMenuManager.GetComponentY(0, 0x4d) + 1);
        mMenuManager.ClearLabel(0, NAME_ENTRY_MENU_OK_LABEL, 0);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_OK_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_OK), 0x34, 6,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        mState = NAME_ENTRY_US_STATE_CONFIRM;
        StoreName();
        mConfirmStep = NAME_ENTRY_US_STEP_SHOW;
        mChoiceIndex = NAME_ENTRY_US_CHOICE_BACK;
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
                                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_YES), 0x20, 0,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.PrintLabelText(0, NAME_ENTRY_MENU_NO_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_KEYBOARD, MSG_KEYBOARD_NO), 0x20, 0,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        return;
    }
    sound->StartSeqArc(SE_MEN_TAP_NG_01);
}
