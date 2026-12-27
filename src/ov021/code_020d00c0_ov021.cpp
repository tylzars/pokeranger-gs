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

CNameEntryUsScene::CNameEntryUsScene() {
    data_020b617c.func_02021d7c();
    data_020b617c.func_02021968(0x31);
    data_020b617c.func_02021b1c(0x30, 0x1e);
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
    BgControl b32;
    struct BgControlParams b4;

    b32.SetBg(0);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(1);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 1;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(2);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(3);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 3;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(1, 0);
    SetBgPriority(2, 1);
    SetBgPriority(0, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x19);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    b32.SetBg(4);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(5);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 1;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(6);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(7);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 3;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x8);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

static inline u8 func_ov021_020d04e4_inline() {
    return data_020bd32c.func_0205c3a4_inline2();
}

void CNameEntryUsScene::LoadResource() {
    s32 v2[3][60] = {
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 6,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6, 6, 6, 6, 6, 6, 10, 10, 8,  8,  8,  8,  8,  8,  8, 8, 10, 10, 8, 8, 6, 6,  6,  6,  6,  6,
         10, 10, 10, 10, 6, 6, 8, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 6, 6, 6,  6,  6, 6, 6, 10, 10, 10, 10, 10},
    };
    MessageFiles *v1;

    v1 = &gMessageFiles;
    v1->FindOrLoad(0x10000ff);
    mUnk_10 = 0;
    mUnk_23a0 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_23b0[i].mUnk_00 = -1;
        mUnk_23b0[i].mUnk_04 = -1;
    }
    mUnk_23f0 = -1;
    mUnk_23f4 = 0;
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 60; j++) {
            mUnk_23f8[i][j] = v2[i][j];
        }
    }
    mUnk_14.Init(1, 0);
    mUnk_14.StartLoadMenu(0, 0x1379, 0x2c00, 0x1000, 0, 1, 0);
    mUnk_14.StartLoadMenu(1, 0x135d, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 78; i++) {
        mUnk_14.SetButtonPriority(0, i, 3);
    }
    for (s32 i = 12; i < 72; i++) {
        mUnk_14.SetButtonSize(0, i, 18, 18);
    }
    for (s32 i = 72; i < 76; i++) {
        mUnk_14.SetButtonSize(0, i, 21, 18);
    }
    mUnk_14.SetButtonSize(0, 76, 96, 21);
    mUnk_14.SetComponentPosition(0, 0, 52, 6);
    mUnk_14.SetComponentPosition(0, 1, 76, 16);
    mUnk_14.SetComponentPosition(0, 2, 94, 16);
    mUnk_14.SetComponentPosition(0, 3, 112, 16);
    mUnk_14.SetComponentPosition(0, 4, 130, 16);
    mUnk_14.SetComponentPosition(0, 5, 148, 16);
    mUnk_14.SetComponentPosition(0, 6, 166, 16);
    mUnk_14.SetComponentPosition(0, 7, 184, 16);
    mUnk_14.SetComponentPosition(0, 8, 44, 142);
    mUnk_14.SetComponentPosition(0, 9, 100, 142);
    mUnk_14.SetComponentPosition(0, 10, 156, 142);
    mUnk_14.SetComponentPosition(0, 11, 192, 192);
    mUnk_14.SetComponentPosition(0, 72, 192, 216);
    mUnk_14.SetComponentPosition(0, 73, 216, 216);
    mUnk_14.SetButtonVisible(0, 11, 0);
    mUnk_14.SetButtonVisible(0, 72, 0);
    mUnk_14.SetButtonVisible(0, 73, 0);
    mUnk_239c = 7;
    mUnk_14.SetButtonVisible(0, 85, 0);
    mUnk_14.InitLabelTextBox(0, 78, 0, 0x1000115, 72, 16);
    mUnk_14.InitLabelTextBox(0, 79, 1, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 80, 2, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 81, 3, 0x1000115, -1, -1);
    mUnk_14.PrintLabelText(0, 80, v1->GetMessage(0x10000ff, 1), mUnk_14.GetComponentX(0, 8) + 3, 5, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 80, v1->GetMessage(0x10000ff, 2), mUnk_14.GetComponentX(0, 9) + 3, 5, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 80, v1->GetMessage(0x10000ff, 3), mUnk_14.GetComponentX(0, 10) + 1, 5, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 81, v1->GetMessage(0x10000ff, 5), 52, 5, 1, 1, 0);
    mUnk_14.InitLabelTextBox(0, 82, 0, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 83, 1, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 84, 2, 0x1000115, -1, -1);
    if (func_ov021_020d04e4_inline() == 1) {
        mUnk_14.SetButtonAnimation(0, 0, 1);
    }
    mUnk_14.QueueScreenCopy(0, 0);
    func_ov021_020d1eb4();
    func_ov021_020d1b14();
    func_ov021_020d1b78();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 25, 26, 5);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}

