#include "unk_plain_types.h"
#include "ov021/code_020d00c0_ov021.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "ov021/code_020d0be4.h"
#include "main/code_0205ea50.h"
#include "os_reset.h"
#include "main/code_0203e6e4.h"
#include "main/code_02016094.h"
#include "gx_inlines.h"
#include "ov021/code_020d04e4.h"
#include "main/code_0205c000.h"
#include "main/code_02009000.h"
#include "main/code_02013b3c.h"
#include "ov021/code_020d1b78.h"
#include "code_020744a4.h"
#include "registers.h"
#include "main/code_02016d6c.h"
#include "ov021/code_020d0bc8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020179ac.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov021/code_020d132c.h"
#include "main/code_0200ab40.h"
#include "main/code_0204ccf0.h"
#include "code_0208cfc4.h"
#include "code_02076ecc.h"
#include "main/code_0205b768.h"
#include "main/scene_ids.h"

CNameEntryUsScene::CNameEntryUsScene() {
    gSoundManager.func_02021d7c();
    gSoundManager.LoadSeqGroupTwin(0x31);
    gSoundManager.StartSeq(0x30, 0x1e);
}

CNameEntryUsScene::~CNameEntryUsScene() {}

void CNameEntryUsScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "NameEntryUsScene.cpp", 0x3d, __FUNCTION__);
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
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(1);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(2);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 2;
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
    SetBgPriority(1, 0);
    SetBgPriority(2, 1);
    SetBgPriority(0, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x19);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    bgControl.SetBg(4);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(5);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(6);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(7);
    bgParams.SetControl_inline();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x8);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

static inline u8 func_ov021_020d04e4_inline() {
    return gSaveData.GetSaveValue_inline2();
}

