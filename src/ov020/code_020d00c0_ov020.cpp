#include "unk_plain_types.h"
#include "ov020/code_020d00c0_ov020.h"
#include "ov020/code_020d11f0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02000b98.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "ov020/code_020d14cc.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "gx_inlines.h"
#include "ov020/code_020d0aa8.h"
#include "main/code_02009000.h"
#include "main/code_02013b3c.h"
#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204ccf0.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200ab40.h"
#include "ov020/code_020d2178.h"
#include "code_0208cf44.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "code_02076ecc.h"
#include "registers.h"

CNameEntryScene::CNameEntryScene() {
    data_020b617c.func_02021d7c();
    data_020b617c.func_02021968(0x31);
    data_020b617c.func_02021b1c(0x30, 0x1e);
}

CNameEntryScene::~CNameEntryScene() {}

void CNameEntryScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "NameEntryScene.cpp", 0x3d, __FUNCTION__);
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

void CNameEntryScene::LoadResource() {
    struct Unkov020_020d04e4 a = {
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 8,  6,  8,  6, 8, 6, 8, 6, 8,  6,  8,  6,  8,  6,  8,  6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 10, 6,  10, 6, 8, 6, 8, 6, 8,  6,  8,  6,  10, 6,  10, 6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 8,  6,  8,  6, 8, 6, 8, 6, 8,  6,  8,  6,  8,  6,  8,  6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 10, 6,  10, 6, 8, 6, 8, 6, 8,  6,  8,  6,  10, 6,  10, 6,  8,
        8,  8,  8,  8,  8,  8,  8, 8, 8, 8, 8,  8,  6, 6,  6,  6,  6, 6, 6, 6, 6, 6,  6,  6,  8,  8,  10, 8,  8,  8,
        8,  8,  8,  8,  8,  8,  6, 6, 6, 6, 6,  6,  6, 6,  6,  6,  6, 6, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 10,
        8,  8,  8,  8,  8,  8,  8, 8, 8, 8, 10, 10, 6, 6,  6,  6,  6, 6, 6, 6, 6, 10, 10, 10, 8,  8,  8,  8,  8,  8,
        10, 10, 10, 10, 10, 10, 6, 6, 6, 6, 6,  6,  6, 10, 10, 10, 6, 6, 8, 8, 8, 8,  8,  8,  8,  10, 10, 10, 8,  8};

    class MessageFiles *b = &gMessageFiles;
    b->FindOrLoad(0x10000ff);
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
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 0x3c; j++) {
            mUnk_23f8[i].mUnk_00[j] = a.mUnk_00[i].mUnk_00[j];
        }
    }
    mUnk_14.Init(1, 0);
    mUnk_14.StartLoadMenu(0, 0x1379, 0x2c00, 0x1000, 0, 1, 0);
    mUnk_14.StartLoadMenu(1, 0x135d, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 0x4e; i++) {
        mUnk_14.SetButtonPriority(0, i, 3);
    }
    for (s32 i = 0xc; i < 0x48; i++) {
        mUnk_14.SetButtonSize(0, i, 0x12, 0x12);
    }
    for (s32 i = 0x48; i < 0x4c; i++) {
        mUnk_14.SetButtonSize(0, i, 0x15, 0x12);
    }
    mUnk_14.SetButtonSize(0, 0x4c, 0x60, 0x15);
    mUnk_239c = 5;
    mUnk_14.SetButtonVisible(0, 6, 0);
    mUnk_14.SetButtonVisible(0, 7, 0);
    mUnk_14.SetButtonVisible(0, 0x55, 0);
    mUnk_14.InitLabelTextBox(0, 0x4e, 0, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 0x4f, 1, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 0x50, 2, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 0x51, 3, 0x1000115, -1, -1);
    mUnk_14.PrintLabelText(0, 0x50, b->GetMessage(0x10000ff, 1), mUnk_14.GetComponentX(0, 8) - 0xa, 7, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 0x50, b->GetMessage(0x10000ff, 2), mUnk_14.GetComponentX(0, 9) - 0xa, 7, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 0x50, b->GetMessage(0x10000ff, 3), mUnk_14.GetComponentX(0, 0xa) - 5, 7, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 0x50, b->GetMessage(0x10000ff, 4), mUnk_14.GetComponentX(0, 0xb) - 5, 7, 1, 0, 0);
    mUnk_14.PrintLabelText(0, 0x51, b->GetMessage(0x10000ff, 5), 0x34, 7, 1, 1, 0);
    mUnk_14.InitLabelTextBox(0, 0x52, 0, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 0x53, 1, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 0x54, 2, 0x1000115, -1, -1);
    if (data_020bd32c.func_0205c3a4_inline2() == 1) {
        mUnk_14.SetButtonAnimation(0, 0, 1);
    }
    func_ov020_020d2100();
    func_ov020_020d1d4c();
    func_ov020_020d1dc4();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 0x19, 0x1a, 5);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CNameEntryScene::ReleaseResource() {
    mUnk_14.Release();
    gMessageFiles.UnloadAll();
}

