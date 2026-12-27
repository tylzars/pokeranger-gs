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
    BgControl sp1c;
    struct BgControlParams sp0;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    sp1c.SetBg(4);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 0;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(5);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 1;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(6);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 2;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(7);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 3;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1d);
}

void CFieldUpperLobby::InitScreen() {
    mUnk_23a4 = 0;
    func_ov002_0210a808();
}

const struct Unk02109980E data_ov002_0211fb88 = {0x3c, {1, 0xb}};

static inline u8 func_ov002_02109980_inline2(const SaveBlock *a) {
    return a->mPlayerSex;
}

s32 CFieldUpperLobby::LoadScreen() {
    MessageFiles *a = &gMessageFiles;

    switch (mUnk_23a4) {
        case 0:
            mUnk_08.Init(1, 0);
            mUnk_08.StartLoadMenu(1, 0x135a, 0x1000, 0x2000, 0, 1, 0);
            mUnk_23a4 = 1;
            return 0;
        case 1:
            if (mUnk_08.AdvanceMenuLoad()) {
                mUnk_23a8 =
                    mUnk_08.LoadObjFiles(1, 0x143a, 0x1439, mUnk_23b4 * 2 + 0x143b, mUnk_23b4 * 2 + 0x143c, 1, 1);
                mUnk_23ac = mUnk_08.LoadObjFiles(1, mUnk_23b8 * 4 + 0xe02, mUnk_23b8 * 4 + 0xe01, mUnk_23b8 * 4 + 0xe03,
                                                 mUnk_23b8 * 4 + 0xe04, 2, 1);
                mUnk_23b0 = mUnk_08.LoadObjFiles(1, mUnk_23bc * 4 + 0xe4a, mUnk_23bc * 4 + 0xe49, mUnk_23bc * 4 + 0xe4b,
                                                 mUnk_23bc * 4 + 0xe4c, 2, 1);
                mUnk_23a4 = 2;
            }
            return 0;
        case 2: {
            if (!mUnk_08.AdvanceObjLoads()) {
                return 0;
            }
            mUnk_08.SetExtObjAnimation(1, 0x21, mUnk_23a8, 0);
            mUnk_08.SetExtObjAnimation(1, 0x1f, mUnk_23ac, 0);
            mUnk_08.SetExtObjAnimation(1, 0x20, mUnk_23b0, 0);
            mUnk_08.InitLabelTextBox(1, 0x22, 0, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x23, 1, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x24, 2, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x25, 3, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x26, 4, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x27, 5, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x28, 6, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x29, 7, 0x1000115, -1, -1);
            mUnk_08.InitLabelTextBox(1, 0x2a, 8, 0x1000115, -1, -1);
            mUnk_08.PrintLabelText(1, 0x22, gSaveData.GetSaveValue_inline()->mPlayerName, 0x24, 0, 7, 1, 0);
            mUnk_08.PrintLabelText(1, 0x23, a->GetMessage(0x10000e4, 10), 2, 1, 1, 0, 0);
            mUnk_08.PrintLabelText(1, 0x24, a->GetMessage(0x10000e4, 11), 2, 1, 1, 0, 0);
            mUnk_08.PrintLabelText(1, 0x25, a->GetMessage(0x10000e4, 12), 2, 0, 3, 0, 0);
            mUnk_08.PrintLabelText(1, 0x26, a->GetMessage(0x10000e4, 9), 0x3b, 2, 3, 1, 0);
            mUnk_08.PrintLabelText(1, 0x27, a->GetMessage(0x10000e4, 13), 0x29, 6, 1, 1, 0);
            mUnk_08.PrintLabelText(1, 0x28, a->GetMessage(0x10000e4, 14), 0x29, 6, 1, 1, 0);
            mUnk_08.PrintLabelText(1, 0x29, a->GetMessage(0x10000e4, 15), 0x29, 6, 1, 1, 0);
            mUnk_08.PrintLabelText(1, 0x2a, a->GetMessage(0x100010c, mUnk_23c0), 0x21, 3, 1, 1, 1);
            mUnk_08.QueueScreenCopy(1, func_ov002_02109980_inline2(gSaveData.GetSaveValue_inline()));
            mUnk_08.SetButtonAnimation(1, 2, mUnk_23f0 / 10000 % 10);
            mUnk_08.SetButtonAnimation(1, 3, mUnk_23f0 / 1000 % 10);
            mUnk_08.SetButtonAnimation(1, 4, mUnk_23f0 / 100 % 10);
            mUnk_08.SetButtonAnimation(1, 5, mUnk_23f0 / 10 % 10);
            mUnk_08.SetButtonAnimation(1, 6, mUnk_23f0 % 10);
            mUnk_08.SetButtonAnimation(1, 0, mUnk_23d8 / 10 % 10);
            mUnk_08.SetButtonAnimation(1, 1, mUnk_23d8 % 10);
            mUnk_08.SetButtonAnimation(1, 7, mUnk_23dc / 100 % 10);
            mUnk_08.SetButtonAnimation(1, 8, mUnk_23dc / 10 % 10);
            mUnk_08.SetButtonAnimation(1, 9, mUnk_23dc % 10);
            mUnk_08.SetButtonAnimation(1, 10, mUnk_23e0 / 100 % 10);
            mUnk_08.SetButtonAnimation(1, 11, mUnk_23e0 / 10 % 10);
            mUnk_08.SetButtonAnimation(1, 12, mUnk_23e0 % 10);
            mUnk_08.SetButtonAnimation(1, 13, mUnk_23ec / 10000 % 10);
            mUnk_08.SetButtonAnimation(1, 14, mUnk_23ec / 1000 % 10);
            mUnk_08.SetButtonAnimation(1, 15, mUnk_23ec / 100 % 10);
            mUnk_08.SetButtonAnimation(1, 16, mUnk_23ec / 10 % 10);
            mUnk_08.SetButtonAnimation(1, 17, mUnk_23ec % 10);
            struct Vec2 b = data_ov002_0211fb88.mUnk_04;
            s32 c = mUnk_23e8 * 0x98 / mUnk_23e4;
            s32 e;
            s32 d = 0;
            while (c != 0) {
                if (c >= 8) {
                    e = 8;
                } else {
                    e = c;
                }
                func_ov002_0210aa74(1, 3, e, 30, 1, 2, b.mX + d, b.mY);
                c -= e;
                d++;
            }
            for (; d < 19; d++) {
                func_ov002_0210aa74(1, 3, 0, 30, 1, 2, b.mX + d, b.mY);
            }
            if (mUnk_23c4 < 5) {
                mUnk_08.SetButtonAnimation(1, 19, mUnk_23c4);
            } else {
                mUnk_08.SetButtonAnimation(1, 18, 11);
                mUnk_08.SetButtonVisible(1, 19, 0);
            }
            if (mUnk_23c8 < 5) {
                mUnk_08.SetButtonAnimation(1, 21, mUnk_23c8);
            } else {
                mUnk_08.SetButtonAnimation(1, 20, 11);
                mUnk_08.SetButtonVisible(1, 21, 0);
            }
            mUnk_08.SetButtonAnimation(1, 24, mUnk_23d4 / 100 % 10 + 14);
            mUnk_08.SetButtonAnimation(1, 26, mUnk_23d4 / 10 % 10 + 14);
            mUnk_08.SetButtonAnimation(1, 27, mUnk_23d4 % 10 + 14);
            if (mUnk_23cc < 5) {
                mUnk_08.SetButtonAnimation(1, 23, mUnk_23cc);
            } else {
                mUnk_08.SetButtonAnimation(1, 22, 11);
                mUnk_08.SetButtonVisible(1, 23, 0);
            }
            mUnk_08.SetButtonAnimation(1, 28, mUnk_23d0 / 100 % 10 + 14);
            mUnk_08.SetButtonAnimation(1, 29, mUnk_23d0 / 10 % 10 + 14);
            mUnk_08.SetButtonAnimation(1, 30, mUnk_23d0 % 10 + 14);
            mUnk_08.QueueScreenCopy(1, mUnk_23c4 + 2);
            mUnk_08.QueueScreenCopy(1, mUnk_23c8 + 8);
            mUnk_08.QueueScreenCopy(1, mUnk_23cc + 14);
            mUnk_23a4 = 3;
            return 1;
        }
        case 3:
            return 1;
        default:
            return 0;
    }
}

