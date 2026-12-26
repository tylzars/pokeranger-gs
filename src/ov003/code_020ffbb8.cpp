#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_02047974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e3fb4.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "code_02079c48.h"
#include "code_02094ec4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov002/code_020e2f54.h"
#include "ov003/code_021198c8.h"

s32 _Znwm(...);

struct Unkov003_020f4954 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020feef4Z {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

typedef s32 (*FN)(...);
s32 func_0205a868(...);

struct Unkov003_020ff4b8V {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

extern CCommuCaptureCommandManage data_ov003_02122ae0;

struct Unkov003_020ff918Z {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

s32 func_ov003_020ff8a8(...);

CCommuCapturePokemonNormalState::CCommuCapturePokemonNormalState() {}

struct Unkov003_020ffbd8Z {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0xa];
};

void CCommuCapturePokemonNormalState::func_v1(s32 a1, Unkov003_020f49f0Z **a2) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    struct Unkov003_020ffbd8Z sp0;

    v1 = data_020b99f8;
    v2 = data_020b874c.mUnk_34[v1->vfunc_74()].mUnk_00;
    switch (v2) {
        case 5:
            sp0.mUnk_01 = 0;
            func_ov003_020f49f0(this, a2, &data_ov003_02122ae0, (u8 *) &sp0);
            break;
        case 10:
            break;
    }
}

CCommuCaptureCommandManage::CCommuCaptureCommandManage() {}

CCommuCaptureCommandManage::~CCommuCaptureCommandManage() {}

CCommuCapturePlayer::CCommuCapturePlayer() {}

CCommuCapturePlayer::~CCommuCapturePlayer() {}

s32 CCommuCapturePlayer::func_v4() {
    return data_020b874c_inline4(mUnk_158)[1];
}

s32 CCommuCapturePlayer::func_v2() {
    return data_020b874c.mUnk_12c[mUnk_158].mUnk_21a.mUnk_02[0];
}

s32 CCommuCapturePlayer::func_v6() {
    return 0;
}

s32 CCommuCapturePlayer::func_v8() {
    return 0;
}

void CCommuCapturePlayer::func_v5(s32 a1) {
    UnkStruct_020422a4 *v1;

    v1 = data_020b99f8;
    data_020b874c_inline4(v1->vfunc_74())[1] = a1;
}

void CCommuCapturePlayer::func_v3(s32 a1) {
    UnkStruct_020422a4 *v1;

    v1 = data_020b99f8;
    data_020b874c.mUnk_12c[v1->vfunc_74()].mUnk_21a.mUnk_02[0] = a1;
}

void CCommuCapturePlayer::func_v7(s32 a1) {}

void CCommuCapturePlayer::func_v9(s32 a1) {}

void CCommuCapturePlayer::func_v14(Unkov003_020e2ec4U *a1) {}

CSkyScene::CSkyScene() {}

CSkyScene::~CSkyScene() {}

void CSkyScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(7);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(8);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x400;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x104 | 0x400;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(0x15);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void CSkyScene::LoadResource() {
    data_020aa2d4->func_02002960(0, "SkyScene.cpp", 0x98, __FUNCTION__);
    mUnk_14 = &data_ov003_02123158;
    mUnk_10 = (CSkyState *) mUnk_14->func_v6(1);
    mUnk_14->mUnk_e40 = 1;
    data_020b4da4.Init(2, 0, 1);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 5, 0xb, 0x1d, 2);
    func_ov003_02100078();
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
}

void CSkyScene::func_ov003_02100078() {
    mUnk_14->mUnk_2250 = 0;
    mUnk_14->func_v0((s32) this);
    mUnk_10->func_v0((CStaffrollContext *) mUnk_14);
    mUnk_14->mUnk_e44 = 0;
}

void CSkyScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "SkyScene.cpp", 0xcf, __FUNCTION__);
    mUnk_14->func_v5();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
}

s32 CSkyScene::func_v2() {
    data_020b4da4.func_0201d5b4();
    func_ov003_02100174(mUnk_14, 0);
}

s32 CSkyScene::func_ov003_02100174(CSkyContext *a1, s32 a2) {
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
        v1->func_v6(a1, 1);
    }
    v3 = mUnk_10;
    if (v3) {
        v3->Proc(a1, 1);
    }
    a1->func_v1(1);
    v4 = mUnk_10;
    if (v4) {
        v4->func_v2(a1, 1);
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
                ((UnkVirtuals *) v8)->func_v0(a1);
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

void CSkyState::func_v6(class CSkyContext *a1, s32 a2) {}

void CSkyState::func_v2(class CSkyContext *a1, s32 a2) {}

void CSkyScene::func_v3() {
    func_ov003_0210029c();
    data_020b4da4.func_0201dd18();
}

void CSkyScene::func_ov003_0210029c() {
    Unk0200ce64 *v1;
    CSkyContext *v2;
    CSkyState *v3;

    v1 = (&data_020ab4a0);
    v2 = mUnk_14;
    G3X_Reset();
    func_0200ce88(v1);
    ((Unk0200ce64 *) v1)->func_0200cee4((Unk0200d0a8 *) ((s32 *) v2 + 1));
    v2->func_v2();
    v3 = mUnk_10;
    if (v3) {
        v3->func_v3();
    }
    func_0200cf88(v1);
    func_0200cef8(v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CSkyScene::func_v4() {
    mUnk_14->func_v3();
}

void CSkyScene::func_v7(s32 a1) {
    data_020b4da4.func_0201d6b4();
    if (mUnk_14 != 0) {
        mUnk_14->func_v4();
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_10->func_v4();
}

void CSkyState::func_v4() {}

void func_ov003_02100378(Unkov003_02122cd8 *a0, s32 a1, s32 a2, void *a3) {
    func_ov003_0210046c((Unkov003_02100394 *) &a0[a1], a2, (Unk0207178c *) a3);
}

struct Unkov003_02100394B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02100394_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0xc];
    /* 030 */ Unk0207178c mUnk_30;
    /* 048 */ Unk02072638 mUnk_48;
    /* 054 */ s32 mUnk_54;
    /* 058 */ struct Unkov003_02100394B mUnk_58;
    /* 064 */ u8 mUnk_64[0x40];
    /* 0a4 */ struct UnkS32x12 mUnk_a4;
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ Unk0207178c *mUnk_104;
    /* 108 */ u8 mUnk_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

#pragma opt_propagation off
void func_ov003_02100394(Unkov003_02100394_2 *a0, s32 a1) {
    s32 v5;
    struct Unkov003_02100394B sp0 = a0->mUnk_58;
    s32 v2 = sp0.mUnk_00;
    s32 v3 = sp0.mUnk_04;
    s32 v4 = sp0.mUnk_08;

    v5 = 0;
    do {
        if ((a0->mUnk_00 & 1) != 0) {
            if (v5 != 0) {
                if ((a0->mUnk_00 & 2) != 0) {
                    a0->mUnk_58.mUnk_00 = v2;
                }
                if ((a0->mUnk_00 & 4) != 0) {
                    a0->mUnk_58.mUnk_04 = v3;
                }
                if ((a0->mUnk_00 & 8) != 0) {
                    a0->mUnk_58.mUnk_08 = v4;
                }
            }
            func_ov003_02100508((Unkov003_02100394 *) a0, a1);
        }
        v5++;
        a0++;
    } while (v5 < 4);
}

#pragma opt_propagation reset

Unkov003_0210041c::Unkov003_0210041c() : mUnk_00(0), mUnk_18(0) {}

Unkov003_0210041c::~Unkov003_0210041c() {}