s32 CNameEntryScene::func_v2() {
    UnkStruct_020b617c *v1 = &data_020b617c;
    MessageFiles *v2 = &gMessageFiles;
    CPadKey *v3 = gKeyInput.GetPadKey();
    CTouchPanel *v4 = gTouchInput.GetTouchPanel();

    mUnk_14.Update(0x1000);
    if (mUnk_10 == 0 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_23f4 == 0 && mUnk_23f0 == -1) {
            func_ov020_020d1214();
            if (func_ov020_020d14cc()) {
                return -2;
            }
            if (func_ov020_020d17f4()) {
                return -2;
            }
        } else {
            func_ov020_020d13ec();
            return -2;
        }
        if (mUnk_14.GetPressedButtonId(1) == 0x4c) {
            func_ov020_020d2328();
            return -2;
        }
        if (v3->func_ov016_020d0b0c_inline(1)) {
            if (mUnk_23a8 == 0x40) {
                func_ov020_020d2328();
                return -2;
            }
        } else if (v3->func_ov016_020d0b0c_inline(8)) {
            func_ov020_020d2328();
            return -2;
        } else if (v3->func_ov016_020d0b0c_inline(2)) {
            mUnk_14.SetButtonAnimation(0, 0x4a, 14);
            mUnk_23f0 = 0x4a;
            mUnk_23f4 = 4;
            if (mUnk_23a0 > 0) {
                mUnk_23a0--;
                func_ov020_020d2100();
                v1->func_0202208c(0xe7);
            }
            func_ov020_020d1fe4(mUnk_23a0, -1, -1);
            mUnk_23a4 = -1;
        }
    } else if (mUnk_10 == 1) {
        switch (mUnk_27b8) {
            case 0:
                if (--mUnk_27c0 == 0) {
                    mUnk_14.SetComponentPosition(0, 0x55, 0x85, 0x5b);
                    mUnk_14.SetButtonVisible(0, 0x55, 1);
                    mUnk_14.QueueScreenCopy(0, 1);
                    mUnk_14.QueueScreenCopy(0, 3);
                    mUnk_27b8 = 1;
                }
                break;
            case 1: {
                s32 v5 = -1;
                s32 v6 = -1;
                if (v4->mPressed) {
                    Unk020d0b0c v7[2] = {{0x28, 0x5d, 0x50, 0x13}, {0x88, 0x5d, 0x50, 0x13}};
                    s32 v8;
                    s32 v9 = v4->mX;
                    s32 v10 = v4->mY;
                    for (v8 = 0; v8 < 2; v8++) {
                        if (v7[v8].func_ov016_020d0b0c_inline4(v9, v10)) {
                            v5 = v8;
                            v6 = v8;
                            mUnk_27bc = v8;
                            break;
                        }
                    }
                } else if (v3->func_ov016_020d0b0c_inline(1)) {
                    v5 = mUnk_27bc;
                } else if (v3->func_ov016_020d0b0c_inline(2)) {
                    v5 = 1;
                    v6 = 1;
                    mUnk_27bc = 1;
                } else if (v3->func_ov016_020d0b0c_inline(0x20) && mUnk_27bc == 1) {
                    v6 = 0;
                    mUnk_27bc = 0;
                    v1->func_0202208c(0xf2);
                } else if (v3->func_ov016_020d0b0c_inline(0x10) && mUnk_27bc == 0) {
                    v6 = 1;
                    mUnk_27bc = 1;
                    v1->func_0202208c(0xf2);
                }
                if (v6 != -1) {
                    if (mUnk_27bc == 0) {
                        mUnk_14.SetComponentPosition(0, 0x55, 0x25, 0x5b);
                    } else {
                        mUnk_14.SetComponentPosition(0, 0x55, 0x85, 0x5b);
                    }
                }
                if (v5 != -1) {
                    if (mUnk_27bc == 0) {
                        v1->func_0202208c(0xef);
                        mUnk_14.QueueScreenCopy(0, 2);
                        mUnk_14.SetComponentPosition(0, 0x53, mUnk_14.GetComponentX(0, 0x53),
                                                     mUnk_14.GetComponentY(0, 0x53) + 1);
                        mUnk_14.SetComponentPosition(0, 0x55, mUnk_14.GetComponentX(0, 0x55),
                                                     mUnk_14.GetComponentY(0, 0x55) + 1);
                        mUnk_10 = 5;
                        v1->func_02021c30(30);
                        data_020b61b0.func_02022538(0, 30, 1);
                        data_020b61b0.func_02022538(1, 30, 1);
                    } else {
                        v1->func_0202208c(0xe4);
                        mUnk_14.QueueScreenCopy(0, 4);
                        mUnk_14.SetComponentPosition(0, 0x54, mUnk_14.GetComponentX(0, 0x54),
                                                     mUnk_14.GetComponentY(0, 0x54) + 1);
                        mUnk_14.SetComponentPosition(0, 0x55, mUnk_14.GetComponentX(0, 0x55),
                                                     mUnk_14.GetComponentY(0, 0x55) + 1);
                        mUnk_27b8 = 2;
                        mUnk_27c0 = 10;
                    }
                }
                break;
            }
            case 2:
                if (--mUnk_27c0 == 0) {
                    mUnk_14.ClearLabel(0, 0x52, 0);
                    mUnk_14.ClearLabel(0, 0x53, 0);
                    mUnk_14.ClearLabel(0, 0x54, 0);
                    mUnk_14.ResetComponentPosition(0, 0x53);
                    mUnk_14.ResetComponentPosition(0, 0x54);
                    mUnk_14.SetButtonVisible(0, 0x55, 0);
                    GX_SetVisiblePlane(0x19);
                    mUnk_14.SetComponentPosition(0, 0x4d, mUnk_14.GetComponentX(0, 0x4d),
                                                 mUnk_14.GetComponentY(0, 0x4d) - 1);
                    mUnk_14.SetButtonAnimation(0, 0x4c, 20);
                    mUnk_14.ClearLabel(0, 0x51, 0);
                    mUnk_14.PrintLabelText(0, 0x51, v2->GetMessage(0x10000ff, 5), 52, 7, 1, 1, 0);
                    mUnk_10 = 0;
                }
                break;
        }
    } else if (mUnk_10 == 5 && !data_020b61b0.func_02022664(0)) {
        return 1;
    }
    return -2;
}

