#include "unk_plain_types.h"
#include "ov016/code_020d00c0_ov016.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f6dc.h"
#include "os_reset.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "types.h"
#include "main/code_02009000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0205b768.h"
#include "main/code_0200910c.h"
#include "main/code_020179ac.h"
#include "main/code_02016d6c.h"
#include "ov016/code_020d19b0_ov016.h"
#include "main/code_0205f88c.h"
#include "main/code_0205c000.h"
#include "ov016/code_020d0ae0.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02060010.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205c43c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_0205dd9c.h"
#include "main/code_020218b4.h"
#include "main/code_0201c47c.h"
#include "main/code_02062d28.h"
#include "main/scene_ids.h"

CFieldMenuScene::CFieldMenuScene() {
    SoundManager *sound = &gSoundManager;

    sound->func_02021d7c();
    if (sound->IsSeqPlaying(0x30) == FALSE) {
        sound->LoadSeqGroupTwin(0x31);
        sound->StartSeq(0x30, 0);
    }
    mPartyList.SetMenuManager(&mMenuManager);
}

CFieldMenuScene::~CFieldMenuScene() {}

void CFieldMenuScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(0);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(2);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 3;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(3);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(0, 0);
    SetBgPriority(1, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x1d);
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
    openBits = gSaveData.GetSaveValue(0xa);
    self->mCanOpenStylerCustom = openBits & 1;
    self->mCanOpenSignMemo = openBits & 0x40;
    self->mCanOpenQuest = openBits & 2;
    self->mCanOpenBrowser = openBits & 4;
    self->mCanOpenMap = openBits & 8;
    self->mCanOpenDictionary = openBits & 0x10;
    self->mCanSuspend = openBits & 0x20;
    messages->FindOrLoad(0x10000e5);
    self->mState = FIELD_MENU_SCENE_STATE_INPUT;
    self->mChosenItem = -1;
    self->mMenuManager.Init(1, 0);
    self->mMenuManager.StartLoadMenu(0, 0x136e, 0x1900, 0x1000, 0, 3, 0);
    self->mMenuManager.SetButtonAnimation(0, 1, gSaveData.GetSaveValue_inline2());
    self->mMenuManager.SetButtonVisible(0, 2, gSaveData.GetSaveValue_inline()->mShowsPartner);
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
    self->mMenuManager.InitLabelTextBox(0, 0xb, 0, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xc, 1, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xd, 2, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xe, 3, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0xf, 4, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x10, 5, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x11, 6, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x12, 7, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x13, 8, 0x1000115, -1, -1);
    self->mMenuManager.InitLabelTextBox(0, 0x14, 9, 0x1000115, -1, -1);
    self->mMenuManager.PrintLabelText(0, 0xb, messages->GetMessage(0x10000e5, 1), 0x2a, 0, 1, 1, FALSE);
    self->mMenuManager.PrintLabelText(0, 0xc, messages->GetMessage(0x10000e5, 3), 0x28, 0, 1, 1, FALSE);
    if (self->mCanOpenStylerCustom != 0) {
        self->mMenuManager.PrintLabelText(0, 0xd, messages->GetMessage(0x10000e5, 2), 0x28, 0, 1, 1, FALSE);
    }
    if (self->mCanOpenSignMemo != 0) {
        self->mMenuManager.PrintLabelText(0, 0xe, messages->GetMessage(0x10000e5, 9), 0x28, 0, 1, 1, FALSE);
    }
    if (self->mCanOpenQuest != 0) {
        self->mMenuManager.PrintLabelText(0, 0xf, messages->GetMessage(0x10000e5, 4), 0x28, 0, 1, 1, FALSE);
    }
    if (self->mCanOpenBrowser != 0) {
        self->mMenuManager.PrintLabelText(0, 0x10, messages->GetMessage(0x10000e5, 5), 0x28, 0, 1, 1, FALSE);
    }
    if (self->mCanOpenMap != 0) {
        self->mMenuManager.PrintLabelText(0, 0x11, messages->GetMessage(0x10000e5, 6), 0x28, 0, 1, 1, FALSE);
    }
    if (self->mCanOpenDictionary != 0) {
        self->mMenuManager.PrintLabelText(0, 0x12, messages->GetMessage(0x10000e5, 7), 0x28, 0, 1, 1, FALSE);
    }
    if (self->mCanSuspend != 0) {
        self->mMenuManager.PrintLabelText(0, 0x13, messages->GetMessage(0x10000e5, 8), 0x29, 6, 1, 1, FALSE);
    }
    self->mMenuManager.PrintLabelText(0, 0x14, messages->GetMessage(0x10000e5, 0xa), 0x24, 2, 3, 1, FALSE);
    self->mPrevCursorIndex = -1;
    self->mCursorIndex = gSaveData.GetSceneArg(0);
    (self)->SetCursor();
    self->mPartyList.Init();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, 1);
    gScreenFaders.StartFadeIn(1, 0x1e, 1);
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
        mChosenItem = -1;
        mNextSceneId = -2;
        s32 upItems[9] = {-1, -1, 0, 1, 2, 3, 4, 5, 6};
        s32 downItems[9] = {2, 3, 4, 5, 6, 7, 8, 8, -1};
        s32 leftItems[9] = {-1, 0, -1, 2, -1, 4, -1, 6, -1};
        s32 rightItems[9] = {1, -1, 3, -1, 5, -1, 7, -1, -1};
        CPadKey *keys = &gKeyInput.mPad;
        if (keys->func_ov016_020d0b0c_inline(0x40) || keys->func_ov016_020d0b0c_inline2(0x40)) {
            nextIndex = upItems[mCursorIndex];
            if (nextIndex == 6 && (mPrevCursorIndex == 6 || mPrevCursorIndex == 7)) {
                nextIndex = mPrevCursorIndex;
            }
        } else if (keys->func_ov016_020d0b0c_inline(0x80) || keys->func_ov016_020d0b0c_inline2(0x80)) {
            nextIndex = downItems[mCursorIndex];
            if (nextIndex == 8 && mCanSuspend == 0) {
                nextIndex = -1;
            }
        } else if (keys->func_ov016_020d0b0c_inline(0x20) || keys->func_ov016_020d0b0c_inline2(0x20)) {
            nextIndex = leftItems[mCursorIndex];
        } else if (keys->func_ov016_020d0b0c_inline(0x10) || keys->func_ov016_020d0b0c_inline2(0x10)) {
            nextIndex = rightItems[mCursorIndex];
        }
        if (nextIndex >= 0) {
            sound->StartSeqArc(0xf2);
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
                if (rects[i].func_ov016_020d0b0c_inline4(x, y)) {
                    mChosenItem = i;
                    mPrevCursorIndex = mCursorIndex;
                    mCursorIndex = i;
                    SetCursor();
                    break;
                }
            }
        }
        if (!mMenuManager.GetPressedButtonId(1)) {
            mChosenItem = 9;
        }
        if (gKeyInput.mPad.func_ov016_020d0b0c_inline(2)) {
            mChosenItem = 9;
        } else if (gKeyInput.mPad.func_ov016_020d0b0c_inline(1)) {
            mChosenItem = mCursorIndex;
        }