void CNameEntryUsScene::ReleaseResource() {
    mUnk_14.Release();
    gMessageFiles.UnloadAll();
}

s32 CNameEntryUsScene::func_v2() {
    UnkStruct_020b617c *t = &data_020b617c;
    MessageFiles *r = &gMessageFiles;
    CPadKey *p = gKeyInput.GetPadKey();
    CTouchPanel *q = gTouchInput.GetTouchPanel();

    mUnk_14.Update(0x1000);
    if (mUnk_10 == 0 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_23f4 == 0 && mUnk_23f0 == -1) {
            func_ov021_020d1350();
            if (func_ov021_020d1598()) {
                return -2;
            }
            if (func_ov021_020d1810()) {
                return -2;
            }
        } else {
            func_ov021_020d14ec();
            return -2;
        }
        if (mUnk_14.GetPressedButtonId(1) == 76) {
            func_ov021_020d20f8();
            return -2;
        }
        if (p->func_ov016_020d0b0c_inline(1)) {
            if (mUnk_23a8 == 64) {
                func_ov021_020d20f8();
                return -2;
            }
        } else if (p->func_ov016_020d0b0c_inline(8)) {
            func_ov021_020d20f8();
            return -2;
        } else if (p->func_ov016_020d0b0c_inline(2)) {
            mUnk_14.SetButtonAnimation(0, 74, 14);
            mUnk_23f0 = 74;
            mUnk_23f4 = 4;
            if (mUnk_23a0 > 0) {
                mUnk_23a0--;
                func_ov021_020d1eb4();
                t->func_0202208c(0xe7);
            }
            func_ov021_020d1d98(mUnk_23a0, -1, -1);
            mUnk_23a4 = -1;
        }
    } else if (mUnk_10 == 1) {
        switch (mUnk_26c8) {
            case 0:
                if (--mUnk_26d0 == 0) {
                    mUnk_14.SetComponentPosition(0, 85, 133, 91);
                    mUnk_14.SetButtonVisible(0, 85, 1);
                    mUnk_14.QueueScreenCopy(0, 1);
                    mUnk_14.QueueScreenCopy(0, 3);
                    mUnk_26c8 = 1;
                }
                break;
            case 1: {
                s32 a = -1;
                s32 b = -1;
                if (q->mPressed) {
                    struct Unk020d0b0c c[2] = {
                        {40, 93, 80, 19},
                        {136, 93, 80, 19},
                    };
                    s32 i = 0;
                    s32 d = q->mX;
                    s32 e = q->mY;
                    for (; i < 2; i++) {
                        if (c[i].func_ov016_020d0b0c_inline4(d, e)) {
                            a = i;
                            b = i;
                            mUnk_26cc = i;
                            break;
                        }
                    }
                } else if (p->func_ov016_020d0b0c_inline(1)) {
                    a = mUnk_26cc;
                } else if (p->func_ov016_020d0b0c_inline(2)) {
                    a = 1;
                    b = 1;
                    mUnk_26cc = 1;
                } else if (p->func_ov016_020d0b0c_inline(0x20) && mUnk_26cc == 1) {
                    b = 0;
                    mUnk_26cc = 0;
                    t->func_0202208c(0xf2);
                } else if (p->func_ov016_020d0b0c_inline(0x10) && mUnk_26cc == 0) {
                    b = 1;
                    mUnk_26cc = 1;
                    t->func_0202208c(0xf2);
                }
                if (b != -1) {
                    if (mUnk_26cc == 0) {
                        mUnk_14.SetComponentPosition(0, 85, 37, 91);
                    } else {
                        mUnk_14.SetComponentPosition(0, 85, 133, 91);
                    }
                }
                if (a != -1) {
                    if (mUnk_26cc == 0) {
                        t->func_0202208c(0xef);
                        mUnk_14.QueueScreenCopy(0, 2);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 83, 0, 1);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mUnk_10 = 5;
                        t->func_02021c30(30);
                        data_020b61b0.func_02022538(0, 30, 1);
                        data_020b61b0.func_02022538(1, 30, 1);
                    } else {
                        t->func_0202208c(0xe4);
                        mUnk_14.QueueScreenCopy(0, 4);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 84, 0, 1);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mUnk_26c8 = 2;
                        mUnk_26d0 = 10;
                    }
                }
                break;
            }
            case 2:
                if (--mUnk_26d0 == 0) {
                    mUnk_14.ClearLabel(0, 82, 0);
                    mUnk_14.ClearLabel(0, 83, 0);
                    mUnk_14.ClearLabel(0, 84, 0);
                    mUnk_14.ResetComponentPosition(0, 83);
                    mUnk_14.ResetComponentPosition(0, 84);
                    mUnk_14.SetButtonVisible(0, 85, 0);
                    GX_SetVisiblePlane(0x19);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 77, 0, -1);
                    mUnk_14.SetButtonAnimation(0, 76, 20);
                    mUnk_14.ClearLabel(0, 81, 0);
                    mUnk_14.PrintLabelText(0, 81, r->GetMessage(0x010000ff, 5), 52, 5, 1, 1, 0);
                    mUnk_10 = 0;
                }
                break;
        }
    } else if (mUnk_10 == 5) {
        if (!data_020b61b0.func_02022664(0)) {
            return 1;
        }
    }
    return -2;
}

