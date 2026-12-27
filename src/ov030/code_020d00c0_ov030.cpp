#include "ov030/code_020d00c0_ov030.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "code_02074f54.h"
#include "ov030/code_020d4eb4.h"
#include "gx_inlines.h"

CSignMemoScene::CSignMemoScene() {}

CSignMemoScene::~CSignMemoScene() {}

void CSignMemoScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x318 | 0x400;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x1);
    GXS_SetGraphicsMode(5);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0x4);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CSignMemoScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SignMemoScene.cpp", 0x85, __FUNCTION__);
    mUnk_14 = &data_ov030_020d5e30;
    mUnk_10 = mUnk_14->func_v0(1);
    mUnk_14->mUnk_50 = 1;
    func_v15();
}

void CSignMemoScene::func_v15() {
    gSoundManager.func_02021c8c();
    gSoundManager.LoadGroup(0x1fc);
    gSoundManager.LoadGroup(0x1fb);
    mUnk_14->func_ov030_020d05e0();
    mUnk_14->mUnk_64 = mPrevSceneId;
    mUnk_14->mUnk_58 |= 8;
    mUnk_10->func_v0(mUnk_14);
    mUnk_14->mUnk_54 = 0;
}

void CSignMemoScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "SignMemoScene.cpp", 0xba, __FUNCTION__);
    func_ov030_020d0644(mUnk_14);
    mUnk_14 = 0;
    NopRandom();
}

s32 CSignMemoScene::Update() {
    func_v14(mUnk_14, 0);
}

s32 CSignMemoScene::func_v14(CSignMemoContext *a1, s32 a2) {
    s32 v1 = -2;
    CSignMemoState *v3;
    s32 v2;

    if (mUnk_10 != 0) {
        mUnk_10->func_v1(a1, 1);
    }
    func_ov030_020d06d4(a1, 1, 0);
    if (mUnk_10 != 0) {
        mUnk_10->func_v2(a1, 1);
    }
    v2 = a1->mUnk_54;
    if (v2 != 0) {
        v3 = a1->func_v0(v2);
        if (v3 != mUnk_10) {
            if (mUnk_10 != 0) {
                mUnk_10->func_v5(a1);
            }
            mUnk_10 = v3;
            a1->mUnk_50 = v2;
            if (mUnk_10 != 0) {
                mUnk_10->func_v0(a1);
            }
        }
        a1->mUnk_54 = 0;
    }
    if (a1->mUnk_60 >= 0) {
        v1 = a1->mUnk_60;
    }
    return v1;
}

void CSignMemoScene::Draw() {
    func_v16();
}

void CSignMemoScene::func_v16() {
    class CRenderer *v1;

    v1 = &gRenderer;
    G3X_Reset();
    v1->Reset();
    v1->SetCamera(&mUnk_14->mUnk_04);
    func_ov030_020d06d8(mUnk_14);
    if (mUnk_10) {
        mUnk_10->func_v3();
    }
    v1->SetupMatrices();
    v1->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CSignMemoScene::UpdateAfterDraw() {
    mUnk_14->func_ov030_020d06dc();
}

void CSignMemoScene::UpdateAfterVBlank(s32 a1) {
    CSignMemoContext *v2;

    if (mUnk_10) {
        mUnk_10->func_v4();
    }
    v2 = mUnk_14;
    if (v2 == 0) {
        return;
    }
    v2->func_ov030_020d0790();
}
