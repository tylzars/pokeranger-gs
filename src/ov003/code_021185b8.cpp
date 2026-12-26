#include "ov003/code_02117fcc.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02001000.h"
#include "fixed_arctangent.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_02073fdc.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02118c30.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_021018e4.h"
#include "registers.h"
#include "ov002/code_020e2f54.h"

struct Unkov003_02118410Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ CActor *mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x6];
    /* 30 */ s32 mUnk_30;
};

struct Unkov003_02118410X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x5];
    /* 0d */ u8 mUnk_0d;
};

struct Unkov003_021184d4Z;

struct Unkov003_021184d4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_021184d4Z **mUnk_04;
    /* 08 */ s32 pad_08[8];
    /* 28 */ u16 mUnk_28;
};

CStaffrollScene::CStaffrollScene() {}

CStaffrollScene::~CStaffrollScene() {}

void CStaffrollScene::InitGraphics() {
    func_0206512c();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(3);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(8);
    func_02073708(0x10);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1500;
    GXS_SetGraphicsMode(0);
    func_02073f6c(0x100);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubBGExtPltt(0x80);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x294;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

struct Unk02002190_13;

struct Unk020aa2d4_13;

struct Unkov003_02114138J;

struct Unkov003_02114138C;

struct Unkov003_02114138K;

struct Unkov003_02114138D;

struct Unkov003_02114138L;

struct Unkov003_02114138E;

struct Unkov003_02114138M;

struct Unkov003_02114138F;

struct Unkov003_02114138N;

struct Unkov003_02114138G;

struct Unkov003_02114138O;

struct Unkov003_02114138H;

struct Unkov003_0210bee0_2;

struct Unkov003_02109db8_2;

inline CSkyContext::~CSkyContext() {}

void CStaffrollScene::LoadResource() {
    CStaffrollContext *v1;

    ((CBinaryFileLoadManage *) ((*(Unk020aa2d4_13 **) &data_020aa2d4)))
        ->func_02002960(0, "StaffrollScene.cpp", 0x94, __FUNCTION__);
    v1 = new CStaffrollContext;
    mUnk_14 = v1;
    mUnk_10 = (CSkyState *) v1->func_v6(5);
    mUnk_14->mUnk_e40 = 5;
    func_ov003_02118914();
}

void CStaffrollScene::func_ov003_02118914() {
    mUnk_14->mUnk_2250 = 2;
    mUnk_14->func_v0((s32) this);
    mUnk_10->func_v0(mUnk_14);
    mUnk_14->mUnk_e44 = 5;
}

void CStaffrollScene::ReleaseResource() {
    CStaffrollContext *v2;

    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "StaffrollScene.cpp", 0xc0, __FUNCTION__);
    mUnk_14->func_v5();
    v2 = mUnk_14;
    if (v2 != 0) {
        delete (CSkyContext *) v2;
        mUnk_14 = 0;
    }
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 CStaffrollScene::func_v2() {
    func_ov003_02118a6c(mUnk_14, 0);
}

s32 CStaffrollScene::func_ov003_02118a6c(CStaffrollContext *a1, s32 a2) {
    CSkyState *v1;
    s32 v2;
    CSkyState *v3;
    CSkyState *v4;
    CSkyState *v6;
    CSkyState *v7;
    CSkyState *v8;
    s32 v9;

    v1 = mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v6(a1, 1);
    }
    v3 = mUnk_10;
    if (v3) {
        v3->Proc((Unkov003_021062b0X *) a1, 1);
    }
    a1->func_v1(1);
    v4 = mUnk_10;
    if (v4) {
        ((UnkVirtuals *) v4)->func_v2(a1, 1);
    }
    s32 v5 = a1->mUnk_e44;
    if (v5 != 0) {
        v6 = (CSkyState *) a1->func_v6(v5);
        v7 = mUnk_10;
        if (v6 != v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v5(a1);
            }
            mUnk_10 = v6;
            a1->mUnk_e40 = v5;
            v8 = mUnk_10;
            if (v8) {
                v8->func_v0(a1);
            }
        }
        a1->mUnk_e44 = 0;
    }
    v9 = a1->mUnk_e4c;
    if (v9 >= 0) {
        v2 = v9;
    }
    return v2;
}

void CStaffrollScene::func_v3() {
    func_ov003_02118b80();
}

struct Unk020ab4a0_17;

void CStaffrollScene::func_ov003_02118b80() {
    struct Unk020ab4a0_17 *v1;
    CSkyState *v3;

    v1 = ((Unk020ab4a0_17 *) &data_020ab4a0);
    G3X_Reset();
    func_0200ce88((Unk0200ce64 *) v1);
    ((Unk0200ce64 *) v1)->func_0200cee4((Unk0200d0a8 *) &mUnk_14->mUnk_04);
    mUnk_14->func_v2();
    v3 = mUnk_10;
    if (v3) {
        v3->func_v3();
    }
    func_0200cf88((Unk0200ce64 *) v1);
    func_0200cef8((Unk0200ce64 *) v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CStaffrollScene::func_v4() {
    mUnk_14->func_v3();
}

void CStaffrollScene::func_v7(s32 a1) {
    if (!mUnk_14) {
        return;
    }
    mUnk_14->func_v4();
}