void CNameEntryUsScene::func_v3() {
    mUnk_14.Draw();
}

void CNameEntryUsScene::func_v5() {}

void CNameEntryUsScene::func_v7(s32 a1) {
    mUnk_14.ArrangeText();
}

void CNameEntryUsScene::func_ov021_020d1350() {
    class UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = &data_020b617c;
    v2 = mUnk_23f4;
    if (v2 != 0 || (v3 = mUnk_23f0) != -1) {
        return;
    }
    v4 = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (v4 & 0x200) != 0) {
        if (mUnk_23ac == 0) {
            mUnk_23ac = 2;
        } else {
            mUnk_23ac--;
        }
        func_ov021_020d1b14();
        func_ov021_020d1b78();
        v1->func_0202208c(0xf1);
        return;
    }
    if ((u16) (v4 & 0x100) != 0) {
        if (mUnk_23ac == 2) {
            mUnk_23ac = 0;
        } else {
            mUnk_23ac++;
        }
        func_ov021_020d1b14();
        func_ov021_020d1b78();
        v1->func_0202208c(0xf1);
        return;
    }
    v9 = mUnk_14.GetPressedButtonId(1);
    switch (v9) {
        case 8:
            if (mUnk_23ac == 0) {
                return;
            }
            mUnk_23ac = 0;
            func_ov021_020d1b14();
            func_ov021_020d1b78();
            v1->func_0202208c(0xf1);
            break;
        case 9:
            if (mUnk_23ac == 1) {
                return;
            }
            mUnk_23ac = 1;
            func_ov021_020d1b14();
            func_ov021_020d1b78();
            v1->func_0202208c(0xf1);
            break;
        case 0xa:
            if (mUnk_23ac == 2) {
                return;
            }
            mUnk_23ac = 2;
            func_ov021_020d1b14();
            func_ov021_020d1b78();
            v1->func_0202208c(0xf1);
            break;
    }
}

void CNameEntryUsScene::func_ov021_020d14ec() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_23f4;
    if (v1 == 0 || (v2 = mUnk_23f0) == -1) {
        return;
    }
    v3 = v1 - 1;
    mUnk_23f4 = v3;
    if (v3 != 0) {
        return;
    }
    v4 = mUnk_23f0;
    if (v4 < 0x48) {
        mUnk_14.SetButtonAnimation(0, v4, mUnk_23f8[mUnk_23ac][v4 - 0xc]);
    } else if (v4 == 0x4a) {
        mUnk_14.SetButtonAnimation(0, v4, 0xd);
    } else if (v4 == 0x4b) {
        mUnk_14.SetButtonAnimation(0, v4, 0xf);
    }
    mUnk_23f0 = -1;
}

