#include "unk_plain_types.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02009e6c.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020df074.h"
#include "main/code_0205c000.h"
#include "ov026/code_020dfd28.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov026/code_020e08a0.h"
#include "ov016/code_020d0b0c.h"
#include "registers.h"
#include "main/code_0200148c.h"
#include "ov026/code_020e12f0.h"
#include "ov026/code_020e1f38.h"

CMultiPlayQuestFailureScene::CMultiPlayQuestFailureScene()
    : CMultiPlayMenuScene(1), mUnk_23c4(0), mUnk_244c(0xb), mUnk_2450(0), mUnk_2454(0), mUnk_2458(0) {
    mUnk_2500 = 0;
    mUnk_2504 = 0;
    mUnk_2508 = 0;
    MI_CpuFill8(mUnk_24f0, 0, 0x10);
    MI_CpuFill8(mUnk_245c, 0, 0x10);
    MI_CpuFill8(mUnk_246c, 0, 0x28);
    mUnk_246c[0] = 0;
    mUnk_2470[0] = -0x18;
    mUnk_2470[1] = -mUnk_2470[0];
    mUnk_2478[0] = -0x30;
    mUnk_2478[1] = 0;
    mUnk_2478[2] = -mUnk_2478[0];
    mUnk_2484[0] = -0x48;
    mUnk_2484[1] = -0x18;
    mUnk_2484[2] = -mUnk_2484[1];
    mUnk_2484[3] = -mUnk_2484[0];
}

CMultiPlayQuestFailureScene::~CMultiPlayQuestFailureScene() {}

s32 CMultiPlayQuestFailureScene::Update() {
    s32 v1;

    v1 = CMultiPlayMenuScene::Update();
    mUnk_23c4->Update(0x1000);
    return v1;
}

void CMultiPlayQuestFailureScene::func_v5() {
    CMultiPlayMenuScene::func_v5();
    mUnk_23c4->NopMenuManager();
}

void CMultiPlayQuestFailureScene::UpdateAfterVBlank(s32 a1) {
    this->CMultiPlayMenuScene::UpdateAfterVBlank(a1);
    mUnk_23c4->ArrangeText();
}

void CMultiPlayQuestFailureScene::func_ov026_020dfdc0(s32 a1) {
    mUnk_2454 = a1;
    if (a1 < 0) {
        mUnk_2454 = 1;
    }
}

void CMultiPlayQuestFailureScene::func_ov026_020dfdd8(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            mUnk_245c[v1] = v2;
            v1++;
        }
    }
    mUnk_2458 = v1;
}

void CMultiPlayQuestFailureScene::func_ov026_020dfe18(struct PlayerSexes a1) {
    mUnk_2494.mUnk_00 = a1.mUnk_00;
}

void CMultiPlayQuestFailureScene::func_ov026_020dfe38(s32 a1) {
    if (a1 < 0 || a1 >= 0x2710) {
        a1 = 0;
    }
    mUnk_23c8.func_ov026_020df85c(a1);
}

void CMultiPlayQuestFailureScene::SetGraphicsModes() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayQuestFailureScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestFailureScene::SetVisiblePlanes() {
    GXS_SetVisiblePlane(0x18);
}

static inline BOOL func_ov026_020dff28_inline(u32 a) {
    return a <= 3;
}

static inline BOOL func_ov026_020dff28_inline2(u32 a) {
    return a == 4;
}

static inline BOOL func_ov026_020dff28_inline3(u32 a) {
    return a >= 5 && a <= 8;
}

static inline BOOL func_ov026_020dff28_inline4(u32 a) {
    return a == 9;
}