void CNameEntryUsScene::LoadResource() {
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
    messages->FindOrLoad(0x10000ff);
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
    mMenuManager.StartLoadMenu(0, 0x1379, 0x2c00, 0x1000, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, 0x135d, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 78; i++) {
        mMenuManager.SetButtonPriority(0, i, 3);
    }
    for (s32 i = 12; i < 72; i++) {
        mMenuManager.SetButtonSize(0, i, 18, 18);
    }
    for (s32 i = 72; i < 76; i++) {
        mMenuManager.SetButtonSize(0, i, 21, 18);
    }
    mMenuManager.SetButtonSize(0, 76, 96, 21);
    mMenuManager.SetComponentPosition(0, 0, 52, 6);
    mMenuManager.SetComponentPosition(0, 1, 76, 16);
    mMenuManager.SetComponentPosition(0, 2, 94, 16);
    mMenuManager.SetComponentPosition(0, 3, 112, 16);
    mMenuManager.SetComponentPosition(0, 4, 130, 16);
    mMenuManager.SetComponentPosition(0, 5, 148, 16);
    mMenuManager.SetComponentPosition(0, 6, 166, 16);
    mMenuManager.SetComponentPosition(0, 7, 184, 16);
    mMenuManager.SetComponentPosition(0, 8, 44, 142);
    mMenuManager.SetComponentPosition(0, 9, 100, 142);
    mMenuManager.SetComponentPosition(0, 10, 156, 142);
    mMenuManager.SetComponentPosition(0, 11, 192, 192);
    mMenuManager.SetComponentPosition(0, 72, 192, 216);
    mMenuManager.SetComponentPosition(0, 73, 216, 216);
    mMenuManager.SetButtonVisible(0, 11, FALSE);
    mMenuManager.SetButtonVisible(0, 72, FALSE);
    mMenuManager.SetButtonVisible(0, 73, FALSE);
    mMaxNameLength = 7;
    mMenuManager.SetButtonVisible(0, 85, FALSE);
    mMenuManager.InitLabelTextBox(0, 78, 0, 0x1000115, 72, 16);
    mMenuManager.InitLabelTextBox(0, 79, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 80, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 81, 3, 0x1000115, -1, -1);
    mMenuManager.PrintLabelText(0, 80, messages->GetMessage(0x10000ff, 1), mMenuManager.GetComponentX(0, 8) + 3, 5, 1,
                                0, FALSE);
    mMenuManager.PrintLabelText(0, 80, messages->GetMessage(0x10000ff, 2), mMenuManager.GetComponentX(0, 9) + 3, 5, 1,
                                0, FALSE);
    mMenuManager.PrintLabelText(0, 80, messages->GetMessage(0x10000ff, 3), mMenuManager.GetComponentX(0, 10) + 1, 5, 1,
                                0, FALSE);
    mMenuManager.PrintLabelText(0, 81, messages->GetMessage(0x10000ff, 5), 52, 5, 1, 1, FALSE);
    mMenuManager.InitLabelTextBox(0, 82, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 83, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 84, 2, 0x1000115, -1, -1);
    if (func_ov021_020d04e4_inline() == 1) {
        mMenuManager.SetButtonAnimation(0, 0, 1);
    }
    mMenuManager.QueueScreenCopy(0, 0);
    UpdateNameSlots();
    RefreshPageButtons();
    DrawPageKeys();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 25, 26, 5);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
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

    mMenuManager.Update(0x1000);
    if (mState == NAME_ENTRY_US_STATE_INPUT && !gScreenFaders.IsFading(0)) {
        if (mPressTimer == 0 && mPressedButtonId == -1) {
            UpdatePageSelect();
            if (UpdateKeyInput()) {
                return -2;
            }
            if (UpdateTouchInput()) {
                return -2;
            }
        } else {
            UpdatePressedButton();
            return -2;
        }
        if (mMenuManager.GetPressedButtonId(1) == 76) {
            TryOpenConfirm();
            return -2;
        }
        if (padKey->func_ov016_020d0b0c_inline(1)) {
            if (mCursorIndex == 64) {
                TryOpenConfirm();
                return -2;
            }
        } else if (padKey->func_ov016_020d0b0c_inline(8)) {
            TryOpenConfirm();
            return -2;
        } else if (padKey->func_ov016_020d0b0c_inline(2)) {
            mMenuManager.SetButtonAnimation(0, 74, 14);
            mPressedButtonId = 74;
            mPressTimer = 4;
            if (mNameLength > 0) {
                mNameLength--;
                UpdateNameSlots();
                sound->StartSeqArc(0xe7);
            }
            SetNameChar(mNameLength, -1, -1);
            mLastCharIndex = -1;
        }
    } else if (mState == NAME_ENTRY_US_STATE_CONFIRM) {
        switch (mConfirmStep) {
            case NAME_ENTRY_US_STEP_SHOW:
                if (--mConfirmTimer == 0) {
                    mMenuManager.SetComponentPosition(0, 85, 133, 91);
                    mMenuManager.SetButtonVisible(0, 85, TRUE);
                    mMenuManager.QueueScreenCopy(0, 1);
                    mMenuManager.QueueScreenCopy(0, 3);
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
                        if (choiceRects[i].func_ov016_020d0b0c_inline4(touchX, touchY)) {
                            chosen = i;
                            moved = i;
                            mChoiceIndex = i;
                            break;
                        }
                    }
                } else if (padKey->func_ov016_020d0b0c_inline(1)) {
                    chosen = mChoiceIndex;
                } else if (padKey->func_ov016_020d0b0c_inline(2)) {
                    chosen = NAME_ENTRY_US_CHOICE_BACK;
                    moved = NAME_ENTRY_US_CHOICE_BACK;
                    mChoiceIndex = NAME_ENTRY_US_CHOICE_BACK;
                } else if (padKey->func_ov016_020d0b0c_inline(0x20) && mChoiceIndex == NAME_ENTRY_US_CHOICE_BACK) {
                    moved = NAME_ENTRY_US_CHOICE_ACCEPT;
                    mChoiceIndex = NAME_ENTRY_US_CHOICE_ACCEPT;
                    sound->StartSeqArc(0xf2);
                } else if (padKey->func_ov016_020d0b0c_inline(0x10) && mChoiceIndex == NAME_ENTRY_US_CHOICE_ACCEPT) {
                    moved = NAME_ENTRY_US_CHOICE_BACK;
                    mChoiceIndex = NAME_ENTRY_US_CHOICE_BACK;
                    sound->StartSeqArc(0xf2);
                }
                if (moved != -1) {
                    if (mChoiceIndex == NAME_ENTRY_US_CHOICE_ACCEPT) {
                        mMenuManager.SetComponentPosition(0, 85, 37, 91);
                    } else {
                        mMenuManager.SetComponentPosition(0, 85, 133, 91);
                    }
                }
                if (chosen != -1) {
                    if (mChoiceIndex == NAME_ENTRY_US_CHOICE_ACCEPT) {
                        sound->StartSeqArc(0xef);
                        mMenuManager.QueueScreenCopy(0, 2);
                        mMenuManager.func_ov016_020d0b0c_inline3(0, 83, 0, 1);
                        mMenuManager.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mState = NAME_ENTRY_US_STATE_FADE_OUT;
                        sound->StopSeq(30);
                        gScreenFaders.StartFadeOut(0, 30, 1);
                        gScreenFaders.StartFadeOut(1, 30, 1);
                    } else {
                        sound->StartSeqArc(0xe4);
                        mMenuManager.QueueScreenCopy(0, 4);
                        mMenuManager.func_ov016_020d0b0c_inline3(0, 84, 0, 1);
                        mMenuManager.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mConfirmStep = NAME_ENTRY_US_STEP_CLOSE;
                        mConfirmTimer = 10;
                    }
                }
                break;
            }
            case NAME_ENTRY_US_STEP_CLOSE:
                if (--mConfirmTimer == 0) {
                    mMenuManager.ClearLabel(0, 82, 0);
                    mMenuManager.ClearLabel(0, 83, 0);
                    mMenuManager.ClearLabel(0, 84, 0);
                    mMenuManager.ResetComponentPosition(0, 83);
                    mMenuManager.ResetComponentPosition(0, 84);
                    mMenuManager.SetButtonVisible(0, 85, FALSE);
                    GX_SetVisiblePlane(0x19);
                    mMenuManager.func_ov016_020d0b0c_inline3(0, 77, 0, -1);
                    mMenuManager.SetButtonAnimation(0, 76, 20);
                    mMenuManager.ClearLabel(0, 81, 0);
                    mMenuManager.PrintLabelText(0, 81, messages->GetMessage(0x010000ff, 5), 52, 5, 1, 1, FALSE);
                    mState = NAME_ENTRY_US_STATE_INPUT;
                }
                break;
        }
    } else if (mState == NAME_ENTRY_US_STATE_FADE_OUT) {
        if (!gScreenFaders.IsFading(0)) {
            return SCENE_ID_FIELD;
        }
    }
    return -2;
}

