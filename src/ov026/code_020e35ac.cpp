#include "unk_plain_types.h"
#include "ov026/code_020e35ac.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov026/code_020e2a08_ov026.h"
#include "registers.h"
#include "ov026/code_020e4214.h"
#include "main/code_020096fc.h"
#include "main/code_02013b3c.h"
#include "main/code_020620e8.h"
#include "main/code_020422a4.h"
#include "code_02079d64.h"
#include "main/code_02009000.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02019218.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "code_020744a4.h"
#include "ov026/code_020e4c9c.h"
#include "ov026/code_020e5758_ov026.h"
#include "main/code_02045bb4.h"
#include "main/code_02044308.h"
#include "main/code_0200148c.h"
#include "ov002/code_020d2f50.h"
#include "gx_inlines.h"

CMultiPlayTradeScene::CMultiPlayTradeScene() : CMultiPlayTransmissionMenuScene(3) {
    mUnk_2480 = 0;
    mUnk_2484 = 0;
    mUnk_2488 = -1;
    ConstructSelectFlags((u8 *) mUnk_2498);
    ConstructCatchList(&mUnk_24b8);
    ConstructCatchList(&mUnk_24dc);
    mUnk_2500 = 1;
    mUnk_2504 = 5;
    mUnk_2588 = 0;
    mUnk_258c = 0;
    mUnk_2590 = 0xe;
    mUnk_264c = 0;
    MI_CpuFill8(mUnk_248c, 0, 0xc);
    MI_CpuFill8(mUnk_2594, 0, 0x20);
    MI_CpuFill8(mUnk_25b4, 0, 0x20);
    mUnk_25d4[0] = 0;
    mUnk_25d4[1] = 1;
    mUnk_25d4[2] = 0x20;
    mUnk_25d4[3] = 1;
    mUnk_25d4[4] = 0x1f;
    mUnk_25d4[5] = 1;
    mUnk_25d4[6] = 0x1e;
    mUnk_25d4[7] = 1;
    mUnk_25d4[8] = 0x60;
    mUnk_25d4[9] = 2;
    mUnk_25d4[10] = 0x24;
    mUnk_25d4[11] = 5;
    mUnk_25d4[12] = 0x24;
    mUnk_25d4[13] = 5;
    mUnk_25d4[14] = 0x24;
    mUnk_25d4[15] = 5;
    mUnk_25d4[16] = 0x24;
    mUnk_25d4[17] = 5;
    mUnk_25d4[18] = 0x24;
    mUnk_25d4[19] = 5;
    mUnk_25d4[20] = 0x24;
    mUnk_25d4[21] = 5;
    mUnk_25d4[22] = 0x24;
    mUnk_25d4[23] = 5;
    mUnk_25d4[24] = 0x24;
    mUnk_25d4[25] = 5;
    mUnk_25d4[26] = 0x3c;
    mUnk_25d4[27] = 4;
    mUnk_25d4[28] = 0x3c;
    mUnk_25d4[29] = 4;
}

CMultiPlayTradeScene::~CMultiPlayTradeScene() {}

void CMultiPlayTradeScene::func_ov026_020e3774(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (v2 != a2 && (a1 & (1 << v2)) != 0) {
            mUnk_248c[v1] = v2;
            v1++;
        }
    }
    mUnk_2484 = v1;
    mUnk_2488 = a2;
}

s32 CMultiPlayTradeScene::func_ov026_020e37c0(struct Unkov026_020de35cX a1) {
    struct Vec2 *v1 = mUnk_23c8.func_ov026_020e2d64();

    if (mUnk_2480 != 0) {
        mUnk_2480 = 0;
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            if (v1[i].mX != a1.mUnk_00[i].mX || v1[i].mY != a1.mUnk_00[i].mY) {
                break;
            }
        }
        if (i >= 8) {
            return 0;
        }
    }
    mUnk_23c8.func_ov026_020e2d6c(a1);
    struct CatchList v3;
    CollectPlayerCatches(&v3, a1.mUnk_00, mUnk_2488);
    SyncCatchCounts(&mUnk_24b8, &v3);
    mUnk_2500 = 1;
    return 1;
}