void CMultiPlayQuestFailureScene::LoadMenuResource() {
    CCommuDataManager *v1;
    s32 v2;

    LoadSoundGroup(0xd1);
    mMessages->FindOrLoad(0x10000f6);
    mMessages->FindOrLoad(0x10000ef);
    mMenuManager.StartLoadMenu(1, 0x13ae, 0x3000, 0x4000, 0, 1, 0);
    mMenuManager.InitLabelTextBox(1, 0, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 1, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 3, 2, 0x1000115, -1, -1);
    v1 = gCommuDataManager;
    v2 = gCommuData.mFailReason;
    if (v2 == 0xa) {
        mMenuManager.PrintLabelText(1, 0, mMessages->GetMessage(0x10000ef, 0x1c), 0, 0, 1, 0, 0);
        mMenuManager.PrintLabelText(1, 1, mMessages->GetMessage(0x10000ef, 0x1d), 0, 0, 1, 0, 0);
    } else {
        if (v2 == 4 || v2 == 9) {
            mMenuManager.PrintLabelText(1, 1, mMessages->GetMessage(0x10000ef, 3), 0, 0, 1, 0, 0);
        } else {
            s32 v3;
            char *v4;
            const char *v5;
            char b1[40];

            v3 = v2;
            if (v2 >= 5 && v2 <= 8) {
                v3 = v2 - 5;
            }
            v4 = v1->GetPlayerName(v3);
            v5 = mMessages->GetMessage(0x10000ef, 1);
            switch (gSaveData.GetLanguage()) {
                case 2:
                case 4:
                case 5:
                    OS_SPrintf(b1, "%s%s%s", v5, " ", v4);
                    break;
                default:
                    OS_SPrintf(b1, "%s%s%s", v4, " ", v5);
                    break;
            }
            mMenuManager.PrintLabelText(1, 0, b1, 0, 0, 1, 0, 0);
            mMenuManager.PrintLabelText(1, 1, mMessages->GetMessage(0x10000ef, 2), 0, 0, 1, 0, 0);
        }
        BOOL v6 = func_ov026_020dff28_inline(v2);
        BOOL v7 = func_ov026_020dff28_inline2(v2);
        BOOL v8 = func_ov026_020dff28_inline3(v2);
        BOOL v9 = func_ov026_020dff28_inline4(v2);
        s32 v10 = -1;
        if (v6) {
            v10 = 0x1f;
        } else if (v7) {
            v10 = 0x38;
        } else if (v8) {
            v10 = 0x51;
        } else if (v9) {
            v10 = 0x6a;
        }
        mMenuManager.PrintLabelText(1, 3, mMessages->GetMessage(0x10000ef, v10 + mUnk_2454), 0, 0, 1, 0, 0);
    }
    mMenuManager.SetButtonVisible(1, 4, 0);
    mUnk_23c4 = new MenuManager();
    mUnk_23c4->Init(1, 0);
    mUnk_23c8.func_ov026_020ded98(this, mUnk_23c4, 0);
    mUnk_23c8.func_ov026_020df794(0, 0);
    func_ov026_020e0d40(0);
    mUnk_2508 = 0;
}

void CMultiPlayQuestFailureScene::func_ov026_020e0330() {
    s32 v1;
    s32 *v2;

    GX_SetVisiblePlane(0x19);
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
    mUnk_23c4 = new MenuManager();
    mUnk_23c4->Init(1, 0);
    mUnk_23c4->StartLoadMenu(0, 0x13ad, 0x3000, 0x4000, 0, 1, 0);
    mUnk_23c4->InitLabelTextBox(0, 1, 0, 0x1000115, -1, -1);
    mUnk_23c4->SetButtonPriority(0, 0, 1);
    mUnk_23c4->SetButtonVisible(0, 0, 0);
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_23c4->SetButtonPriority(0, v1 + 3, 1);
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mUnk_24a4.mPos.mX = 0;
    mUnk_24a4.mPos.mY = 0;
    gRenderer.SetCamera(&mUnk_24a4);
    mUnk_24b8.Init(4);
    v2 = mUnk_246c;
    if (mUnk_2458 == 2) {
        v2 = mUnk_2470;
    } else if (mUnk_2458 == 3) {
        v2 = mUnk_2478;
    } else if (mUnk_2458 == 4) {
        v2 = mUnk_2484;
    }
    for (v1 = 0; v1 < mUnk_2458; v1++) {
        struct ActorData *v3;
        s32 v4;

        v3 = mUnk_24b8.FindOrLoadData(mUnk_2494.mUnk_00.mUnk_00[mUnk_245c[v1]] == 0 ? 0x6a1 : 0x6ac, 0x40, 0x2c, 0, 0,
                                      0, 0, 0, 0);
        mUnk_24f0[v1] = new CActor();
        mUnk_24f0[v1]->SetData(v3, 0);
        mUnk_24f0[v1]->SetAnim(0x40, 0);
        v4 = v2[v1];
        mUnk_24f0[v1]->SetPositionXY(v4 << 12, 0x10000);
        mUnk_24f0[v1]->mDrawImp.mPaletteNumber = mUnk_245c[v1];
        mUnk_23c4->SetButtonVisible(0, v1 + 3, 1);
        mUnk_23c4->StartComponentMove(0, v1 + 3, v4 + 0x68, 0x66, 1);
    }
    for (v1 = mUnk_2458; v1 < 4; v1++) {
        mUnk_23c4->SetButtonVisible(0, v1 + 3, 0);
    }
    mUnk_2508 = 1;
}

