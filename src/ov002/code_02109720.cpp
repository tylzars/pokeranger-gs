#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "ov002/code_0210a808.h"
#include "main/code_0201ab68.h"
#include "ov002/code_02109980.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"
#include "ov002/code_020d6408.h"

CFieldUpperLobby::CFieldUpperLobby() {}

CFieldUpperLobby::~CFieldUpperLobby() {}

void CFieldUpperLobby::OnLoaded() {}

void CFieldUpperLobby::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams bgParams;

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
    GXS_SetVisiblePlane(0x1d);
}

void CFieldUpperLobby::InitScreen() {
    mLoadStep = 0;
    ReadMultiPlayData();
}

const struct LevelPointsBarLayout gLevelPointsBarLayout = {0x3c, {1, 0xb}};

static inline u8 func_ov002_02109980_inline2(const SaveBlock *a) {
    return a->mPlayerSex;
}

s32 CFieldUpperLobby::LoadScreen() {
    MessageFiles *messages = &gMessageFiles;

    switch (mLoadStep) {
        case 0:
            mMenuManager.Init(1, 0);
            mMenuManager.StartLoadMenu(1, 0x135a, 0x1000, 0x2000, 0, 1, 0);
            mLoadStep = 1;
            return 0;
        case 1:
            if (mMenuManager.AdvanceMenuLoad()) {
                mPartnerImageFiles = mMenuManager.LoadObjFiles(1, 0x143a, 0x1439, mImageIndex * 2 + 0x143b,
                                                               mImageIndex * 2 + 0x143c, 1, 1);
                mAssistIconFiles = mMenuManager.LoadObjFiles(1, mAssistKind * 4 + 0xe02, mAssistKind * 4 + 0xe01,
                                                             mAssistKind * 4 + 0xe03, mAssistKind * 4 + 0xe04, 2, 1);
                mFieldMoveIconFiles =
                    mMenuManager.LoadObjFiles(1, mFieldMoveKind * 4 + 0xe4a, mFieldMoveKind * 4 + 0xe49,
                                              mFieldMoveKind * 4 + 0xe4b, mFieldMoveKind * 4 + 0xe4c, 2, 1);
                mLoadStep = 2;
            }
            return 0;
        case 2: {
            if (!mMenuManager.AdvanceObjLoads()) {
                return 0;
            }
            mMenuManager.SetExtObjAnimation(1, 0x21, mPartnerImageFiles, 0);
            mMenuManager.SetExtObjAnimation(1, 0x1f, mAssistIconFiles, 0);
            mMenuManager.SetExtObjAnimation(1, 0x20, mFieldMoveIconFiles, 0);
            mMenuManager.InitLabelTextBox(1, 0x22, 0, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x23, 1, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x24, 2, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x25, 3, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x26, 4, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x27, 5, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x28, 6, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x29, 7, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 0x2a, 8, 0x1000115, -1, -1);
            mMenuManager.PrintLabelText(1, 0x22, gSaveData.GetSaveValue_inline()->mPlayerName, 0x24, 0, 7, 1, 0);
            mMenuManager.PrintLabelText(1, 0x23, messages->GetMessage(0x10000e4, 10), 2, 1, 1, 0, 0);
            mMenuManager.PrintLabelText(1, 0x24, messages->GetMessage(0x10000e4, 11), 2, 1, 1, 0, 0);
            mMenuManager.PrintLabelText(1, 0x25, messages->GetMessage(0x10000e4, 12), 2, 0, 3, 0, 0);
            mMenuManager.PrintLabelText(1, 0x26, messages->GetMessage(0x10000e4, 9), 0x3b, 2, 3, 1, 0);
            mMenuManager.PrintLabelText(1, 0x27, messages->GetMessage(0x10000e4, 13), 0x29, 6, 1, 1, 0);
            mMenuManager.PrintLabelText(1, 0x28, messages->GetMessage(0x10000e4, 14), 0x29, 6, 1, 1, 0);
            mMenuManager.PrintLabelText(1, 0x29, messages->GetMessage(0x10000e4, 15), 0x29, 6, 1, 1, 0);
            mMenuManager.PrintLabelText(1, 0x2a, messages->GetMessage(0x100010c, mBrowserNumber), 0x21, 3, 1, 1, 1);
            mMenuManager.QueueScreenCopy(1, func_ov002_02109980_inline2(gSaveData.GetSaveValue_inline()));
            mMenuManager.SetButtonAnimation(1, 2, mMultiPlayPoints / 10000 % 10);
            mMenuManager.SetButtonAnimation(1, 3, mMultiPlayPoints / 1000 % 10);
            mMenuManager.SetButtonAnimation(1, 4, mMultiPlayPoints / 100 % 10);
            mMenuManager.SetButtonAnimation(1, 5, mMultiPlayPoints / 10 % 10);
            mMenuManager.SetButtonAnimation(1, 6, mMultiPlayPoints % 10);
            mMenuManager.SetButtonAnimation(1, 0, mMultiPlayLevel / 10 % 10);
            mMenuManager.SetButtonAnimation(1, 1, mMultiPlayLevel % 10);
            mMenuManager.SetButtonAnimation(1, 7, mGaugeMax / 100 % 10);
            mMenuManager.SetButtonAnimation(1, 8, mGaugeMax / 10 % 10);
            mMenuManager.SetButtonAnimation(1, 9, mGaugeMax % 10);
            mMenuManager.SetButtonAnimation(1, 10, mPower / 100 % 10);
            mMenuManager.SetButtonAnimation(1, 11, mPower / 10 % 10);
            mMenuManager.SetButtonAnimation(1, 12, mPower % 10);
            mMenuManager.SetButtonAnimation(1, 13, mLevelPointsRemaining / 10000 % 10);
            mMenuManager.SetButtonAnimation(1, 14, mLevelPointsRemaining / 1000 % 10);
            mMenuManager.SetButtonAnimation(1, 15, mLevelPointsRemaining / 100 % 10);
            mMenuManager.SetButtonAnimation(1, 16, mLevelPointsRemaining / 10 % 10);
            mMenuManager.SetButtonAnimation(1, 17, mLevelPointsRemaining % 10);
            struct Vec2 tilePosition = gLevelPointsBarLayout.mTilePosition;
            s32 remainingPixels = mLevelPoints * 0x98 / mLevelPointsNeeded;
            s32 tilePixels;
            s32 column = 0;
            while (remainingPixels != 0) {
                if (remainingPixels >= 8) {
                    tilePixels = 8;
                } else {
                    tilePixels = remainingPixels;
                }
                QueueScreenCopy(1, 3, tilePixels, 30, 1, 2, tilePosition.mX + column, tilePosition.mY);
                remainingPixels -= tilePixels;
                column++;
            }
            for (; column < 19; column++) {
                QueueScreenCopy(1, 3, 0, 30, 1, 2, tilePosition.mX + column, tilePosition.mY);
            }
            if (mFirstLevel < 5) {
                mMenuManager.SetButtonAnimation(1, 19, mFirstLevel);
            } else {
                mMenuManager.SetButtonAnimation(1, 18, 11);
                mMenuManager.SetButtonVisible(1, 19, FALSE);
            }
            if (mSecondLevel < 5) {
                mMenuManager.SetButtonAnimation(1, 21, mSecondLevel);
            } else {
                mMenuManager.SetButtonAnimation(1, 20, 11);
                mMenuManager.SetButtonVisible(1, 21, FALSE);
            }
            mMenuManager.SetButtonAnimation(1, 24, mSecondValue / 100 % 10 + 14);
            mMenuManager.SetButtonAnimation(1, 26, mSecondValue / 10 % 10 + 14);
            mMenuManager.SetButtonAnimation(1, 27, mSecondValue % 10 + 14);
            if (mThirdLevel < 5) {
                mMenuManager.SetButtonAnimation(1, 23, mThirdLevel);
            } else {
                mMenuManager.SetButtonAnimation(1, 22, 11);
                mMenuManager.SetButtonVisible(1, 23, FALSE);
            }
            mMenuManager.SetButtonAnimation(1, 28, mThirdValue / 100 % 10 + 14);
            mMenuManager.SetButtonAnimation(1, 29, mThirdValue / 10 % 10 + 14);
            mMenuManager.SetButtonAnimation(1, 30, mThirdValue % 10 + 14);
            mMenuManager.QueueScreenCopy(1, mFirstLevel + 2);
            mMenuManager.QueueScreenCopy(1, mSecondLevel + 8);
            mMenuManager.QueueScreenCopy(1, mThirdLevel + 14);
            mLoadStep = 3;
            return 1;
        }
        case 3:
            return 1;
        default:
            return 0;
    }
}