void CMultiPlayTradeScene::func_ov026_020e38c4(s32 a1) {
    if (a1 != 0) {
        mUnk_23c8.func_ov026_020e3220();
        mUnk_264c = 1;
    }
    if (mUnk_2500 != 0) {
        func_ov026_020e4214();
    }
    func_ov026_020e4424();
    func_ov026_020e4520();
    func_ov026_020e4600();
    func_ov026_020e4974();
    mUnk_2500 = 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e3934() {
    return mUnk_248c[mUnk_2504];
}

void CMultiPlayTradeScene::SetMainBgControls() {
    BgControl sp1c;
    struct BgControlParams sp0;

    sp1c.SetBg(0);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 0;
    sp0.mCharBase = 3;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(1);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 1;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(2);
    sp0.SetControl_inline();
    sp0.mColorMode = 0;
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 3;
    sp0.mScreenBase = 2;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(3);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 4;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
}

void CMultiPlayTradeScene::SetSubBgControls() {
    BgControl sp1c;
    struct BgControlParams sp0;

    sp1c.SetBg(4);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 0;
    sp0.mCharBase = 3;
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
    sp0.mColorMode = 0;
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 3;
    sp0.mScreenBase = 2;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(7);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 4;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
}

void CMultiPlayTradeScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x1f);
    func_ov026_020e2c94(&mUnk_23c8);
}

