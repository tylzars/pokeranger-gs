#include "unk_plain_types.h"
#include "ov013/code_020d00c0_ov013.h"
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
#include "main/code_02060010.h"
#include "main/code_02060b20.h"
#include "os_reset.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "ov013/code_020d046c.h"
#include "main/code_02009000.h"
#include "main/code_0203f000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov013/code_020d0c6c.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c43c.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/scene_ids.h"

CSubMap003Scene::CSubMap003Scene() {
    gSoundManager.func_02021d7c();
    mUnk_2454 = data_020bd32c.func_0205c418(0);
    if (mUnk_2454 == 0) {
        func_020612e0(&mUnk_2474, &mUnk_14);
    } else {
        func_020601d4(&mUnk_2514, &mUnk_14);
    }
}

CSubMap003Scene::~CSubMap003Scene() {}

void CSubMap003Scene::InitGraphics() {
    s32 v1;

    v1 = func_020aa2d4_inline()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "SubMap003Scene.cpp", 0x49, __FUNCTION__);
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
    SetBgPriority(0, 0);
    SetBgPriority(1, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x1f);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    if (mUnk_2454 == 0) {
        func_020612e8(&mUnk_2474);
    } else {
        func_020601dc(&mUnk_2514);
    }
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(v1, "SubMap003Scene.cpp", 0xb5, __FUNCTION__);
}