void CNameEntryUsScene::Draw() {
    mMenuManager.Draw();
}

void CNameEntryUsScene::func_v5() {}

void CNameEntryUsScene::UpdateAfterVBlank(s32 a1) {
    mMenuManager.ArrangeText();
}

void CNameEntryUsScene::UpdatePageSelect() {
    class SoundManager *sound;
    s32 pressTimer;
    s32 pressedId;
    s32 keys;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 buttonId;

    sound = &gSoundManager;
    pressTimer = mPressTimer;
    if (pressTimer != 0 || (pressedId = mPressedButtonId) != -1) {
        return;
    }
    keys = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (keys & 0x200) != 0) {
        if (mPageIndex == 0) {
            mPageIndex = 2;
        } else {
            mPageIndex--;
        }
        RefreshPageButtons();
        DrawPageKeys();
        sound->StartSeqArc(0xf1);
        return;
    }
    if ((u16) (keys & 0x100) != 0) {
        if (mPageIndex == 2) {
            mPageIndex = 0;
        } else {
            mPageIndex++;
        }
        RefreshPageButtons();
        DrawPageKeys();
        sound->StartSeqArc(0xf1);
        return;
    }
    buttonId = mMenuManager.GetPressedButtonId(1);
    switch (buttonId) {
        case 8:
            if (mPageIndex == 0) {
                return;
            }
            mPageIndex = 0;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(0xf1);
            break;
        case 9:
            if (mPageIndex == 1) {
                return;
            }
            mPageIndex = 1;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(0xf1);
            break;
        case 0xa:
            if (mPageIndex == 2) {
                return;
            }
            mPageIndex = 2;
            RefreshPageButtons();
            DrawPageKeys();
            sound->StartSeqArc(0xf1);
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
    if (buttonId < 0x48) {
        mMenuManager.SetButtonAnimation(0, buttonId, mKeyAnimIds[mPageIndex][buttonId - 0xc]);
    } else if (buttonId == 0x4a) {
        mMenuManager.SetButtonAnimation(0, buttonId, 0xd);
    } else if (buttonId == 0x4b) {
        mMenuManager.SetButtonAnimation(0, buttonId, 0xf);
    }
    mPressedButtonId = -1;
}

