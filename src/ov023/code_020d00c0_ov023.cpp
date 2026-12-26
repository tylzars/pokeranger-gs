#include "ov023/code_020d00c0_ov023.h"
#include "main/code_020096fc.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "ov023/code_020d0d98.h"
#include "fx_mtx44.h"
#include "code_02071984.h"
#include "geometry_matrix_commands.h"
#include "ov023/code_020d1a58.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "ov002/code_020e6f90.h"


CWaterScene::CWaterScene() {}

CWaterScene::~CWaterScene() {}

void CWaterScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(3);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(0xc);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    GX_SetVisiblePlane(0);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_((vu16 *) (0x4000050), 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
}

void CWaterScene::LoadResource() {
    data_020aa2d4->func_02002960(0, "WaterScene.cpp", 0x90, __FUNCTION__);
    mUnk_14 = &data_ov023_020d9470;
    func_ov023_020d0314();
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
}

void CWaterScene::func_ov023_020d0314() {
    SetSyscallPage(5, (u8 *) data_ov023_020d8c80);
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0xb0);
    data_020b617c.func_02021c30(0);
    mUnk_14->func_ov023_020d0690();
    mUnk_14->func_ov023_020d08c0();
    mUnk_10 = (CWaterState *) mUnk_14->func_v1(3);
    mUnk_14->mUnk_184c = 3;
    mUnk_10->func_v0(mUnk_14);
    mUnk_14->mUnk_1850 = 0;
}

void CWaterScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "WaterScene.cpp", 0xcc, __FUNCTION__);
    mUnk_14->func_ov023_020d09d8();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 CWaterScene::func_v2() {
    func_ov023_020d0434(mUnk_14, 0);
}

s32 CWaterScene::func_ov023_020d0434(CWaterContext *a1, s32 a2) {
    CWaterState *v1;
    s32 v2;
    CWaterState *v3;
    CWaterState *v5;
    s32 v4;
    CWaterState *v6;
    CWaterState *v7;
    s32 v8;

    v1 = mUnk_10;
    v2 = -2;
    if (v1) {
        v1->func_v1(a1, 1);
    }
    a1->func_ov023_020d0b34(1, a2);
    v3 = mUnk_10;
    if (v3) {
        v3->func_v2(a1, 1);
    }
    v4 = a1->mUnk_1850;
    if (v4 != 0) {
        v5 = (CWaterState *) a1->func_v1(v4);
        v6 = mUnk_10;
        if (v5 != v6) {
            if (v6) {
                v6->func_v4(a1);
            }
            mUnk_10 = v5;
            a1->mUnk_184c = v4;
            v7 = mUnk_10;
            if (v7) {
                v7->func_v0(a1);
            }
        }
        a1->mUnk_1850 = 0;
    }
    v8 = a1->mUnk_1858;
    if (v8 >= 0) {
        v2 = v8;
    }
    return v2;
}

void CWaterScene::func_v3() {
    func_ov023_020d053c();
}

extern "C" s32 func_02071960(void *a0, s32 a1, s32 a2);

void CWaterScene::func_ov023_020d053c() {
    CRenderer *v1;
    CWaterContext *v2;
    CWaterState *v3;
    void *v4;
    u8 sp50[64];
    u8 sp10[64];

    v1 = &data_020ab4a0;
    v2 = mUnk_14;
    G3X_Reset();
    v1->func_0200ce88();
    ((CRenderer *) v1)->func_0200cee4((struct Unk0200d0a8 *) &v2->mUnk_04);
    v2->func_ov023_020d0ca8();
    v3 = mUnk_10;
    if (v3) {
        v3->func_v3();
    }
    MTX_OrthoW(0, 0x100000, 0, 0xc0000, -0x1000, 0x1000, 0x18000, (MtxFx44 *) sp50);
    func_02071960(sp10, -0x1000, 0);
    v4 = sp50;
    MTX_Concat44((const MtxFx44 *) v4, (const MtxFx44 *) sp10, (MtxFx44 *) v4);
    G3_MtxMode(0);
    G3_LoadMtx44(sp50);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    func_0200d0a8((struct Unk0200d0a8 *) &v2->mUnk_04);
    reg_G3_MTX_STORE = 0;
    v1->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CWaterScene::func_v4() {
    mUnk_14->func_ov023_020d0d94();
}

void CWaterScene::func_v7(s32 a1) {
    CWaterContext *v1 = mUnk_14;
    if (!v1) {
        return;
    }
    v1->func_v0();
}