s32 CNameEntryUsScene::func_ov021_020d1598() {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 a = mUnk_23a8;
    CPadKey *p = gKeyInput.GetPadKey();

    if (p->func_ov016_020d0b0c_inline(1) && mUnk_23f0 == -1) {
        func_ov021_020d1934(mUnk_23a8 + 12);
    }
    if (p->func_ov016_020d0b0c_inline(0x40) || p->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 > 11) {
                mUnk_23a8 -= 12;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 75:
                    mUnk_23a8 = 62;
                    break;
                case 76:
                    mUnk_23a8 = 54;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x80) || p->func_ov016_020d0b0c_inline2(0x80)) {
        if (mUnk_23a8 < 48) {
            mUnk_23a8 += 12;
        } else if (mUnk_23a8 < 60) {
            mUnk_23a8 = 64;
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 63;
                    break;
                case 75:
                    mUnk_23a8 = 64;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x10) || p->func_ov016_020d0b0c_inline2(0x10)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 < 11) {
                mUnk_23a8++;
            } else {
                switch (mUnk_23a8 + 12) {
                    case 23:
                        mUnk_23a8 = 62;
                        break;
                    case 71:
                        mUnk_23a8 = 63;
                        break;
                }
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x20) || p->func_ov016_020d0b0c_inline2(0x20)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 > 0) {
                mUnk_23a8--;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 11;
                    break;
                case 75:
                    mUnk_23a8 = 59;
                    break;
            }
        }
    }
    if (a == mUnk_23a8) {
        return 0;
    }
    func_ov021_020d1894();
    t->func_0202208c(0xf2);
    return 1;
}

s32 CNameEntryUsScene::func_ov021_020d1810() {
    s32 v1;
    s32 v2;

    gTouchInput.GetTouchPanel();
    v1 = mUnk_23a8;
    v2 = mUnk_14.GetPressedButtonId(1);
    if (v2 >= 0xc && v2 < 0x4c) {
        if (mUnk_23f0 == -1) {
            mUnk_23a8 = v2 - 0xc;
            func_ov021_020d1934(v2);
        }
    }
    if (v1 == mUnk_23a8) {
        return 0;
    }
    func_ov021_020d1894();
    return 1;
}

void CNameEntryUsScene::func_ov021_020d1894() {
    s32 v1;
    s32 v2;
    MenuManager *v3;

    v1 = mUnk_14.GetComponentX(0, mUnk_23a8 + 0xc);
    mUnk_14.SetComponentPosition(0, 0x4d, v1, mUnk_14.GetComponentY(0, mUnk_23a8 + 0xc));
    v2 = mUnk_23a8;
    if (v2 < 0x3c) {
        mUnk_14.SetButtonAnimation(0, 0x4d, 0x11);
        return;
    }
    v3 = &mUnk_14;
    if (v2 < 0x40) {
        v3->SetButtonAnimation(0, 0x4d, 0x12);
        return;
    }
    v3->SetButtonAnimation(0, 0x4d, 0x13);
}

void CNameEntryUsScene::func_ov021_020d1934(s32 a1) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020b617c;
    if (a1 < 0x48) {
        v2 = mUnk_23f8[mUnk_23ac][a1 - 0xc];
        if (v2 == 0xa) {
            return;
        }
        mUnk_14.SetButtonAnimation(0, a1, v2 + 1);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v3 = mUnk_23a0;
        v4 = a1 - 0xb;
        if (v3 >= mUnk_239c) {
            mUnk_23a0 = v3 - 1;
        }
        func_ov021_020d1d98(mUnk_23a0, mUnk_23ac, v4);
        mUnk_23a4 = mUnk_23a0;
        v5 = mUnk_23a0;
        if (v5 >= mUnk_239c) {
            return;
        }
        mUnk_23a0 = v5 + 1;
        func_ov021_020d1eb4();
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x4a) {
        mUnk_14.SetButtonAnimation(0, a1, 0xe);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v6 = mUnk_23a0;
        if (v6 > 0) {
            mUnk_23a0 = v6 - 1;
            func_ov021_020d1eb4();
            v1->func_0202208c(0xe7);
        }
        func_ov021_020d1d98(mUnk_23a0, -1, -1);
        mUnk_23a4 = -1;
        return;
    }
    if (a1 != 0x4b) {
        return;
    }
    mUnk_14.SetButtonAnimation(0, a1, 0x10);
    mUnk_23f0 = a1;
    mUnk_23f4 = 4;
    v7 = mUnk_23a0;
    if (v7 >= mUnk_239c) {
        mUnk_23a0 = v7 - 1;
    }
    func_ov021_020d1d98(mUnk_23a0, mUnk_23ac, 0);
    mUnk_23a4 = mUnk_23a0;
    v8 = mUnk_23a0;
    if (v8 >= mUnk_239c) {
        return;
    }
    mUnk_23a0 = v8 + 1;
    func_ov021_020d1eb4();
    v1->func_0202208c(0xe6);
}

