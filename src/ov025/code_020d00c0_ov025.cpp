#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"

class CDoubleScreenContext *data_ov025_020d2b00;
// non-matching: size
CDoubleScreenContext data_ov025_020d2b10;

Unk020c20cc data_ov025_020d28a8[54] = {
    (Unk020c20cc) func_ov025_020d0ab8, (Unk020c20cc) func_ov025_020d0af0, (Unk020c20cc) func_ov025_020d0b0c,
    (Unk020c20cc) func_ov025_020d0b28, (Unk020c20cc) func_ov025_020d0b50, (Unk020c20cc) func_ov025_020d0b7c,
    (Unk020c20cc) func_ov025_020d0ba8, (Unk020c20cc) func_ov025_020d0bd0, (Unk020c20cc) func_ov025_020d0bf4,
    (Unk020c20cc) func_ov025_020d0c44, (Unk020c20cc) func_ov025_020d0c84, (Unk020c20cc) func_ov025_020d0cdc,
    (Unk020c20cc) func_ov025_020d0d30, (Unk020c20cc) func_ov025_020d0d88, (Unk020c20cc) func_ov025_020d0dbc,
    (Unk020c20cc) func_ov025_020d0de0, (Unk020c20cc) func_ov025_020d0e10, (Unk020c20cc) func_ov025_020d0e30,
    (Unk020c20cc) func_ov025_020d0e70, (Unk020c20cc) func_ov025_020d0eb8, (Unk020c20cc) func_ov025_020d0f00,
    (Unk020c20cc) func_ov025_020d0f34, (Unk020c20cc) func_ov025_020d0f70, (Unk020c20cc) func_ov025_020d0f9c,
    (Unk020c20cc) func_ov025_020d0fb0, (Unk020c20cc) func_ov025_020d1018, (Unk020c20cc) func_ov025_020d103c,
    (Unk020c20cc) func_ov025_020d1060, (Unk020c20cc) func_ov025_020d1088, (Unk020c20cc) func_ov025_020d10b0,
    (Unk020c20cc) func_ov025_020d10e0, (Unk020c20cc) func_ov025_020d1108, (Unk020c20cc) func_ov025_020d111c,
    (Unk020c20cc) func_ov025_020d1144, (Unk020c20cc) func_ov025_020d117c, (Unk020c20cc) func_ov025_020d11a4,
    (Unk020c20cc) func_ov025_020d11dc, (Unk020c20cc) func_ov025_020d1204, (Unk020c20cc) func_ov025_020d1224,
    (Unk020c20cc) func_ov025_020d124c, (Unk020c20cc) func_ov025_020d1270, (Unk020c20cc) func_ov025_020d1298,
    (Unk020c20cc) func_ov025_020d12b4, (Unk020c20cc) func_ov025_020d12d0, (Unk020c20cc) func_ov025_020d12ec,
    (Unk020c20cc) func_ov025_020d1304, (Unk020c20cc) func_ov025_020d1320, (Unk020c20cc) func_ov025_020d133c,
    (Unk020c20cc) func_ov025_020d1358, (Unk020c20cc) func_ov025_020d1374, (Unk020c20cc) func_ov025_020d1390,
    (Unk020c20cc) func_ov025_020d13ac, (Unk020c20cc) func_ov025_020d13cc, NULL,
};

CDoubleScreenScene::CDoubleScreenScene() {}

CDoubleScreenScene::~CDoubleScreenScene() {}

void CDoubleScreenScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(2);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    GX_SetBankForLCDC(8);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x100;
    GXS_SetGraphicsMode(5);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void CDoubleScreenScene::LoadResource() {
    ((*&data_020aa2d4))
        ->func_02002960(0, "DoubleScreenScene.cpp", 0x81, __FUNCTION__);
    mUnk_14 = &data_ov025_020d2b10;
    func_ov025_020d0310();
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
}

void CDoubleScreenScene::func_ov025_020d0310() {
    SetSyscallPage(0xc, (u8 *) data_ov025_020d28a8);
    data_020b617c.func_02021c8c();
    mUnk_14->func_ov025_020d0588();
    mUnk_14->func_ov025_020d05e4();
}

void CDoubleScreenScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "DoubleScreenScene.cpp", 0xb2, __FUNCTION__);
    mUnk_14->func_ov025_020d06a0();
    mUnk_14 = 0;
    func_0206515c();
}

s32 CDoubleScreenScene::func_v2() {
    func_ov025_020d03bc(mUnk_14, 0);
}

s32 CDoubleScreenScene::func_ov025_020d03bc(CDoubleScreenContext *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -2;
    a1->func_ov025_020d0728(1);
    v2 = a1->mUnk_12c.mUnk_0c;
    if (v2 >= 0) {
        v1 = v2;
    }
    return v1;
}

void CDoubleScreenScene::func_v3() {
    func_ov025_020d03f4();
}

void CDoubleScreenScene::func_ov025_020d03f4() {
    class CRenderer *v1;
    CDoubleScreenContext *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = &data_020ab4a0;
    v2 = mUnk_14;
    G3X_Reset();
    v1->func_0200ce88();
    v1->func_0200cee4((Unk0200d0a8 *) &v2->mUnk_04);
    v2->func_ov025_020d0788();
    Unk020031ac old = *((Unk020031ac *) &v2->mUnk_04);
    Unk020031ac tmp = old;
    if (mUnk_18 != 0) {
        tmp.mUnk_04 -= 0xc0000;
    }
    *((Unk020031ac *) &v2->mUnk_04) = tmp;
    v1->func_0200cf88();
    *((Unk020031ac *) &v2->mUnk_04) = old;
    v1->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CDoubleScreenScene::func_v4() {
    mUnk_14->func_ov025_020d07b8();
}

void CDoubleScreenScene::func_v7(s32 a1) {
    s32 v1;
    CDoubleScreenContext *v2;
    CDoubleScreenContext *v3;

    v1 = mUnk_18 ^ 1;
    mUnk_18 = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
    } else {
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
        GX_ResetBankForSubOBJ();
        GX_SetBankForSubBG(4);
        GX_SetBankForLCDC(8);
        *(volatile s32 *) 0x4000064 = 0x80330010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x400;
    }
    v2 = mUnk_14;
    if (!v2) {
        return;
    }
    v2->mUnk_3dc = mUnk_18;
    v3 = mUnk_14;
    v3->func_v0();
}

