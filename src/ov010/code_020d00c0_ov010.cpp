#include "unk_plain_types.h"
#include "ov010/code_020d00c0_ov010.h"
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
#include "os_reset.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "code_020744a4.h"
#include "main/code_02009000.h"
#include "main/code_0203f000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "gx_inlines.h"
#include "ov010/code_020d1094.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov010/code_020d12d4.h"
#include "main/scene_ids.h"

CMapScene::CMapScene() {
    gSoundManager.func_02021d7c();

    s32 v1 = data_020bd32c.func_0205c418(0);
    mUnk_2458 = v1;
    if (v1 != 0) {
        mUnk_2458 = 1;
        func_020601d4(&mUnk_2460, &mUnk_14);
    }
}

CMapScene::~CMapScene() {}

void CMapScene::InitGraphics() {
    s32 v1;

    v1 = func_020aa2d4_inline()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MapScene.cpp", 0x48, __FUNCTION__);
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
    b4.mSizeCode = 3;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(3);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 4;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(0, 0);
    SetBgPriority(1, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x1d);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    if (mUnk_2458 == 0) {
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
        b32.SetBg(6);
        b4.SetControl_inline();
        b4.mKind = BG_KIND_TEXT;
        b4.mSizeCode = 3;
        b4.mScreenBase = 1;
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
        GXS_SetVisiblePlane(0x18);
    } else {
        func_020601dc(&mUnk_2460);
    }
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(v1, "MapScene.cpp", 0xe8, __FUNCTION__);
}