void CMultiPlayTradeScene::LoadMenuResource() {
    LoadSoundGroup(0xe5);
    StartSeqIfStopped(0x33, 0x32);
    mMessages->FindOrLoad(0x100010c);
    mMessages->FindOrLoad(0x10000f6);
    mMenuManager.StartLoadMenu(0, 0x1388, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3d54();
    func_ov026_020e3e88();
    func_ov026_020e3ffc();
    func_ov026_020e4104();
    func_ov026_020e4168();
    mUnk_23c8.func_ov026_020e2cb0(&mMenuManager, mUnk_248c, mUnk_2484);
    mMenuManager.SetButtonPriority(0, 5, 1);
    mMenuManager.SetButtonPriority(0, 6, 1);
    mMenuManager.SetButtonPriority(0, 0x28, 1);
    mMenuManager.SetButtonPriority(0, 0x34, 1);
    func_ov026_020e4198();
    func_ov026_020e4214();
    func_ov026_020e5ae0();
    SetLinkLevelButton(1, mUnk_23c8.func_ov026_020e2da8(), LINK_LEVEL_SOURCE_COMMU);
    func_ov026_020e4a28(3, 1);
    mUnk_258c = 0;
    mUnk_2500 = 1;
}

void CMultiPlayTradeScene::ReleaseMenuResource() {
    mUnk_23c8.func_ov026_020e2d60();
}

void CMultiPlayTradeScene::func_ov026_020e3d54() {
    s32 i;
    s32 n = 0;

    mMenuManager.InitLabelTextBox(0, 0x17, n++, 0x1000115, -1, -1);
    for (i = 0; i < 3; i++) {
        mMenuManager.InitLabelTextBox(0, i + 0x18, n++, 0x1000115, -1, -1);
    }
    mMenuManager.InitLabelTextBox(0, 0x1b, n++, 0x1000115, -1, -1);
    for (i = 0; i < 8; i++) {
        mMenuManager.InitLabelTextBox(0, i + 0x1c, n++, 0x1000115, -1, -1);
    }
    mMenuManager.InitLabelTextBox(0, 0x24, n++, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x25, n, 0x1000115, -1, -1);
}

void CMultiPlayTradeScene::func_ov026_020e3e88() {
    s32 i;
    s32 j = 0;
    s32 k;
    s32 l;

    for (i = 0, j = 0; i < 8; i++) {
        mUnk_2594[i] = mMenuManager.LoadObjFiles(0, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        mMenuManager.SetExtObjAnimation(0, i + 7, mUnk_2594[i], 0);
        mMenuManager.SetExtObjVisible(0, i + 7, 0);
        mMenuManager.func_0201704c(0, i + 7);
        j += 4;
    }
    for (k = 0, l = 0; k < 8; k++) {
        mUnk_25b4[k] = mMenuManager.LoadObjFiles(0, l + 0xe02, l + 0xe01, l + 0xe03, l + 0xe04, k == 0 ? 2 : -2, 1);
        mMenuManager.SetExtObjAnimation(0, k + 0xf, mUnk_25b4[k], 0);
        mMenuManager.SetExtObjVisible(0, k + 0xf, 0);
        mMenuManager.func_0201704c(0, k + 0xf);
        l += 4;
    }
}

void CMultiPlayTradeScene::func_ov026_020e3ffc() {
    s32 j;
    s32 i;

    for (i = 0, j = 2; i < 3; j += 2, i++) {
        if (i < mUnk_2484) {
            mMenuManager.SetButtonVisible(0, i, 1);
            mMenuManager.SetButtonAnimation(0, i, mUnk_248c[i]);
            mMenuManager.ClearLabel(0, i + 0x18, 0);
            if (i < mUnk_2484) {
                mMenuManager.PrintLabelText(0, i + 0x18, gCommuDataManager->GetPlayerName(mUnk_248c[i]), mUnk_25d4[j],
                                            mUnk_25d4[j + 1], 1, 1, 0);
            }
            mMenuManager.SetButtonPriority(0, i, 1);
        } else {
            mMenuManager.SetButtonVisible(0, i, 0);
        }
    }
}

void CMultiPlayTradeScene::func_ov026_020e4104() {
    s32 v2;
    s32 v4;

    for (s32 v1 = 0; v1 < 8; v1++) {
        v2 = v1 % 2 * 0x70 + 0x10;
        v4 = v1 / 2 + 1;
        mUnk_2508[v1].mUnk_00 = v2;
        mUnk_2508[v1].mUnk_04 = v4 * 0x18;
        mUnk_2508[v1].mUnk_08 = 0x70;
        mUnk_2508[v1].mUnk_0c = 0x18;
    }
}

void CMultiPlayTradeScene::func_ov026_020e4168() {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        mMenuManager.func_02016e8c(0, v1 + 0x2c);
    }
}

void CMultiPlayTradeScene::func_ov026_020e4198() {
    mMenuManager.ClearLabel(0, 0x1b, 0);
    mMenuManager.PrintLabelText(0, 0x1b, mMessages->GetMessage(0x10000f6, 0xc), mUnk_25d4[8], mUnk_25d4[9], 3, 1, 0);
}

void CMultiPlayTradeScene::func_ov026_020e4214() {
    s32 i;
    s32 n;

    n = GetCatchCount(&mUnk_24b8);
    for (i = 0; i < n; i++) {
        s32 j = i * 2 + 10;
        PokeParam *v6 = gPokeParamTable.GetEntry(GetCatch(&mUnk_24b8, i));
        mMenuManager.ClearLabel(0, i + 0x1c, 0);
        mMenuManager.SetExtObjVisible(0, i + 7, 1);
        mMenuManager.SetExtObjVisible(0, i + 0xf, 1);
        s32 v7 = v6->mIconNumber << 2;
        mMenuManager.ReloadObjFiles(0, mUnk_2594[i], v7 + 0xe7a, v7 + 0xe79, v7 + 0xe7b, v7 + 0xe7c, 1);
        s32 v8 = v6->mAssistKind << 2;
        mMenuManager.ReloadObjFiles(0, mUnk_25b4[i], v8 + 0xe02, v8 + 0xe01, v8 + 0xe03, v8 + 0xe04, -2);
        mMenuManager.PrintLabelText(0, i + 0x1c, mMessages->GetMessage(0x100010c, v6->mBrowserNumber), mUnk_25d4[j],
                                    mUnk_25d4[j + 1], 1, 1, 1);
    }
    for (; n < 8; n++) {
        mMenuManager.ClearLabel(0, n + 0x1c, 0);
        mMenuManager.SetExtObjVisible(0, n + 7, 0);
        mMenuManager.SetExtObjVisible(0, n + 0xf, 0);
    }
}

void CMultiPlayTradeScene::func_ov026_020e4424() {
    s32 v1;
    s32 v2;

    if (mUnk_2588 != 0 || GetCatchCount(&mUnk_24b8) <= 0) {
        for (v1 = 0; v1 < 3; v1++) {
            mMenuManager.SetButtonAnimation(0, v1, mUnk_248c[v1] + 8);
        }
        return;
    }
    for (v2 = 0; v2 < 3; v2++) {
        if (v2 < mUnk_2484) {
            if (v2 == mUnk_2504) {
                mMenuManager.SetButtonAnimation(0, v2, mUnk_248c[v2] + 4);
            } else {
                mMenuManager.SetButtonAnimation(0, v2, mUnk_248c[v2]);
            }
        } else {
            mMenuManager.SetButtonAnimation(0, v2, mUnk_248c[v2] + 8);
        }
    }
}

void CMultiPlayTradeScene::func_ov026_020e4520() {
    s32 v1;
    s32 t5;

    for (v1 = 0; v1 < 8; v1++) {
        if (mUnk_2504 == 3) {
            if (v1 < GetCatchCount(&mUnk_24b8)) {
                mMenuManager.QueueScreenCopy(0, v1);
            } else {
                mMenuManager.QueueScreenCopy(0, v1 + 0x30);
            }
        } else if (v1 < GetCatchCount(&mUnk_24b8)) {
            if (GetSelectFlag(mUnk_2498, v1) != FALSE) {
                t5 = func_ov026_020e3934() << 3;
                mMenuManager.QueueScreenCopy(0, t5 + 0x10 + v1);
            } else {
                mMenuManager.QueueScreenCopy(0, v1);
            }
        } else {
            mMenuManager.QueueScreenCopy(0, v1 + 0x30);
        }
    }
}

void CMultiPlayTradeScene::func_ov026_020e4600() {
    mMenuManager.ClearLabel(0, 0x24, 0);
    mMenuManager.ClearLabel(0, 0x25, 0);
    mMenuManager.ClearLabel(0, 0x17, 0);
    mMenuManager.SetButtonVisible(0, 5, 0);
    mMenuManager.SetButtonVisible(0, 6, 0);
    mMenuManager.SetButtonVisible(0, 0x28, 0);
    mMenuManager.SetButtonAnimation(0, 5, 0);
    mMenuManager.SetButtonAnimation(0, 6, 0);
    mMenuManager.SetButtonAnimation(0, 0x28, 0);
    if (HasSelectFlag(mUnk_2498)) {
        mMenuManager.SetButtonVisible(0, 5, 1);
        mMenuManager.PrintLabelText(0, 0x24, mMessages->GetMessage(0x10000f6, 0xf), mUnk_25d4[26], mUnk_25d4[27], 1, 1,
                                    0);
        mMenuManager.SetButtonVisible(0, 6, 1);
        mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(0x10000f6, 0xd), mUnk_25d4[28], mUnk_25d4[29], 1, 1,
                                    0);
        mMenuManager.PrintLabelText(0, 0x17, mMessages->GetMessage(0x10000f6, 0xa), mUnk_25d4[0], mUnk_25d4[1], 0xb, 0,
                                    0);
    } else if (mUnk_2588 != 0) {
        mMenuManager.SetButtonVisible(0, 0x28, 1);
        mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(0x10000f6, 0xe), mUnk_25d4[28], mUnk_25d4[29], 1, 1,
                                    0);
        mMenuManager.PrintLabelText(0, 0x17, mMessages->GetMessage(0x10000f6, 9), mUnk_25d4[0], mUnk_25d4[1], 0xb, 0,
                                    0);
    } else {
        s32 v1;

        mMenuManager.SetButtonVisible(0, 6, 1);
        mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(0x10000f6, 0xd), mUnk_25d4[28], mUnk_25d4[29], 1, 1,
                                    0);
        v1 = 8;
        if (GetCatchCount(&mUnk_24b8) == 0) {
            v1 = 0xb;
        } else if (mUnk_2504 != 3) {
            v1 = 0xa;
        }
        mMenuManager.PrintLabelText(0, 0x17, mMessages->GetMessage(0x10000f6, v1), mUnk_25d4[0], mUnk_25d4[1], 0xb, 0,
                                    0);
    }
}

