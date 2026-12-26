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
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x20);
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
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
}

void CSignMemoScene::LoadResource() {
    data_020aa2d4->func_02002960(0, "SignMemoScene.cpp", 0x85, __FUNCTION__);
    mUnk_14 = &data_ov030_020d5e30;
    mUnk_10 = (CSignMemoState *) mUnk_14->func_v0(1);
    mUnk_14->mUnk_50 = 1;
    func_v15();
}

void CSignMemoScene::func_v15() {
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021d6c(0x1fb);
    func_ov030_020d05e0((struct Unkov030_020d05e0Z *) mUnk_14);
    mUnk_14->mUnk_64 = mUnk_04;
    mUnk_14->mUnk_58 |= 8;
    mUnk_10->func_v0((struct Unkov030_020d05e0 *) mUnk_14);
    mUnk_14->mUnk_54 = 0;
}

void CSignMemoScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "SignMemoScene.cpp", 0xba, __FUNCTION__);
    func_ov030_020d0644((s32) mUnk_14);
    mUnk_14 = 0;
    func_0206515c();
}

s32 CSignMemoScene::func_v2() {
    func_v14((s32) mUnk_14, 0);
}

s32 CSignMemoScene::func_v14(s32 a1, s32 a2) {
    s32 v1 = -2;
    CSignMemoState *v3;
    s32 v2;

    if (mUnk_10 != 0) {
        mUnk_10->func_v1((struct Unkov030_020d05e0 *) a1, 1);
    }
    func_ov030_020d06d4(a1, 1, 0);
    if (mUnk_10 != 0) {
        mUnk_10->func_v2((struct Unkov030_020d05e0 *) a1, 1);
    }
    v2 = ((CSignMemoContext *) a1)->mUnk_54;
    if (v2 != 0) {
        v3 = (CSignMemoState *) ((CSignMemoContext *) a1)->func_v0(v2);
        if (v3 != mUnk_10) {
            if (mUnk_10 != 0) {
                mUnk_10->func_v5((struct Unkov030_020d05e0 *) a1);
            }
            mUnk_10 = v3;
            ((CSignMemoContext *) a1)->mUnk_50 = v2;
            if (mUnk_10 != 0) {
                mUnk_10->func_v0((struct Unkov030_020d05e0 *) a1);
            }
        }
        ((CSignMemoContext *) a1)->mUnk_54 = 0;
    }
    if (((CSignMemoContext *) a1)->mUnk_60 >= 0) {
        v1 = ((CSignMemoContext *) a1)->mUnk_60;
    }
    return v1;
}

void CSignMemoState::func_v2(struct Unkov030_020d05e0 *a1, s32 a2) {}

void CSignMemoScene::func_v3() {
    func_v16();
}

void CSignMemoScene::func_v16() {
    class CRenderer *v1;

    v1 = &data_020ab4a0;
    G3X_Reset();
    v1->func_0200ce88();
    ((CRenderer *) v1)->func_0200cee4((struct Unk0200d0a8 *) ((s32) mUnk_14 + 4));
    func_ov030_020d06d8((s32) mUnk_14);
    if (mUnk_10) {
        mUnk_10->func_v3();
    }
    v1->func_0200cf88();
    v1->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CSignMemoScene::func_v4() {
    mUnk_14->func_ov030_020d06dc();
}

void CSignMemoScene::func_v7(s32 a1) {
    struct Unkov030_020d0790 *v2;

    if (mUnk_10) {
        mUnk_10->func_v4();
    }
    v2 = (struct Unkov030_020d0790 *) mUnk_14;
    if (v2 == 0) {
        return;
    }
    func_ov030_020d0790(v2);
}
