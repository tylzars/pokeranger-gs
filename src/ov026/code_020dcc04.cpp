#include "ov026/code_020da52c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_020620e8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "code_02079d64.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "unk_plain_types.h"
#include "main/code_02009e6c.h"
#include "ov026/code_020db200.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02108724.h"
#include "main/code_020096fc.h"
#include "main/code_0204d88c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0204ac88.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02046f1c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "code_02076ecc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "os_reset.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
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
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "main/code_02060010.h"
#include "main/scene_ids.h"

CMultiPlayQuestStartScene::CMultiPlayQuestStartScene()
    : CMultiPlayTransmissionMenuScene(1), mUnk_23c8(0xa), mUnk_23cc(0), mUnk_23d0(0), mUnk_2420(0), mUnk_2422(0),
      mUnk_2424(0), mUnk_2428(0) {
    mUnk_2488 = 0;
    mUnk_248c = 0;
    MI_CpuFill8(mUnk_2478, 0, 0x10);
    MI_CpuFill8(mUnk_23d4, 0, 0x10);
    MI_CpuFill8(mUnk_23e4, 0, 0x28);
    mUnk_23e4[0] = 0;
    mUnk_23e8[0] = -0x10;
    mUnk_23e8[1] = -mUnk_23e8[0];
    mUnk_23f0[0] = -0x20;
    mUnk_23f0[1] = 0;
    mUnk_23f0[2] = -mUnk_23f0[0];
    mUnk_23fc[0] = -0x30;
    mUnk_23fc[1] = -0x10;
    mUnk_23fc[2] = -mUnk_23fc[1];
    mUnk_23fc[3] = -mUnk_23fc[0];
}

CMultiPlayQuestStartScene::~CMultiPlayQuestStartScene() {}

void CMultiPlayQuestStartScene::InitGraphics() {
    gDisplaySystem.ResetDisplayPartial(0);
    SetGraphicsModes();
    SetupVram();
    SetMainBgControls();
    SetBgPriorities();
    SetVisiblePlanes();
    SetDisplaySwap();
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.StartFadeIn(0, 0x1e, 1);
}

void CMultiPlayQuestStartScene::ReleaseResource() {
    mMenuManager.Release();
    mMessages->Unload(0x10000f4);
    ReleaseMenuResource();
}

void CMultiPlayQuestStartScene::func_ov026_020dce70(s32 a1) {
    mUnk_23cc = a1;
    if (a1 < 0) {
        mUnk_23cc = 1;
    }
}

void CMultiPlayQuestStartScene::func_ov026_020dce88(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            mUnk_23d4[v1] = v2;
            v1++;
        }
    }
    mUnk_23d0 = v1;
}

void CMultiPlayQuestStartScene::func_ov026_020dcec8(struct PlayerSexes a1) {
    mUnk_240c.mUnk_00 = a1.mUnk_00;
}

void CMultiPlayQuestStartScene::func_ov026_020dcee8(s32 a1, s32 a2, s32 a3) {
    mUnk_2420 = a1;
    if ((u32) (a1 & 0xff) >= 7) {
        mUnk_2420 = 0;
    }
    mUnk_2422 = a2;
    mUnk_2424 = a3;
    if (mUnk_2424 == 0) {
        mUnk_2424 = 1;
    }
}

void CMultiPlayQuestStartScene::SetGraphicsModes() {
    GX_SetGraphicsMode(1, 0, 1);
}

void CMultiPlayQuestStartScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestStartScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x19);
}

