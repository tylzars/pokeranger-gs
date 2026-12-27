#include "unk_plain_types.h"
#include "ov017/code_020d00c0_ov017.h"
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
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205c43c.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "registers.h"

CPlayerStatusScene::CPlayerStatusScene() {
    gSoundManager.ResetToMenuGroup();
}

CPlayerStatusScene::~CPlayerStatusScene() {}

void CPlayerStatusScene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "PlayerStatusScene.cpp", 0x40, __FUNCTION__);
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
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(0, 0);
    SetBgPriority(1, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x1f);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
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
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(7);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1f);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "PlayerStatusScene.cpp", 0xd6, __FUNCTION__);
}

void CPlayerStatusScene::LoadResource() {
    gBrowserTable.NopBrowserTable();
    if (gSaveData.GetSaveValue(0x25) == 1) {
        gBrowserTable.Load(0x9b6);
    } else {
        gBrowserTable.Load(0x9b5);
    }
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(0x10000e6);
    messages->FindOrLoad(0x100010c);
    messages->FindOrLoad(0x100010b);
    mState = PLAYER_STATUS_SCENE_STATE_INPUT;
    s32 chapter = gSaveData.GetBlock()->mChapter;
    s32 textVariant = gSaveData.GetSaveValue(12);
    if (chapter >= 51) {
        chapter = 0;
    }
    if (chapter >= 1 && chapter <= 44) {
        mHidesPageButtons = FALSE;
        mTextVariant = textVariant;
    } else {
        mHidesPageButtons = TRUE;
        mTextVariant = 0;
    }
    mShownChapter = chapter;
    mChapter = chapter;
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, 0x1372, 0x540, 0x400, 0, 1, 0);
    if (mHidesPageButtons == TRUE) {
        mMenuManager.SetButtonVisible(0, 1, FALSE);
        mMenuManager.SetButtonVisible(0, 0, FALSE);
    }
    mMenuManager.SetButtonPriority(0, 1, 3);
    mMenuManager.SetButtonPriority(0, 0, 3);
    mMenuManager.InitLabelTextBox(0, 2, 0, 0x1000115, -1, -1);
    if (gSaveData.GetPlayerSex() == 0) {
        mMenuManager.SetLabelInsertId(0, 2, 0, 16);
        mMenuManager.SetLabelInsertId(0, 2, 1, 0x17d);
    } else {
        mMenuManager.SetLabelInsertId(0, 2, 0, 15);
        mMenuManager.SetLabelInsertId(0, 2, 1, 0x17c);
    }
    mMenuManager.PrintLabelText(
        0, 2, messages->GetMessage(0x10000e6, GetHeadingMessageIndex(mShownChapter, mTextVariant)), 68, 2, 3, 1, FALSE);
    if (mHidesPageButtons == FALSE) {
        mMenuManager.InitLabelTextBox(0, 3, 1, 0x1000115, -1, -1);
        if (mShownChapter > 1) {
            mMenuManager.PrintLabelText(0, 3, messages->GetMessage(0x10000e6, 8), 48, 1, 1, 1, FALSE);
        } else {
            mMenuManager.SetButtonVisible(0, 1, FALSE);
        }
        mMenuManager.InitLabelTextBox(0, 4, 2, 0x1000115, -1, -1);
        mMenuManager.SetButtonVisible(0, 0, FALSE);
    }
    mMenuManager.InitLabelTextBox(0, 5, 0, 0x1000115, -1, -1);
    if (gSaveData.GetPlayerSex() == 0) {
        mMenuManager.SetLabelInsertId(0, 5, 0, 16);
        mMenuManager.SetLabelInsertId(0, 5, 1, 0x17d);
    } else {
        mMenuManager.SetLabelInsertId(0, 5, 0, 15);
        mMenuManager.SetLabelInsertId(0, 5, 1, 0x17c);
    }
    mMenuManager.PrintLabelText(0, 5, messages->GetMessage(0x10000e6, GetBodyMessageIndex(mShownChapter, mTextVariant)),
                                0, 6, 11, 0, FALSE);
    mMenuManager.StartLoadMenu(1, 0x1371, 0xe40, 0x2c00, 0, 1, 0);
    s32 sex = gSaveData.GetPlayerSex();
    s32 level = gSaveData.GetLevel();
    s32 gauge = gSaveData.GetGauge();
    s32 gaugeMax = gSaveData.GetGaugeMax();
    if (gauge > gaugeMax) {
        gauge = gaugeMax;
    }
    s32 power = gSaveData.GetPower();
    s32 shownCount = gSaveData.GetBlock()->mMaxChargeLevel;
    s32 levelPoints = gSaveData.GetLevelPoints();
    s32 pointsNeeded = gSaveData.GetLevelPointsNeeded();
    s32 pointsLeft = gSaveData.GetLevelPointsRemaining();
    if (level >= 99) {
        levelPoints = 100;
        pointsNeeded = 100;
        pointsLeft = 0;
    }
    s32 showsPartner = gSaveData.GetBlock()->mShowsPartner;
    mMenuManager.QueueScreenCopy(1, sex * 2);
    mMenuManager.QueueScreenCopy(1, sex * 2 + 1);
    mMenuManager.QueueScreenCopy(1, sex + 4);
    mMenuManager.SetButtonVisible(1, 2, showsPartner);
    mMenuManager.SetButtonAnimation(1, 8, level / 10);
    mMenuManager.SetButtonAnimation(1, 9, level % 10);
    mMenuManager.SetButtonAnimation(1, 10, gauge / 100);
    mMenuManager.SetButtonAnimation(1, 11, gauge / 10 % 10);
    mMenuManager.SetButtonAnimation(1, 12, gauge % 10);
    mMenuManager.SetButtonAnimation(1, 14, gaugeMax / 100 + 11);
    mMenuManager.SetButtonAnimation(1, 15, gaugeMax / 10 % 10 + 11);
    mMenuManager.SetButtonAnimation(1, 16, gaugeMax % 10 + 11);
    s32 srcRowOffset = 0;
    s32 cell[2] = {8, 8};
    s32 gaugeWidth = gauge * 75 / gaugeMax + 2;
    if (gaugeWidth == 2 && gauge > 0) {
        gaugeWidth = 3;
    }
    s32 cellWidth;
    s32 column = 0;
    s32 percent = gauge * 100 / gaugeMax;
    if (percent <= 20) {
        srcRowOffset = 4;
    } else if (percent <= 40) {
        srcRowOffset = 2;
    }
    while (gaugeWidth != 0) {
        if (gaugeWidth >= 8) {
            cellWidth = 8;
        } else {
            cellWidth = gaugeWidth;
        }
        QueueScreenCopy(1, 3, cellWidth, srcRowOffset + 24, 1, 2, cell[0] + column, cell[1]);
        gaugeWidth -= cellWidth;
        column++;
    }
    for (; column < 10; column++) {
        QueueScreenCopy(1, 3, 0, srcRowOffset + 24, 1, 2, cell[0] + column, cell[1]);
    }
    mMenuManager.SetButtonAnimation(1, 17, power / 100);
    mMenuManager.SetButtonAnimation(1, 18, power / 10 % 10);
    mMenuManager.SetButtonAnimation(1, 19, power % 10);
    for (s32 i = shownCount; i < 2; i++) {
        mMenuManager.SetButtonVisible(1, i, FALSE);
    }
    mMenuManager.SetButtonAnimation(1, 20, pointsLeft / 10000 % 10);
    mMenuManager.SetButtonAnimation(1, 21, pointsLeft / 1000 % 10);
    mMenuManager.SetButtonAnimation(1, 22, pointsLeft / 100 % 10);
    mMenuManager.SetButtonAnimation(1, 23, pointsLeft / 10 % 10);
    mMenuManager.SetButtonAnimation(1, 24, pointsLeft % 10);
    cell[0] = 1;
    cell[1] = 21;
    s32 pointsWidth = levelPoints * 132 / pointsNeeded + 3;
    if (pointsWidth == 3 && levelPoints > 0) {
        pointsWidth = 3;
    }
    s32 pointColumn = 0;
    while (pointsWidth != 0) {
        s32 pointWidth = pointsWidth >= 8 ? 8 : pointsWidth;
        QueueScreenCopy(1, 3, pointWidth, 30, 1, 1, cell[0] + pointColumn, cell[1]);
        pointsWidth -= pointWidth;
        pointColumn++;
    }
    for (; pointColumn < 17; pointColumn++) {
        QueueScreenCopy(1, 3, 0, 30, 1, 1, cell[0] + pointColumn, cell[1]);
    }
    s32 buttonBits = gSaveData.GetSaveValue(13);
    mMenuManager.SetButtonVisible(1, 3, FALSE);
    mMenuManager.SetButtonVisible(1, 4, FALSE);
    mMenuManager.SetButtonVisible(1, 5, FALSE);
    mMenuManager.SetButtonVisible(1, 6, FALSE);
    mMenuManager.SetButtonVisible(1, 7, FALSE);
    s32 state6Count = 0;
    for (s32 j = 0; j < 301; j++) {
        if (gSaveData.GetBrowserEntry(gPokeParamTable.GetEntry(gBrowserTable.GetEntry(j)->mPokemonId)->mBrowserNumber)
                ->mState == BROWSER_ENTRY_CAUGHT_RANK_0) {
            state6Count++;
        }
    }
    if (state6Count == 301) {
        buttonBits |= 4;
    }
    if (buttonBits & 2) {
        mMenuManager.SetButtonVisible(1, 3, TRUE);
    }
    if (buttonBits & 1) {
        mMenuManager.SetButtonVisible(1, 4, TRUE);
    }
    if (buttonBits & 4) {
        mMenuManager.SetButtonVisible(1, 5, TRUE);
    }
    if (buttonBits & 8) {
        mMenuManager.SetButtonVisible(1, 6, TRUE);
    }
    mMenuManager.InitLabelTextBox(1, 25, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 26, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 27, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 28, 3, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 29, 4, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 30, 0, 0x1000115, -1, -1);
    mMenuManager.PrintLabelText(1, 25, gSaveData.GetBlock()->mPlayerName, 37, 2, 1, 1, FALSE);
    mMenuManager.PrintLabelText(1, 26, messages->GetMessage(0x10000e6, 1), 2, 3, 3, 0, FALSE);
    mMenuManager.PrintLabelText(1, 27, messages->GetMessage(0x10000e6, 3), 2, 0, 3, 0, FALSE);
    mMenuManager.PrintLabelText(1, 28, messages->GetMessage(0x10000e6, 4), 2, 3, 3, 0, FALSE);
    mMenuManager.PrintLabelText(1, 29, messages->GetMessage(0x10000e6, 5), 2, 4, 3, 0, FALSE);
    mMenuManager.PrintLabelText(1, 30, messages->GetMessage(0x10000e6, 6), 2, 1, 3, 0, FALSE);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
}

void CPlayerStatusScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    gBrowserTable.Unload();
}

s32 CPlayerStatusScene::Update() {
    SoundManager *sound;
    s32 state;
    s32 buttonId;
    CPadKey *keys;
    s32 pressed;

    sound = &gSoundManager;
    if (mState == PLAYER_STATUS_SCENE_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(0x1000);
        return -2;
    }
    mMenuManager.Update(0x1000);
    state = mState;
    if (state == PLAYER_STATUS_SCENE_STATE_INPUT) {
        buttonId = mMenuManager.GetPressedButtonId(1);
        switch (buttonId) {
            default:
                if (buttonId == 6) {
                    sound->StartSeqArc(SE_MEN_CLOSE_01);
                    mMenuManager.SetButtonAnimation(0, 6, 1);
                    gScreenFaders.StartFadeOut(0, 0x1e, 1);
                    gScreenFaders.StartFadeOut(1, 0x1e, 1);
                    mState = PLAYER_STATUS_SCENE_STATE_FADE_OUT;
                    return -2;
                }
                break;
            case 1:
                if (mHidesPageButtons == FALSE) {
                    PressPrevButton();
                    mState = PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER;
                    return -2;
                }
                break;
            case 0:
                if (mHidesPageButtons == FALSE) {
                    PressNextButton();
                    mState = PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER;
                    return -2;
                }
                break;
        }
        keys = gKeyInput.GetPadKey();
        pressed = keys->mPressed;
        if ((u16) (pressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, 6, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = PLAYER_STATUS_SCENE_STATE_FADE_OUT;
            return -2;
        }
        if ((u16) (pressed & PAD_KEY_DIRECTION_LEFT) != 0 && mMenuManager.IsButtonVisible(0, 1) != FALSE &&
            mHidesPageButtons == FALSE) {
            PressPrevButton();
            mState = PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER;
            return -2;
        }
        if ((u16) (keys->mPressed & PAD_KEY_DIRECTION_RIGHT) != 0 && mMenuManager.IsButtonVisible(0, 0) != FALSE &&
            mHidesPageButtons == FALSE) {
            PressNextButton();
            mState = PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER;
            return -2;
        }
    } else if (state == PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER) {
        ShowPrevChapter();
    } else if (state == PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER) {
        ShowNextChapter();
    } else if (state == PLAYER_STATUS_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        gSaveData.SetSceneArg(0, 0);
        return SCENE_ID_FIELD_MENU;
    }
    return -2;
}

void CPlayerStatusScene::Draw() {
    mMenuManager.Draw();
}

void CPlayerStatusScene::func_v5() {}

void CPlayerStatusScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CPlayerStatusScene::QueueScreenCopy(u16 screenParam, u16 bgParam, u16 srcXParam, u16 srcY, u16 width, u16 height,
                                         u16 destX, u16 destY) {
    s32 screen = screenParam;
    s32 bgNumber = bgParam;
    s32 srcX = srcXParam;
    mScreenCopy.Init(screen, bgNumber, srcX, srcY, width, height, destX, destY);
    mScreenCopy.Queue();
}

void CPlayerStatusScene::PressPrevButton() {
    s32 x;

    gSoundManager.StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mMenuManager.SetButtonAnimation(0, 1, 3);
    x = mMenuManager.GetComponentX(0, 3);
    mMenuManager.SetComponentPosition(0, 3, x, mMenuManager.GetComponentY(0, 3) + 1);
    mWaitsOneFrame = TRUE;
}

void CPlayerStatusScene::ShowPrevChapter() {
    class MessageFiles *messages;
    s32 x;
    s32 chapter;
    s32 prevChapter;

    if (mWaitsOneFrame == TRUE) {
        mWaitsOneFrame = FALSE;
        return;
    }
    messages = &gMessageFiles;
    mMenuManager.SetButtonAnimation(0, 1, 2);
    x = mMenuManager.GetComponentX(0, 3);
    mMenuManager.SetComponentPosition(0, 3, x, mMenuManager.GetComponentY(0, 3) - 1);
    chapter = mShownChapter;
    if (chapter > 1) {
        mShownChapter = chapter - 1;
    }
    prevChapter = mShownChapter;
    if (prevChapter == 0x11) {
        mShownChapter = prevChapter - 1;
    }
    mMenuManager.ClearLabel(0, 2, 0);
    mMenuManager.ClearLabel(0, 5, 0);
    mMenuManager.PrintLabelText(0, 2, messages->GetMessage(0x10000e6, GetHeadingMessageIndex(mShownChapter, -1)), 0x44,
                                2, 3, 1, FALSE);
    mMenuManager.PrintLabelText(0, 5, messages->GetMessage(0x10000e6, GetBodyMessageIndex(mShownChapter, -1)), 0, 6,
                                0xb, 0, FALSE);
    if (mShownChapter == 1) {
        mMenuManager.ClearLabel(0, 3, 0);
        mMenuManager.SetButtonVisible(0, 1, FALSE);
    } else {
        mMenuManager.PrintLabelText(0, 4, messages->GetMessage(0x10000e6, 7), 0x30, 1, 1, 1, FALSE);
        mMenuManager.SetButtonVisible(0, 0, TRUE);
    }
    mState = PLAYER_STATUS_SCENE_STATE_INPUT;
}

void CPlayerStatusScene::PressNextButton() {
    s32 x;

    gSoundManager.StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mMenuManager.SetButtonAnimation(0, 0, 1);
    x = mMenuManager.GetComponentX(0, 4);
    mMenuManager.SetComponentPosition(0, 4, x, mMenuManager.GetComponentY(0, 4) + 1);
    mWaitsOneFrame = TRUE;
}

s32 gHeadingMessageIndices[204] = {
    0,     0,     0,     0,     0xb,   0xc,   9,     0xa,   0xf,   0x10,  0xd,   0xe,   0x15,  0x16,  0x11,  0x12,
    0x1b,  0x1c,  0x17,  0x18,  0x23,  0x24,  0x1d,  0x1e,  0x2d,  0x2e,  0x25,  0x26,  0x33,  0x34,  0x2f,  0x30,
    0x39,  0x3a,  0x35,  0x36,  0x3f,  0x40,  0x3b,  0x3c,  0x45,  0x46,  0x41,  0x42,  0x4b,  0x4c,  0x47,  0x48,
    0x51,  0x52,  0x4d,  0x4e,  0x57,  0x58,  0x53,  0x54,  0x5d,  0x5e,  0x59,  0x5a,  0x63,  0x64,  0x5f,  0x60,
    0x6b,  0x6c,  0x65,  0x66,  0x6f,  0x70,  0x6d,  0x6e,  0x75,  0x76,  0x71,  0x72,  0x7d,  0x7e,  0x77,  0x78,
    0x83,  0x84,  0x7f,  0x80,  0x89,  0x8a,  0x85,  0x86,  0x8f,  0x90,  0x8b,  0x8c,  0x9b,  0x9c,  0x91,  0x92,
    0xa1,  0xa2,  0x9d,  0x9e,  0xa9,  0xaa,  0xa3,  0xa4,  0xb1,  0xb2,  0xab,  0xac,  0xb9,  0xba,  0xb3,  0xb4,
    0xbf,  0xc0,  0xbb,  0xbc,  0xc9,  0xca,  0xc1,  0xc2,  0xcf,  0xd0,  0xcb,  0xcc,  0xd5,  0xd6,  0xd1,  0xd2,
    0xdd,  0xde,  0xd7,  0xd8,  0xe5,  0xe6,  0xdf,  0xe0,  0xeb,  0xec,  0xe7,  0xe8,  0xf1,  0xf2,  0xed,  0xee,
    0xf7,  0xf8,  0xf3,  0xf4,  0xff,  0x100, 0xf9,  0xfa,  0x107, 0x108, 0x101, 0x102, 0x10d, 0x10e, 0x109, 0x10a,
    0x111, 0x112, 0x10f, 0x110, 0x117, 0x118, 0x113, 0x114, 0x121, 0x122, 0x119, 0x11a, 0x125, 0x126, 0x123, 0x124,
    0x12d, 0x12e, 0x127, 0x128, 0x12f, 0x130, 0x12f, 0x130, 0x131, 0x132, 0x131, 0x132, 0x133, 0x134, 0x133, 0x134,
    0x135, 0x136, 0x135, 0x136, 0x137, 0x138, 0x137, 0x138, 0x139, 0x13a, 0x139, 0x13a};
s32 gBodyMessageIndices[204] = {
    0,     0,     0,     0,     0xb,   0xc,   9,     0xa,   0xf,   0x10,  0xd,   0xe,   0x15,  0x16,  0x11,  0x12,
    0x1b,  0x1c,  0x17,  0x18,  0x23,  0x24,  0x1d,  0x1e,  0x2d,  0x2e,  0x25,  0x26,  0x33,  0x34,  0x2f,  0x30,
    0x39,  0x3a,  0x35,  0x36,  0x3f,  0x40,  0x3b,  0x3c,  0x45,  0x46,  0x41,  0x42,  0x4b,  0x4c,  0x47,  0x48,
    0x51,  0x52,  0x4d,  0x4e,  0x57,  0x58,  0x53,  0x54,  0x5d,  0x5e,  0x59,  0x5a,  0x63,  0x64,  0x5f,  0x60,
    0x6b,  0x6c,  0x65,  0x66,  0x6f,  0x70,  0x6d,  0x6e,  0x75,  0x76,  0x71,  0x72,  0x7d,  0x7e,  0x77,  0x78,
    0x83,  0x84,  0x7f,  0x80,  0x89,  0x8a,  0x85,  0x86,  0x8f,  0x90,  0x8b,  0x8c,  0x9b,  0x9c,  0x91,  0x92,
    0xa1,  0xa2,  0x9d,  0x9e,  0xa9,  0xaa,  0xa3,  0xa4,  0xb1,  0xb2,  0xab,  0xac,  0xb9,  0xba,  0xb3,  0xb4,
    0xbf,  0xc0,  0xbb,  0xbc,  0xc9,  0xca,  0xc1,  0xc2,  0xcf,  0xd0,  0xcb,  0xcc,  0xd5,  0xd6,  0xd1,  0xd2,
    0xdd,  0xde,  0xd7,  0xd8,  0xe5,  0xe6,  0xdf,  0xe0,  0xeb,  0xec,  0xe7,  0xe8,  0xf1,  0xf2,  0xed,  0xee,
    0xf7,  0xf8,  0xf3,  0xf4,  0xff,  0x100, 0xf9,  0xfa,  0x107, 0x108, 0x101, 0x102, 0x10d, 0x10e, 0x109, 0x10a,
    0x111, 0x112, 0x10f, 0x110, 0x117, 0x118, 0x113, 0x114, 0x121, 0x122, 0x119, 0x11a, 0x125, 0x126, 0x123, 0x124,
    0x12d, 0x12e, 0x127, 0x128, 0x12f, 0x130, 0x12f, 0x130, 0x131, 0x132, 0x131, 0x132, 0x133, 0x134, 0x133, 0x134,
    0x135, 0x136, 0x135, 0x136, 0x137, 0x138, 0x137, 0x138, 0x139, 0x13a, 0x139, 0x13a};

void CPlayerStatusScene::ShowNextChapter() {
    MessageFiles *messages;
    s32 x;
    s32 chapter;
    s32 nextChapter;
    s32 shown;

    if (mWaitsOneFrame == TRUE) {
        mWaitsOneFrame = FALSE;
        return;
    }
    messages = &gMessageFiles;
    mMenuManager.SetButtonAnimation(0, 0, 0);
    x = mMenuManager.GetComponentX(0, 4);
    mMenuManager.SetComponentPosition(0, 4, x, mMenuManager.GetComponentY(0, 4) - 1);
    chapter = mShownChapter;
    if (chapter < mChapter) {
        mShownChapter = chapter + 1;
    }
    nextChapter = mShownChapter;
    if (nextChapter == 0x11) {
        mShownChapter = nextChapter + 1;
    }
    mMenuManager.ClearLabel(0, 2, 0);
    mMenuManager.ClearLabel(0, 5, 0);
    shown = mShownChapter;
    if (shown == mChapter) {
        mMenuManager.PrintLabelText(0, 2, messages->GetMessage(0x10000e6, GetHeadingMessageIndex(shown, mTextVariant)),
                                    0x44, 2, 3, 1, FALSE);
        mMenuManager.PrintLabelText(0, 5,
                                    messages->GetMessage(0x10000e6, GetBodyMessageIndex(mShownChapter, mTextVariant)),
                                    0, 6, 0xb, 0, FALSE);
        mMenuManager.ClearLabel(0, 4, 0);
        mMenuManager.SetButtonVisible(0, 0, FALSE);
    } else {
        mMenuManager.PrintLabelText(0, 2, messages->GetMessage(0x10000e6, GetHeadingMessageIndex(shown, -1)), 0x44, 2,
                                    3, 1, FALSE);
        mMenuManager.PrintLabelText(0, 5, messages->GetMessage(0x10000e6, GetBodyMessageIndex(mShownChapter, -1)), 0, 6,
                                    0xb, 0, FALSE);
        mMenuManager.PrintLabelText(0, 3, messages->GetMessage(0x10000e6, 8), 0x30, 1, 1, 1, FALSE);
        mMenuManager.SetButtonVisible(0, 1, TRUE);
    }
    mState = PLAYER_STATUS_SCENE_STATE_INPUT;
}

s32 CPlayerStatusScene::GetHeadingMessageIndex(s32 chapter, s32 textVariant) {
    if (textVariant < 0 || textVariant == 9) {
        return gHeadingMessageIndices[chapter << 2];
    }
    return gHeadingMessageIndices[(chapter << 2) + 2] + (textVariant << 1);
}

s32 CPlayerStatusScene::GetBodyMessageIndex(s32 chapter, s32 textVariant) {
    if (textVariant < 0 || textVariant == 9) {
        return gBodyMessageIndices[(chapter << 2) + 1];
    }
    return gBodyMessageIndices[(chapter << 2) + 3] + (textVariant << 1);
}