// items: 0 player status, 1 release, 2 styler custom, 3 sign memo, 4 quest, 5 browser, 6 map, 7 dictionary, 8
// suspend, 9 back to the field
        switch (mChosenItem) {
            case 0:
                mMenuManager.QueueScreenCopy(0, 1);
                mMenuManager.ClearLabel(0, 11, 0);
                mMenuManager.PrintLabelText(0, 11, messages->GetMessage(0x010000e5, 1), 43, 2, 1, 1, FALSE);
                mMenuManager.func_ov016_020d0b0c_inline5(0, 1, 1, 2);
                mMenuManager.func_ov016_020d0b0c_inline5(0, 2, 1, 2);
                mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                sound->StartSeqArc(0xe6);
                mNextSceneId = SCENE_ID_PLAYER_STATUS;
                break;
            case 1:
                mMenuManager.QueueScreenCopy(0, 3);
                mMenuManager.ClearLabel(0, 12, 0);
                mMenuManager.PrintLabelText(0, 12, messages->GetMessage(0x010000e5, 3), 41, 2, 1, 1, FALSE);
                mMenuManager.func_ov016_020d0b0c_inline5(0, 3, 1, 2);
                mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                sound->StartSeqArc(0xe6);
                mNextSceneId = SCENE_ID_RELEASE;
                break;
            case 2:
                if (mCanOpenStylerCustom) {
                    mMenuManager.QueueScreenCopy(0, 5);
                    mMenuManager.ClearLabel(0, 13, 0);
                    mMenuManager.PrintLabelText(0, 13, messages->GetMessage(0x010000e5, 2), 41, 2, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 4, 1, 2);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    sound->StartSeqArc(0xe6);
                    gSaveData.SetSaveValue(0x21, 0);
                    mNextSceneId = SCENE_ID_STYLER_CUSTOM;
                } else {
                    sound->StartSeqArc(0xe1);
                }
                break;
            case 3:
                if (mCanOpenSignMemo) {
                    mMenuManager.QueueScreenCopy(0, 7);
                    mMenuManager.ClearLabel(0, 14, 0);
                    mMenuManager.PrintLabelText(0, 14, messages->GetMessage(0x010000e5, 9), 41, 2, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 5, 1, 2);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    sound->StartSeqArc(0xe6);
                    mNextSceneId = SCENE_ID_SIGN_MEMO;
                } else {
                    sound->StartSeqArc(0xe1);
                }
                break;
            case 4:
                if (mCanOpenQuest) {
                    mMenuManager.QueueScreenCopy(0, 9);
                    mMenuManager.ClearLabel(0, 15, 0);
                    mMenuManager.PrintLabelText(0, 15, messages->GetMessage(0x010000e5, 4), 41, 2, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 6, 1, 2);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    sound->StartSeqArc(0xe6);
                    mNextSceneId = SCENE_ID_QUEST;
                } else {
                    sound->StartSeqArc(0xe1);
                }
                break;
            case 5:
                if (mCanOpenBrowser) {
                    mMenuManager.QueueScreenCopy(0, 11);
                    mMenuManager.ClearLabel(0, 16, 0);
                    mMenuManager.PrintLabelText(0, 16, messages->GetMessage(0x010000e5, 5), 41, 2, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 7, 1, 2);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    gSaveData.SetSceneArg(0, 0);
                    sound->StartSeqArc(0xe6);
                    mNextSceneId = SCENE_ID_BROWSER;
                } else {
                    sound->StartSeqArc(0xe1);
                }
                break;
            case 6:
                if (mCanOpenMap) {
                    mMenuManager.QueueScreenCopy(0, 13);
                    mMenuManager.ClearLabel(0, 17, 0);
                    mMenuManager.PrintLabelText(0, 17, messages->GetMessage(0x010000e5, 6), 41, 2, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 8, 1, 2);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    gSaveData.SetSceneArg(0, 0);
                    sound->StartSeqArc(0xe6);
                    mNextSceneId = SCENE_ID_MAP;
                } else {
                    sound->StartSeqArc(0xe1);
                }
                break;
            case 7:
                if (mCanOpenDictionary) {
                    mMenuManager.QueueScreenCopy(0, 15);
                    mMenuManager.ClearLabel(0, 18, 0);
                    mMenuManager.PrintLabelText(0, 18, messages->GetMessage(0x010000e5, 7), 41, 2, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 9, 1, 2);
                    mMenuManager.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    sound->StartSeqArc(0xe6);
                    mNextSceneId = SCENE_ID_DICTIONARY;
                } else {
                    sound->StartSeqArc(0xe1);
                }
                break;
            case 8:
                if (mCanSuspend) {
                    mMenuManager.QueueScreenCopy(0, 17);
                    mMenuManager.ClearLabel(0, 19, 0);
                    mMenuManager.PrintLabelText(0, 19, messages->GetMessage(0x010000e5, 8), 41, 7, 1, 1, FALSE);
                    mMenuManager.func_ov016_020d0b0c_inline3(0, 10, 0, 1);
                    sound->StartSeqArc(0xe6);
                    mNextSceneId = SCENE_ID_FIELD_MENU_SUSPEND;
                }
                break;
            case 9:
                sound->StartSeqArc(0xe7);
                mMenuManager.SetButtonAnimation(0, 0, 1);
                mNextSceneId = SCENE_ID_FIELD;
                break;
        }
        if (mNextSceneId != -2) {
            if (mNextSceneId == SCENE_ID_FIELD) {
                sound->StopSeq(30);
            }
            gScreenFaders.StartFadeOut(0, 30, 1);
            gScreenFaders.StartFadeOut(1, 30, 1);
            mState = FIELD_MENU_SCENE_STATE_FADE_OUT;
            return -2;
        }
    }
    if (mState == FIELD_MENU_SCENE_STATE_FADE_OUT && !gScreenFaders.IsFading(0)) {
        return mNextSceneId;
    }
    return -2;
}

class ScreenFaders;

struct Unk02022610;
void SetMinBrightness(ScreenFaders *a0, s32 a1);
s32 IsFading(Unk02022610 *a0, s32 a1);

void CFieldMenuScene::Draw() {
    mMenuManager.Draw();
}

void CFieldMenuScene::func_v5() {
    mMenuManager.NopMenuManager();
}

void CFieldMenuScene::UpdateAfterVBlank(s32 unused) {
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