void CMultiPlayTradeScene::func_ov026_020e4974() {
    s32 v1;
    s32 v3;

    v1 = 0;
    if (GetCatchCount(&mUnk_24b8) > 0) {
        do {
            v3 = gSaveData.IsMultiPartnerUnlocked(FindMultiPartnerIndex(GetCatch(&mUnk_24b8, v1))) == 0;
            mMenuManager.SetButtonVisible(0, v1 + 0x2c, v3);
            v1++;
        } while (v1 < GetCatchCount(&mUnk_24b8));
    }
    if (v1 >= 8) {
        return;
    }
    do {
        mMenuManager.SetButtonVisible(0, v1 + 0x2c, 0);
        v1++;
    } while (v1 < 8);
}

s32 CMultiPlayTradeScene::func_ov026_020e4a28(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v2 = mUnk_2504;
    v1 = a1 == 3;
    if (v1 != 0 || (a1 != v2 && a1 < mUnk_2484)) {
        if (GetCatchCount(&mUnk_24b8) <= 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
        v4 = mUnk_2588 == 0 && v3 != 0;
        if (v1 != 0 || v4 != 0) {
            mUnk_2504 = a1;
        }
        ClearSelectFlags((u8 *) mUnk_2498);
        v5 = mUnk_2504;
        if (v5 == 3) {
            if (!(a1 != 3 && v3 == 0)) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                func_ov026_020e5ae0();
            }
            GX_SetVisiblePlane(0x1f);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 3, 0xe, 9, 7);
        } else {
            func_ov026_020e5660(v5);
            GX_SetVisiblePlane(0x1d);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
        }
        func_ov026_020e38c4(a2);
    }
    if (v2 == mUnk_2504) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    return v7;
}

