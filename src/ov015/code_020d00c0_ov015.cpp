#include "unk_plain_types.h"
#include "ov015/code_020d00c0_ov015.h"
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
#include "main/code_020179ac.h"
#include "main/code_0205ea50.h"
#include "os_reset.h"
#include "main/code_02022000.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "gx_inlines.h"
#include "ov015/code_020d04c8.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "ov015/code_020d145c.h"
#include "types.h"
#include "main/code_0205b768.h"
#include "ov015/code_020d0c0c.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0200148c.h"
#include "main/code_0205c43c.h"
#include "main/code_02019218.h"
#include "main/code_02013b3c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

CQuestScene::CQuestScene() {
    data_020b617c.func_02021d7c();
}

CQuestScene::~CQuestScene() {}

void CQuestScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "QuestScene.cpp", 0x46, __FUNCTION__);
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
    b4.mCharBase = 3;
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
    GX_SetVisiblePlane(0x1f);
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
    GXS_SetVisiblePlane(0x1f);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CQuestScene::LoadResource() {
    MessageFiles *v1 = &gMessageFiles;
    v1->FindOrLoad(0x1000100);
    v1->FindOrLoad(0x1000101);
    v1->FindOrLoad(0x1000102);
    v1->FindOrLoad(0x1000103);
    v1->FindOrLoad(0x100010a);
    v1->FindOrLoad(0x100010b);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_249c = 0;
    mUnk_2490 = 0;
    mUnk_2494 = 0;
    mUnk_2498 = 0;
    for (s32 v2 = 0; v2 < 60; v2++) {
        mUnk_23a0[v2] = -1;
    }
    mUnk_24ac = 0;
    mUnk_24a0 = -1;
    mUnk_24a4 = 0;
    mUnk_24b0 = 0;
    mUnk_18.Init(1, 0);
    mUnk_18.StartLoadMenu(0, 0x1377, 0x1500, 0x800, 0, 1, 0);
    mUnk_18.StartLoadMenu(1, 0x1376, 0x300, 0x1800, 0, 1, 0);
    s32 v3 = func_0205f3e4(mUnk_249c)->mUnk_0c * 4;
    mUnk_24a8 = mUnk_18.LoadObjFiles(1, v3 + 0xd96, v3 + 0xd95, v3 + 0xd97, v3 + 0xd98, 1, 1);
    mUnk_18.SetExtObjAnimation(1, 1, mUnk_24a8, 0);
    mUnk_18.InitLabelTextBox(0, 14, 0, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(0, 9, 0, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(0, 10, 1, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(0, 11, 2, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(0, 12, 3, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(0, 13, 4, 0x1000115, -1, -1);
    mUnk_18.SetComponentPosition(0, 9, mUnk_18.GetComponentX(0, 9), mUnk_18.GetComponentY(0, 9) - 2);
    mUnk_18.SetComponentPosition(0, 10, mUnk_18.GetComponentX(0, 10), mUnk_18.GetComponentY(0, 10) - 2);
    mUnk_18.SetComponentPosition(0, 11, mUnk_18.GetComponentX(0, 11), mUnk_18.GetComponentY(0, 11) - 2);
    mUnk_18.SetComponentPosition(0, 12, mUnk_18.GetComponentX(0, 12), mUnk_18.GetComponentY(0, 12) - 2);
    mUnk_18.InitLabelTextBox(1, 2, 0, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(1, 3, 1, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(1, 4, 0, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(1, 5, 1, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(1, 6, 2, 0x1000115, -1, -1);
    mUnk_18.InitLabelTextBox(1, 7, 3, 0x1000115, -1, -1);
    mUnk_18.SetComponentPosition(1, 3, mUnk_18.GetComponentX(1, 3), mUnk_18.GetComponentY(1, 3) - 1);
    func_ov015_020d1198(mUnk_14);
    mUnk_18.CreateScrollList(7, mUnk_2490, 0x100, 16, 40, 0xd0, 0x70, 5, 6, 7, 8, 3);
    mUnk_18.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
    for (s32 v4 = 0; v4 < 7; v4++) {
        func_ov015_020d102c(v4, v4);
    }
    mUnk_18.PrintLabelText(0, 9, v1->GetMessage(0x1000101, 2), 38, 3, 5, 1, 0);
    char v5[4];
    OS_SPrintf(v5, "%02d", mUnk_2494);
    mUnk_18.PrintLabelText(0, 10, v5, 14, 3, 5, 1, 0);
    mUnk_18.PrintLabelText(0, 11, v1->GetMessage(0x1000101, 3), 36, 3, 5, 1, 0);
    OS_SPrintf(v5, "%02d", mUnk_2498);
    mUnk_18.PrintLabelText(0, 12, v5, 12, 3, 5, 1, 0);
    func_ov015_020d145c(mUnk_14);
    if (data_020bd32c.func_0205c3a4(1) == 1) {
        mUnk_18.QueueScreenCopy(1, 2);
    }
    if (data_020bd32c.func_0205c3a4(3) == 1) {
        mUnk_18.QueueScreenCopy(1, 18);
    }
    func_ov015_020d1380(0);
    mUnk_18.SetScrollListEnabled(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}

void CQuestScene::ReleaseResource() {
    mUnk_18.Release();
    gMessageFiles.UnloadAll();
}

s32 CQuestScene::func_v2() {
    class UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;

    v1 = &data_020b617c;
    if (mUnk_10 == -1) {
        if (data_020b61b0.func_02022664(0) != 0) {
            mUnk_18.Update(0x1000);
            return -2;
        }
        mUnk_10 = 0;
        mUnk_18.SetScrollListEnabled(1);
    }
    if (mUnk_24b0 == 1) {
        func_ov015_020d0fc8();
        mUnk_24b0 = 0;
        return -2;
    }
    mUnk_18.Update(0x1000);
    func_ov015_020d1144();
    v2 = mUnk_24ac;
    if (v2 == 0) {
        v3 = mUnk_23a0[mUnk_18.GetScrollSelectedIndex()];
        if (mUnk_249c != v3) {
            func_ov015_020d13b0(v3);
            return -2;
        }
    } else if (v2 == 1) {
        func_ov015_020d13dc();
    }
    if (mUnk_10 == 0) {
        if (mUnk_18.IsScreenMoving(0) == 1) {
            return -2;
        }
        v4 = mUnk_18.GetPressedButtonId(1);
        switch (v4) {
            case 0:
                if (mUnk_14 != 0) {
                    mUnk_14 = 0;
                    func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 1:
                if (mUnk_14 != 1) {
                    mUnk_14 = 1;
                    func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 2:
                if (mUnk_14 != 2) {
                    mUnk_14 = 2;
                    func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 3:
                v1->func_0202208c(0xe7);
                mUnk_18.SetButtonAnimation(0, 3, 1);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_18.SetScrollListEnabled(0);
                return -2;
        }
        v5 = gKeyInput.GetPadKey()->mPressed;
        if ((u16) (v5 & 2) != 0) {
            v1->func_0202208c(0xe7);
            mUnk_18.SetButtonAnimation(0, 3, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_18.SetScrollListEnabled(0);
            return -2;
        }
        if ((u16) (v5 & 0x200) != 0) {
            v6 = mUnk_14;
            if (v6 == 0) {
                mUnk_14 = 2;
            } else {
                mUnk_14 = v6 - 1;
            }
            func_ov015_020d0f8c();
            return -2;
        }
        if ((u16) (v5 & 0x100) != 0) {
            v8 = mUnk_14;
            if (v8 == 2) {
                mUnk_14 = 0;
            } else {
                mUnk_14 = v8 + 1;
            }
            func_ov015_020d0f8c();
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        data_020bd32c.func_0205c4b0(0, 4);
        return 0x14;
    }
    return -2;
}

void CQuestScene::func_v3() {
    mUnk_18.Draw();
}

void CQuestScene::func_v5() {}

void CQuestScene::func_v7(s32 a1) {
    mUnk_18.ArrangeText();
}

void CQuestScene::func_ov015_020d0f8c() {
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        mUnk_18.QueueScreenCopy(0, v1);
    }
    mUnk_24b0 = 1;
}

void CQuestScene::func_ov015_020d0fc8() {
    u8 *g617c = (u8 *) &data_020b617c;

    func_ov015_020d1198(mUnk_14);
    mUnk_18.ResetScrollList(mUnk_2490);
    for (s32 v1 = 0; v1 < 7; v1++) {
        func_ov015_020d102c(v1, v1);
    }
    func_ov015_020d145c(mUnk_14);
    ((UnkStruct_020b617c *) g617c)->func_0202208c(0xf1);
}

void CQuestScene::func_ov015_020d102c(s32 a1, s32 a2) {
    s32 v1;
    class MessageFiles *gp;

    gp = &gMessageFiles;

    v1 = mUnk_23a0[a2];
    mUnk_18.ClearLabelArea(0, 0xe, 0, 0, a1 << 4, 0xb0, 0x10);
    mUnk_18.QueueScreenCopy(0, a1);
    if (mUnk_2490 > a1) {
        if (data_020bd32c.func_0205c3ec(v1, 0) == 6) {
            mUnk_18.QueueScreenCopy(0, a1 + 0x10);
        } else {
            mUnk_18.QueueScreenCopy(0, a1);
        }
        mUnk_18.PrintLabelText(0, 0xe, (gp->GetMessage(0x1000103, v1 + 1)), 4, (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    mUnk_18.QueueScreenCopy(0, a1);
}

void CQuestScene::func_ov015_020d1144() {
    struct Unk020031ac *v1;
    s32 v2;

    while (TRUE) {
        v1 = mUnk_18.GetScrollRowToRedraw();
        if (v1) {
            func_ov015_020d102c(v1->mUnk_00, v1->mUnk_04);
            v1->mUnk_00 = -1;
            v1->mUnk_04 = -1;
            continue;
        }
        break;
    }
    v2 = mUnk_18.TakeScrollCopyIndex();
    if (v2 < 0) {
        return;
    }
    mUnk_18.QueueScreenCopy(0, v2);
}

void CQuestScene::func_ov015_020d1198(s32 a1) {
    s32 i;
    s32 v;

    mUnk_2490 = 0;
    mUnk_2494 = 0;
    mUnk_2498 = 0;
    for (i = 0; i < 0x3c; i++) {
        mUnk_23a0[i] = -1;
    }
    mUnk_18.ResetPressedId();
    for (i = 0; i < 0x3c; i++) {
        v = data_020bd32c.func_0205c3ec(i, 0);
        if (v > 1 && v < 6) {
            mUnk_2494++;
        } else if (v == 6) {
            mUnk_2498++;
        }
    }
    switch (a1) {
        case 0:
            for (i = 0; i < 0x3c; i++) {
                if (data_020bd32c.func_0205c3ec(i, 0) > 1) {
                    mUnk_23a0[mUnk_2490] = i;
                    mUnk_2490++;
                }
            }
            break;
        case 1:
            for (i = 0; i < 0x3c; i++) {
                v = data_020bd32c.func_0205c3ec(i, 0);
                if (v > 1 && v < 6) {
                    mUnk_23a0[mUnk_2490] = i;
                    mUnk_2490++;
                }
            }
            break;
        case 2:
            for (i = 0; i < 0x3c; i++) {
                if (data_020bd32c.func_0205c3ec(i, 0) == 6) {
                    mUnk_23a0[mUnk_2490] = i;
                    mUnk_2490++;
                }
            }
            break;
    }
}

void CQuestScene::func_ov015_020d1380(s32 a1) {
    mUnk_249c = a1;
    func_ov015_020d16e4();
    if (mUnk_249c < 0) {
        return;
    }
    func_ov015_020d1800();
}

void CQuestScene::func_ov015_020d13b0(s32 a1) {
    mUnk_249c = a1;
    func_ov015_020d16e4();
    if (mUnk_249c >= 0) {
        mUnk_24ac = 1;
    }
}

void CQuestScene::func_ov015_020d13dc() {
    s32 v1;

    v1 = func_0205f3e4(mUnk_249c)->mUnk_0c << 2;
    mUnk_18.ReloadObjFiles(1, mUnk_24a8, v1 + 0xd96, v1 + 0xd95, v1 + 0xd97, v1 + 0xd98, 1);
    func_ov015_020d1800();
    mUnk_24ac = 0;
}

s32 data_ov015_020d1b4c[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CQuestScene::func_ov015_020d145c(s32 a1) {
    mUnk_18.ClearLabel(0, 0xd, 0);
    mUnk_18.PrintLabelText(0, 0xd, (gMessageFiles.GetMessage(0x1000101, a1 + 1)), 0x28, 2, 3, 1, 0);
    switch (a1) {
        case 0:
            mUnk_18.SetButtonAnimation(0, 0, 0);
            mUnk_18.SetButtonAnimation(0, 1, 4);
            mUnk_18.SetButtonAnimation(0, 2, 7);
            mUnk_18.SetButtonAnimation(0, 4, 9);
            break;
        case 1:
            mUnk_18.SetButtonAnimation(0, 0, 1);
            mUnk_18.SetButtonAnimation(0, 1, 3);
            mUnk_18.SetButtonAnimation(0, 2, 7);
            mUnk_18.SetButtonAnimation(0, 4, 0xa);
            break;
        case 2:
            mUnk_18.SetButtonAnimation(0, 0, 1);
            mUnk_18.SetButtonAnimation(0, 1, 4);
            mUnk_18.SetButtonAnimation(0, 2, 6);
            mUnk_18.SetButtonAnimation(0, 4, 0xb);
            break;
    }
}

void CQuestScene::func_ov015_020d15f8() {
    s32 v1;

    v1 = mUnk_24a4;
    switch (v1) {
        case 2:
            mUnk_18.QueueScreenCopy(1, 3);
            mUnk_18.QueueScreenCopy(1, 4);
            break;
        case 3:
            mUnk_18.QueueScreenCopy(1, 7);
            break;
        case 4:
            mUnk_18.QueueScreenCopy(1, 9);
            break;
        case 5:
            mUnk_18.QueueScreenCopy(1, 0xb);
            break;
        case 6:
            mUnk_18.QueueScreenCopy(1, 0xd);
            break;
        case 7:
            mUnk_18.QueueScreenCopy(1, 0xf);
            break;
        case 9:
            break;
        case 12:
            break;
        case 14:
            break;
    }
    mUnk_24a0 = mUnk_24a4;
}

void CQuestScene::func_ov015_020d16e4() {
    mUnk_18.SetExtObjVisible(1, 1, 0);
    mUnk_18.SetButtonVisible(1, 0, 0);
    mUnk_18.ClearLabel(1, 2, 0);
    mUnk_18.ClearLabel(1, 3, 0);
    mUnk_18.ClearLabel(1, 4, 0);
    mUnk_18.ClearLabel(1, 5, 0);
    mUnk_18.ClearLabel(1, 6, 0);
    mUnk_18.ClearLabel(1, 7, 0);
    mUnk_18.QueueScreenCopy(1, 5);
    mUnk_18.QueueScreenCopy(1, 6);
    mUnk_18.QueueScreenCopy(1, 8);
    mUnk_18.QueueScreenCopy(1, 0xa);
    mUnk_18.QueueScreenCopy(1, 0xc);
    mUnk_18.QueueScreenCopy(1, 0xe);
    mUnk_18.QueueScreenCopy(1, 0x10);
}

extern s32 data_ov015_020d1b4c[];

static inline s32 func_ov015_020d1800_inline(MenuManager *o, s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6,
                                             s32 a7, s32 a8) {
    o->PrintLabelText(a1, a2, a3, a4, a5, a6, a7, a8);
    return 0;
}

static inline s32 func_ov015_020d1800_inline2(MenuManager *o, s32 a1, s32 a2, s32 a3) {
    o->SetButtonVisible(a1, a2, a3);
    return 0;
}

// non-matching: regs, sched
void CQuestScene::func_ov015_020d1800() {
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    MessageFiles *v1;
    struct UnkS32x4 *v2;
    s32 v3;

    if (mUnk_2490 == 0) {
        return;
    }
    v1 = &gMessageFiles;
    v2 = func_0205f3e4(mUnk_249c);
    v3 = data_020bd32c.func_0205c3ec(mUnk_249c, 0) - 2;
    if (v3 < 0) {
        return;
    }
    s32 v4 = data_020b7954.func_0203f478(v2->mUnk_04)->mUnk_1a;
    v5 = data_020b7954.func_0203f478(v2->mUnk_04)->mUnk_1c;
    mUnk_18.SetExtObjVisible(1, 1, 1);
    v6 = data_ov015_020d1b4c;
    v7 = data_020b7954.func_0203f478(v2->mUnk_04)->mUnk_1c << 1;
    mUnk_18.SetComponentPosition(1, 0, v6[v7], v6[v7 + 1] + 0x38);
    func_ov015_020d1800_inline2(&mUnk_18, 1, 0, 1);
    func_ov015_020d1800_inline(&mUnk_18, 1, 2, v1->GetMessage(0x1000103, mUnk_249c + 1), 0x58, 2, 1, 1, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 3, (v1->GetMessage(0x1000100, mUnk_249c + 1)), 4, 0, 0xb, 0, 0);
    v8 = mUnk_249c;
    func_ov015_020d1800_inline(&mUnk_18, 1, 4, (v1->GetMessage(0x1000102, v3 + (v8 + (v8 << 2) + 1))), 4, 0, 0xb, 0, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 5, v1->GetMessage(0x100010a, v4), 0x30, 1, 7, 1, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 6, (v1->GetMessage(0x100010a, v5 + 0xd)), 0x30, 0, 1, 1, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 7, v1->GetMessage(0x100010b, v2->mUnk_00), 0x23, 1, 1, 1, 0);
    mUnk_24a4 = data_020b7954.func_0203f478(v2->mUnk_04)->mUnk_1a;
    func_ov015_020d15f8();
}
