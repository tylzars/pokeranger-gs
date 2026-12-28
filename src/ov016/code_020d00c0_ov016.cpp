#include "ov016/code_020d00c0_ov016.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f6dc.h"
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
    self->mMenuManager.SetButtonAnimation(0, 1, gSaveData.GetPlayerSex());
    self->mMenuManager.SetButtonVisible(0, 2, gSaveData.GetBlock()->mShowsPartner);
    if (self->mCanOpenStylerCustom == 0) {
        self->mMenuManager.SetButtonVisible(0, 4, FALSE);
        self->mMenuManager.QueueScreenCopy(0, 0x12);
    }
    if (self->mCanOpenSignMemo == 0) {
        self->mMenuManager.SetButtonVisible(0, 5, FALSE);
        self->mMenuManager.QueueScreenCopy(0, 0x13);
    }
    if (self->mCanOpenQuest == 0) {
        self->mMenuManager.SetButtonVisible(0, 6, FALSE);
        self->mMenuManager.QueueScreenCopy(0, 0x14);
    }
    if (self->mCanOpenBrowser == 0) {
        self->mMenuManager.SetButtonVisible(0, 7, FALSE);
        self->mMenuManager.QueueScreenCopy(0, 0x15);
    }
    if (self->mCanOpenMap == 0) {
        self->mMenuManager.SetButtonVisible(0, 8, FALSE);
        self->mMenuManager.QueueScreenCopy(0, 0x16);
    }
    if (self->mCanOpenDictionary == 0) {
        self->mMenuManager.SetButtonVisible(0, 9, FALSE);
        self->mMenuManager.QueueScreenCopy(0, 0x17);
    }
    if (self->mCanSuspend == 0) {
        self->mMenuManager.QueueScreenCopy(0, 0x18);
    }
    self->mMenuManager.InitLabelTextBox(0, 0xb, 0, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xc, 1, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xd, 2, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xe, 3, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xf, 4, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x10, 5, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x11, 6, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x12, 7, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x13, 8, FONT_FILE_15, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x14, 9, FONT_FILE_15, -1, -1);
    self->mMenuManager.PrintLabelText(0, 0xb, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 1), 0x2a, 0, 1, 1, FALSE);
    self->mMenuManager.PrintLabelText(0, 0xc, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 3), 0x28, 0, 1, 1, FALSE);
    if (self->mCanOpenStylerCustom != 0) {
        self->mMenuManager.PrintLabelText(0, 0xd, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 2), 0x28, 0, 1, 1,
                                          FALSE);
    }
    if (self->mCanOpenSignMemo != 0) {
        self->mMenuManager.PrintLabelText(0, 0xe, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 9), 0x28, 0, 1, 1,
                                          FALSE);
    }
    if (self->mCanOpenQuest != 0) {
        self->mMenuManager.PrintLabelText(0, 0xf, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 4), 0x28, 0, 1, 1,
                                          FALSE);
    }
    if (self->mCanOpenBrowser != 0) {
        self->mMenuManager.PrintLabelText(0, 0x10, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 5), 0x28, 0, 1, 1,
                                          FALSE);
    }
    if (self->mCanOpenMap != 0) {
        self->mMenuManager.PrintLabelText(0, 0x11, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 6), 0x28, 0, 1, 1,
                                          FALSE);
    }
    if (self->mCanOpenDictionary != 0) {
        self->mMenuManager.PrintLabelText(0, 0x12, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 7), 0x28, 0, 1, 1,
                                          FALSE);
    }
    if (self->mCanSuspend != 0) {
        self->mMenuManager.PrintLabelText(0, 0x13, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 8), 0x29, 6, 1, 1,
                                          FALSE);
    }
    self->mMenuManager.PrintLabelText(0, 0x14, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 0xa), 0x24, 2, 3, 1, FALSE);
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
        mMenuManager.Update(0x1000);
        return -2;
    }
    mMenuManager.Update(0x1000);
    mPartyList.NopPartyList();
    if (mState == FIELD_MENU_SCENE_STATE_INPUT) {
        s32 nextIndex = -1;
        mChosenItem = FIELD_MENU_ITEM_NONE;
        mNextSceneId = -2;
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
            return -2;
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
                mMenuManager.QueueScreenCopy(0, 1);
                mMenuManager.ClearLabel(0, 11, 0);
                mMenuManager.PrintLabelText(0, 11, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 1), 43, 2, 1, 1, FALSE);
                mMenuManager.MoveComponentByTwin(0, 1, 1, 2);
                mMenuManager.MoveComponentByTwin(0, 2, 1, 2);
                mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_PLAYER_STATUS;
                break;
            case FIELD_MENU_ITEM_RELEASE:
                mMenuManager.QueueScreenCopy(0, 3);
                mMenuManager.ClearLabel(0, 12, 0);
                mMenuManager.PrintLabelText(0, 12, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 3), 41, 2, 1, 1, FALSE);
                mMenuManager.MoveComponentByTwin(0, 3, 1, 2);
                mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_RELEASE;
                break;
            case FIELD_MENU_ITEM_STYLER_CUSTOM:
                if (mCanOpenStylerCustom) {
                    mMenuManager.QueueScreenCopy(0, 5);
                    mMenuManager.ClearLabel(0, 13, 0);
                    mMenuManager.PrintLabelText(0, 13, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 2), 41, 2, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentByTwin(0, 4, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    gSaveData.SetSaveValue(SAVE_VALUE_UPGRADE_TUTORIAL, 0);
                    mNextSceneId = SCENE_ID_STYLER_CUSTOM;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_SIGN_MEMO:
                if (mCanOpenSignMemo) {
                    mMenuManager.QueueScreenCopy(0, 7);
                    mMenuManager.ClearLabel(0, 14, 0);
                    mMenuManager.PrintLabelText(0, 14, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 9), 41, 2, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentByTwin(0, 5, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_SIGN_MEMO;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_QUEST:
                if (mCanOpenQuest) {
                    mMenuManager.QueueScreenCopy(0, 9);
                    mMenuManager.ClearLabel(0, 15, 0);
                    mMenuManager.PrintLabelText(0, 15, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 4), 41, 2, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentByTwin(0, 6, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_QUEST;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_BROWSER:
                if (mCanOpenBrowser) {
                    mMenuManager.QueueScreenCopy(0, 11);
                    mMenuManager.ClearLabel(0, 16, 0);
                    mMenuManager.PrintLabelText(0, 16, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 5), 41, 2, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentByTwin(0, 7, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                    gSaveData.SetSceneArg(0, 0);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_BROWSER;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_MAP:
                if (mCanOpenMap) {
                    mMenuManager.QueueScreenCopy(0, 13);
                    mMenuManager.ClearLabel(0, 17, 0);
                    mMenuManager.PrintLabelText(0, 17, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 6), 41, 2, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentByTwin(0, 8, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                    gSaveData.SetSceneArg(0, 0);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_MAP;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_DICTIONARY:
                if (mCanOpenDictionary) {
                    mMenuManager.QueueScreenCopy(0, 15);
                    mMenuManager.ClearLabel(0, 18, 0);
                    mMenuManager.PrintLabelText(0, 18, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 7), 41, 2, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentByTwin(0, 9, 1, 2);
                    mMenuManager.MoveComponentByTwin(0, 10, 1, 2);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_DICTIONARY;
                } else {
                    sound->StartSeqArc(SE_MEN_TAP_NG_01);
                }
                break;
            case FIELD_MENU_ITEM_SUSPEND:
                if (mCanSuspend) {
                    mMenuManager.QueueScreenCopy(0, 17);
                    mMenuManager.ClearLabel(0, 19, 0);
                    mMenuManager.PrintLabelText(0, 19, messages->GetMessage(MESSAGE_FILE_MAIN_MENU, 8), 41, 7, 1, 1,
                                                FALSE);
                    mMenuManager.MoveComponentBy(0, 10, 0, 1);
                    sound->StartSeqArc(SE_MEN_OPEN_01);
                    mNextSceneId = SCENE_ID_FIELD_MENU_SUSPEND;
                }
                break;
            case FIELD_MENU_ITEM_BACK:
                sound->StartSeqArc(SE_MEN_CLOSE_01);
                mMenuManager.SetButtonAnimation(0, 0, 1);
                mNextSceneId = SCENE_ID_FIELD;
                break;
        }
        if (mNextSceneId != -2) {
            if (mNextSceneId == SCENE_ID_FIELD) {
                sound->StopSeq(30);
            }
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = FIELD_MENU_SCENE_STATE_FADE_OUT;
            return -2;
        }
    }
    if (mState == FIELD_MENU_SCENE_STATE_FADE_OUT && !gScreenFaders.IsFading(0)) {
        return mNextSceneId;
    }
    return -2;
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
    struct FieldMenuCursorAnims anims = {0, 1, 1, 1, 1, 1, 1, 1, 2};

    mMenuManager.SetComponentPosition(0, 0xa, positions.mPositions[mCursorIndex][0],
                                      positions.mPositions[mCursorIndex][1]);
    mMenuManager.SetButtonAnimation(0, 0xa, anims.mAnimIds[mCursorIndex]);
}