s32 CMultiPlayTradeScene::Update() {
    if (mUnk_264c != 0) {
        mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
        mUnk_264c = 0;
    }
    CMultiPlayTransmissionMenuScene::Update();
}

void CMultiPlayTradeScene::UpdateMenu() {
    if (func_ov026_020e4c9c() != 0) {
        return;
    }
    if (mUnk_258c != 0 && IsSceneChangeRequested() == 0) {
        StartSeqArc(6);
        mMenuManager.SetButtonAnimation(0, 0x28, 1);
        if (func_ov026_020e4a28(3, 0) != 0) {
            mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
        }
        mUnk_258c = 0;
    }
    if (func_ov026_020e4f90() != 0) {
        return;
    }
    if (func_ov026_020e50e0(mMenuManager.GetPressedButtonId(1)) != 0) {
        return;
    }
    func_ov026_020e5458(func_ov026_020e54a8());
}

s32 CMultiPlayTradeScene::func_ov026_020e4c9c() {
    s32 v1;
    s32 v9;
    CCommuDataManager *v2;
    s32 *v3;
    u8 *v4;
    s32 *v6;
    s32 v7;
    s32 v8;
    s32 v10;

    v1 = mUnk_2488;
    v2 = gCommuDataManager;
    if (v1 != 0) {
        v3 = gCommuData.mSyncSteps;
        if (*v3 == 6) {
            v3[v2->GetAid()] = 7;
            gCommuData.mQuestState = 3;
            RequestScene(-3);
            func_ov026_020e4f18();
            return 1;
        }
        v4 = gCommuData.mListChangeCounts;
        if (*v4 != v4[v1]) {
            return 1;
        }
        if (mUnk_2588 != 0) {
            v3[v2->GetAid()] = 6;
        } else {
            v3[v2->GetAid()] = 0;
        }
    } else {
        if ((v6 = gCommuData.mSyncSteps)[v2->GetAid()] == 6) {
            for (v7 = 1; v7 < 4; v7++) {
                if (v2->IsConnected(v7) != 0) {
                    if (v2->GetPlayerMode(v7 & 0xff) == 5) {
                        v8 = v7;
                        if (v7 < 0) {
                            v8 = v2->GetAid();
                        }
                        if (gCommuData.mSyncSteps[v8] != 7) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            if (v7 >= 4) {
                RequestScene(-3);
                func_ov026_020e4f18();
                return 1;
            }
        } else {
            if (mUnk_2588 != 0) {
                if (v2->IsDisconnected() == 0) {
                    for (v9 = 1; v9 < 4; v9++) {
                        if (v2->IsConnected(v9) != 0) {
                            v10 = v9;
                            if (v9 < 0) {
                                v10 = v2->GetAid();
                            }
                            if (gCommuData.mSyncSteps[v10] != 6) {
                                break;
                            }
                        }
                    }
                    if (v9 >= 4) {
                        gCommuData.mQuestState = 3;
                        v6[v2->GetAid()] = 6;
                        return 1;
                    }
                } else {
                    goto l_end;
                }
            }
            v6[v2->GetAid()] = 1;
        }
    }
l_end:
    func_ov026_020e5b24();
    return 0;
}

void CMultiPlayTradeScene::func_ov026_020e4f18() {
    mMenuManager.ClearLabel(0, 0x25, 0);
    mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(0x10000f6, 0xe), mUnk_25d4[28], mUnk_25d4[29], 1, 1, 0);
}

s32 CMultiPlayTradeScene::func_ov026_020e4f90() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (v2 & 1) != 0) {
        v3 = mUnk_2590;
        if (v3 != 0xe) {
            if (func_ov026_020e59e4(v3) != 0) {
                func_ov026_020e50e0(mUnk_2590);
            } else {
                if (func_ov026_020e5a00(mUnk_2590) != 0) {
                    func_ov026_020e5458(mUnk_2590 - 3);
                } else if (mUnk_2590 == 0xb) {
                    func_ov026_020e50e0(5);
                } else if (mUnk_2588 != 0) {
                    func_ov026_020e50e0(0x28);
                } else {
                    func_ov026_020e50e0(6);
                }
            }
        }
    } else if ((u16) (v2 & 0x20) != 0) {
        func_ov026_020e5570(0);
    } else if ((u16) (v2 & 0x10) != 0) {
        func_ov026_020e5570(v1);
    } else if ((u16) (v2 & 0x40) != 0) {
        func_ov026_020e5570(2);
    } else if ((u16) (v2 & 0x80) == 0) {
        v1 = 0;
    } else {
        func_ov026_020e5570(3);
    }
    return v1;
}