void CNameEntryUsScene::func_ov021_020d1b14() {
    mUnk_14.SetButtonAnimation(0, 8, 5);
    mUnk_14.SetButtonAnimation(0, 9, 5);
    mUnk_14.SetButtonAnimation(0, 0xa, 5);
    mUnk_14.SetButtonAnimation(0, mUnk_23ac + 8, 4);
}

void CNameEntryUsScene::func_ov021_020d1b78() {
    MessageFiles *v1;
    s32 v2;
    const char *v3;
    s32 v4;
    const char *v5;
    s32 v6;
    const char *v7;
    s32 v8;

    v1 = &gMessageFiles;
    mUnk_14.ClearLabel(0, 0x4f, 0);
    for (v2 = 0; v2 < 0x3c; v2++) {
        v3 = v1->GetMessage(0x10000ff, mUnk_23ac + 8);
        v4 = mUnk_14.GetComponentX(0, v2 + 0xc);
        mUnk_14.PrintLabelChar(0, 0x4f, v3, v4 + 1, mUnk_14.GetComponentY(0, v2 + 0xc) - 0x26, 1, v2 + 1, 1);
        mUnk_14.SetButtonAnimation(0, v2 + 0xc, mUnk_23f8[mUnk_23ac][v2]);
    }
    if (mUnk_23ac < 2) {
        v5 = v1->GetMessage(0x10000ff, 6);
        v6 = mUnk_14.GetComponentX(0, 0x48);
        mUnk_14.PrintLabelText(0, 0x4f, v5, v6 - 5, mUnk_14.GetComponentY(0, 0x48) - 0x26, 1, 0, 0);
        v7 = v1->GetMessage(0x10000ff, 7);
        v8 = mUnk_14.GetComponentX(0, 0x49);
        mUnk_14.PrintLabelText(0, 0x4f, v7, v8 - 5, mUnk_14.GetComponentY(0, 0x49) - 0x26, 1, 0, 0);
        mUnk_14.SetButtonAnimation(0, 0x48, 0xb);
        mUnk_14.SetButtonAnimation(0, 0x49, 0xb);
        return;
    }
    mUnk_14.SetButtonAnimation(0, 0x48, 0x16);
    mUnk_14.SetButtonAnimation(0, 0x49, 0x16);
}

void CNameEntryUsScene::func_ov021_020d1d98(s32 a1, s32 a2, s32 a3) {
    MenuManager *v1;
    s32 v2;
    const char *v3;
    s32 v4;
    class MessageFiles *gp;

    gp = &gMessageFiles;

    mUnk_23b0[a1].mUnk_00 = a2;
    mUnk_23b0[a1].mUnk_04 = a3;
    v1 = &mUnk_14;
    v2 = a1 + 1;
    if (a3 <= 0) {
        mUnk_14.ClearLabelArea(0, 0x4e, 0, v1->GetComponentX(0, v2) - 0x48, 0, 0x10, 0x10);
        return;
    }
    mUnk_14.ClearLabelArea(0, 0x4e, 0, v1->GetComponentX(0, v2) - 0x48, 0, 0x10, 0x10);
    v3 = gp->GetMessage(0x10000ff, a2 + 8);
    v4 = mUnk_14.GetComponentX(0, a1 + 1);
    mUnk_14.PrintLabelChar(0, 0x4e, v3, v4 - 0x3f, mUnk_14.GetComponentY(0, a1 + 1) - 0xe, 1, a3, 1);
}

void CNameEntryUsScene::func_ov021_020d1eb4() {
    s32 v1;
    s32 v2;
    s32 v3;
    MenuManager *v4;

    v1 = mUnk_239c;
    for (v2 = 0; v2 < v1; v2++) {
        mUnk_14.SetButtonAnimation(0, v2 + 1, 2);
        v1 = mUnk_239c;
    }
    v3 = mUnk_23a0;
    v4 = &mUnk_14;
    if (v1 == v3) {
        v4->SetButtonAnimation(0, v3, 3);
        return;
    }
    v4->SetButtonAnimation(0, v3 + 1, 3);
}

struct Unkov021_020d1f2cZ {
    /* 00 */ s32 mUnk_00[6];
};

struct Unkov021_020d1f2cY {
    /* 00 */ s32 mUnk_00[12];
};