void CNameEntryScene::func_v3() {
    mUnk_14.Draw();
}

void CNameEntryScene::func_v5() {}

void CNameEntryScene::func_v7(s32 a1) {
    mUnk_14.ArrangeText();
}

void CNameEntryScene::func_ov020_020d1214() {
    class UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v9;

    v1 = &data_020b617c;
    v2 = mUnk_23f4;
    if (v2 != 0 || (v3 = mUnk_23f0) != -1) {
        return;
    }
    v4 = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (v4 & 0x200) != 0) {
        v5 = mUnk_23ac;
        if (v5 == 0) {
            mUnk_23ac = 3;
        } else {
            mUnk_23ac = v5 - 1;
        }
        func_ov020_020d1d4c();
        func_ov020_020d1dc4();
        v1->func_0202208c(0xf1);
        return;
    }
    if ((u16) (v4 & 0x100) != 0) {
        v7 = mUnk_23ac;
        if (v7 == 3) {
            mUnk_23ac = 0;
        } else {
            mUnk_23ac = v7 + 1;
        }
        func_ov020_020d1d4c();
        func_ov020_020d1dc4();
        v1->func_0202208c(0xf1);
        return;
    }
    v9 = mUnk_14.GetPressedButtonId(1) - 8;
    switch (v9) {
        case 0:
            if (mUnk_23ac == 0) {
                return;
            }
            mUnk_23ac = 0;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4();
            v1->func_0202208c(0xf1);
            break;
        case 1:
            if (mUnk_23ac == 1) {
                return;
            }
            mUnk_23ac = 1;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4();
            v1->func_0202208c(0xf1);
            break;
        case 2:
            if (mUnk_23ac == 2) {
                return;
            }
            mUnk_23ac = 2;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4();
            v1->func_0202208c(0xf1);
            break;
        case 3:
            if (mUnk_23ac == 3) {
                return;
            }
            mUnk_23ac = 3;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4();
            v1->func_0202208c(0xf1);
            break;
    }
}