s32 CMultiPlayTradeScene::func_ov026_020e50e0(s32 a1) {
    s32 v1 = 1;

    if (mUnk_2588 != 0 && a1 != 0x28) {
        a1 = -1;
    }
    switch (a1) {
        case 0:
            if (func_ov026_020e4a28(0, 0)) {
                StartSeqArc(4);
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 1:
            if (func_ov026_020e4a28(1, 0)) {
                StartSeqArc(4);
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 2:
            if (func_ov026_020e4a28(2, 0)) {
                StartSeqArc(4);
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 5: {
            CCommuDataManager *v2;
            s32 v4;
            s32 v5;

            StartSeqArc(5);
            mUnk_2480 = 1;
            ClearCatchList(&mUnk_24dc);
            v2 = gCommuDataManager;
            for (s32 v3 = GetCatchCount(&mUnk_24b8) - 1; v3 >= 0; v3--) {
                if (GetSelectFlag(mUnk_2498, v3)) {
                    AddCatch(&mUnk_24dc, GetCatch(&mUnk_24b8, v3));
                }
            }
            v4 = GetCatchCount(&mUnk_24dc);
            for (s32 v3 = 0; v3 < v4; v3++) {
                s32 v7 = GetCatch(&mUnk_24dc, v3);
                s32 v8 = mUnk_2488;

                gCommuData.mMovedPokemon.mPokemonIds[v3] = v7;
                gCommuData.mMovedPokemon.mOwners[v3] = v8;
            }
            gCommuData.mMovedPokemon.mCount = v4;
            ClearCatchList(&mUnk_24b8);
            v5 = func_ov026_020e3934();
            if (mUnk_2488 == 0) {
                v2->MovePokemonIds(mUnk_2488, &gCommuData.mMovedPokemon, v5);
            } else {
                s32 v6 = 0;

                switch (v5) {
                    case 0:
                        v6 = 2;
                        break;
                    case 1:
                        v6 = 3;
                        break;
                    case 2:
                        v6 = 4;
                        break;
                    case 3:
                        v6 = 5;
                        break;
                }
                gCommuData.mSyncSteps[v2->GetAid()] = v6;
                gCommuData.mListChangeCounts[mUnk_2488]++;
            }
            mUnk_2500 = 1;
            mMenuManager.SetButtonAnimation(0, 5, 1);
            func_ov026_020e4a28(3, 1);
            break;
        }
        case 6:
            StartSeqArc(5);
            mUnk_2588 = 1;
            mUnk_258c = 0;
            mMenuManager.SetButtonAnimation(0, 6, 1);
            if (func_ov026_020e4a28(3, 0)) {
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 0x28:
            if (IsSceneChangeRequested() == 0) {
                mUnk_2588 = 0;
                mUnk_258c = 1;
            }
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

void CMultiPlayTradeScene::func_ov026_020e5458(s32 a1) {
    if (a1 == -1) {
        return;
    }
    StartSeqArc(4);
    ToggleSelectFlag(mUnk_2498, a1);
    func_ov026_020e5660(a1 + 3);
    func_ov026_020e4520();
    func_ov026_020e4600();
}

static inline s32 func_ov026_020e54a8_inl(UnkS32x4 *r, s32 x, s32 y) {
    if (x >= r->mUnk_00 && x < r->mUnk_00 + r->mUnk_08 && y >= r->mUnk_04 && y < r->mUnk_04 + r->mUnk_0c) {
        return 1;
    }
    return 0;
}
s32 CMultiPlayTradeScene::func_ov026_020e54a8() {
    struct CTouchPanel *v1 = gTouchInput.GetTouchPanel();
    if (mUnk_2504 != 3 && v1->mPressed != 0) {
        s32 i;
        s32 x = v1->mX;
        s32 y = v1->mY;
        for (i = 0; i < GetCatchCount(&mUnk_24b8); i++) {
            if (func_ov026_020e54a8_inl(&mUnk_2508[i], x, y)) {
                return i;
            }
        }
    }
    return -1;
}

void CMultiPlayTradeScene::func_ov026_020e5570(s32 a1) {
    s32 v1;

    if (mUnk_2588 != 0 || GetCatchCount(&mUnk_24b8) <= 0) {
        func_ov026_020e5660(0xc);
        return;
    }
    if (func_ov026_020e5a38() != 0) {
        func_ov026_020e5660(func_ov026_020e5758(a1, mUnk_2590));
        return;
    }
    if (mUnk_2504 == 3) {
        if (a1 == 0) {
            func_ov026_020e5660(mUnk_2484 - 1);
            return;
        }
        func_ov026_020e5660(0);
        return;
    }
    if (a1 == 0) {
        v1 = GetCatchCount(&mUnk_24b8) > 1 ? 4 : 3;
        func_ov026_020e5660(v1);
        return;
    }
    if (a1 != 1) {
        return;
    }
    func_ov026_020e5660(3);
}

void CMultiPlayTradeScene::func_ov026_020e5660(s32 a1) {
    s32 v1;

    mUnk_2590 = a1;
    if (a1 >= 0 && a1 <= 2) {
        func_ov026_020e5afc(0);
        mMenuManager.SetComponentPosition(0, 0x29, a1 * 0x4f + 8, 0);
        return;
    }
    if (a1 >= 3 && a1 <= 0xa) {
        func_ov026_020e5afc(1);
        v1 = a1 - 3;
        mMenuManager.SetComponentPosition(0, 0x2a, v1 % 2 * 0x78 + 8, v1 / 2 * 0x18 + 0x17);
        return;
    }
    if (a1 < 0xb) {
        return;
    }
    if (a1 > 0xc) {
        return;
    }
    func_ov026_020e5afc(2);
    mMenuManager.SetComponentPosition(0, 0x2b, (a1 - 0xb) * 0x78 + 0xa, 0x87);
}

s32 CMultiPlayTradeScene::func_ov026_020e5758(s32 a1, u32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a2;
    if (a1 == 0) {
        if (func_ov026_020e59e4(a2) != 0) {
            v1 = a2 - 1;
            if (v1 < 0) {
                v1 = 0;
            }
        } else if (func_ov026_020e5a00(a2) != 0) {
            v8 = a2 - 3;
            if (v8 % 2 != 0) {
                v1 = a2 - 1;
            }
        } else if (a2 == 0xc && HasSelectFlag(mUnk_2498) != FALSE) {
            v1 = 0xb;
        }
    } else if (a1 == 1) {
        if (func_ov026_020e59e4(a2) != 0) {
            v1 = a2 + 1;
            v7 = mUnk_2484 - 1;
            if (v1 > v7) {
                v1 = v7;
            }
        } else if (func_ov026_020e5a00(a2) != 0) {
            v6 = a2 - 3;
            if (v6 % 2 == 0 && v6 < GetCatchCount(&mUnk_24b8) - 1) {
                v1 = a2 + 1;
            }
        } else {
            v1 = 0xc;
        }
    } else if (a1 == 2) {
        if (func_ov026_020e5a00(a2) != 0) {
            v1 = a2 - 2;
            if (v1 < 3) {
                v5 = a2 - 3;
                v1 = v5 % 2 != 0 ? mUnk_2484 - 1 : 0;
            }
        } else if (func_ov026_020e5a1c(a2) != 0) {
            if (a2 == 0xb) {
                v3 = GetCatchCount(&mUnk_24b8);
                if (v3 % 2 == 0) {
                    v1 = GetCatchCount(&mUnk_24b8) + 1;
                } else {
                    v1 = GetCatchCount(&mUnk_24b8) + 2;
                }
            } else if (mUnk_2504 == 3) {
                v1 = 0;
            } else {
                GetCatchCount(&mUnk_24b8);
                v1 = GetCatchCount(&mUnk_24b8) + 2;
            }
        }
    } else if (func_ov026_020e59e4(a2) != 0) {
        if (mUnk_2504 == 3) {
            v1 = 0xc;
        } else if (a2 <= 1) {
            v1 = 3;
        } else if (GetCatchCount(&mUnk_24b8) > 1) {
            v1 = 4;
        } else {
            v1 = 3;
        }
    } else if (func_ov026_020e5a00(a2) != 0) {
        v1 = a2 + 2;
        if (v1 - 3 >= GetCatchCount(&mUnk_24b8)) {
            v2 = a2 - 3;
            if (v2 % 2 == 0) {
                if (HasSelectFlag(mUnk_2498) != FALSE) {
                    v1 = 0xb;
                } else {
                    v1 = 0xc;
                }
            } else {
                v1 = 0xc;
            }
        }
    }
    return v1;
}

s32 CMultiPlayTradeScene::func_ov026_020e59e4(s32 a1) {
    if (a1 >= 0 && a1 <= 2) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e5a00(s32 a1) {
    if (a1 >= 3 && a1 <= 0xa) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e5a1c(s32 a1) {
    if (a1 >= 0xb && a1 <= 0xc) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e5a38() {
    if (mMenuManager.IsButtonVisible(0, 0x29) != 0 || mMenuManager.IsButtonVisible(0, 0x2a) != 0 ||
        mMenuManager.IsButtonVisible(0, 0x2b) != 0) {
        return 1;
    }
    return 0;
}

void CMultiPlayTradeScene::func_ov026_020e5a98() {
    mMenuManager.SetButtonVisible(0, 0x29, 0);
    mMenuManager.SetButtonVisible(0, 0x2a, 0);
    mMenuManager.SetButtonVisible(0, 0x2b, 0);
}

void CMultiPlayTradeScene::func_ov026_020e5ae0() {
    func_ov026_020e5a98();
    mUnk_2590 = 0xe;
}

void CMultiPlayTradeScene::func_ov026_020e5afc(s32 a1) {
    func_ov026_020e5a98();
    mMenuManager.SetButtonVisible(0, a1 + 0x29, 1);
}

void CMultiPlayTradeScene::func_ov026_020e5b24() {
    CCommuDataManager *v4;
    s32 v6;
    s32 v3;
    s32 v9;
    struct Unkov026_020de35cX list;

    struct Vec2 *p = list.mUnk_00;
    do {
        ConstructResultCatch(p);
        p++;
    } while (p < &list.mUnk_00[8]);
    v3 = 0;
    v4 = gCommuDataManager;
    for (v6 = 0; v6 < 4; v6++) {
        if (v4->IsConnected(v6) != 0) {
            for (v9 = 0; v9 < gCommuData.mPlayerPokemon[v6].mCount; v9++) {
                list.mUnk_00[v3].mY = gCommuData.mPlayerPokemon[v6].mPokemonIds[v9];
                list.mUnk_00[v3].mX = v6;
                v3++;
            }
        }
    }
    for (; v3 < 8; v3++) {
        list.mUnk_00[v3].mY = -1;
        list.mUnk_00[v3].mX = -1;
    }
    if (func_ov026_020e37c0(list) == 0) {
        return;
    }
    if (IsResourceLoaded() == 0) {
        return;
    }
    func_ov026_020e38c4(1);
}