void CSubMap003Scene::LoadResource() {
    mUnk_10 = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = -1;
    MessageFiles *v1 = &gMessageFiles;
    v1->FindOrLoad(0x10000e7);
    v1->FindOrLoad(0x100010a);
    mUnk_14.Init(1, 0);
    mUnk_14.StartLoadMenu(0, 0x137d, 0x2220, 0x3000, 0, 1, 0);
    mUnk_23b8 = data_020bd32c.func_0205c3a4(1);
    mUnk_23bc = data_020bd32c.func_0205c3a4(2);
    mUnk_23c0 = data_020bd32c.func_0205c3a4(3);
    mUnk_23c4 = data_020bd32c.func_0205c3a4(4);
    for (s32 v2 = 0; v2 < 35; v2++) {
        mUnk_23c8[v2] = data_020bd32c.func_0205c3a4_inline()->mUnk_1830[v2];
    }
    s32 v3[7] = {2, 6, 6, 4, 4, 6, 4};
    for (s32 v4 = 0; v4 < 7; v4++) {
        mUnk_2458[v4] = v3[v4];
    }
    s32 v5[7][2] = {{3, -1}, {4, 0}, {5, 1}, {6, -1}, {7, -1}, {8, 2}, {9, -1}};
    for (s32 v6 = 0, v20 = 23; v6 < 7; v6++, v20++) {
        if (mUnk_23c8[v20] == 0) {
            s32 v7 = v5[v6][0];
            mUnk_14.SetButtonVisible(0, v7, 0);
            if (v7 != -1) {
                mUnk_14.SetButtonVisible(0, v5[v6][1], 0);
            }
        }
    }
    mUnk_14.InitLabelTextBox(0, 11, 0, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 12, 1, 0x1000115, -1, -1);
    s32 v8[8] = {3, 4, 5, 7, 9, 6, 8, 8};
    u16 v9 = data_020bd32c.func_0205c3a4_inline()->mUnk_2c;
    s32 v10 = gFieldMapDataManage.GetRow(v9)->mUnk_1c;
    s32 v16 = gFieldMapDataManage.GetRow(v9)->mUnk_1a;
    if (v10 >= 30 && v10 <= 37) {
        s32 v17 = v8[v10 - 30];
        s32 v18 = mUnk_14.GetComponentX(0, v17);
        s32 v19 = mUnk_14.GetComponentY(0, v17);
        mUnk_14.SetComponentPosition(0, 13, v18, v19);
        mUnk_14.SetButtonVisible(0, 13, 1);
        if (data_020bd32c.func_0205c3a4_inline2() == 1) {
            mUnk_14.SetButtonAnimation(0, 13, 1);
        }
        mUnk_14.PrintLabelText(0, 11, v1->GetMessage(0x100010a, v16), 52, 6, 7, 1, 0);
        if (mUnk_2454 == 0) {
            mUnk_14.PrintLabelText(0, 12, v1->GetMessage(0x100010a, v10 + 13), 52, 6, 1, 1, 0);
        }
    } else {
        mUnk_14.SetButtonVisible(0, 13, 0);
        mUnk_14.PrintLabelText(0, 11, v1->GetMessage(0x100010a, 5), 52, 6, 7, 1, 0);
    }
    if (mUnk_2454 == 0) {
        mUnk_2474.func_0206149c(3);
    } else {
        data_020bd444.func_0205f40c();
        if (data_020bd32c.func_0205c3a4(37) == 1) {
            data_020bd444.func_0205f41c(0x9b6);
        } else {
            data_020bd444.func_0205f41c(0x9b5);
        }
        v1->FindOrLoad(0x10000e4);
        v1->FindOrLoad(0x100010c);
        v1->FindOrLoad(0x1000106);
        v1->FindOrLoad(0x1000108);
        v1->FindOrLoad(0x1000109);
        v1->FindOrLoad(0x100003d);
        mUnk_2514.func_0206038c();
        s32 v11 = data_020bd32c.func_0205c418(5);
        mUnk_2514.func_02060640();
        mUnk_2514.func_02060750(v11);
        mUnk_2514.func_0206084c();
        s32 v13;
        s32 v14;
        s32 v12 = data_020bd444.mUnk_00.GetRowCount();
        v13 = 0;
        for (v14 = 0; v14 < v12; v14++) {
            if (v11 == data_020bd444.func_0205f450(v14)->mUnk_02) {
                v13 = v14;
                break;
            }
        }
        u64 v15 = data_020bd444.func_0205f450(v13)->mUnk_08;
        if ((v15 & 0x800000) && mUnk_23c8[23] != 0) {
            mUnk_14.SetButtonAnimation(0, 3, 3);
            mUnk_2458[0]++;
        }
        if ((v15 & 0x1000000) && mUnk_23c8[24] != 0) {
            mUnk_14.SetButtonAnimation(0, 4, 7);
            mUnk_14.SetButtonAnimation(0, 0, 1);
            mUnk_2458[1]++;
        }
        if ((v15 & 0x2000000) && mUnk_23c8[25] != 0) {
            mUnk_14.SetButtonAnimation(0, 5, 7);
            mUnk_14.SetButtonAnimation(0, 1, 3);
            mUnk_2458[2]++;
        }
        if ((v15 & 0x4000000) && mUnk_23c8[26] != 0) {
            mUnk_14.SetButtonAnimation(0, 6, 5);
            mUnk_2458[3]++;
        }
        if ((v15 & 0x8000000) && mUnk_23c8[27] != 0) {
            mUnk_14.SetButtonAnimation(0, 7, 5);
            mUnk_2458[4]++;
        }
        if ((v15 & 0x10000000) && mUnk_23c8[28] != 0) {
            mUnk_14.SetButtonAnimation(0, 8, 7);
            mUnk_14.SetButtonAnimation(0, 2, 5);
            mUnk_2458[5]++;
        }
        if ((v15 & 0x20000000) && mUnk_23c8[29] != 0) {
            mUnk_14.SetButtonAnimation(0, 9, 5);
            mUnk_2458[6]++;
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
}

void CSubMap003Scene::ReleaseResource() {
    mUnk_14.Release();
    gMessageFiles.UnloadAll();
    if (mUnk_2454 == 0) {
        return;
    }
    data_020bd444.func_0205f410();
}

s32 CSubMap003Scene::func_v2() {
    class SoundManager *v1;

    v1 = &gSoundManager;
    if (mUnk_10 == 0 && gScreenFaders.IsFading(0) != 0) {
        mUnk_14.Update(0x1000);
        return -2;
    }
    mUnk_14.Update(0x1000);
    if (mUnk_10 == 0) {
        func_ov013_020d0e44();
        if (mUnk_14.GetPressedButtonId(1) == 0xa) {
            v1->StartSeqArc(0xe7);
            mUnk_14.SetButtonAnimation(0, 0xa, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & 2) != 0) {
            v1->StartSeqArc(0xe7);
            mUnk_14.SetButtonAnimation(0, 0xa, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && gScreenFaders.IsFading(0) == 0) {
        return SCENE_ID_MAP;
    }
    return -2;
}

void CSubMap003Scene::func_v3() {
    mUnk_14.Draw();
}

void CSubMap003Scene::func_v5() {}

void CSubMap003Scene::func_v7(s32 a1) {
    mUnk_14.ArrangeText();
}

struct Unkov013_020d0e44E {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08[3];
    s32 mUnk_14;
};
struct Unkov013_020d0e44T {
    struct Unkov013_020d0e44E e[7];
};
void CSubMap003Scene::func_ov013_020d0e44() {
    class SoundManager *snd = &gSoundManager;
    class MessageFiles *msg = &gMessageFiles;
    s32 v2 = mUnk_14.GetPressedButtonId(1);
    s32 v3 = -1;
    struct Unkov013_020d0e44T t = {207, 3, -1,  2, -1, 8, 218, 4, 0,   6, 0, 10, 219, 5,  1,   6, 2,  10, 237, 6, -1, 4,
                                   -1,  9, 220, 7, -1, 4, -1,  9, 249, 8, 2, 6,  4,   10, 251, 9, -1, 4,  -1,  9};
    if (v2 >= 3 && v2 <= 9) {
        s32 v5 = v2 - 3;
        if (mUnk_23c8[v5 + 0x17] == 1 && mUnk_23b0 != v5) {
            snd->StartSeqArc(0xf2);
            mUnk_23b4 = v5;
            v3 = t.e[v5].mUnk_00;
        }
    }
    if (mUnk_23b0 != mUnk_23b4 && mUnk_23b4 >= 0) {
        if (mUnk_23b0 >= 0) {
            s32 v7 = mUnk_23b0;
            mUnk_14.SetButtonAnimation(0, t.e[v7].mUnk_04, mUnk_2458[v7]);
        }
        mUnk_14.SetButtonAnimation(0, t.e[mUnk_23b4].mUnk_04, t.e[mUnk_23b4].mUnk_14);
        mUnk_23b0 = mUnk_23b4;
    }
    if (v3 < 0) {
        return;
    }
    s32 v9 = gFieldMapDataManage.GetRow(v3)->mUnk_1c;
    s32 v10 = gFieldMapDataManage.GetRow(v3)->mUnk_1a;
    mUnk_14.ClearLabel(0, 0xb, 0);
    mUnk_14.ClearLabel(0, 0xc, 0);
    mUnk_14.PrintLabelText(0, 0xb, msg->GetMessage(0x100010a, v10), 0x34, 6, 7, 1, 0);
    mUnk_14.PrintLabelText(0, 0xc, (msg->GetMessage(0x100010a, v9 + 0xd)), 0x34, 6, 1, 1, 0);
}