void CNameEntryScene::func_ov020_020d13ec() {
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
        mUnk_14.SetButtonAnimation(0, v4, mUnk_23f8[mUnk_23ac].mUnk_00[v4 - 0xc]);
    } else if (v4 == 0x48) {
        mUnk_14.SetButtonAnimation(0, v4, 0xb);
    } else if (v4 == 0x49) {
        mUnk_14.SetButtonAnimation(0, v4, 0xb);
    } else if (v4 == 0x4a) {
        mUnk_14.SetButtonAnimation(0, v4, 0xd);
    } else if (v4 == 0x4b) {
        mUnk_14.SetButtonAnimation(0, v4, 0xf);
    }
    mUnk_23f0 = -1;
}

s32 CNameEntryScene::func_ov020_020d14cc() {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 a = mUnk_23a8;
    CPadKey *p = gKeyInput.GetPadKey();

    if (p->func_ov016_020d0b0c_inline(1) && mUnk_23f0 == -1) {
        func_ov020_020d1918(mUnk_23a8 + 12);
    }
    if (p->func_ov016_020d0b0c_inline(0x40) || p->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 > 11) {
                mUnk_23a8 -= 12;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 72:
                    mUnk_23a8 = 62;
                    break;
                case 73:
                    mUnk_23a8 = 60;
                    break;
                case 75:
                    mUnk_23a8 = 61;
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
                    mUnk_23a8 = 60;
                    break;
                case 72:
                    mUnk_23a8 = 61;
                    break;
                case 73:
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
                    case 47:
                        mUnk_23a8 = 60;
                        break;
                    case 59:
                        mUnk_23a8 = 61;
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
                case 72:
                    mUnk_23a8 = 35;
                    break;
                case 73:
                    mUnk_23a8 = 47;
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
    func_ov020_020d1878();
    t->func_0202208c(0xf2);
    return 1;
}

s32 CNameEntryScene::func_ov020_020d17f4() {
    s32 v1;
    s32 v2;

    gTouchInput.GetTouchPanel();
    v1 = mUnk_23a8;
    v2 = mUnk_14.GetPressedButtonId(1);
    if (v2 >= 0xc && v2 < 0x4c) {
        if (mUnk_23f0 == -1) {
            mUnk_23a8 = v2 - 0xc;
            func_ov020_020d1918(v2);
        }
    }
    if (v1 == mUnk_23a8) {
        return 0;
    }
    func_ov020_020d1878();
    return 1;
}

void CNameEntryScene::func_ov020_020d1878() {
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

void CNameEntryScene::func_ov020_020d1918(s32 a1) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = &data_020b617c;
    if (a1 < 0x48) {
        v2 = mUnk_23f8[mUnk_23ac].mUnk_00[a1 - 0xc];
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
        func_ov020_020d1fe4(mUnk_23a0, mUnk_23ac, v4);
        mUnk_23a4 = mUnk_23a0;
        v5 = mUnk_23a0;
        if (v5 >= mUnk_239c) {
            return;
        }
        mUnk_23a0 = v5 + 1;
        func_ov020_020d2100();
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x48 && mUnk_14.GetButtonAnimation(0, 0x48) != 0x16) {
        mUnk_14.SetButtonAnimation(0, a1, 0xc);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v6 = func_ov020_020d1c00(0);
        if (v6 == 0) {
            return;
        }
        v7 = mUnk_23a4;
        func_ov020_020d1fe4(v7, mUnk_23b0[v7].mUnk_00, v6);
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x49 && mUnk_14.GetButtonAnimation(0, 0x49) != 0x16) {
        mUnk_14.SetButtonAnimation(0, a1, 0xc);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v8 = func_ov020_020d1c00(1);
        if (v8 == 0) {
            return;
        }
        v9 = mUnk_23a4;
        func_ov020_020d1fe4(v9, mUnk_23b0[v9].mUnk_00, v8);
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x4a) {
        mUnk_14.SetButtonAnimation(0, a1, 0xe);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v10 = mUnk_23a0;
        if (v10 > 0) {
            mUnk_23a0 = v10 - 1;
            func_ov020_020d2100();
            v1->func_0202208c(0xe7);
        }
        func_ov020_020d1fe4(mUnk_23a0, -1, -1);
        mUnk_23a4 = -1;
        return;
    }
    if (a1 != 0x4b) {
        return;
    }
    mUnk_14.SetButtonAnimation(0, a1, 0x10);
    mUnk_23f0 = a1;
    mUnk_23f4 = 4;
    v11 = mUnk_23a0;
    if (v11 >= mUnk_239c) {
        mUnk_23a0 = v11 - 1;
    }
    func_ov020_020d1fe4(mUnk_23a0, mUnk_23ac, 0);
    mUnk_23a4 = mUnk_23a0;
    v12 = mUnk_23a0;
    if (v12 >= mUnk_239c) {
        return;
    }
    mUnk_23a0 = v12 + 1;
    func_ov020_020d2100();
    v1->func_0202208c(0xe6);
}

struct Unkov020_020d1c00A {
    s32 mUnk_00[61];
};

struct Unkov020_020d1c00B {
    s32 mUnk_00[26];
};

s32 CNameEntryScene::func_ov020_020d1c00(s32 a1) {
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov020_020d1c00A sp68 = {0,  0, 61, 66, 71, 0,  76, 0,  0,  0,  0,  0, 0,  0, 62, 67, 72, 0,  77, 0,  0,
                                      0,  0, 0,  0,  0,  63, 68, 73, 0,  78, 0,  0, 0,  0, 0,  0,  0,  64, 69, 74, 0,
                                      79, 0, 0,  0,  0,  0,  0,  0,  65, 70, 75, 0, 80, 0, 0,  0,  0,  0,  0};
    struct Unkov020_020d1c00B sp0 = {0,  2,  14, 26, 38, 50, 3,  15, 27, 39, 51, 4,  16,
                                     28, 40, 52, 6,  18, 30, 42, 54, 6,  18, 30, 42, 54};

    v5 = mUnk_23a4;
    if (v5 == -1) {
        return 0;
    }
    if (mUnk_23b0[v5].mUnk_00 > 1) {
        return 0;
    }
    v6 = mUnk_23b0[v5].mUnk_04;
    if (v6 > 0x3c) {
        if (a1 == 0 && v6 > 0x50) {
            return v6 - 5;
        }
        if (a1 == 1 && v6 > 0x4b && v6 < 0x51) {
            return v6 + 5;
        }
        if (a1 == 1 && v6 > 0x50) {
            return sp0.mUnk_00[v6 - 0x3c];
        }
        if (a1 == 0) {
            return sp0.mUnk_00[v6 - 0x3c];
        }
    } else {
        v7 = sp68.mUnk_00[v6];
        if (a1 == 0) {
            return v7;
        }
        if (v7 > 0x4b) {
            return v7 + 5;
        }
    }
    return 0;
}

void CNameEntryScene::func_ov020_020d1d4c() {
    mUnk_14.SetButtonAnimation(0, 8, 5);
    mUnk_14.SetButtonAnimation(0, 9, 5);
    mUnk_14.SetButtonAnimation(0, 0xa, 5);
    mUnk_14.SetButtonAnimation(0, 0xb, 5);
    mUnk_14.SetButtonAnimation(0, mUnk_23ac + 8, 4);
}

void CNameEntryScene::func_ov020_020d1dc4() {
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
        mUnk_14.PrintLabelChar(0, 0x4f, v3, v4 + 1, mUnk_14.GetComponentY(0, v2 + 0xc) - 0x25, 1, v2 + 1, 1);
        mUnk_14.SetButtonAnimation(0, v2 + 0xc, mUnk_23f8[mUnk_23ac].mUnk_00[v2]);
    }
    if (mUnk_23ac < 2) {
        v5 = v1->GetMessage(0x10000ff, 6);
        v6 = mUnk_14.GetComponentX(0, 0x48);
        mUnk_14.PrintLabelText(0, 0x4f, v5, v6 - 5, mUnk_14.GetComponentY(0, 0x48) - 0x25, 1, 0, 0);
        v7 = v1->GetMessage(0x10000ff, 7);
        v8 = mUnk_14.GetComponentX(0, 0x49);
        mUnk_14.PrintLabelText(0, 0x4f, v7, v8 - 5, mUnk_14.GetComponentY(0, 0x49) - 0x25, 1, 0, 0);
        mUnk_14.SetButtonAnimation(0, 0x48, 0xb);
        mUnk_14.SetButtonAnimation(0, 0x49, 0xb);
        return;
    }
    mUnk_14.SetButtonAnimation(0, 0x48, 0x16);
    mUnk_14.SetButtonAnimation(0, 0x49, 0x16);
}