extern const struct Unkov021_020d1f2cZ data_ov021_020d2388;
extern const struct Unkov021_020d1f2cY data_ov021_020d23c0;
const struct Unkov021_020d1f2cZ data_ov021_020d2388 = {0, 1, 1, 2, 5, 19};
const struct Unkov021_020d1f2cY data_ov021_020d23c0 = {0, 1, 1, 1, 1, 1, 29, 31, 18, 18, 5, 28};

void CNameEntryUsScene::func_ov021_020d1f2c() {
    s32 v2;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov021_020d1f2cZ x;
    struct Unkov021_020d1f2cY y;
    char sp4[32];

    class MessageFiles *m = &gMessageFiles;
    if (mUnk_23b0[0].mUnk_00 == -1) {
        if ((u8) data_020bd32c.func_0205c3a4_inline()->mUnk_00_0 == 0) {
            x = data_ov021_020d2388;
            for (v2 = 0; v2 < 3; v2++) {
                func_ov021_020d1d98(v2, ((s32 *) &x)[v2], ((s32 *) &x)[v2 + 3]);
            }
            mUnk_23a0 = 3;
            func_ov021_020d1eb4();
        } else {
            y = data_ov021_020d23c0;
            for (v4 = 0; v4 < 6; v4++) {
                func_ov021_020d1d98(v4, ((s32 *) &y)[v4], ((s32 *) &y)[v4 + 6]);
            }
            mUnk_23a0 = 6;
            func_ov021_020d1eb4();
        }
    }
    {
        s32 i = 0;
        if (i < mUnk_23a0) {
            char *d = sp4;
            do {
                s8 *p = (s8 *) mUnk_14.GetLabelChar(0, 0x4e, m->GetMessage(0x10000ff, mUnk_23b0[i].mUnk_00 + 8),
                                                    mUnk_23b0[i].mUnk_04);
                v8 = 0;
                while (TRUE) {
                    v9 = p[v8];
                    if (v9 == 0) {
                        break;
                    }
                    *d++ = v9;
                    v8++;
                }
                *d = 0;
                i++;
            } while (i < mUnk_23a0);
        }
    }
    CopyStringUpToSize(data_020bd32c.func_0205c3a4_inline()->mUnk_04, sp4, 0x1f);
}

void CNameEntryUsScene::func_ov021_020d20f8() {
    s32 v1;
    class UnkStruct_020b617c *v2;
    class MessageFiles *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Unk020bd32c *v7;
    Unk020bd320A *v8;
    char sp14[52];

    v1 = 0;
    v2 = &data_020b617c;
    v3 = &gMessageFiles;
    v4 = 0;
    while (v4 < 8) {
        v5 = mUnk_23b0[v4].mUnk_04;
        v4++;
        if (v5 > 0) {
            v1++;
        }
    }
    if (v1 > 0 || mUnk_23b0[0].mUnk_04 == -1) {
        v2->func_0202208c(0xe5);
        mUnk_14.SetButtonAnimation(0, 0x4c, 0x15);
        mUnk_23a8 = 0x40;
        func_ov021_020d1894();
        v6 = mUnk_14.GetComponentX(0, 0x4d);
        mUnk_14.SetComponentPosition(0, 0x4d, v6, mUnk_14.GetComponentY(0, 0x4d) + 1);
        mUnk_14.ClearLabel(0, 0x51, 0);
        mUnk_14.PrintLabelText(0, 0x51, v3->GetMessage(0x10000ff, 5), 0x34, 6, 1, 1, 0);
        mUnk_10 = 1;
        func_ov021_020d1f2c();
        mUnk_26c8 = 0;
        mUnk_26cc = 1;
        mUnk_26d0 = 0xf;
        mUnk_14.QueueScreenCopy(0, 2);
        mUnk_14.QueueScreenCopy(0, 4);
        v7 = &data_020bd32c;
        GX_SetVisiblePlane(0x1f);
        v8 = v7->func_0205c3a4_inline();
        OS_SPrintf(sp14, "%s%s", v8->mUnk_04, v3->GetMessage(0x10000ff, 0xe));
        mUnk_14.PrintLabelText(0, 0x52, sp14, 0x60, 0, 0xb, 1, 0);
        mUnk_14.PrintLabelText(0, 0x53, v3->GetMessage(0x10000ff, 0xf), 0x20, 0, 1, 1, 0);
        mUnk_14.PrintLabelText(0, 0x54, v3->GetMessage(0x10000ff, 0x10), 0x20, 0, 1, 1, 0);
        return;
    }
    v2->func_0202208c(0xe1);
}