void CFieldUpperLobby::ReleaseScreen() {
    mMenuManager.Release();
}

s32 CFieldUpperLobby::UpdateScreen() {
    mMenuManager.Update(0x1000);
    return -2;
}

void CFieldUpperLobby::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperLobby::func_v9() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperLobby::UpdateBeforeVBlank() {
    mMenuManager.ArrangeText();
}

void CFieldUpperLobby::ReadMultiPlayData() {
    s32 pokemonId;
    PokeParam *pokemonRow;
    s32 v4;
    struct Unkov002_0210a808B *partners;
    struct MultiPartnerParam *partnerParam;

    pokemonId = gSaveData.GetMultiPartnerPokemonId();
    pokemonRow = gPokeParamTable.GetEntry(pokemonId);
    v4 = pokemonRow->mUnk_40;
    if (v4 == 0xffff) {
        v4 = 0;
    }
    mImageIndex = v4;
    mAssistKind = pokemonRow->mAssistKind;
    mFieldMoveKind = pokemonRow->mFieldMoveKind;
    mBrowserNumber = pokemonRow->mBrowserNumber;
    mMultiPlayLevel =
        gSaveData.GetSaveValue_inline()->mMultiPlayLevel ^ gSaveData.GetSaveValue_inline()->mMultiPlayLevelKey;
    mGaugeMax = gMultiPlayLevelTable.GetGaugeMax(mMultiPlayLevel);
    mPower = gMultiPlayLevelTable.GetPower(mMultiPlayLevel);
    mLevelPointsNeeded = gMultiPlayLevelTable.GetLevelPointsNeeded(mMultiPlayLevel);
    mLevelPoints = gSaveData.GetSaveValue_inline()->mMultiPlayLevelPoints ^
                   gSaveData.GetSaveValue_inline()->mMultiPlayLevelPointsKey;
    if (mLevelPoints >= mLevelPointsNeeded) {
        mLevelPoints = mLevelPointsNeeded > 0 ? mLevelPointsNeeded - 1 : 0;
    }
    mLevelPointsRemaining = mLevelPointsNeeded - mLevelPoints;
    if (mLevelPointsNeeded == -1) {
        mLevelPointsNeeded = 100;
        mLevelPoints = 100;
        mLevelPointsRemaining = 0;
    }
    mMultiPlayPoints =
        gSaveData.GetSaveValue_inline()->mMultiPlayPoints ^ gSaveData.GetSaveValue_inline()->mMultiPlayPointsKey;
    v4 = gSaveData.GetMultiPartnerIndex();
    partners = (struct Unkov002_0210a808B *) gSaveData.GetSaveValue_inline()->mMultiPartners;
    mFirstLevel = partners[v4].mUnk_00_4;
    mSecondLevel = partners[v4].mUnk_00_8;
    mThirdLevel = partners[v4].mUnk_00_c;
    partnerParam = gMultiPartnerTable.GetEntry(FindMultiPartnerIndex(pokemonId));
    mThirdValue = gSaveData.GetSaveValue_inline()->mUnk_18c6;
    mSecondValue = GetSecondFramesTwin(partnerParam, mSecondLevel) * 100 / 60;
    if (mSecondValue > 999) {
        mSecondValue = 999;
    }
}

s32 CFieldUpperLobby::GetSecondFramesTwin(struct MultiPartnerParam *partnerParam, s32 level) {
    if (level == 1) {
        return partnerParam->mSecondFramesLevel1;
    }
    if (level == 2) {
        return partnerParam->mSecondFramesLevel2;
    }
    if (level == 3) {
        return partnerParam->mSecondFramesLevel3;
    }
    return level == 4 ? partnerParam->mSecondFramesLevel4 : partnerParam->mSecondFramesLevel5;
}

void CFieldUpperLobby::QueueScreenCopy(s32 screen, s32 bgNumber, u16 srcX, u16 srcY, u16 width, u16 height, u16 destX,
                                       u16 destY) {
    mScreenCopy.Init(screen, bgNumber, srcX, srcY, width, height, destX, destY);
    mScreenCopy.Queue();
}
