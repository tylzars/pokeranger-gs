#include "Menu/FieldMenuScene.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "main/code_0205ea50.h"
#include "Menu/PartyListSubScreen.h"
#include "gx_inlines.h"
#include "ov016/code_020d19b0_ov016.h"
#include "main/code_0205c000.h"
#include "main/code_02060010.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "ov016/code_020d0b0c_types.h"
#include "main/scene_ids.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CFieldMenuScene::CFieldMenuScene() {
    SoundManager *sound = &gSoundManager;

    sound->ResetToMenuGroup();
    if (sound->IsSeqPlaying(SEQ_BGM_MENU) == FALSE) {
        sound->LoadSeqGroupTwin(GRP_BGM_MENU);
        sound->StartSeq(SEQ_BGM_MENU, 0);
    }
    mPartyList.SetMenuManager(&mMenuManager);
}

CFieldMenuScene::~CFieldMenuScene() {}

void CFieldMenuScene::InitGraphics() {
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
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_512X256;
    bgParams.mScreenBase = 1;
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
    SetBgPriority(BG_MAIN_0, 0);
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    InitPartyListSubScreen(&mPartyList);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CFieldMenuScene::LoadResource() {
    CFieldMenuScene *self = this;
    MessageFiles *messages;
    s32 openBits;
    SaveData *unused;
    SaveData *unusedSecond;

    gBinaryFileLoadManage->SetAsync(0, "FieldMenuScene.cpp", 0xa1, __FUNCTION__);
    messages = &gMessageFiles;
    openBits = gSaveData.GetSaveValue(SAVE_VALUE_FIELD_MENU_MASK);
    self->mCanOpenStylerCustom = openBits & 1;
    self->mCanOpenSignMemo = openBits & 0x40;
    self->mCanOpenQuest = openBits & 2;
    self->mCanOpenBrowser = openBits & 4;
    self->mCanOpenMap = openBits & 8;
    self->mCanOpenDictionary = openBits & 0x10;
    self->mCanSuspend = openBits & 0x20;
    messages->FindOrLoad(MESSAGE_FILE_MAIN_MENU);
    self->mState = FIELD_MENU_SCENE_STATE_INPUT;
    self->mChosenItem = FIELD_MENU_ITEM_NONE;
    self->mMenuManager.Init(1, 0);
    self->mMenuManager.StartLoadMenu(0, FILE_FIELD_MENU, 0x1900, 0x1000, 0, 3, 0);
    self->mMenuManager.SetButtonAnimation(0, FIELD_MENU_PLAYER_STATUS_ICON, gSaveData.GetPlayerSex());
    self->mMenuManager.SetButtonVisible(0, FIELD_MENU_PARTNER_ICON, gSaveData.GetBlock()->mShowsPartner);
    if (self->mCanOpenStylerCustom == 0) {
        self->mMenuManager.SetButtonVisible(0, FIELD_MENU_STYLER_CUSTOM_ICON, FALSE);
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_STYLER_CUSTOM_DISABLED);
    }
    if (self->mCanOpenSignMemo == 0) {
        self->mMenuManager.SetButtonVisible(0, FIELD_MENU_SIGN_MEMO_ICON, FALSE);
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_SIGN_MEMO_DISABLED);
    }
    if (self->mCanOpenQuest == 0) {
        self->mMenuManager.SetButtonVisible(0, FIELD_MENU_QUEST_ICON, FALSE);
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_QUEST_DISABLED);
    }
    if (self->mCanOpenBrowser == 0) {
        self->mMenuManager.SetButtonVisible(0, FIELD_MENU_BROWSER_ICON, FALSE);
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_BROWSER_DISABLED);
    }
    if (self->mCanOpenMap == 0) {
        self->mMenuManager.SetButtonVisible(0, FIELD_MENU_MAP_ICON, FALSE);
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_MAP_DISABLED);
    }
    if (self->mCanOpenDictionary == 0) {
        self->mMenuManager.SetButtonVisible(0, FIELD_MENU_DICTIONARY_ICON, FALSE);
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_DICTIONARY_DISABLED);
    }
    if (self->mCanSuspend == 0) {
        self->mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_SUSPEND_DISABLED);
    }
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_PLAYER_STATUS_LABEL, 0, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_RELEASE_LABEL, 1, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_STYLER_CUSTOM_LABEL, 2, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_SIGN_MEMO_LABEL, 3, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_QUEST_LABEL, 4, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_BROWSER_LABEL, 5, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_MAP_LABEL, 6, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_DICTIONARY_LABEL, 7, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_SUSPEND_LABEL, 8, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, FIELD_MENU_TITLE_LABEL, 9, FONT_FILE_15, -1, -1);
    self->mMenuManager.PrintLabelText(0, FIELD_MENU_PLAYER_STATUS_LABEL,
                                      messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_STATUS), 0x2a, 0,
                                      TEXT_COLOR_WHITE, 1, FALSE);
    self->mMenuManager.PrintLabelText(0, FIELD_MENU_RELEASE_LABEL,
                                      messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_RELEASE), 0x28, 0,
                                      TEXT_COLOR_WHITE, 1, FALSE);
    if (self->mCanOpenStylerCustom != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_STYLER_CUSTOM_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_MODIFICATION),
                                          0x28, 0, TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (self->mCanOpenSignMemo != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_SIGN_MEMO_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_SIGN_LIST), 0x28,
                                          0, TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (self->mCanOpenQuest != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_QUEST_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_QUESTS), 0x28, 0,
                                          TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (self->mCanOpenBrowser != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_BROWSER_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_BROWSER), 0x28, 0,
                                          TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (self->mCanOpenMap != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_MAP_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_MAP), 0x28, 0,
                                          TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (self->mCanOpenDictionary != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_DICTIONARY_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_GLOSSARY), 0x28, 0,
                                          TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (self->mCanSuspend != 0) {
        self->mMenuManager.PrintLabelText(0, FIELD_MENU_SUSPEND_LABEL,
                                          messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_QUICKSAVE), 0x29,
                                          6, TEXT_COLOR_WHITE, 1, FALSE);
    }
    self->mMenuManager.PrintLabelText(0, FIELD_MENU_TITLE_LABEL,
                                      messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_HEADING), 0x24, 2,
                                      TEXT_COLOR_ORANGE, 1, FALSE);
    self->mPrevCursorIndex = -1;
    self->mCursorIndex = gSaveData.GetSceneArg(0);
    (self)->SetCursor();
    self->mPartyList.Init();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CFieldMenuScene::ReleaseResource() {
    mMenuManager.Release();
    ReleasePartyList(&mPartyList);
    gMessageFiles.UnloadAll();
}