BOOL CNameEntryUsScene::UpdateKeyInput() {
    SoundManager *sound = &gSoundManager;
    s32 prevCursorIndex = mCursorIndex;
    CPadKey *padKey = gKeyInput.GetPadKey();

    if (padKey->func_ov016_020d0b0c_inline(1) && mPressedButtonId == -1) {
        PressButton(mCursorIndex + 12);
    }
    if (padKey->func_ov016_020d0b0c_inline(0x40) || padKey->func_ov016_020d0b0c_inline2(0x40)) {
        if (mCursorIndex < 60) {
            if (mCursorIndex > 11) {
                mCursorIndex -= 12;
            }
        } else {
            switch (mCursorIndex + 12) {
                case 75:
                    mCursorIndex = 62;
                    break;
                case 76:
                    mCursorIndex = 54;
                    break;
            }
        }
    } else if (padKey->func_ov016_020d0b0c_inline(0x80) || padKey->func_ov016_020d0b0c_inline2(0x80)) {
        if (mCursorIndex < 48) {
            mCursorIndex += 12;
        } else if (mCursorIndex < 60) {
            mCursorIndex = 64;
        } else {
            switch (mCursorIndex + 12) {
                case 74:
                    mCursorIndex = 63;
                    break;
                case 75:
                    mCursorIndex = 64;
                    break;
            }
        }
    } else if (padKey->func_ov016_020d0b0c_inline(0x10) || padKey->func_ov016_020d0b0c_inline2(0x10)) {
        if (mCursorIndex < 60) {
            if (mCursorIndex % 12 < 11) {
                mCursorIndex++;
            } else {
                switch (mCursorIndex + 12) {
                    case 23:
                        mCursorIndex = 62;
                        break;
                    case 71:
                        mCursorIndex = 63;
                        break;
                }
            }
        }
    } else if (padKey->func_ov016_020d0b0c_inline(0x20) || padKey->func_ov016_020d0b0c_inline2(0x20)) {
        if (mCursorIndex < 60) {
            if (mCursorIndex % 12 > 0) {
                mCursorIndex--;
            }
        } else {
            switch (mCursorIndex + 12) {
                case 74:
                    mCursorIndex = 11;
                    break;
                case 75:
                    mCursorIndex = 59;
                    break;
            }
        }
    }
    if (prevCursorIndex == mCursorIndex) {
        return FALSE;
    }
    UpdateCursor();
    sound->StartSeqArc(0xf2);
    return TRUE;
}