void CNameEntryScene::func_ov020_020d1fe4(s32 a1, s32 a2, s32 a3) {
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
        mUnk_14.ClearLabelArea(0, 0x4e, 0, v1->GetComponentX(0, v2) - 0x55, 0, 0x10, 0x10);
        return;
    }
    mUnk_14.ClearLabelArea(0, 0x4e, 0, v1->GetComponentX(0, v2) - 0x55, 0, 0x10, 0x10);
    v3 = gp->GetMessage(0x10000ff, a2 + 8);
    v4 = mUnk_14.GetComponentX(0, a1 + 1);
    mUnk_14.PrintLabelChar(0, 0x4e, v3, v4 - 0x4f, mUnk_14.GetComponentY(0, a1 + 1) - 0xd, 1, a3, 1);
}

void CNameEntryScene::func_ov020_020d2100() {
    s32 v1;
    s32 v2;
    s32 v3;
    class MenuManager *v4;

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

void CNameEntryScene::func_ov020_020d2178() {
    MessageFiles *pD = &gMessageFiles;

    if (mUnk_23b0[0].mUnk_00 == -1) {
        if (data_020bd32c.func_0205c3a4_inline2() == 0) {
            struct Unkov020_020d2178Z b60 = {1, 1, 1, 5, 28, 8};
            for (s32 i = 0; i < 3; i++) {
                func_ov020_020d1fe4(i, b60.mUnk_00[i], b60.mUnk_00[i + 3]);
            }
        } else {
            struct Unkov020_020d2178Z b36 = {1, 1, 1, 19, 5, 19};
            for (s32 i = 0; i < 3; i++) {
                func_ov020_020d1fe4(i, b36.mUnk_00[i], b36.mUnk_00[i + 3]);
            }
        }
        mUnk_23a0 = 3;
        func_ov020_020d2100();
    }
    char b4[32];
    char *d;
    s32 v5;
    v5 = 0;
    d = b4;
    if (v5 < mUnk_23a0) {
        d = b4;
        do {
            s8 *s = (s8 *) mUnk_14.GetLabelChar(0, 0x4e, pD->GetMessage(0x10000ff, mUnk_23b0[v5].mUnk_00 + 8),
                                                mUnk_23b0[v5].mUnk_04);
            for (s32 j = 0;;) {
                if (s[j] == 0) {
                    break;
                }
                *d++ = s[j];
                j++;
            }
            *d = 0;
            v5++;
        } while (v5 < mUnk_23a0);
    }
    CopyStringUpToSize(data_020bd32c.func_0205c3a4_inline()->mUnk_04, b4, 0x1f);
}

void CNameEntryScene::func_ov020_020d2328() {
    s32 v1;
    UnkStruct_020b617c *v2;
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
        func_ov020_020d1878();
        v6 = mUnk_14.GetComponentX(0, 0x4d);
        mUnk_14.SetComponentPosition(0, 0x4d, v6, mUnk_14.GetComponentY(0, 0x4d) + 1);
        mUnk_14.ClearLabel(0, 0x51, 0);
        mUnk_14.PrintLabelText(0, 0x51, v3->GetMessage(0x10000ff, 5), 0x34, 8, 1, 1, 0);
        mUnk_10 = 1;
        func_ov020_020d2178();
        mUnk_27b8 = 0;
        mUnk_27bc = 1;
        mUnk_27c0 = 0xf;
        mUnk_14.QueueScreenCopy(0, 2);
        mUnk_14.QueueScreenCopy(0, 4);
        v7 = &data_020bd32c;
        GX_SetVisiblePlane(0x1f);
        v8 = v7->func_0205c3a4_inline();
        OS_SPrintf(sp14, "%s%s", v8->mUnk_04, v3->GetMessage(0x10000ff, 0xe));
        mUnk_14.PrintLabelText(0, 0x52, sp14, 0x60, 0, 0xb, 1, 0);
        mUnk_14.PrintLabelText(0, 0x53, v3->GetMessage(0x10000ff, 0xf), 0x20, 2, 1, 1, 0);
        mUnk_14.PrintLabelText(0, 0x54, v3->GetMessage(0x10000ff, 0x10), 0x20, 2, 1, 1, 0);
        return;
    }
    v2->func_0202208c(0xe1);
}