s32 data_ov010_020d1b08[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x56, 0xb3, 0x53, 0xae, 0x5a, 0xaf, 0x60, 0x9d, 0x57, 0x9d,
    0x57, 0x96, 0x6e, 0xa3, 0x6b, 0xab, 0x6b, 0xab, 0,    0,    0x76, 0x9b, 0x76, 0x95, 0x6d, 0x95, 0x61, 0x93,
    0x6d, 0x8f, 0x78, 0x8b, 0x82, 0x8b, 0x8b, 0x8b, 0x92, 0x7e, 0x90, 0x79, 0x9f, 0x79, 0x93, 0x84, 0xa8, 0x7c,
    0xa3, 0x87, 0xac, 0x92, 0xac, 0x92, 0x99, 0x48, 0x99, 0x3f, 0x90, 0x44, 0x92, 0x30, 0x7b, 0x37, 0x80, 0x49,
    0x7d, 0x42, 0x7d, 0x42, 0xbe, 0xa9, 0x46, 0x62, 0x47, 0x44, 0x1e, 0x92, 0x1e, 0x92, 0x5f, 0xaa, 0xce, 0x3f,
    0xce, 0x3f, 0x83, 0x66, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CMapScene::LoadResource() {
    mUnk_10 = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = -1;
    MessageFiles *v1 = &gMessageFiles;
    v1->FindOrLoad(0x10000e7);
    v1->FindOrLoad(0x100010a);
    mUnk_14.Init(1, 0);
    mUnk_14.StartLoadMenu(0, 0x137a, 0x2220, 0x2c00, 0, 1, 0);
    mUnk_14.SetButtonPriority(0, 0, 2);
    mUnk_14.SetButtonPriority(0, 1, 2);
    mUnk_14.SetButtonPriority(0, 2, 2);
    mUnk_14.SetButtonPriority(0, 3, 2);
    mUnk_14.SetButtonPriority(0, 4, 2);
    mUnk_14.SetButtonPriority(0, 5, 2);
    mUnk_14.SetButtonPriority(0, 6, 2);
    mUnk_14.SetButtonPriority(0, 7, 2);
    mUnk_14.SetButtonPriority(0, 8, 2);
    mUnk_14.SetButtonPriority(0, 9, 2);
    mUnk_14.SetButtonPriority(0, 10, 2);
    mUnk_14.SetButtonPriority(0, 14, 2);
    mUnk_23b8 = data_020bd32c.func_0205c3a4(1);
    mUnk_23bc = data_020bd32c.func_0205c3a4(2);
    mUnk_23c0 = data_020bd32c.func_0205c3a4(3);
    mUnk_23c4 = data_020bd32c.func_0205c3a4(4);
    for (s32 v2 = 0; v2 < 35; v2++) {
        mUnk_23c8[v2] = data_020bd32c.func_0205c3a4_inline()->mUnk_1830[v2];
    }
    if (mUnk_23b8 == 1) {
        mUnk_14.QueueScreenCopy(0, 0);
        mUnk_14.SetButtonAnimation(0, 0, 12);
    }
    if (mUnk_23c8[3] == 0) {
        mUnk_14.QueueScreenCopy(0, 1);
        mUnk_14.QueueScreenCopy(0, 2);
    }
    if (mUnk_23c8[15] == 0) {
        mUnk_14.QueueScreenCopy(0, 3);
    }
    if (mUnk_23c8[22] == 0) {
        mUnk_14.QueueScreenCopy(0, 4);
    }
    if (mUnk_23c8[23] == 0) {
        mUnk_14.QueueScreenCopy(0, 5);
    }
    if (mUnk_23c8[30] == 0) {
        mUnk_14.QueueScreenCopy(0, 6);
    }
    if (mUnk_23bc == 1) {
        mUnk_14.QueueScreenCopy(0, 7);
    }
    if (mUnk_23c8[32] == 0) {
        mUnk_14.QueueScreenCopy(0, 8);
    }
    if (mUnk_23c0 != 0) {
        mUnk_14.QueueScreenCopy(0, 9);
    }
    if (mUnk_23c4 != 0) {
        mUnk_14.QueueScreenCopy(0, 10);
    }
    if (mUnk_2458 != 0) {
        mUnk_14.QueueScreenCopy(0, 11);
    }
    mUnk_14.SetButtonVisible(0, 0, 0);
    mUnk_14.SetButtonVisible(0, 1, 0);
    mUnk_14.SetButtonVisible(0, 2, 0);
    mUnk_14.SetButtonVisible(0, 3, 0);
    mUnk_14.SetButtonVisible(0, 4, 0);
    mUnk_14.SetButtonVisible(0, 5, 0);
    mUnk_14.SetButtonVisible(0, 6, 0);
    mUnk_14.SetButtonVisible(0, 7, 0);
    mUnk_14.SetButtonVisible(0, 8, 0);
    mUnk_14.SetButtonVisible(0, 9, 0);
    u16 v3 = data_020bd32c.func_0205c3a4_inline()->mUnk_2c;
    s32 v4 = gFieldMapDataManage.GetRow(v3)->mUnk_1c;
    if (data_ov010_020d1b08[v4 * 2] != 0) {
        mUnk_14.SetComponentPosition(0, 10, data_ov010_020d1b08[v4 * 2] - 8, data_ov010_020d1b08[v4 * 2 + 1] - 16);
        mUnk_14.SetButtonVisible(0, 10, 1);
        if (data_020bd32c.func_0205c3a4_inline2() == 1) {
            mUnk_14.SetButtonAnimation(0, 10, 1);
        }
    } else {
        mUnk_14.SetButtonVisible(0, 10, 0);
    }
    s32 v5 = gFieldMapDataManage.GetRow(v3)->mUnk_1a;
    mUnk_14.InitLabelTextBox(0, 12, 0, 0x1000115, -1, -1);
    mUnk_14.InitLabelTextBox(0, 13, 1, 0x1000115, -1, -1);
    if (mUnk_2458 == 0) {
        mUnk_14.PrintLabelText(0, 12, v1->GetMessage(0x100010a, v5), 52, 6, 7, 1, 0);
        mUnk_14.PrintLabelText(0, 13, v1->GetMessage(0x100010a, v4 + 13), 52, 6, 1, 1, 0);
    }
    if (mUnk_2458 == 0) {
        mUnk_14.StartLoadMenu(1, 0x135d, 0, 0, 0, 1, 0);
        mUnk_245c = 1;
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
        mUnk_2460.func_0206038c();
        s32 v11 = data_020bd32c.func_0205c418(5);
        mUnk_2460.func_02060640();
        mUnk_2460.func_02060750(v11);
        mUnk_2460.func_0206084c();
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
        mUnk_245c = 0;
        if (v15 & 0x7fff) {
            if (mUnk_23b8 == 1) {
                if (v15 & 0x7ff8) {
                    mUnk_14.SetButtonVisible(0, 0, 1);
                    mUnk_245c++;
                }
            } else {
                mUnk_14.SetButtonVisible(0, 0, 1);
                mUnk_245c++;
            }
        }
        if ((v15 & 0x3f8000) && mUnk_23c8[15] != 0) {
            mUnk_14.SetButtonVisible(0, 1, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x400000) && mUnk_23c8[22] != 0) {
            mUnk_14.SetButtonVisible(0, 2, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x3f800000) && mUnk_23c8[23] != 0) {
            mUnk_14.SetButtonVisible(0, 3, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x40000000) && mUnk_23c8[30] != 0) {
            mUnk_14.SetButtonVisible(0, 4, 1);
            mUnk_245c++;
        }
        if ((v15 & 0x80000000) && mUnk_23c8[31] != 0) {
            mUnk_14.SetButtonVisible(0, 5, 1);
            mUnk_245c++;
        }
        if (((v15 >> 32) & 1) && mUnk_23c8[32] != 0) {
            mUnk_14.SetButtonVisible(0, 6, 1);
            mUnk_245c++;
        }
        if (((v15 >> 32) & 2) && mUnk_23c8[33] != 0) {
            mUnk_14.SetButtonVisible(0, 7, 1);
            mUnk_245c++;
        }
        if (((v15 >> 32) & 4) && mUnk_23c8[34] != 0) {
            mUnk_14.SetButtonVisible(0, 8, 1);
            mUnk_245c++;
        }
        if ((v15 >> 32) & 8) {
            mUnk_14.QueueScreenCopy(0, 11);
            mUnk_14.SetButtonVisible(0, 9, 1);
            mUnk_245c++;
        }
        if (mUnk_245c == 0) {
            GX_SetVisiblePlane(0x1f);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 12, 26, 5);
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
}

struct Unk02022610;
s32 IsFading(Unk02022610 *a0, s32 a1);

void CMapScene::ReleaseResource() {
    mUnk_14.Release();
    gMessageFiles.UnloadAll();
    if (mUnk_2458 == 0) {
        return;
    }
    data_020bd444.func_0205f410();
}

s32 CMapScene::func_v2() {
    class SoundManager *v1;

    v1 = &gSoundManager;
    if (mUnk_10 == 0 && gScreenFaders.IsFading(0) != 0) {
        mUnk_14.Update(0x1000);
        return -2;
    }
    mUnk_14.Update(0x1000);
    if (mUnk_10 == 0) {
        if (func_ov010_020d12d4() == 1) {
            return -2;
        }
        if (mUnk_14.GetPressedButtonId(1) == 0xb) {
            v1->StartSeqArc(0xe7);
            mUnk_14.SetButtonAnimation(0, 0xb, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 5;
            if (mUnk_2458 == 0) {
                mUnk_2454 = SCENE_ID_FIELD_MENU;
            } else {
                mUnk_2454 = SCENE_ID_BROWSER;
            }
            return -2;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & 2) != 0) {
            v1->StartSeqArc(0xe7);
            mUnk_14.SetButtonAnimation(0, 0xb, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 5;
            if (mUnk_2458 == 0) {
                mUnk_2454 = SCENE_ID_FIELD_MENU;
            } else {
                mUnk_2454 = SCENE_ID_BROWSER;
            }
            return -2;
        }
    }
    if (mUnk_10 == 5 && gScreenFaders.IsFading(0) == 0) {
        if (mUnk_2454 == SCENE_ID_FIELD_MENU) {
            data_020bd32c.func_0205c4b0(0, 6);
        }
        return mUnk_2454;
    }
    return -2;
}

void CMapScene::func_v3() {
    mUnk_14.Draw();
}

void CMapScene::func_v5() {}

void CMapScene::func_v7(s32 a1) {
    mUnk_14.ArrangeText();
}

s32 CMapScene::func_ov010_020d12d4() {
    if (mUnk_245c == 0) {
        return 0;
    }
    SoundManager *v1 = &gSoundManager;
    MessageFiles *v2 = &gMessageFiles;
    s32 v3 = mUnk_14.GetPressedButtonId(0);
    s32 v4 = -1;
    switch (v3) {
        case 0:
            if (mUnk_23c8[0] == 1 && mUnk_23b0 != 0) {
                mUnk_23b4 = 0;
                v1->StartSeqArc(242);
                v4 = 12;
                s32 v5 = mUnk_14.GetComponentX(0, 0);
                s32 v6 = mUnk_14.GetComponentY(0, 0);
                mUnk_14.SetComponentPosition(0, 14, v5 + 24, v6 + 20);
                mUnk_14.SetButtonVisible(0, 14, 1);
            } else if (mUnk_23c8[0] == 1 && mUnk_23b0 == 0) {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                mUnk_10 = 5;
                v1->StartSeqArc(230);
                mUnk_2454 = SCENE_ID_SUB_MAP_001;
            }
            break;
        case 1:
            if (mUnk_23c8[15] == 1 && mUnk_23b0 != 1) {
                mUnk_23b4 = 1;
                v1->StartSeqArc(242);
                v4 = 78;
                s32 v5 = mUnk_14.GetComponentX(0, 1);
                s32 v6 = mUnk_14.GetComponentY(0, 1);
                mUnk_14.SetComponentPosition(0, 14, v5 + 20, v6 + 16);
                mUnk_14.SetButtonVisible(0, 14, 1);
            } else if (mUnk_23c8[15] == 1 && mUnk_23b0 == 1) {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                mUnk_10 = 5;
                v1->StartSeqArc(230);
                mUnk_2454 = SCENE_ID_SUB_MAP_002;
            }
            break;
        case 2:
            if (mUnk_23c8[22] == 1 && mUnk_23b0 != 2) {
                mUnk_23b4 = 2;
                v1->StartSeqArc(242);
                v4 = 178;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
        case 3:
            if (mUnk_23c8[23] == 1 && mUnk_23b0 != 3) {
                mUnk_23b4 = 3;
                v1->StartSeqArc(242);
                v4 = 207;
                s32 v5 = mUnk_14.GetComponentX(0, 3);
                s32 v6 = mUnk_14.GetComponentY(0, 3);
                mUnk_14.SetComponentPosition(0, 14, v5 + 24, v6 + 20);
                mUnk_14.SetButtonVisible(0, 14, 1);
            } else if (mUnk_23c8[23] == 1 && mUnk_23b0 == 3) {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                mUnk_10 = 5;
                v1->StartSeqArc(230);
                mUnk_2454 = SCENE_ID_SUB_MAP_003;
            }
            break;
        case 4:
            if (mUnk_23c8[30] == 1 && mUnk_23b0 != 4) {
                mUnk_23b4 = 4;
                v1->StartSeqArc(242);
                v4 = 300;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
        case 5:
            if (mUnk_23c8[31] == 1 && mUnk_23b0 != 5 && mUnk_23bc == 1) {
                mUnk_23b4 = 5;
                v1->StartSeqArc(242);
                v4 = 166;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
        case 6:
            if (mUnk_23c8[32] == 1 && mUnk_23b0 != 6) {
                mUnk_23b4 = 6;
                v1->StartSeqArc(242);
                v4 = 287;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
        case 7:
            if (mUnk_23c8[33] == 1 && mUnk_23b0 != 7 && mUnk_23c0 == 1) {
                mUnk_23b4 = 7;
                v1->StartSeqArc(242);
                v4 = 299;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
        case 8:
            if (mUnk_23c8[34] == 1 && mUnk_23b0 != 8 && mUnk_23c4 == 1) {
                mUnk_23b4 = 8;
                v1->StartSeqArc(242);
                v4 = 301;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
        case 9:
            if (mUnk_2458 != 0 && mUnk_23b0 != 9) {
                v1->StartSeqArc(242);
                mUnk_23b4 = 9;
                v4 = 99;
                mUnk_14.SetButtonVisible(0, 14, 0);
            }
            break;
    }
    if (mUnk_23b0 != mUnk_23b4 && mUnk_23b4 >= 0) {
        if (mUnk_2458 == 0) {
            if (mUnk_23b0 >= 0) {
                mUnk_14.SetButtonVisible(0, mUnk_23b0, 0);
            }
            mUnk_14.SetButtonVisible(0, mUnk_23b4, 1);
        }
        mUnk_23b0 = mUnk_23b4;
    }
    if (v4 >= 0 && v4 != 99) {
        s32 v7 = gFieldMapDataManage.GetRow(v4)->mUnk_1a;
        s32 v8 = gFieldMapDataManage.GetRow(v4)->mUnk_1c;
        mUnk_14.ClearLabel(0, 12, 0);
        mUnk_14.ClearLabel(0, 13, 0);
        mUnk_14.PrintLabelText(0, 12, v2->GetMessage(0x100010a, v7), 52, 6, 7, 1, 0);
        if (mUnk_23b0 != 0 && mUnk_23b0 != 1 && mUnk_23b0 != 3) {
            mUnk_14.PrintLabelText(0, 13, v2->GetMessage(0x100010a, v8 + 13), 52, 6, 1, 1, 0);
        }
    } else if (v4 == 99) {
        mUnk_14.ClearLabel(0, 12, 0);
        mUnk_14.ClearLabel(0, 13, 0);
        mUnk_14.PrintLabelText(0, 12, v2->GetMessage(0x100010a, 75), 52, 6, 7, 1, 0);
        mUnk_14.PrintLabelText(0, 13, v2->GetMessage(0x100010a, 76), 52, 6, 1, 1, 0);
    }
    return 0;
}