BOOL CNameEntryUsScene::UpdateTouchInput() {
    s32 prevCursorIndex;
    s32 buttonId;

    gTouchInput.GetTouchPanel();
    prevCursorIndex = mCursorIndex;
    buttonId = mMenuManager.GetPressedButtonId(1);
    if (buttonId >= 0xc && buttonId < 0x4c) {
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

    x = mMenuManager.GetComponentX(0, mCursorIndex + 0xc);
    mMenuManager.SetComponentPosition(0, 0x4d, x, mMenuManager.GetComponentY(0, mCursorIndex + 0xc));
    cursorIndex = mCursorIndex;
    if (cursorIndex < 0x3c) {
        mMenuManager.SetButtonAnimation(0, 0x4d, 0x11);
        return;
    }
    menuManager = &mMenuManager;
    if (cursorIndex < 0x40) {
        menuManager->SetButtonAnimation(0, 0x4d, 0x12);
        return;
    }
    menuManager->SetButtonAnimation(0, 0x4d, 0x13);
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
    if (buttonId < 0x48) {
        animId = mKeyAnimIds[mPageIndex][buttonId - 0xc];
        if (animId == 0xa) {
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
        sound->StartSeqArc(0xe6);
        return;
    }
    if (buttonId == 0x4a) {
        mMenuManager.SetButtonAnimation(0, buttonId, 0xe);
        mPressedButtonId = buttonId;
        mPressTimer = 4;
        erasedLength = mNameLength;
        if (erasedLength > 0) {
            mNameLength = erasedLength - 1;
            UpdateNameSlots();
            sound->StartSeqArc(0xe7);
        }
        SetNameChar(mNameLength, -1, -1);
        mLastCharIndex = -1;
        return;
    }
    if (buttonId != 0x4b) {
        return;
    }
    mMenuManager.SetButtonAnimation(0, buttonId, 0x10);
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
    sound->StartSeqArc(0xe6);
}

void CNameEntryUsScene::RefreshPageButtons() {
    mMenuManager.SetButtonAnimation(0, 8, 5);
    mMenuManager.SetButtonAnimation(0, 9, 5);
    mMenuManager.SetButtonAnimation(0, 0xa, 5);
    mMenuManager.SetButtonAnimation(0, mPageIndex + 8, 4);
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
    mMenuManager.ClearLabel(0, 0x4f, 0);
    for (i = 0; i < 0x3c; i++) {
        pageChars = messages->GetMessage(0x10000ff, mPageIndex + 8);
        x = mMenuManager.GetComponentX(0, i + 0xc);
        mMenuManager.PrintLabelChar(0, 0x4f, pageChars, x + 1, mMenuManager.GetComponentY(0, i + 0xc) - 0x26, 1, i + 1,
                                    1);
        mMenuManager.SetButtonAnimation(0, i + 0xc, mKeyAnimIds[mPageIndex][i]);
    }
    if (mPageIndex < 2) {
        firstLabel = messages->GetMessage(0x10000ff, 6);
        firstX = mMenuManager.GetComponentX(0, 0x48);
        mMenuManager.PrintLabelText(0, 0x4f, firstLabel, firstX - 5, mMenuManager.GetComponentY(0, 0x48) - 0x26, 1, 0,
                                    FALSE);
        secondLabel = messages->GetMessage(0x10000ff, 7);
        secondX = mMenuManager.GetComponentX(0, 0x49);
        mMenuManager.PrintLabelText(0, 0x4f, secondLabel, secondX - 5, mMenuManager.GetComponentY(0, 0x49) - 0x26, 1, 0,
                                    FALSE);
        mMenuManager.SetButtonAnimation(0, 0x48, 0xb);
        mMenuManager.SetButtonAnimation(0, 0x49, 0xb);
        return;
    }
    mMenuManager.SetButtonAnimation(0, 0x48, 0x16);
    mMenuManager.SetButtonAnimation(0, 0x49, 0x16);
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
        mMenuManager.ClearLabelArea(0, 0x4e, 0, menuManager->GetComponentX(0, slotId) - 0x48, 0, 0x10, 0x10);
        return;
    }
    mMenuManager.ClearLabelArea(0, 0x4e, 0, menuManager->GetComponentX(0, slotId) - 0x48, 0, 0x10, 0x10);
    pageChars = messages->GetMessage(0x10000ff, page + 8);
    x = mMenuManager.GetComponentX(0, position + 1);
    mMenuManager.PrintLabelChar(0, 0x4e, pageChars, x - 0x3f, mMenuManager.GetComponentY(0, position + 1) - 0xe, 1,
                                charNumber, 1);
}

void CNameEntryUsScene::UpdateNameSlots() {
    s32 maxLength;
    s32 i;
    s32 length;
    MenuManager *menuManager;

    maxLength = mMaxNameLength;
    for (i = 0; i < maxLength; i++) {
        mMenuManager.SetButtonAnimation(0, i + 1, 2);
        maxLength = mMaxNameLength;
    }
    length = mNameLength;
    menuManager = &mMenuManager;
    if (maxLength == length) {
        menuManager->SetButtonAnimation(0, length, 3);
        return;
    }
    menuManager->SetButtonAnimation(0, length + 1, 3);
}

struct ShortDefaultName {
    /* 00 */ s32 mValues[6];
};

struct LongDefaultName {
    /* 00 */ s32 mValues[12];
};

extern const struct ShortDefaultName gShortDefaultName;
extern const struct LongDefaultName gLongDefaultName;
const struct ShortDefaultName gShortDefaultName = {0, 1, 1, 2, 5, 19};
const struct LongDefaultName gLongDefaultName = {0, 1, 1, 1, 1, 1, 29, 31, 18, 18, 5, 28};

void CNameEntryUsScene::StoreName() {
    s32 shortIndex;
    s32 longIndex;
    s32 v6;
    s32 v7;
    s32 charIndex;
    s32 letter;
    struct ShortDefaultName shortName;
    struct LongDefaultName longName;
    char name[32];

    class MessageFiles *messages = &gMessageFiles;
    if (mNameChars[0].mX == -1) {
        if ((u8) gSaveData.GetSaveValue_inline()->mPlayerSex == 0) {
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
                    0, 0x4e, messages->GetMessage(0x10000ff, mNameChars[i].mX + 8), mNameChars[i].mY);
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
    CopyStringUpToSize(gSaveData.GetSaveValue_inline()->mPlayerName, name, 0x1f);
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
        sound->StartSeqArc(0xe5);
        mMenuManager.SetButtonAnimation(0, 0x4c, 0x15);
        mCursorIndex = 0x40;
        UpdateCursor();
        x = mMenuManager.GetComponentX(0, 0x4d);
        mMenuManager.SetComponentPosition(0, 0x4d, x, mMenuManager.GetComponentY(0, 0x4d) + 1);
        mMenuManager.ClearLabel(0, 0x51, 0);
        mMenuManager.PrintLabelText(0, 0x51, messages->GetMessage(0x10000ff, 5), 0x34, 6, 1, 1, FALSE);
        mState = NAME_ENTRY_US_STATE_CONFIRM;
        StoreName();
        mConfirmStep = NAME_ENTRY_US_STEP_SHOW;
        mChoiceIndex = NAME_ENTRY_US_CHOICE_BACK;
        mConfirmTimer = 0xf;
        mMenuManager.QueueScreenCopy(0, 2);
        mMenuManager.QueueScreenCopy(0, 4);
        saveData = &gSaveData;
        GX_SetVisiblePlane(0x1f);
        save = saveData->GetSaveValue_inline();
        OS_SPrintf(prompt, "%s%s", save->mPlayerName, messages->GetMessage(0x10000ff, 0xe));
        mMenuManager.PrintLabelText(0, 0x52, prompt, 0x60, 0, 0xb, 1, FALSE);
        mMenuManager.PrintLabelText(0, 0x53, messages->GetMessage(0x10000ff, 0xf), 0x20, 0, 1, 1, FALSE);
        mMenuManager.PrintLabelText(0, 0x54, messages->GetMessage(0x10000ff, 0x10), 0x20, 0, 1, 1, FALSE);
        return;
    }
    sound->StartSeqArc(0xe1);
}
