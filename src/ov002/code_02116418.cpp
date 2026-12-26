#include "ov002/code_02115438.h"
#include "main/code_02041f14.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "main/code_0204872c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02049388.h"
#include "main/code_02056bc8.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02114a78.h"
#include "ov002/code_021160d8.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"
#include "main/code_02006ae4.h"
#include "main/code_02010000.h"
#include "main/code_02043bdc.h"
#include "main/code_020218b4.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0205f6dc.h"
#include "main/code_0204e55c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0205c43c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_02060010.h"
#include "ov002/code_02117208.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205787c.h"
#include "main/code_020596a0.h"
#include "main/code_0203e6e4.h"
#include "gx_inlines.h"

typedef s32 (*FN)(...);

struct E02115970 {
    u8 pad_00[0x34];
    u8 mUnk_34;
    u8 pad_35[0xb];
};
struct O02115970 {
    u8 pad_0000[0x57b4];
    u8 mUnk_57b4;
    u8 pad_57b5[0x17];
    u8 mUnk_57cc[4][6];
};

struct Unkov002_02115b1c_2 {
    /* 0000 */ struct Unkov002_02115b1cC_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1e7c];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x414];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3448];
    /* 57c8 */ s32 mUnk_57c8;
};

struct Unkov002_02115b1cC_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_02057a94(s32 a0);
void func_02057ad0(void);

inline CCommuFieldState::~CCommuFieldState() {}

CReleaseScene::CReleaseScene() {
    UnkStruct_020b617c *v0 = &data_020b617c;

    v0->func_02021d7c();
    v0->func_02021d6c(0x87);
    if (!v0->func_02021c7c(0x30)) {
        v0->func_02021968(0x31);
        v0->func_02021b1c(0x30, 0x1e);
    }
    mUnk_23ec.func_0205f6d4(&mUnk_64);
}

CReleaseScene::~CReleaseScene() {}

void CReleaseScene::InitGraphics() {
    data_020aa2d4->func_02002960(0, "ReleaseScene.cpp", 0x63, __FUNCTION__);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 3, 1);
    data_020aa7a0.func_02009dd0(7);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForBG(8);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x600;
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_0200ce64((struct Unk0200ce64 *) &data_020ab4a0);
    data_020b4da4.func_0201c65c(1, 1, 1);
    data_020aa7a0.func_02009db0();
    func_0205f6dc((s32) &mUnk_23ec);
}

void CReleaseScene::LoadResource() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    CPlayerGauge *v9;

    data_020b7b38.func_020419e8(0x1a04, 0x1a05);
    data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
    data_020b7b38.mUnk_132 = 0x4a52;
    if (data_020b7b38.mUnk_12e == 3) {
        data_020b7b38.func_02041b64();
    }
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_18 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    data_020aa770.func_0200910c(0x10000e3);
    v1 = 0;
    do {
        mUnk_24[v1] = 0;
        mUnk_44[v1] = 0;
        v1++;
    } while (v1 < 8);
    func_ov002_021172d0((struct Unkov002_02116704 *) this);
    func_ov002_0211734c();
    func_ov002_02117a58();
    if (mUnk_1c > 0) {
        data_020b4da4.func_0201cccc(0x10000e3, 1, 0, 1, 0, 0, 1, 0);
    } else {
        data_020b4da4.func_0201cccc(0x10000e3, 3, 0, 1, 0, 0, 1, 0);
    }
    v3 = 0;
    do {
        v4 = data_020bd32c.func_0205cc5c(v3, -1);
        mUnk_44[v3] = v4;
        v3++;
    } while (v3 < 8);
    ((UnkStruct_02016094 *) &mUnk_64)->func_0201620c(1, 0);
    mUnk_23ec.func_0205f88c();
    v6 = data_020bd32c.func_0205c3a4_inline4();
    v7 = data_020bd32c.func_0205d7a0();
    func_02057a94(0);
    data_020bd31c->func_02058300(0, (struct UnkStruct_020dad98 *) &mUnk_257c, 0);
    data_020bd31c->func_020586c8();
    data_020bd31c->func_0205a2a8(v6, 0);
    data_020bd31c->func_ov002_020d4140_inline(v7);
    v9 = data_020bd31c;
    v9->mUnk_1618 = 0;
    v9->func_0205a3a4(1);
    v9->func_0205a828(0);
    data_020bd31c->func_ov002_020d4140_inline2();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CReleaseScene::ReleaseResource() {
    mUnk_25e8.func_02012868();
    func_0200e588((struct Unk0200e724Z *) &mUnk_257c);
    data_020b7b38.func_02041adc();
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    mUnk_64.func_02017d5c();
    func_02060010((u8 *) &mUnk_23ec);
    data_020aa770.func_02009094();
    data_020bd31c->func_02058584();
    func_02057ad0();
}
