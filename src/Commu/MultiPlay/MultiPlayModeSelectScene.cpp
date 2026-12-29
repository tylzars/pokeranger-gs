#include "Scene/SceneIdMethods.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/code_0200148c.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlayModeSelectScene::CMultiPlayModeSelectScene() : CMultiPlayMenuScene(TRUE) {}

CMultiPlayModeSelectScene::~CMultiPlayModeSelectScene() {}

void CMultiPlayModeSelectScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3);
}

void CMultiPlayModeSelectScene::LoadMenuResource() {
    CMultiPlayModeSelectScene *self = this;
    self->LoadSoundGroup(GRP_COM_SYSTEM);
    self->LoadSoundGroup(GRP_MENU_SYSTEM);
    self->StartSeqIfStopped(GRP_BGM_RANGERNET, SEQ_BGM_RANGERNET);
    self->mMessages->FindOrLoad(MESSAGE_FILE_WIRELESS_CHOICES);
    self->mMenuManager.StartLoadMenu(0, FILE_MULTI_PLAY_MODE_SELECT_LOWER_MENU, 0x1500, 0x6000, 0, 1, 0);
    self->mMenuManager.StartLoadMenu(1, FILE_MULTI_PLAY_MODE_SELECT_UPPER_MENU, 0x300, 0x8000, 0, 1, 0);
    self->mMenuManager.SetButtonPriority(0, MODE_SELECT_LOWER_MENU_LEADER_BUTTON, 3);
    self->mMenuManager.SetButtonPriority(0, MODE_SELECT_LOWER_MENU_MEMBER_BUTTON, 3);
    self->mMenuManager.InitLabelTextBox(0, MODE_SELECT_LOWER_MENU_LEADER_LABEL, 0, FONT_FILE_15, -1, -1);
    self->mMenuManager.PrintLabelText(
        0, MODE_SELECT_LOWER_MENU_LEADER_LABEL,
        self->mMessages->GetMessage(MESSAGE_FILE_WIRELESS_CHOICES, MSG_WIRELESS_CHOICES_BECOME_LEADER), 0x30, 0,
        TEXT_COLOR_ORANGE, 1, FALSE);
    self->mMenuManager.InitLabelTextBox(0, MODE_SELECT_LOWER_MENU_MEMBER_LABEL, 1, FONT_FILE_15, -1, -1);
    self->mMenuManager.PrintLabelText(
        0, MODE_SELECT_LOWER_MENU_MEMBER_LABEL,
        self->mMessages->GetMessage(MESSAGE_FILE_WIRELESS_CHOICES, MSG_WIRELESS_CHOICES_BECOME_MEMBER), 0x30, 0,
        TEXT_COLOR_ORANGE, 1, FALSE);
    self->mMenuManager.InitLabelTextBox(0, MODE_SELECT_LOWER_MENU_PROMPT_LABEL, 2, FONT_FILE_15, -1, -1);
    self->mMenuManager.PrintLabelText(
        0, MODE_SELECT_LOWER_MENU_PROMPT_LABEL,
        self->mMessages->GetMessage(MESSAGE_FILE_WIRELESS_CHOICES, MSG_WIRELESS_CHOICES_ASK_WHAT_TO_DO), 0, 0,
        TEXT_COLOR_BROWN, 0, FALSE);
    self->mMenuManager.SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x27);
}

void CMultiPlayModeSelectScene::UpdateMenu() {
    if (UpdateKeyInput() != FALSE) {
        return;
    }
    OnButtonPressed(mMenuManager.GetPressedButtonId(1));
}

BOOL CMultiPlayModeSelectScene::UpdateKeyInput() {
    s32 handled;
    s32 pressed;

    handled = 1;
    pressed = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (pressed & PAD_KEY_B) != 0) {
        OnButtonPressed(MODE_SELECT_LOWER_MENU_CLOSE_BUTTON);
    } else if ((u16) (pressed & PAD_KEY_A) != 0) {
        if (this->mMenuManager.IsButtonVisible(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR) != FALSE) {
            if (mMenuManager.GetComponentY(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR) == 0x27) {
                OnButtonPressed(handled);
            } else {
                OnButtonPressed(MODE_SELECT_LOWER_MENU_MEMBER_BUTTON);
            }
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_UP) != 0) {
        if (this->mMenuManager.IsButtonVisible(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR) != FALSE) {
            if (mMenuManager.GetComponentY(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR) != 0x27) {
                StartSeqArc(SE_MEN_CURSOR_01);
                (&mMenuManager)->SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x27);
            }
        } else {
            StartSeqArc(SE_MEN_CURSOR_01);
            mMenuManager.SetButtonVisible(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, handled);
            mMenuManager.SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x57);
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_DOWN) != 0) {
        if (this->mMenuManager.IsButtonVisible(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR) != FALSE) {
            if (mMenuManager.GetComponentY(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR) != 0x57) {
                StartSeqArc(SE_MEN_CURSOR_01);
                (&mMenuManager)->SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x57);
            }
        } else {
            StartSeqArc(SE_MEN_CURSOR_01);
            mMenuManager.SetButtonVisible(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, handled);
            mMenuManager.SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x27);
        }
    } else {
        handled = 0;
    }
    return handled;
}

BOOL CMultiPlayModeSelectScene::OnButtonPressed(s32 buttonId) {
    s32 handled;

    handled = 1;
    switch (buttonId) {
        case MODE_SELECT_LOWER_MENU_LEADER_BUTTON:
            StartSeqArc(SE_COM_YES_01);
            mMenuManager.SetButtonAnimation(0, MODE_SELECT_LOWER_MENU_LEADER_BUTTON,
                                            MODE_SELECT_LOWER_MENU_ANIM_CHOICE_BUTTON_PRESSED);
            mMenuManager.SetButtonAnimation(0, MODE_SELECT_LOWER_MENU_MEMBER_BUTTON,
                                            MODE_SELECT_LOWER_MENU_ANIM_CHOICE_BUTTON_RELEASED);
            mMenuManager.SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x27);
            RequestScene(SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK);
            break;
        case MODE_SELECT_LOWER_MENU_MEMBER_BUTTON:
            StartSeqArc(SE_COM_YES_01);
            mMenuManager.SetButtonAnimation(0, handled, MODE_SELECT_LOWER_MENU_ANIM_CHOICE_BUTTON_RELEASED);
            mMenuManager.SetButtonAnimation(0, MODE_SELECT_LOWER_MENU_MEMBER_BUTTON,
                                            MODE_SELECT_LOWER_MENU_ANIM_CHOICE_BUTTON_PRESSED);
            mMenuManager.SetComponentPosition(0, MODE_SELECT_LOWER_MENU_CHOICE_CURSOR, 0x36, 0x57);
            RequestScene(SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER);
            break;
        case MODE_SELECT_LOWER_MENU_CLOSE_BUTTON:
            StartSeqArc(SE_COM_NO_01);
            mMenuManager.SetButtonAnimation(0, MODE_SELECT_LOWER_MENU_CLOSE_BUTTON,
                                            MODE_SELECT_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            RequestScene(handled);
            break;
        default:
            handled = 0;
            break;
    }
    return handled;
}