void CMultiPlayQuestStartScene::LoadMenuResource() {
    char b28[128];
    s32 v1 = GetCurrentHeap();
    s32 a;

    SetCurrentHeap(1);
    gCommuQuestTable.Load(0x24e7);
    gCommuQuestTable.NopCommuQuestTable();
    SetCurrentHeap(v1);
    LoadSoundGroup(0x111);
    LoadSoundGroup(0x112);
    mMessages->FindOrLoad(0x1000112);
    mMessages->FindOrLoad(0x10000f4);
    mMenuManager.StartLoadMenu(0, 0x138c, 0x1500, 0x1800, 0, 1, 0);
    a = ((GetMultiQuestKind(mUnk_23cc) << 1) * 4 << 2) + 0x5000000;
    MIi_CpuCopy32((void *) a, (void *) HW_BG_PLTT, 0x20);
    mMenuManager.InitLabelTextBox(0, 5, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 6, 1, 0x1000115, -1, -1);
    mMenuManager.SetComponentPosition(0, 5, 0x28, 0x39);
    mMenuManager.PrintLabelText(0, 5, mMessages->GetMessage(0x10000f4, mUnk_23cc), 0x58, 0, 1, 1, 0);
    s32 v2 = ((u16 *) gCommuQuestTable.GetQuest(mUnk_23cc))[3];
    s32 v3 = v2 / 100 * 60 + v2 % 100;
    mUnk_2428 = new CAnimatedTimeCounter(&mMenuManager, 0, 0, 1, 0, 2, 3, 0, v3, 60);
    mUnk_2428->Finish();
    mMenuManager.SetButtonPriority(0, 0, 1);
    mMenuManager.SetButtonPriority(0, 1, 1);
    mMenuManager.SetButtonPriority(0, 2, 1);
    mMenuManager.SetButtonPriority(0, 3, 1);
    mMenuManager.SetButtonPriority(0, 4, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mUnk_242c.mPos.mX = 0;
    mUnk_242c.mPos.mY = 0;
    gRenderer.SetCamera(&mUnk_242c);
    mUnk_2440.Init(4);
    s32 *v4 = mUnk_23e4;
    if (mUnk_23d0 == 2) {
        v4 = mUnk_23e8;
    } else if (mUnk_23d0 == 3) {
        v4 = mUnk_23f0;
    } else if (mUnk_23d0 == 4) {
        v4 = mUnk_23fc;
    }
    for (s32 i = 0; i < mUnk_23d0; i++) {
        struct ActorData *v5 = mUnk_2440.FindOrLoadData(mUnk_240c.mUnk_00.mUnk_00[mUnk_23d4[i]] == 0 ? 0x6a1 : 0x6ac,
                                                        0x21, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_2478[i] = new CActor();
        mUnk_2478[i]->SetData(v5, 0);
        mUnk_2478[i]->SetAnim(1, 0);
        mUnk_2478[i]->SetPositionXY(v4[i] << 12, 0x30000);
        mUnk_2478[i]->mDrawImp.mPaletteNumber = mUnk_23d4[i];
    }
    mUnk_2488 = mMenuManager.LoadObjFiles(0, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
    mMenuManager.SetExtObjAnimation(0, 7, mUnk_2488, 0);
    func_ov026_020ddc3c(b28, mUnk_2420, mUnk_2422, mUnk_2424);
    mMenuManager.ClearLabel(0, 6, 0);
    mMenuManager.PrintLabelText(0, 6, b28, 0x78, 0, 0xb, 1, 0);
    mMenuManager.SetButtonPriority(0, 8, 1);
    mMenuManager.SetButtonPriority(0, 9, 1);
    mMenuManager.StartComponentMove(0, 8, 0, 0xc0, 1);
    mMenuManager.StartComponentMove(0, 6, 8, 0xc5, 1);
    func_ov026_020ddc28(0);
    if (mUnk_23d0 > 1) {
        SetLinkLevelButton(0, 0xa, LINK_LEVEL_SOURCE_COMMU);
        return;
    }
    mMenuManager.SetButtonVisible(0, 0xa, 0);
}

void CMultiPlayQuestStartScene::ReleaseMenuResource() {
    CMultiPlayQuestStartScene *a0 = this;
    s32 i;

    if (a0->mUnk_2428) {
        delete a0->mUnk_2428;
        a0->mUnk_2428 = 0;
    }
    a0->mUnk_2440.Release();
    for (i = 0; i < 4; i++) {
        if (a0->mUnk_2478[i]) {
            delete a0->mUnk_2478[i];
            a0->mUnk_2478[i] = 0;
        }
    }
}

s32 data_ov026_020e69c4[7] = {0x42, 0x62, 0x62, 0x62, 0x62, 0x62, 0x62};

void CMultiPlayQuestStartScene::UpdateMenu() {
    CCommuDataManager *v1;
    s32 v2;
    s32 v3;

    v1 = gCommuDataManager;
    switch (mUnk_23c8) {
        case 0:
            StartSeqIfStopped(0x53, 0x52);
            v2 = 0;
            if (v1 != NULL) {
                v2 = v1->GetAid();
            }
            if (v2 < 0 || v2 >= 4) {
                v2 = 0;
            }
            if (mUnk_240c.mUnk_00.mUnk_00[v2] == 0) {
                StartSeqArc(0x36);
                func_ov026_020ddc28(1);
            } else {
                StartSeqArc(0x37);
                func_ov026_020ddc28(2);
            }
            break;
        case 1:
            if (mUnk_248c < 0xd) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 2:
            if (mUnk_248c < 0xa) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 3:
            for (v3 = 0; v3 < mUnk_23d0; v3++) {
                mUnk_2478[v3]->SetAnim(0x20, 0);
            }
            func_ov026_020ddc28(4);
            break;
        case 4:
            if (mUnk_2478[0]->mAnimPlayer.UpdateAction_inline()) {
                func_ov026_020ddc28(8);
                return;
            }
            for (v3 = 0; v3 < 4; v3++) {
                if (mUnk_2478[v3] != NULL) {
                    mUnk_2478[v3]->Update(1);
                }
            }
            if (mUnk_248c == 0x77) {
                mMenuManager.StartComponentMove(0, 6, 8, 0x9d, 8);
            }
            if (mUnk_248c == 0x78) {
                mMenuManager.StartComponentMove(0, 8, 0, 0x98, 8);
                mMenuManager.StartComponentMove(0, 7, mUnk_241c, 0x9c, 8);
                mMenuManager.StartComponentMove(0, 9, mUnk_241c, 0x9c, 8);
            }
            mUnk_248c++;
            break;
        case 5:
            if (mUnk_2428->IsDone() != FALSE) {
                StopSeqArc(0x156);
                func_ov026_020ddc28(6);
            } else {
                mUnk_2428->Update();
            }
            break;
        case 6:
            mMenuManager.StartComponentMove(0, 6, 8, 0x9d, 8);
            func_ov026_020ddc28(7);
            break;
        case 7:
            mMenuManager.StartComponentMove(0, 8, 0, 0x98, 8);
            mMenuManager.StartComponentMove(0, 7, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            mMenuManager.StartComponentMove(0, 9, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            func_ov026_020ddc28(8);
            break;
        case 8:
            if (mUnk_248c >= 0xb4) {
                if (v1 != NULL && v1->IsDisconnected() != 0) {
                    gCommuData.mExitKind = 3;
                } else if (v1->GetPlayerMode(v1->GetAid()) != 1) {
                    SetRequest(1, 0);
                    gCommuData.mRequestArg = 0;
                } else {
                    gCommuData.mHeaders[0].mPacketCounter = 0;
                    RequestScene(SCENE_ID_COMMU_FIELD);
                }
            } else {
                mUnk_248c++;
            }
            break;
    }
}

extern s32 data_ov026_020e69c4[];

void CMultiPlayQuestStartScene::Draw() {
    CMultiPlayQuestStartScene *a0 = this;
    class CRenderer *v1;
    s32 v2;
    CActor *v3;

    a0->CMultiPlayMenuScene::Draw();
    G3X_Reset();
    v1 = &gRenderer;
    v1->Reset();
    v1->SetupMatrices();
    for (v2 = 0; v2 < 4; v2++) {
        v3 = a0->mUnk_2478[v2];
        if (v3) {
            v3->Draw();
        }
    }
    v1->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc28(s32 a1) {
    mUnk_23c8 = a1;
    mUnk_248c = 0;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4) {
    const char *v1;
    const char *v2;
    char *v3;

    v2 = mMessages->GetMessage(0x1000112, 8);
    v3 = "            ";
    if (a3 == 0) {
        v1 = mMessages->GetMessage(0x1000112, a2 + 5);
        mMenuManager.SetExtObjVisible(0, 7, 0);
        mMenuManager.SetButtonVisible(0, 9, 0);
    } else {
        s32 v4;

        v1 = mMessages->GetMessage(0x1000112, a2 + 2);
        mMenuManager.SetExtObjVisible(0, 7, 1);
        mMenuManager.SetButtonVisible(0, 9, 1);
        v4 = gPokeParamTable.GetEntry(a3)->mIconNumber << 2;
        mMenuManager.ReloadObjFiles(0, mUnk_2488, v4 + 0xe7a, v4 + 0xe79, v4 + 0xe7b, v4 + 0xe7c, 1);
    }
    switch (gSaveData.GetLanguage()) {
        case 0:
            break;
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v2, " ", a4, " ", v1, "!");
            } else {
                char b1[128];

                if (a2 != 0) {
                    OS_SPrintf(b1, "%s%s%d%s%s%s%s", v2, " ", a4, " ", v1, v3, "!");
                } else {
                    OS_SPrintf(b1, "%s%s%d%s%s", v2, " ", a4, v3, "!");
                }
                mUnk_241c = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b1, 0) / 2 + 0x60;
                mMenuManager.StartComponentMove(0, 7, mUnk_241c, 0xc4, 1);
                mMenuManager.StartComponentMove(0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, "%s", b1);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v2, " ", a4, " ", v1, "!");
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, "%s%s%d%s%s%s", v2, " ", a4, v3, v1, "!");
                    v4 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b1, 0);
                    OS_SPrintf(b2, "%s", v1);
                    mUnk_241c =
                        v4 / 2 + 0x60 - NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, "%s%s%d%s%s", v2, " ", a4, v3, "!");
                    mUnk_241c = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b1, 0) / 2 + 0x60;
                }
                mMenuManager.StartComponentMove(0, 7, mUnk_241c, 0xc4, 1);
                mMenuManager.StartComponentMove(0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, "%s", b1);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%d%s%s%s", v2, a4, " ", v1, "!");
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, "%s%s%d%s%s%s", v2, " ", a4, v3, v1, "!");
                    v4 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b1, 0);
                    OS_SPrintf(b2, "%s", v1);
                    mUnk_241c =
                        v4 / 2 + 0x60 - NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, "%s%s%d%s%s", v2, " ", a4, v3, "!");
                    mUnk_241c = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) b1, 0) / 2 + 0x60;
                }
                mMenuManager.StartComponentMove(0, 7, mUnk_241c, 0xc4, 1);
                mMenuManager.StartComponentMove(0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, "%s", b1);
            }
            break;
    }
}
