#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02013b3c.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "code_02079d64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "main/code_02008470.h"
#include "main/scene_ids.h"

CMultiPlayQuestDictionaryScene::CMultiPlayQuestDictionaryScene()
    : CMultiPlayScrollMenuScene(0), mUnk_23c8(3), mUnk_23cc(3), mUnk_23d8(0), mUnk_23ec(0), mUnk_23f0(0), mUnk_23f4(0),
      mUnk_23f8(0), mUnk_23fc(0), mUnk_2400(0), mUnk_240c(0), mUnk_2410(0) {
    mUnk_2470 = -1;
    mUnk_2474 = 0;
    mUnk_2478 = 0;
    mUnk_247c = 0;
    mUnk_2480 = 0;
    MI_CpuFill8(mUnk_23d0, 0, 8);
    MI_CpuFill8(&mUnk_23dc, 0, 8);
    MI_CpuFill8(mUnk_23e4, 0, 8);
    MI_CpuFill8(&mUnk_2404, 0, 8);
}

CMultiPlayQuestDictionaryScene::~CMultiPlayQuestDictionaryScene() {}

void CMultiPlayQuestDictionaryScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(3);
}

void CMultiPlayQuestDictionaryScene::func_v16() {
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x70);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestDictionaryScene::func_v18() {
    s32 t0;
    s32 t1;

    BgControl sp34;
    struct BgControlParams sp18;

    struct UnkS32x4 sp8 __attribute__((aligned(4)));
    sp34.SetBg(7);
    sp18.mColorMode = 0;
    sp18.mExtPlttSlot = 0;
    sp18.mAreaOver = 0;
    t0 = 2;
    t1 = BG_KIND_DC_BMP;
    sp18.mKind = t1;
    sp18.mSizeCode = t0;
    sp18.mScreenBase = 0;
    sp18.mCharBase = 0;
    sp34.SetControl(&sp18);
    reg_G2S_DB_BG3OFS = 0;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (const s32 *) &sp8, 0x80, 0x60, 0, 0);
}

void CMultiPlayQuestDictionaryScene::func_v21() {
    GXS_SetVisiblePlane(0x18);
}

void CMultiPlayQuestDictionaryScene::func_v22() {
    COBJText *v1;

    func_020624e4(0xe5);
    func_020624e4(0x1fb);
    func_02062474(0x31, 0x30);
    mUnk_23d8 = new s32 *[2];
    mUnk_2398->FindOrLoad(0x10000ec);
    mUnk_2398->FindOrLoad(0x10000ed);
    mUnk_2398->FindOrLoad(0x10000ee);
    mUnk_2398->FindOrLoad(0x10000f4);
    mUnk_10.StartLoadMenu(0, 0x1389, 0x3000, 0x800, 0, 1, 0);
    v1 = new COBJText();
    mUnk_2474 = v1;
    mUnk_2474->InitBoxes(0xa);
    gPaletteFiles.UploadRowByFileId(1, 1, 0xe, 0x1000117);
    gPaletteFiles.UploadRowByFileId(1, 1, 0xf, 0x1000116);
    func_ov026_020d289c();
    func_ov026_020d29ec();
    mUnk_10.SetButtonPriority(0, 0x17, 1);
    mUnk_10.SetButtonPriority(0, 0x18, 1);
    mUnk_10.SetButtonPriority(0, 0x15, 1);
    mUnk_10.SetButtonPriority(0, 0x16, 1);
    func_ov026_020d3668(0);
    mUnk_10.SetScrollListEnabled(0);
}