s32 CFieldMenuScene::Update() {
    CTouchPanel *touch = gTouchInput.GetTouchPanel();
    MessageFiles *messages = &gMessageFiles;
    SoundManager *sound = &gSoundManager;

    if (mState == FIELD_MENU_SCENE_STATE_INPUT && gScreenFaders.IsFading(0)) {
        mMenuManager.Update(FIXED12_UNIT);
        return SCENE_ID_NONE;
    }
    mMenuManager.Update(FIXED12_UNIT);
    mPartyList.NopPartyList();
    if (mState == FIELD_MENU_SCENE_STATE_INPUT) {
        s32 nextIndex = -1;
        mChosenItem = FIELD_MENU_ITEM_NONE;
        mNextSceneId = SCENE_ID_NONE;
        s32 upItems[9] = {-1, -1, 0, 1, 2, 3, 4, 5, 6};
        s32 downItems[9] = {2, 3, 4, 5, 6, 7, 8, 8, -1};
        s32 leftItems[9] = {-1, 0, -1, 2, -1, 4, -1, 6, -1};
        s32 rightItems[9] = {1, -1, 3, -1, 5, -1, 7, -1, -1};
        CPadKey *keys = &gKeyInput.mPad;
        if (keys->GetPressedKeys(PAD_KEY_DIRECTION_UP) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_UP)) {
            nextIndex = upItems[mCursorIndex];
            if (nextIndex == FIELD_MENU_ITEM_MAP &&
                (mPrevCursorIndex == FIELD_MENU_ITEM_MAP || mPrevCursorIndex == FIELD_MENU_ITEM_DICTIONARY)) {
                nextIndex = mPrevCursorIndex;
            }
        } else if (keys->GetPressedKeys(PAD_KEY_DIRECTION_DOWN) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_DOWN)) {
            nextIndex = downItems[mCursorIndex];
            if (nextIndex == FIELD_MENU_ITEM_SUSPEND && mCanSuspend == 0) {
                nextIndex = -1;
            }
        } else if (keys->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_LEFT)) {
            nextIndex = leftItems[mCursorIndex];
        } else if (keys->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_RIGHT)) {
            nextIndex = rightItems[mCursorIndex];
        }
        if (nextIndex >= 0) {
            sound->StartSeqArc(SE_MEN_CURSOR_01);
            mPrevCursorIndex = mCursorIndex;
            mCursorIndex = nextIndex;
            SetCursor();
            return SCENE_ID_NONE;
        }
        struct TouchRect rects[9] = {
            {0x08, 0x10, 0x78, 0x30}, {0x80, 0x20, 0x78, 0x20}, {0x08, 0x40, 0x78, 0x20},
            {0x80, 0x40, 0x78, 0x20}, {0x08, 0x60, 0x78, 0x20}, {0x80, 0x60, 0x78, 0x20},
            {0x08, 0x80, 0x78, 0x20}, {0x80, 0x80, 0x78, 0x20}, {0x50, 0xa0, 0x60, 0x18},
        };
        if (touch->mPressed) {
            s32 i;
            s32 x = touch->mX;
            s32 y = touch->mY;
            for (i = 0; i < 9; i++) {
                if (rects[i].ContainsPoint(x, y)) {
                    mChosenItem = i;
                    mPrevCursorIndex = mCursorIndex;
                    mCursorIndex = i;
                    SetCursor();
                    break;
                }
            }
        }
        if (!mMenuManager.GetPressedButtonId(1)) {
            mChosenItem = FIELD_MENU_ITEM_BACK;
        }
        if (gKeyInput.mPad.GetPressedKeys(PAD_KEY_B)) {
            mChosenItem = FIELD_MENU_ITEM_BACK;
        } else if (gKeyInput.mPad.GetPressedKeys(PAD_KEY_A)) {
            mChosenItem = mCursorIndex;
        }
        switch (mChosenItem) {
            case FIELD_MENU_ITEM_PLAYER_STATUS:
                mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_PLAYER_STATUS_PRESSED);
                mMenuManager.ClearLabel(0, FIELD_MENU_PLAYER_STATUS_LABEL, 0);
                mMenuManager.PrintLabelText(0, FIELD_MENU_PLAYER_STATUS_LABEL,
                                            messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_STATUS), 43, 2,
                                            TEXT_COLOR_WHITE, 1, FALSE);
                mMenuManager.MoveComponentByTwin(0, FIELD_MENU_PLAYER_STATUS_ICON, 1, 2);
                mMenuManager.MoveComponentByTwin(0, FIELD_MENU_PARTNER_ICON, 1, 2);
                mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_PLAYER_STATUS;
                break;
            case FIELD_MENU_ITEM_RELEASE:
                mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_RELEASE_PRESSED);
                mMenuManager.ClearLabel(0, FIELD_MENU_RELEASE_LABEL, 0);
                mMenuManager.PrintLabelText(0, FIELD_MENU_RELEASE_LABEL,
                                            messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_RELEASE), 41, 2,
                                            TEXT_COLOR_WHITE, 1, FALSE);
                mMenuManager.MoveComponentByTwin(0, FIELD_MENU_RELEASE_ICON, 1, 2);
                mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_RELEASE;
                break;
            case FIELD_MENU_ITEM_STYLER_CUSTOM:
                if (mCanOpenStylerCustom) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_STYLER_CUSTOM_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_STYLER_CUSTOM_LABEL, 0);
                    mMenuManager.PrintLabelText(
                        0, FIELD_MENU_STYLER_CUSTOM_LABEL,
                        messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_MODIFICATION), 41, 2,
                        TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_STYLER_CUSTOM_ICON, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    gSaveData.SetSaveValue(SAVE_VALUE_UPGRADE_TUTORIAL, 0);
                    mNextSceneId = SCENE_ID_STYLER_CUSTOM;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_SIGN_MEMO:
                if (mCanOpenSignMemo) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_SIGN_MEMO_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_SIGN_MEMO_LABEL, 0);
                    mMenuManager.PrintLabelText(0, FIELD_MENU_SIGN_MEMO_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_SIGN_LIST),
                                                41, 2, TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_SIGN_MEMO_ICON, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_SIGN_MEMO;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_QUEST:
                if (mCanOpenQuest) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_QUEST_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_QUEST_LABEL, 0);
                    mMenuManager.PrintLabelText(0, FIELD_MENU_QUEST_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_QUESTS), 41,
                                                2, TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_QUEST_ICON, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_QUEST;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_BROWSER:
                if (mCanOpenBrowser) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_BROWSER_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_BROWSER_LABEL, 0);
                    mMenuManager.PrintLabelText(0, FIELD_MENU_BROWSER_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_BROWSER), 41,
                                                2, TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_BROWSER_ICON, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                    gSaveData.SetSceneArg(0, 0);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_BROWSER;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_MAP:
                if (mCanOpenMap) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_MAP_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_MAP_LABEL, 0);
                    mMenuManager.PrintLabelText(0, FIELD_MENU_MAP_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_MAP), 41, 2,
                                                TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_MAP_ICON, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                    gSaveData.SetSceneArg(0, 0);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_MAP;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_DICTIONARY:
                if (mCanOpenDictionary) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_DICTIONARY_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_DICTIONARY_LABEL, 0);
                    mMenuManager.PrintLabelText(0, FIELD_MENU_DICTIONARY_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_GLOSSARY),
                                                41, 2, TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_DICTIONARY_ICON, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, FIELD_MENU_ITEM_CURSOR, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_DICTIONARY;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_SUSPEND:
                if (mCanSuspend) {
                    mMenuManager.QueueScreenCopy(0, FIELD_MENU_COPY_SUSPEND_PRESSED);
                    mMenuManager.ClearLabel(0, FIELD_MENU_SUSPEND_LABEL, 0);
                    mMenuManager.PrintLabelText(0, FIELD_MENU_SUSPEND_LABEL,
                                                messages->GetMessage(MESSAGE_FILE_MAIN_MENU, MSG_MAIN_MENU_QUICKSAVE),
                                                41, 7, TEXT_COLOR_WHITE, 1, FALSE);
                    mMenuManager.MoveComponentBy(0, FIELD_MENU_ITEM_CURSOR, 0, 1);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_FIELD_MENU_SUSPEND;
                }
                break;
            case FIELD_MENU_ITEM_BACK:
                sound->StartSeqArc(SE_MEN_CLOSE_01);
                mMenuManager.SetButtonAnimation(0, FIELD_MENU_CLOSE_BUTTON, FIELD_MENU_ANIM_BUTTON_PRESSED);
                mNextSceneId = SCENE_ID_FIELD;
                break;
        }
        if (mNextSceneId != SCENE_ID_NONE) {
            if (mNextSceneId == SCENE_ID_FIELD) {
                sound->StopSeq(30);
            }
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = FIELD_MENU_SCENE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
    }
    if (mState == FIELD_MENU_SCENE_STATE_FADE_OUT && !gScreenFaders.IsFading(0)) {
        return mNextSceneId;
    }
    return SCENE_ID_NONE;
}

