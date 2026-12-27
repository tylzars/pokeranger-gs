#include "unk_plain_types.h"
#include "ov006/code_020d00c0_ov006.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"

CCommuErrorMessageScene::CCommuErrorMessageScene() {
    mUnk_10 = 0;
}

CCommuErrorMessageScene::~CCommuErrorMessageScene() {
    func_ov006_020d0448();
}

void CCommuErrorMessageScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
    BgControl sp20;
    struct BgControlParams sp4;

    sp20.SetBg(4);
    sp4.mKind = 0;
    sp4.mCharBase = 0;
    sp4.mColorMode = 0;
    sp4.mSizeCode = 2;
    sp4.mScreenBase = 0;
    sp4.mExtPlttSlot = 0;
    sp4.mAreaOver = 0;
    sp4.mKind = BG_KIND_TEXT;
    sp4.mSizeCode = 2;
    sp4.mScreenBase = 7;
    sp4.mCharBase = 0;
    sp4.mColorMode = 0;
    sp20.SetControl(&sp4);
    GXS_SetVisiblePlane(0x1);
}

void CCommuErrorMessageScene::LoadResource() {
    s32 v2;

    InitGraphics();
    CBinaryFileLoadManage *v1 = gBinaryFileLoadManage;
    v2 = (s64) v1->mIsAsync;
    v1->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
    mUnk_14.Unload();
    mUnk_14.mBg = 4;
    mUnk_14.LoadFile(&mUnk_14.mCharFile, 0xb72, 0);
    mUnk_14.LoadFile(&mUnk_14.mScreenFile, 0xb71, 0);
    mUnk_14.LoadFile(&mUnk_14.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    mUnk_14.UploadChars(0, 0, 0);
    mUnk_14.UploadScreenMap(0, 0, 0);
    mUnk_14.UploadPalette(0, 0, 0);
    mUnk_14.UnloadCharFile();
    mUnk_14.UnloadScreenFile();
    mUnk_14.UnloadPaletteFile();
    data_020b4da4.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x1000112);
    data_020b617c.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    v1->SetAsync(v2, "BinaryFileLoadManage.h", 0x18a, "");
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    mUnk_10 = 0;
}

void CCommuErrorMessageScene::func_ov006_020d0448() {
    ReleaseResource();
}

void CCommuErrorMessageScene::ReleaseResource() {
    data_020b4da4.func_0201da34();
    gMessageFiles.UnloadAll();
}

s32 CCommuErrorMessageScene::func_v2() {
    class UnkStruct_0201c520 *v1;
    UnkStruct_020b61b0 *v2;
    s32 v3;

    v1 = &data_020b4da4;
    v2 = &data_020b61b0;
    v1->func_0201d5b4();
    v3 = mUnk_10;
    switch (v3) {
        case 0:
            v2->func_020224f0(0, 0x1e, 1);
            v2->func_020224f0(1, 0x1e, 1);
            v1->func_0201cccc(0x1000112, 0x16, 0, 1, 1, 1, 1, 0);
            mUnk_10 = 1;
            break;
        case 1:
            if (v1->func_0201ceac() == 0) {
                v1->func_0201cec8();
                mUnk_10 = 2;
                (v2)->func_02022538(0, 0x1e, 1);
                (v2)->func_02022538(1, 0x1e, 1);
            }
            break;
        case 2:
            if (v2->func_02022664(0) == 0) {
                mUnk_10 = 3;
            }
            break;
        case 3:
            return -3;
    }
    return -2;
}

void CCommuErrorMessageScene::func_v3() {
    data_020b4da4.func_0201dd18();
}

void CCommuErrorMessageScene::func_v7(s32 a1) {
    data_020b4da4.func_0201d6b4();
}