void CFieldUpperLobby::ReleaseScreen() {
    mUnk_08.Release();
}

s32 CFieldUpperLobby::UpdateScreen() {
    mUnk_08.Update(0x1000);
    return -2;
}

void CFieldUpperLobby::DrawScreen() {
    mUnk_08.Draw();
}

void CFieldUpperLobby::func_v9() {
    mUnk_08.NopMenuManager();
}

void CFieldUpperLobby::UpdateBeforeVBlank() {
    mUnk_08.ArrangeText();
}

void CFieldUpperLobby::func_ov002_0210a808() {
    s32 v2;
    PokeParam *v3;
    s32 v4;
    struct Unkov002_0210a808B *v5;
    struct MultiPartnerParam *v6;

    v2 = gSaveData.GetMultiPartnerPokemonId();
    v3 = gPokeParamTable.GetEntry(v2);
    v4 = v3->mUnk_40;
    if (v4 == 0xffff) {
        v4 = 0;
    }
    mUnk_23b4 = v4;
    mUnk_23b8 = v3->mAssistKind;
    mUnk_23bc = v3->mFieldMoveKind;
    mUnk_23c0 = v3->mBrowserNumber;
    mUnk_23d8 = gSaveData.GetSaveValue_inline()->mMultiPlayLevel ^ gSaveData.GetSaveValue_inline()->mMultiPlayLevelKey;
    mUnk_23dc = gMultiPlayLevelTable.GetGaugeMax(mUnk_23d8);
    mUnk_23e0 = gMultiPlayLevelTable.GetPower(mUnk_23d8);
    mUnk_23e4 = gMultiPlayLevelTable.GetLevelPointsNeeded(mUnk_23d8);
    mUnk_23e8 = gSaveData.GetSaveValue_inline()->mMultiPlayLevelPoints ^
                gSaveData.GetSaveValue_inline()->mMultiPlayLevelPointsKey;
    if (mUnk_23e8 >= mUnk_23e4) {
        mUnk_23e8 = mUnk_23e4 > 0 ? mUnk_23e4 - 1 : 0;
    }
    mUnk_23ec = mUnk_23e4 - mUnk_23e8;
    if (mUnk_23e4 == -1) {
        mUnk_23e4 = 100;
        mUnk_23e8 = 100;
        mUnk_23ec = 0;
    }
    mUnk_23f0 =
        gSaveData.GetSaveValue_inline()->mMultiPlayPoints ^ gSaveData.GetSaveValue_inline()->mMultiPlayPointsKey;
    v4 = gSaveData.GetMultiPartnerIndex();
    v5 = (struct Unkov002_0210a808B *) gSaveData.GetSaveValue_inline()->mMultiPartners;
    mUnk_23c4 = v5[v4].mUnk_00_4;
    mUnk_23c8 = v5[v4].mUnk_00_8;
    mUnk_23cc = v5[v4].mUnk_00_c;
    v6 = gMultiPartnerTable.GetEntry(FindMultiPartnerIndex(v2));
    mUnk_23d0 = gSaveData.GetSaveValue_inline()->mUnk_18c6;
    mUnk_23d4 = func_ov002_0210aa40(v6, mUnk_23c8) * 100 / 60;
    if (mUnk_23d4 > 999) {
        mUnk_23d4 = 999;
    }
}

s32 CFieldUpperLobby::func_ov002_0210aa40(struct MultiPartnerParam *a1, s32 a2) {
    if (a2 == 1) {
        return a1->mSecondFramesLevel1;
    }
    if (a2 == 2) {
        return a1->mSecondFramesLevel2;
    }
    if (a2 == 3) {
        return a1->mSecondFramesLevel3;
    }
    return a2 == 4 ? a1->mSecondFramesLevel4 : a1->mSecondFramesLevel5;
}

void CFieldUpperLobby::func_ov002_0210aa74(s32 a1, s32 a2, u16 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    mUnk_2390.Init(a1, a2, a3, a4, a5, a6, a7, a8);
    mUnk_2390.Queue();
}