void CFieldMenuScene::Draw() {
    mMenuManager.Draw();
}

void CFieldMenuScene::OnDrawFinished() {
    mMenuManager.NopMenuManager();
}

void CFieldMenuScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

struct FieldMenuCursorPositions {
    s32 mPositions[9][2];
};

struct FieldMenuCursorAnims {
    s32 mAnimIds[9];
};

void CFieldMenuScene::SetCursor() {
    struct FieldMenuCursorPositions positions = {7,  15,  127, 31, 7,   63,  127, 63, 7,
                                                 95, 127, 95,  7,  127, 127, 127, 78, 164};
    struct FieldMenuCursorAnims anims = {
        FIELD_MENU_ANIM_ITEM_CURSOR_PLAYER_STATUS, FIELD_MENU_ANIM_ITEM_CURSOR, 1, 1, 1, 1, 1, 1,
        FIELD_MENU_ANIM_ITEM_CURSOR_SUSPEND};

    mMenuManager.SetComponentPosition(0, FIELD_MENU_ITEM_CURSOR, positions.mPositions[mCursorIndex][0],
                                      positions.mPositions[mCursorIndex][1]);
    mMenuManager.SetButtonAnimation(0, FIELD_MENU_ITEM_CURSOR, anims.mAnimIds[mCursorIndex]);
}