void CMultiPlayQuestDictionaryScene::func_v23() {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_23d8[v1] != 0) {
            delete[] mUnk_23d8[v1];
            mUnk_23d8[v1] = 0;
        }
    }
    if (mUnk_23d8 != 0) {
        delete[] mUnk_23d8;
        mUnk_23d8 = 0;
    }
    if (mUnk_2474 == 0) {
        return;
    }
    delete mUnk_2474;
    mUnk_2474 = 0;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d289c() {
    mUnk_10.InitLabelTextBox(0, 0xb, 0, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0x19, 0, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0x1a, 1, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0xd, 2, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0xe, 3, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0xf, 4, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0x10, 5, 0x1000115, -1, -1);
    mUnk_10.InitLabelTextBox(0, 0x11, 6, 0x1000115, -1, -1);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d29ec() {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = mUnk_2398->GetMessageCount(0x10000ee) - 1;
    v2 = v1 << 2;
    mUnk_23dc = v1;
    mUnk_23d8[0] = (s32 *) AllocMemory(v2, 4);
    MIi_CpuClearFast(0, mUnk_23d8[0], v2);
    func_ov026_020d2ba4();
    mUnk_23e0 = mUnk_2398->GetMessageCount(0x10000f4);
    v4 = mUnk_23e0 << 2;
    mUnk_23d8[1] = (s32 *) AllocMemory(v4, 4);
    MIi_CpuClearFast(0, mUnk_23d8[1], v4);
    func_ov026_020d2b34();
    mUnk_10.CreateScrollList(8, mUnk_23e8, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    mUnk_10.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2b34() {
    SaveData *gd32c = &gSaveData;
    s32 v1;

    v1 = 0;
    mUnk_23e8 = v1;
    for (; v1 < mUnk_23e0; v1++) {
        if (gd32c->GetMultiQuestState(v1) >= 3) {
            mUnk_23d8[1][mUnk_23e8] = v1;
            *(&mUnk_23e8) = *(&mUnk_23e8) + 1;
        }
    }
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2ba4() {
    s32 v1;

    v1 = 0;
    mUnk_23e4[0] = v1;
    if (mUnk_23dc <= 0) {
        return;
    }
    do {
        if (gSaveData.GetDictionaryEntryState(v1) != 0) {
            mUnk_23d8[0][mUnk_23e4[0]] = v1;
            *(&mUnk_23e4[0]) = *(&mUnk_23e4[0]) + 1;
        }
        v1++;
    } while (v1 < mUnk_23dc);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2c14(s32 a1, s32 a2) {
    s32 v1;
    class SaveData *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    mUnk_10.ClearLabelArea(0, 0xb, 0, 0, a1 << 4, 0xb0, 0x10);
    v1 = mUnk_23cc;
    v2 = &gSaveData;
    if (a2 < mUnk_23e4[v1]) {
        switch (v1) {
            case 0:
                v3 = mUnk_23d8[v1][a2];
                v4 = v2->GetDictionaryEntryState(v3) == 2;
                if (v4 != 0) {
                    mUnk_10.QueueScreenCopy(0, a1);
                } else {
                    mUnk_10.QueueScreenCopy(0, a1 + 0x10);
                }
                mUnk_10.PrintLabelText(0, 0xb, (mUnk_2398->GetMessage(0x10000ee, v3 + 1)), 0, (a1 << 4) + 1, 1, 0, 0);
                break;
            case 1:
                v5 = mUnk_23d8[v1][a2];
                v6 = v2->GetDictionaryQuestState(v5) == 2;
                if (v6 != 0) {
                    mUnk_10.QueueScreenCopy(0, a1);
                } else {
                    mUnk_10.QueueScreenCopy(0, a1 + 0x10);
                }
                mUnk_10.PrintLabelText(0, 0xb, mUnk_2398->GetMessage(0x10000f4, v5), 0, (a1 << 4) + 1, 1, 0, 0);
                break;
        }
    } else {
        mUnk_10.QueueScreenCopy(0, a1);
    }
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d2ddc(s32 a1, s32 a2) {
    s32 v1;
    s32 r5;

    r5 = 0;
    if (mUnk_23cc != a1) {
        mUnk_23cc = a1;
        switch (a1) {
            case 0:
                mUnk_10.SetButtonAnimation(0, 0x17, 5);
                mUnk_10.SetButtonAnimation(0, 0x18, 4);
                break;
            case 1:
                mUnk_10.SetButtonAnimation(0, 0x17, 4);
                mUnk_10.SetButtonAnimation(0, 0x18, 5);
                break;
        }
        mUnk_10.ResetPressedId();
        if (a2 != 0) {
            mUnk_10.ResetScrollList(mUnk_23e4[mUnk_23cc]);
            for (v1 = 0; v1 < 8; v1++) {
                func_ov026_020d2c14(v1, v1);
            }
            mUnk_10.SetListScrollAndRow(mUnk_23ec, mUnk_23f0);
            mUnk_23ec = 0;
            mUnk_23f0 = 0;
        }
        r5 = 1;
    }
    return r5;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2ee0() {
    s32 v1;
    s32 v2;
    const char *v3;

    v1 = mUnk_23c8;
    switch (v1) {
        case 0:
            mUnk_10.ClearLabel(0, 0xd, 0);
            mUnk_10.ClearLabel(0, 0xe, 0);
            mUnk_10.ClearLabel(0, 0xf, 0);
            mUnk_10.ClearLabel(0, 0x10, 0);
            mUnk_10.ClearLabel(0, 0x11, 0);
            mUnk_10.ClearLabel(0, 0x19, 0);
            mUnk_10.ClearLabel(0, 0x1a, 0);
            v2 = mUnk_23cc;
            switch (v2) {
                default:
                    return;
                case 0:
                    mUnk_10.PrintLabelText(0, 0x19, mUnk_2398->GetMessage(0x10000ed, 5), 0x20, 0, 3, 1, 0);
                    mUnk_10.PrintLabelText(0, 0x1a, mUnk_2398->GetMessage(0x10000ed, 1), 0x20, 0, 7, 1, 0);
                    return;
                case 1:
                    mUnk_10.PrintLabelText(0, 0x19, mUnk_2398->GetMessage(0x10000ed, 5), 0x20, 0, 7, 1, 0);
                    mUnk_10.PrintLabelText(0, 0x1a, mUnk_2398->GetMessage(0x10000ed, 1), 0x20, 0, 3, 1, 0);
                    return;
            }
            break;
        case 1:
            mUnk_10.ClearLabel(0, 0xd, 0);
            mUnk_10.ClearLabel(0, 0xb, 0);
            mUnk_10.ClearLabel(0, 0x19, 0);
            mUnk_10.ClearLabel(0, 0x1a, 0);
            v3 = mUnk_23cc == 0 ? mUnk_2398->GetMessage(0x10000ee, mUnk_23f4 + 1)
                                : mUnk_2398->GetMessage(0x10000f4, mUnk_23f4);
            mUnk_10.PrintLabelText(0, 0xd, v3, 0x60, 0, 3, 1, 0);
            func_ov026_020d38f4();
            break;
    }
}

s32 CMultiPlayQuestDictionaryScene::func_v2() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_2480; v1++) {
        mUnk_2474->func_v9(v1);
    }
    CMultiPlayMenuScene::func_v2();
}

extern const s32 data_ov026_020e5d00[44];
const s32 data_ov026_020e5d00[44] = {104, 106, 107, 108, 109, 109, 123, 124, 77,  80,  82, 83, 113, 113, 81,
                                     81,  99,  99,  100, 103, 95,  95,  84,  85,  86,  90, 91, 91,  117, 117,
                                     110, 110, 118, 122, 93,  94,  114, 115, 111, 112, 97, 98, 0,   0};

extern const s32 data_ov026_020e5db0[50];
const s32 data_ov026_020e5db0[50] = {0,  0,  1,  3,  4,  5,  6,  7,  8,  9,  10, 11, 13, 15, 17, 18, 19,
                                     20, 22, 23, 25, 28, 30, 31, 33, 35, 36, 37, 38, 40, 43, 44, 46, 48,
                                     49, 50, 52, 56, 58, 59, 60, 61, 62, 63, 64, 68, 69, 72, 74, 75};

extern const s32 data_ov026_020e5e78[125];
const s32 data_ov026_020e5e78[125] = {
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     16777548, 16777549, 16777550, 5154,     5155, 16777551, 16777551,
    5156,     5157,     5158,     5159,     5160,     5161,     5162,     5163,     5163,     5164, 5165,     16777552,
    5166,     16777553, 16777554, 16777555, 16777556, 16777557, 16777558, 16777559, 16777560, 5167, 16777561, 16777562,
    16777562, 16777563, 5169,     16777565, 16777565, 5174,     5176,     16777567, 5152,     5175, 16777564, 5170,
    5171,     5172,     5172,     16777566, 5173};

void CMultiPlayQuestDictionaryScene::func_v3() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_2480; v1++) {
        mUnk_2474->ArrangeBox(v1);
    }
    CMultiPlayMenuScene::func_v3();
}

void CMultiPlayQuestDictionaryScene::func_v24() {
    if (mUnk_240c != 0) {
        if (mUnk_23c8 == 0) {
            GX_SetVisiblePlane(0x17);
        } else {
            GX_SetVisiblePlane(0x18);
        }
        func_ov026_020d2ee0();
        mUnk_10.SetButtonAnimation(0, 0, 0);
        mUnk_240c = 0;
    }
    if (mUnk_2410 != 0) {
        func_ov026_020d3a6c();
        mUnk_2410 = 0;
    }
    func_ov026_020d3334();
    if (func_ov026_020d023c(this) == 0 && func_ov026_020d33d4() == 0) {
        func_ov026_020d3530(mUnk_10.GetPressedButtonId(1));
    }
    func_ov026_020d3c94();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3334() {
    struct Vec2 *v1;

    if (mUnk_23d0[mUnk_23cc] != mUnk_10.GetScrollSelectedIndex()) {
        mUnk_23d0[mUnk_23cc] = mUnk_10.GetScrollSelectedIndex();
        if (mUnk_23d0[mUnk_23cc] < 0) {
            mUnk_23d0[mUnk_23cc] = 0;
        }
    }
    v1 = mUnk_10.GetScrollRowToRedraw();
    if (!v1) {
        return;
    }
    do {
        func_ov026_020d2c14(v1->mX, v1->mY);
        v1->mX = -1;
        v1->mY = -1;
        v1 = mUnk_10.GetScrollRowToRedraw();
    } while (v1);
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d33d4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_23c8;
    v2 = 1;
    switch (v1) {
        case 0:
            v3 = gKeyInput.GetPadKey()->mPressed;
            if ((u16) (v3 & 1) != 0) {
                if (mUnk_23e4[mUnk_23cc] > 0) {
                    func_ov026_020d3530(4);
                }
            } else if ((u16) (v3 & 2) != 0) {
                func_ov026_020d3530(0);
            } else if (!((u16) (v3 & 0x200) == 0) || !((u16) (v3 & 0x100) == 0)) {
                if (mUnk_23cc == 1) {
                    func_ov026_020d3530(0x17);
                } else {
                    func_ov026_020d3530(0x18);
                }
            } else {
                v2 = 0;
            }
            break;
        case 1:
            v4 = gKeyInput.GetPadKey()->mPressed;
            if ((u16) (v4 & 2) != 0) {
                func_ov026_020d3530(0);
            } else if ((u16) (v4 & 0x20) != 0) {
                func_ov026_020d3530(0x15);
            } else if ((u16) (v4 & 0x10) == 0) {
                v2 = 0;
            } else {
                func_ov026_020d3530(0x16);
            }
            break;
    }
    return v2;
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d3530(s32 a1) {
    switch (a1) {
        case 4:
            func_020624f8(0xe6);
            func_ov026_020d3668(1);
            break;
        case 0:
            func_020624f8(0xe7);
            mUnk_10.SetButtonAnimation(0, 0, 1);
            if (mUnk_23c8 == 0) {
                func_v27(SCENE_ID_FIELD);
            } else {
                func_ov026_020d3668(0);
            }
            break;
        case 0x17:
            if (func_ov026_020d2ddc(0, 1) != 0) {
                func_020624f8(0xf1);
                mUnk_240c = 1;
            }
            break;
        case 0x18:
            if (func_ov026_020d2ddc(1, 1) != 0) {
                func_020624f8(0xf1);
                mUnk_240c = 1;
            }
            break;
        case 0x15:
            func_ov026_020d3b94();
            break;
        case 0x16:
            func_ov026_020d3c14();
            break;
    }
    return 1;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3668(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_23c8 = a1;
    mUnk_240c = 1;
    v1 = mUnk_23c8;
    switch (v1) {
        case 0:
            mUnk_10.SetButtonVisible(0, 1, 1);
            mUnk_10.SetButtonVisible(0, 2, 1);
            mUnk_10.SetButtonVisible(0, 3, 1);
            mUnk_10.SetButtonVisible(0, 4, 1);
            mUnk_10.SetButtonVisible(0, 0x17, 1);
            mUnk_10.SetButtonVisible(0, 0x18, 1);
            mUnk_10.SetButtonVisible(0, 0x15, 0);
            mUnk_10.SetButtonVisible(0, 0x16, 0);
            mUnk_10.SetScrollListEnabled(1);
            v2 = mUnk_23cc;
            if (v2 == 3) {
                func_ov026_020d2ddc(0, 1);
                func_v24();
            } else {
                mUnk_23cc = 3;
                func_ov026_020d2ddc(v2, 1);
                mUnk_10.Update(0x1000);
                func_ov026_020d3334();
            }
            mUnk_2400 = 0;
            func_ov026_020d3d3c();
            break;
        case 1:
            mUnk_10.SetButtonVisible(0, 1, 0);
            mUnk_10.SetButtonVisible(0, 2, 0);
            mUnk_10.SetButtonVisible(0, 3, 0);
            mUnk_10.SetButtonVisible(0, 4, 0);
            mUnk_10.SetButtonVisible(0, 0x17, 0);
            mUnk_10.SetButtonVisible(0, 0x18, 0);
            mUnk_10.SetScrollListEnabled(0);
            mUnk_23ec = mUnk_10.GetListScroll();
            mUnk_23f0 = mUnk_10.GetListRow();
            v3 = mUnk_23cc;
            mUnk_23f4 = mUnk_23d8[v3][mUnk_23d0[v3]];
            func_ov026_020d38ac();
            if (mUnk_23cc == 0) {
                gSaveData.SetDictionaryEntryState(mUnk_23f4, 2);
                return;
            }
            gSaveData.SetDictionaryQuestState(mUnk_23f4, 2);
            break;
    }
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d38ac() {
    s32 v1 = mUnk_23f4;

    if (mUnk_23cc == 0) {
        s32 *v3 = (s32 *) data_ov026_020e5d00;
        mUnk_23f8 = v3[v1 * 2];
        mUnk_23fc = v3[v1 * 2 + 1];
    } else {
        s32 *v3 = (s32 *) data_ov026_020e5db0;
        mUnk_23f8 = v3[v1 * 2];
        mUnk_23fc = v3[v1 * 2 + 1];
    }
    mUnk_2400 = mUnk_23f8;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d38f4() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    char v5[24];
    s32 v4;

    mUnk_10.ClearLabel(0, 0x10, 0);
    mUnk_10.PrintLabelText(0, 0x10, mUnk_2398->GetMessage(0x10000ec, mUnk_2400), 0, 0, 0xb, 0, 0);
    if (func_ov026_020d3b5c() != 0) {
        mUnk_10.SetButtonVisible(0, 0x15, 1);
    } else {
        mUnk_10.SetButtonVisible(0, 0x15, 0);
    }
    if (func_ov026_020d3b78() != 0) {
        mUnk_10.SetButtonVisible(0, 0x16, 1);
    } else {
        mUnk_10.SetButtonVisible(0, 0x16, 0);
    }
    v1 = mUnk_23f8;
    v2 = mUnk_2400 - v1;
    v3 = mUnk_23fc - v1 + 1;
    v4 = v2 + 1;
    OS_SPrintf(v5, "%d%s%d", v4, mUnk_2398->GetMessage(0x10000ed, 4), v3);
    mUnk_10.ClearLabel(0, 0x11, 0);
    mUnk_10.PrintLabelText(0, 0x11, v5, 0x10, 0, 1, 1, 0);
    func_ov026_020d3d3c();
    mUnk_2410 = 1;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3a6c() {
    if (func_ov026_020d3b5c() != 0) {
        mUnk_10.PrintLabelText(0, 0xe, mUnk_2398->GetMessage(0x10000ed, 2), 0x34, 0, 1, 1, 0);
    } else {
        mUnk_10.ClearLabel(0, 0xe, 0);
    }
    if (func_ov026_020d3b78() != 0) {
        mUnk_10.PrintLabelText(0, 0xf, mUnk_2398->GetMessage(0x10000ed, 3), 0x34, 0, 1, 1, 0);
        return;
    }
    mUnk_10.ClearLabel(0, 0xf, 0);
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d3b5c() {
    return mUnk_2400 > mUnk_23f8;
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d3b78() {
    return mUnk_2400 < mUnk_23fc;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3b94() {
    if (func_ov026_020d3b5c() == 0) {
        return;
    }
    func_020624f8(0xf1);
    mUnk_10.SetButtonAnimation(0, 0x15, 3);
    mUnk_10.SetComponentPosition(0, 0xe, 0, 0xa7);
    mUnk_2404 = 5;
    mUnk_2400--;
    func_ov026_020d38f4();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3c14() {
    if (func_ov026_020d3b78() == 0) {
        return;
    }
    func_020624f8(0xf1);
    mUnk_10.SetButtonAnimation(0, 0x16, 1);
    mUnk_10.SetComponentPosition(0, 0xf, 0x98, 0xa7);
    mUnk_2408 = 5;
    mUnk_2400++;
    func_ov026_020d38f4();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3c94() {
    s32 v1;
    s32 v2;

    v1 = mUnk_2404;
    if (v1 > 0) {
        mUnk_2404 = v1 - 1;
    } else {
        mUnk_10.SetButtonAnimation(0, 0x15, 2);
        mUnk_10.SetComponentPosition(0, 0xe, 0, 0xa6);
    }
    v2 = mUnk_2408;
    if (v2 > 0) {
        mUnk_2408 = v2 - 1;
        return;
    }
    mUnk_10.SetButtonAnimation(0, 0x16, 0);
    mUnk_10.SetComponentPosition(0, 0xf, 0x98, 0xa6);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3d3c() {
    s32 v1;

    v1 = data_ov026_020e5e78[mUnk_2400];
    if (mUnk_2470 == v1) {
        return;
    }
    mUnk_2418.mBg = 7;
    mUnk_2418.LoadFile(&mUnk_2418.mCharFile, v1, 0);
    DC_StoreAll();
    mUnk_2418.UploadChars(0, 0x6200000, 0);
    mUnk_2418.UnloadCharFile();
    mUnk_2470 = v1;
    func_ov026_020d3dc4();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3dc4() {
    s32 v1;
    s32 v2;

    mUnk_2478 = 0x7000400;
    v1 = 0;
    mUnk_247c = v1;
    mUnk_2480 = v1;
    for (;;) {
        v2 = data_ov026_020e5c6c[v1];
        if (v2 == 0) {
            break;
        }
        if (v2 == mUnk_2470) {
            func_ov026_020d3e60(data_ov026_020e5c6c[v1 + 1], data_ov026_020e5c6c[v1 + 2],
                                (s32) mUnk_2398->GetMessage(0x10000ed, data_ov026_020e5c6c[v1 + 3]),
                                data_ov026_020e5c6c[v1 + 4], data_ov026_020e5c6c[v1 + 5]);
        }
        v1 += 6;
    }
}

const s32 data_ov026_020e5c6c[37] = {
    0x100015e, 0x2c, 0x16, 6,   0xd,       1,         0x1435, 0x54, 0x2c, 7,   0xd, 1,      0x100014c,
    0x42,      0x2a, 8,    0xd, 1,         0x100014d, 0x50,   0x82, 9,    0xd, 1,   0x142c, 0x20,
    0x62,      0x10, 0xd,  1,   0x1000151, 0x56,      0x42,   0x11, 0xd,  1,   0,
};

void CMultiPlayQuestDictionaryScene::func_ov026_020d3e60(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    COBJText *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    struct TextBox *v7;
    COBJText *v8;
    COBJText *v9;
    struct TextBox *v10;
    COBJText *v11;
    s32 v12;
    COBJText *v13;
    s32 v14;
    COBJText *v15;

    v1 = mUnk_2474;
    v2 = v1->GetStringWidth(0x1000115, (void *) a3);
    s32 v3 = mUnk_2480;
    v4 = v2 / 8 + 2;
    v5 = mUnk_247c;
    v6 = v3 + 1;
    InitObjTextBox(mUnk_2474, v3, 1, mUnk_2478, v4, 3, a1, a2, v5, -1, 0, 0xe, 0x1000115, 0, 0);
    mUnk_2478 = mUnk_2478 + (mUnk_2474->mObjBoxes[v3].mOamCount << 3);
    v7 = &mUnk_2474->mBoxes[v3];
    mUnk_247c = v7->mWidth * v7->mHeight + mUnk_247c;
    mUnk_2480 = mUnk_2480 + 1;
    v8 = mUnk_2474;
    v8->ClearBox(v3, 0);
    v9 = mUnk_2474;
    v9->PrintText(v3, v2 / 2 + 5, 3, a4, (void *) a3, 1);
    if (a5 == 0) {
        return;
    }
    InitObjTextBox(mUnk_2474, v6, 1, mUnk_2478, v4, 3, a1, a2, mUnk_247c, -1, 0, 0xe, 0x1000115, 0, 0);
    mUnk_2478 = mUnk_2478 + (mUnk_2474->mObjBoxes[v6].mOamCount << 3);
    v10 = &mUnk_2474->mBoxes[v6];
    mUnk_247c = v10->mWidth * v10->mHeight + mUnk_247c;
    mUnk_2480 = mUnk_2480 + 1;
    v11 = mUnk_2474;
    v11->ClearBox(v6, 0);
    v12 = v2 + 8;
    v13 = mUnk_2474;
    v13->ClearBoxArea(v6, 2, 0, 0, v12, 0x14);
    v14 = v2 + 4;
    v15 = mUnk_2474;
    v15->ClearBoxArea(v6, 1, 2, 2, v14, 0x10);
}