void CMultiPlayQuestFailureScene::ReleaseMenuResource() {
    s32 v1;

    mUnk_24b8.Release();
    for (v1 = 0; v1 < 4; v1++) {
        if (mUnk_24f0[v1] != NULL) {
            delete mUnk_24f0[v1];
            mUnk_24f0[v1] = NULL;
        }
    }
    mUnk_23c4->Release();
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
}

void CMultiPlayQuestFailureScene::UpdateMenu() {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (mUnk_24f0[i]) {
            mUnk_24f0[i]->Update(1);
        }
    }
    if (mUnk_2504 != 0) {
        CPadKey *v1 = gKeyInput.GetPadKey();
        CTouchPanel *v2 = gTouchInput.GetTouchPanel();

        if (v1->func_ov016_020d0b0c_inline(1) || v2->mPressed) {
            mUnk_23c8.func_ov026_020df208();
            func_ov026_020e0d40(2);
            mUnk_2504 = 0;
        }
    }
    switch (mUnk_244c) {
        case 0:
            mUnk_2504 = 1;
            func_ov026_020e0d40(1);
            break;
        case 1:
            if (mUnk_23c8.func_ov026_020df074() != 0) {
                func_ov026_020e0d40(2);
                mUnk_2504 = 0;
            }
            break;
        case 2:
            mUnk_23c8.func_ov026_020df794(1, 0);
            func_ov026_020e0d40(3);
            break;
        case 3: {
            BOOL v3 = FALSE;

            if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(1)) {
                mUnk_23c8.func_ov026_020df740();
                v3 = TRUE;
            } else if (mUnk_23c8.func_ov026_020df6a0() != 0) {
                v3 = TRUE;
            }
            if (v3) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                func_ov026_020e0d40(4);
            }
            break;
        }
        case 4:
            if (gScreenFaders.IsFading(0) == 0) {
                mUnk_23c8.func_ov026_020defc4();
                func_ov026_020e0330();
                gScreenFaders.StartFadeIn(0, 0x1e, 1);
                func_ov026_020e0d40(5);
            }
            break;
        case 5:
            if (gScreenFaders.IsFading(0) == 0) {
                func_ov026_020e0d40(6);
            }
            break;
        case 6:
            mUnk_2500 = 0;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0x18, 0, 0);
            func_ov026_020e0d40(7);
            break;
        case 7:
            if (mUnk_2450 >= 0x78) {
                mUnk_2500 = 0x1f;
                func_ov026_020e0d40(8);
            } else {
                mUnk_2500 = mUnk_2450 * 0x1f / 0x78;
                mUnk_2450++;
            }
            break;
        case 8:
            mUnk_23c4->SetButtonVisible(0, 0, 1);
            mUnk_23c4->PrintLabelText(0, 1, mMessages->GetMessage(0x10000f6, 7), 0x38, 0, 1, 1, 0);
            func_ov026_020e0d40(9);
            break;
        case 9:
            if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(1) || mUnk_23c4->GetPressedButtonId(1) == 0) {
                StartSeqArc(0x16f);
                mUnk_23c4->SetButtonAnimation(0, 0, 1);
                mUnk_23c4->SetComponentPosition(0, 1, 0x48, 0xaa);
                RequestScene(-3);
            }
            break;
    }
}

void CMultiPlayQuestFailureScene::Draw() {
    CMultiPlayMenuScene::Draw();
    mUnk_23c4->Draw();
    if (mUnk_2508 == 0) {
        return;
    }
    G3X_Reset();
    class CRenderer *v1 = &gRenderer;
    v1->Reset();
    v1->SetupMatrices();
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_24f0[i]) {
            mUnk_24f0[i]->mAlpha = mUnk_2500;
            mUnk_24f0[i]->Draw();
        }
    }
    v1->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestFailureScene::func_ov026_020e0d40(s32 a1) {
    mUnk_244c = a1;
    mUnk_2450 = 0;
}
