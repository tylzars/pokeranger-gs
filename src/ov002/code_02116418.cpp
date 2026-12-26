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
#include "unk_plain_types.h"
#include "ov002/code_02116a40.h"
#include "main/code_0200148c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov002/code_02117438_ov002.h"
#include "code_02079d64.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "ov002/code_021180a8.h"
#include "main/code_02012fe8.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e2c94_ov002.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov002/code_0211bfe4.h"
#include "main/code_02062d28.h"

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
    data_020ab4a0.func_0200ce64();
    data_020b4da4.Init(1, 1, 1);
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
    mUnk_64.func_0201620c(1, 0);
    mUnk_23ec.func_0205f88c();
    v6 = data_020bd32c.func_0205c3a4_inline4();
    v7 = data_020bd32c.func_0205d7a0();
    func_02057a94(0);
    data_020bd31c->func_02058300(0, (class CFieldStationedActorDataManage *) &mUnk_257c, 0);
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
    mUnk_257c.func_0200e588();
    data_020b7b38.func_02041adc();
    func_0201da34((s32) &data_020b4da4);
    mUnk_64.func_02017d5c();
    func_02060010((u8 *) &mUnk_23ec);
    data_020aa770.func_02009094();
    data_020bd31c->func_02058584();
    func_02057ad0();
}

s32 CReleaseScene::func_v2() {
    gChapterProgress.func_0200148c();
    gGameData.func_02001d9c();
    UnkStruct_020b617c *t = &data_020b617c;

    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0)) {
        data_020bd31c->func_v0(1);
        mUnk_64.func_02017f4c(0x1000);
        data_020b4da4.func_0201d5b4();
        mUnk_25e8.func_v6(1);
        return -2;
    }
    data_020bd31c->func_v0(1);
    mUnk_64.func_02017f4c(0x1000);
    mUnk_23ec.func_0206003c();
    func_ov002_02117d90();
    data_020b4da4.func_0201d5b4();
    mUnk_25e8.func_v6(1);
    if (mUnk_10 == 0) {
        if (func_ov002_0211791c()) {
            if (mUnk_18 == 8) {
                t->func_02021c30(30);
            }
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            return -2;
        }
        if (func_ov002_02117838()) {
            mUnk_25fc[16].mUnk_00->func_v7();
            s32 a = 0;
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0 && data_020bd37c.func_0205f25c(mUnk_44[i])->mUnk_32 == 17) {
                    a = 1;
                }
            }
            s32 b = data_020bd32c.func_0205c3a4_inline4();
            s32 c = data_020bd32c.func_0205d7a0();
            if (a == 1 && b < c) {
                data_020b4da4.func_0201cccc(0x010000e3, 2, 0, 1, 0, 0, 1, 0);
                mUnk_10 = 2;
            } else {
                mUnk_10 = 3;
            }
        } else {
            func_ov002_021175d4();
        }
    }
    if (mUnk_10 == 2 && !data_020b4da4.func_0201ceac() && !data_020b4da4.func_0201cfa4()) {
        if (data_020b4da4.func_0201d5ac() == 1) {
            data_020b4da4.func_0201cec8();
            data_020bd31c->func_ov002_02116a40_inline();
            s32 a = data_020bd32c.func_0205c3a4_inline4();
            s32 b = data_020bd32c.func_0205d7a0();
            s32 c = 0;
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0) {
                    Unk0205f25c *p = data_020bd37c.func_0205f25c(mUnk_44[i]);
                    if (p->mUnk_32 == 17) {
                        c += func_0205f3fc(p->mUnk_31);
                        mUnk_25fc[i].mUnk_00->func_v5(16, 0);
                        mUnk_25fc[i + 20].mUnk_00->func_v6();
                        t->func_0202208c(284);
                    }
                }
            }
            a += c;
            if (a > b) {
                a = b;
            }
            data_020bd32c.func_0205d3ac(a);
            data_020bd31c->func_0205a3b0(0, a);
            for (s32 i = 8; i < 16; i++) {
                mUnk_25fc[i].mUnk_00->func_v7();
            }
            mUnk_10 = 6;
        } else {
            mUnk_10 = 3;
            mUnk_14 = 0;
        }
    }
    if (mUnk_10 == 6 && !data_020bd31c->func_0205ae88()) {
        for (s32 i = 0; i < mUnk_18; i++) {
            if (mUnk_24[i] > 0 && data_020bd37c.func_0205f25c(mUnk_44[i])->mUnk_32 == 17) {
                mUnk_25fc[i].mUnk_00->func_v5(1, 0);
                mUnk_25fc[i + 20].mUnk_00->func_v7();
            }
        }
        t->func_020220ac(284, 0);
        data_020bd31c->func_ov002_020d4140_inline2();
        mUnk_10 = 3;
        mUnk_14 = 0;
    }
    if (mUnk_10 == 3) {
        func_ov002_02118040();
        for (s32 i = 8; i < 16; i++) {
            mUnk_25fc[i].mUnk_00->func_v7();
        }
        mUnk_25fc[16].mUnk_00->func_v7();
        mUnk_10 = 4;
        if (mUnk_20 > 1) {
            data_020b4da4.func_0201cccc(0x010000e3, 5, 0, 1, 0, 0, 1, 0);
        } else {
            u16 a = 0;
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0) {
                    a = data_020bd37c.func_0205f25c(mUnk_44[i])->mUnk_2e;
                    break;
                }
            }
            data_020b4da4.func_0201df04(0, a);
            data_020b4da4.func_0201cccc(0x010000e3, 4, 0, 1, 0, 0, 1, 0);
        }
    }
    if (mUnk_10 == 4) {
        func_ov002_021180a8();
        if (mUnk_14 == 0) {
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0) {
                    data_020bd32c.func_0205ca38(mUnk_24[i]);
                    mUnk_24[i] = -1;
                    mUnk_44[i] = -1;
                    mUnk_25fc[i].mUnk_00->func_v7();
                    mUnk_23ec.func_02060044(i, 0);
                }
            }
            func_ov002_021173e8();
            mUnk_20 = 0;
            s32 a = mUnk_1c;
            mUnk_25fc[17].mUnk_04 = a;
            mUnk_25fc[17].mUnk_00->func_v5(1 << a, 0);
            mUnk_10 = 0;
            if (mUnk_18 == 8) {
                t->func_02021c30(30);
            }
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_18 == 8) {
            return 1;
        }
        data_020bd32c.func_0205c4b0(0, 1);
        return 20;
    }
    return -2;
}

void CReleaseScene::func_v3() {
    CActorManage *v1;

    mUnk_64.func_020182e8();
    data_020b4da4.func_0201dd18();
    data_020ab4a0.func_0200ce88();
    G3X_Reset();
    data_020ab4a0.func_0200cf88();
    G3_PushMtx();
    v1 = &mUnk_25e8;
    v1->func_v3();
    data_020bd31c->func_02059f14();
    data_020b7b38.func_02041d28();
    data_020ab4a0.func_0200cf7c();
    data_020ab4a0.func_0200d018();
    G3_PopMtx(1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CReleaseScene::func_v5() {
    mUnk_64.func_0201831c();
}

void CReleaseScene::func_v7(s32 a1) {
    mUnk_64.func_02018320();
    data_020b4da4.func_0201d6b4();
}

struct Unkov002_02117c34 {
    /* 00 */ struct Unkov002_02117c34B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

struct Unkov002_02116704 {
    /* 0000 */ u8 mUnk_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ u8 pad_24[0x40];
    /* 0064 */ u8 mUnk_64[0x2388];
    /* 23ec */ u8 mUnk_23ec[0x190];
    /* 257c */ CCaptureActorDataManage mUnk_257c;
    /* 25b4 */ struct Unk02010668 *mUnk_25b4[8];
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ s32 mUnk_25e0;
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ struct Unkov002_021172d0B *mUnk_25e8;
    /* 25ec */ u8 pad_25ec[0x10];
    /* 25fc */ struct Unkov002_02117c34 mUnk_25fc[16];
    /* 26fc */ struct Unkov002_02117a58C **mUnk_26fc;
    /* 2700 */ u8 pad_2700[0x2c];
    /* 272c */ struct Unkov002_02117a58D **mUnk_272c;
};

struct Unkov002_021172d0B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov002_021172d0(struct Unkov002_02116704 *a0) {
    struct Unkov002_021172d0B **v1;
    struct Unkov002_021172d0B **v2;

    v1 = &a0->mUnk_25e8;
    ((UnkVirtuals *) v1)->func_v4();
    (&a0->mUnk_257c)->func_0200e588();
    (&a0->mUnk_257c)->func_0200e4f0(0x20);
    v2 = &a0->mUnk_25e8;
    ((UnkVirtuals *) v2)->func_v3(0x20);
    MI_CpuFill8(a0->mUnk_25b4, 0, 0x34);
    MI_CpuFill8(&a0->mUnk_25fc[0], 0, 0x1c0);
}

void CReleaseScene::func_ov002_0211734c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    func_ov002_021173e8();
    v1 = mUnk_1c;
    v2 = 0;
    mUnk_18 = v1;
    if (v1 <= 0) {
        return;
    }
    do {
        v3 = data_020bd32c.func_0205cc5c(v2, -1);
        data_020bd32c.func_0205ccf0(v2, -1);
        if (v3 < 0) {
            return;
        }
        v4 = (s32 *) data_020bd37c.func_0205f25c(v3);
        func_ov002_02117438(v2, *v4 + 0x6b7, (struct Unkov002_02117438V *) v4);
        v2++;
    } while (v2 < mUnk_18);
}

void CReleaseScene::func_ov002_021173e8() {
    s32 v1;

    v1 = 0;
    mUnk_1c = v1;
    do {
        if (data_020bd32c.func_0205cc5c(v1, -1) < 0) {
            return;
        }
        v1++;
        mUnk_1c = mUnk_1c + 1;
    } while (v1 < 8);
}

struct Unkov002_02117438V {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x2];
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 pad_33[0x17];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
};

void CReleaseScene::func_ov002_02117438(s32 a1, s32 a2, struct Unkov002_02117438V *a3) {
    CActor *v2;
    s32 v3;
    CActor *v4;

    if (a3->mUnk_32 == 0x11) {
        mUnk_25b4[a1] = func_ov002_02117598(a2, 0x13);
    } else {
        mUnk_25b4[a1] = func_ov002_02117598(a2, 3);
    }
    mUnk_25fc[a1].mUnk_0c = 0x6000;
    v2 = mUnk_25e8.func_02012934(0, 1);
    if (v2) {
        v2->func_02010668(mUnk_25b4[a1], 0);
        v3 = func_ov002_02117e00(a1);
        v2->func_v9(v3 - a3->mUnk_4a << 0xc, func_ov002_02117f20(a1) - a3->mUnk_4b << 0xc);
        v2->mUnk_14 = 0x1000;
        v2->func_v6();
        v2->func_02010968(mUnk_25fc[a1].mUnk_0c);
        v2->mUnk_128 = 1;
        v2->mUnk_130 = 0x4000;
    }
    mUnk_25fc[a1].mUnk_00 = v2;
    mUnk_25fc[a1].mUnk_04 = 0;
    mUnk_25fc[a1].mUnk_08 = 0xa;
    mUnk_25fc[a1].mUnk_0e = a3->mUnk_2e;
    v4 = mUnk_25fc[a1].mUnk_00;
    v4->func_v5(1 << mUnk_25fc[a1].mUnk_04, 0);
    mUnk_25fc[a1].mUnk_00->mUnk_14 = 0x1000;
}

struct Unk02010668 *CReleaseScene::func_ov002_02117598(s32 a1, s32 a2) {
    return ((&mUnk_257c))->func_0200e724(a1, a2, 5, 0, 0, 0, 0, 0, 0);
}

static inline void func_ov002_021175d4_inline(CReleaseScene *a0, s32 a1) {
    a0->mUnk_25fc[17].mUnk_04 = a1;
    a0->mUnk_25fc[17].mUnk_00->func_v5(1 << a0->mUnk_25fc[17].mUnk_04, 0);
}

static inline void func_ov002_02117838_inline(CReleaseScene *a0, s32 a1) {
    a0->mUnk_25fc[16].mUnk_04 = a1;
    a0->mUnk_25fc[16].mUnk_00->func_v5(1 << a0->mUnk_25fc[16].mUnk_04, 0);
}

static inline void func_ov002_0211791c_inline(CReleaseScene *a0, s32 a1) {
    a0->mUnk_25fc[19].mUnk_04 = a1;
    a0->mUnk_25fc[19].mUnk_00->func_v5(1 << a0->mUnk_25fc[19].mUnk_04, 0);
}

void CReleaseScene::func_ov002_021175d4() {
    CTouchPanel *v1;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;

    if (mUnk_1c == 0) {
        return;
    }
    UnkStruct_020b617c *b1 = &data_020b617c;
    v1 = gGameData.func_02001d9c();
    if (v1->mUnk_0c == 0) {
        return;
    }
    v2 = v1->mUnk_04;
    v4 = v1->mUnk_06;
    for (v3 = 0, v5 = 0; v3 < mUnk_18; v3++) {
        s32 v6 = func_ov002_02117e00(v3) - 0x20;
        s32 v7 = func_ov002_02117f20(v3) - 0x20;
        s32 v8 = v6 + 0x40;
        s32 v9 = v7 + 0x40;

        if (v2 > v6 && v2 < v8 && v4 > v7 && v4 < v9) {
            data_020b4da4.func_0201cec8();
            if (mUnk_24[v3] == 0) {
                mUnk_20++;
                func_ov002_021175d4_inline(this, mUnk_1c - mUnk_20);
                b1->func_0202208c(0xde);
                mUnk_24[v3] = data_020bd32c.func_0205ccf0(v5, -1);
                mUnk_25fc[v3 + 8].mUnk_00->func_v6();
                mUnk_25fc[16].mUnk_00->func_v6();
                func_ov002_02117838_inline(this, 0);
                return;
            }
            if (mUnk_24[v3] > 0) {
                s32 v10;
                s32 v11;

                mUnk_20--;
                func_ov002_021175d4_inline(this, mUnk_1c - mUnk_20);
                b1->func_0202208c(0xe2);
                mUnk_24[v3] = 0;
                mUnk_25fc[v3 + 8].mUnk_00->func_v7();
                v10 = 0;
                for (v11 = 0; v11 < mUnk_18; v11++) {
                    if (mUnk_24[v11] > 0) {
                        v10++;
                    }
                }
                if (v10 == 0) {
                    func_ov002_02117838_inline(this, 1);
                }
                return;
            }
        }
        if (mUnk_24[v3] >= 0) {
            v5++;
        }
    }
}

s32 CReleaseScene::func_ov002_02117838() {
    Unk020031ac b0 = data_ov002_0211fbfc[4];
    CTouchPanel *v7;
    UnkStruct_020b617c *b1 = &data_020b617c;

    if (mUnk_25fc[16].mUnk_04 == 1 || mUnk_20 == 0) {
        return 0;
    }
    v7 = gGameData.func_02001d9c();
    if (v7->mUnk_0c != 0) {
        s32 v8 = v7->mUnk_04;
        s32 v9 = b0.mUnk_00;
        s32 v10 = b0.mUnk_04;
        s32 v11 = v9 + 0x70;
        s32 v12 = v10 + 0x18;
        s32 v13 = v7->mUnk_06;

        if (v8 > v9 && v8 < v11 && v13 > v10 && v13 < v12) {
            b1->func_0202208c(0xe3);
            func_ov002_02117838_inline(this, 1);
            return 1;
        }
    }
    return 0;
}

s32 CReleaseScene::func_ov002_0211791c() {
    Unk020031ac b0 = data_ov002_0211fbfc[3];
    CTouchPanel *v3;
    UnkStruct_020b617c *b1 = &data_020b617c;

    if (mUnk_25fc[19].mUnk_00->mUnk_04_0 == 0) {
        return 0;
    }
    v3 = gGameData.func_02001d9c();
    if (v3->mUnk_0c != 0) {
        s32 v4 = v3->mUnk_04;
        s32 v5 = b0.mUnk_00;
        s32 v6 = b0.mUnk_04;
        s32 v7 = v5 + 0x20;
        s32 v8 = v6 + 0x20;
        s32 v9 = v3->mUnk_06;

        if (v4 > v5 && v4 < v7 && v9 > v6 && v9 < v8) {
            b1->func_0202208c(0xe7);
            func_ov002_0211791c_inline(this, 1);
            return 1;
        }
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2) == 0) {
        return 0;
    }
    b1->func_0202208c(0xe7);
    func_ov002_0211791c_inline(this, 1);
    return 1;
}

void CReleaseScene::func_ov002_02117a58() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    mUnk_25b4[8] = func_ov002_02117598(0x18fa, 0xffff);
    for (v1 = 0; v1 < 8; v1++) {
        func_ov002_02117c34(8, v1 + 8, 0, 0xc);
    }
    for (v2 = 8; v2 < 0x10; v2++) {
        mUnk_25fc[v2].mUnk_00->func_v7();
    }
    mUnk_25b4[9] = func_ov002_02117598(0x100016e, 0xffff);
    func_ov002_02117c34(9, 0x10, 0, 0x1f);
    mUnk_25fc[16].mUnk_00->func_v7();
    mUnk_25b4[10] = func_ov002_02117598(0x18f7, 0xffff);
    func_ov002_02117c34(0xa, 0x11, mUnk_1c, 0x1f);
    mUnk_25b4[11] = func_ov002_02117598(0x18ef, 0xffff);
    func_ov002_02117c34(0xb, 0x13, 0, 0x1f);
    if (mUnk_1c == 8) {
        mUnk_25fc[19].mUnk_00->func_v7();
    }
    mUnk_25b4[12] = func_ov002_02117598(0x1940, 0xffff);
    for (v3 = 0; v3 < 8; v3++) {
        func_ov002_02117c34(0xc, v3 + 0x14, 0, 0x1f);
    }
    for (v4 = 0x14; v4 < 0x1c; v4++) {
        mUnk_25fc[v4].mUnk_00->func_v7();
    }
}

typedef s32 (*FN)(...);

struct Unk02117c34T {
    Unk020031ac mUnk_00[12];
};

void CReleaseScene::func_ov002_02117c34(s32 a1, s32 a2, s32 a3, s32 a4) {
    Unk02117c34T t = {32,  60,  96,  60,  160, 60,  224, 60, 32, 121, 96,  121,
                      160, 121, 224, 121, 72,  160, 16,  4,  34, 4,   230, 2};
    s32 i;
    CActor *p;

    i = a2 - 8;
    if (a2 >= 0x14) {
        i = a2 - 0x14;
    }
    p = mUnk_25e8.func_02012934(0, 1);
    if (p != 0) {
        p->func_02010668(mUnk_25b4[a1], 0);
        if (i > 7) {
            p->func_v9(t.mUnk_00[i].mUnk_00 << 0xc, t.mUnk_00[i].mUnk_04 << 0xc);
        } else {
            p->func_v9(func_ov002_02117e00(i) << 0xc, func_ov002_02117f20(i) << 0xc);
        }
        p->func_v6();
        p->mUnk_128 = 1;
        p->mUnk_130 = 0x3000;
        p->mUnk_13c = a4;
    }
    mUnk_25fc[a2].mUnk_00 = p;
    mUnk_25fc[a2].mUnk_04 = a3;
    mUnk_25fc[a2].mUnk_08 = 0xa;
    mUnk_25fc[a2].mUnk_00->func_v5(1 << mUnk_25fc[a2].mUnk_04, 0);
    mUnk_25fc[a2].mUnk_00->mUnk_14 = 0x1000;
}

struct Unkov002_02116a40C {
    /* 0000 */ u8 pad_00[0x2000];
    /* 2000 */ struct Unk02060148 mUnk_2000;
};

struct Unkov002_02117438B {
    /* 00 */ struct Unkov002_02117438C *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unkov002_02116a40 {
    /* 0000 */ u8 mUnk_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24[8];
    /* 0044 */ s32 mUnk_44[8];
    /* 0064 */ u8 mUnk_64[0x388];
    /* 03ec */ struct Unkov002_02116a40C mUnk_3ec;
    /* 24d4 */ u8 pad_24d4[0x60];
    /* 2534 */ s32 mUnk_2534[8];
    /* 2554 */ s32 mUnk_2554[24];
    /* 25b4 */ struct Unk02010668 *mUnk_25b4[13];
    /* 25e8 */ struct Unkov002_02116a40J *mUnk_25e8;
    /* 25ec */ u8 pad_25ec[0x10];
    /* 25fc */ struct Unkov002_02117438B mUnk_25fc[16];
    /* 26fc */ struct Unkov002_021175d4 **mUnk_26fc;
    /* 2700 */ s32 mUnk_2700;
    /* 2704 */ u8 pad_2704[0x8];
    /* 270c */ struct Unkov002_02116a40K **mUnk_270c;
    /* 2710 */ s32 mUnk_2710;
    /* 2714 */ u8 pad_2714[0x18];
    /* 272c */ struct Unkov002_0211791c *mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
};

void CReleaseScene::func_ov002_02117d90() {
    struct Unkov002_02116a40 *a0 = (struct Unkov002_02116a40 *) this;
    s32 v1;
    s32 v4;

    v1 = 0;
    if (a0->mUnk_18 <= 0) {
        return;
    }
    do {
        if (a0->mUnk_24[v1] >= 0) {
            v4 = v1;
            if (a0->mUnk_24[v1] > 0) {
                func_02060148(&(&a0->mUnk_3ec)->mUnk_2000, v4, 1);
            } else {
                func_02060148(&(&a0->mUnk_3ec)->mUnk_2000, v4, 0);
            }
        }
        v1++;
    } while (v1 < a0->mUnk_18);
}

// non-matching: pool
s32 CReleaseScene::func_ov002_02117e00(s32 a1) {
    if (mUnk_18 == 0) {
        return 0;
    }

    s32 v1[1] = {128};
    s32 v2[2] = {80, 176};
    s32 v3[3] = {48, 128, 208};
    s32 v4[4] = {64, 160, 96, 192};
    s32 v5[5] = {88, 168, 48, 128, 208};
    s32 v6[6] = {40, 112, 184, 72, 144, 216};
    s32 v7[7] = {64, 128, 192, 32, 96, 160, 224};
    s32 v8[8] = {32, 96, 160, 224, 32, 96, 160, 224};
    s32 *t[8] = {v1, v2, v3, v4, v5, v6, v7, v8};

    return t[mUnk_18 - 1][a1];
}

// non-matching: pool
s32 CReleaseScene::func_ov002_02117f20(s32 a1) {
    if (mUnk_18 == 0) {
        return 0;
    }

    s32 v1[1] = {90};
    s32 v2[2] = {90, 90};
    s32 v3[3] = {90, 90, 90};
    s32 v4[4] = {60, 60, 121, 121};
    s32 v5[5] = {60, 60, 121, 121, 121};
    s32 v6[6] = {60, 60, 60, 121, 121, 121};
    s32 v7[7] = {60, 60, 60, 121, 121, 121, 121};
    s32 v8[8] = {60, 60, 60, 60, 121, 121, 121, 121};
    s32 *t[8] = {v1, v2, v3, v4, v5, v6, v7, v8};

    return t[mUnk_18 - 1][a1];
}

void CReleaseScene::func_ov002_02118040() {
    s32 v2;
    s32 v1;

    mUnk_14 = 0;
    v2 = 1;
    for (v1 = 0; v1 < mUnk_18; v1++) {
        if (mUnk_24[v1] > 0) {
            mUnk_2534[v1] = 1;
            mUnk_2554[v1] = v2;
            v2 += 0x1e;
            mUnk_14++;
        } else {
            mUnk_2534[v1] = 0;
        }
    }
}

static inline void func_ov002_021180a8_inline(UnkStruct_02013d90 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_00 &= ~0x80000000;
}

void CReleaseScene::func_ov002_021180a8() {
    s32 i;
    struct Unk020031ac pos = *(struct Unk020031ac *) data_020ab4a0.mUnk_14;

    mUnk_2574 = pos;
    for (i = 0; i < mUnk_18; i++) {
        if (mUnk_24[i] <= 0) {
            continue;
        }
        if (mUnk_2554[i] != 0) {
            if (--mUnk_2554[i] == 0) {
                s32 d = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 - pos.mUnk_00;
                s32 r;

                if (func_02003228(d) < 0x1000) {
                    r = func_02003234(2);
                } else {
                    r = d > 0 ? 0 : 1;
                }
                if (r == 0) {
                    struct Unk020031ac t;

                    t.mUnk_04 = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_04;
                    t.mUnk_00 = pos.mUnk_00 - 0xc0000;
                    mUnk_25fc[i].mUnk_00->func_v12(&t, 0x3000);
                    (mUnk_25fc[i].mUnk_00)->func_02010968(0x6000);
                    mUnk_25fc[i].mUnk_00->func_v5(2, 0);
                } else {
                    struct Unk020031ac t;

                    t.mUnk_04 = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_04;
                    t.mUnk_00 = pos.mUnk_00 + 0xc0000;
                    mUnk_25fc[i].mUnk_00->func_v12(&t, 0x3000);
                    (mUnk_25fc[i].mUnk_00)->func_02010968(0x2000);
                    mUnk_25fc[i].mUnk_00->func_v5(2, 0);
                }
                mUnk_25fc[i].mUnk_00->mUnk_148.func_020114d4(3, 8, 0x7fff, 0);
                mUnk_25fc[i].mUnk_00->mUnk_128 = 1;
                mUnk_25fc[i].mUnk_00->mUnk_130 = i + 1 + 0x4000;
                data_020b617c.func_020220cc(mUnk_25fc[i].mUnk_0e, 0x40);
            }
        } else {
            switch (mUnk_2534[i]) {
                case 1: {
                    if ((mUnk_25fc[i].mUnk_00->mUnk_134 > 0 &&
                         mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 - mUnk_2574.mUnk_00 >= 0x60000) ||
                        (mUnk_25fc[i].mUnk_00->mUnk_134 < 0 &&
                         mUnk_2574.mUnk_00 - mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 >= 0x60000)) {
                        mUnk_25fc[i].mUnk_00->mUnk_f0.func_02013d90(0x40000, 0x20, 0x40000);
                        mUnk_2534[i] = 2;
                    }
                    break;
                }
                case 2:
                    if (mUnk_25fc[i].mUnk_00->func_v13() == 0) {
                        mUnk_25fc[i].mUnk_00->mUnk_148.func_02011514(1);
                        func_ov002_021180a8_inline(&mUnk_25fc[i].mUnk_00->mUnk_f0);
                        mUnk_25fc[i].mUnk_00->mUnk_130 = 0;
                        mUnk_25fc[i].mUnk_00->mUnk_128 = 0;
                        mUnk_2534[i] = 0;
                        mUnk_14--;
                    }
                    break;
            }
        }
    }
}

CActor *func_ov002_021183fc(u32 a0) {
    return data_ov002_02126138.func_02012dd0(a0);
}

CFieldActor *func_ov002_02118414(u32 a0, s32 a1) {
    CFieldContext *p = data_ov002_021260e0;
    s32 v = 0;

    switch (a0) {
        case -1:
            v = (s32) p->func_v11(v - 1);
            break;
        case -3:
            v = p->func_v12(v);
            break;
        case -4:
            v = p->func_v12(1);
            break;
        case -5:
            v = p->func_v12(2);
            break;
        case -6:
            v = p->func_v12(3);
            break;
        case -2:
            v = (s32) p->mUnk_12c;
            break;
        case -7:
            v = p->func_v32(v);
            break;
        case -8:
            v = p->func_v32(1);
            break;
        case -9:
            v = p->func_v32(2);
            break;
        case -10:
            v = p->func_v32(3);
            break;
        default:
            switch ((a0 >> 0x1c) & 0xf) {
                case 1:
                    if (a1 != 0) {
                        v = (s32) data_ov002_0212981c.func_02012e2c(a0);
                    }
                    if (v == 0 && p->mUnk_1f38 != 0) {
                        v = (s32) p->mUnk_1f38->func_02012e2c(a0);
                    }
                    break;
                case 2:
                    if (p->mUnk_1f3c != 0) {
                        v = (s32) p->mUnk_1f3c->func_02012e2c(a0);
                    }
                    break;
                case 3:
                    if (p->mUnk_1f44 != 0) {
                        v = (s32) p->mUnk_1f44->func_02012e2c(a0);
                    }
                    break;
                case 6:
                    v = (s32) data_ov002_02129858.func_02012e2c(a0);
                    break;
                case 5:
                    v = (s32) data_ov002_0212981c.func_02012e2c(a0);
                    if (v == 0) {
                        v = (s32) data_ov002_0212981c.func_02012e2c(a0);
                    }
                    break;
                default:
                    v = (s32) data_ov002_02126138.func_02012e2c((u16) a0 | 0x40000000);
                    break;
            }
            break;
    }
    return (CFieldActor *) v;
}

s32 func_ov002_02118680(struct Unkov002_02119644 *a0) {
    data_ov002_02128c10.func_ov002_020e2ec8(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov002_0211869c(void) {
    return data_ov002_02128c10.func_ov002_020e2eb4() == 0;
}

s32 func_ov002_021186bc(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((*a0));
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov002_021186e4(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((*a0));
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

s32 func_ov002_0211870c(struct UnkS32x3 *a0) {
    s32 v1;
    s32 v2;
    CActor *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = func_ov002_021183fc(a0->mUnk_00);
    if (v3) {
        v3->func_v9(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211874c(struct Unkov002_02119644 *a0) {
    s32 v2;
    s32 v3;
    CActor *v4;
    s32 v1;
    struct UnkS32x2 b0;

    v1 = a0->mUnk_0c;
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    v4 = func_ov002_021183fc(a0->mUnk_00);
    if (v4) {
        b0.mUnk_00 = v2;
        b0.mUnk_04 = v3;
        v4->mUnk_b0.func_020139a0((Unk020031ac *) (&b0), v1);
    }
    return 0;
}

s32 func_ov002_0211879c(struct UnkS32x2 *a0) {
    s32 v1;
    CActor *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov002_021183fc(a0->mUnk_00);
    if (v2) {
        v2->func_v5(v1, 1);
    }
    return 0;
}

s32 func_ov002_021187d0(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((*a0));
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_02118800(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((*a0));
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov002_02118830(struct UnkS32x2 *a0) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;

    v1 = data_ov002_021260e0;
    v2 = a0->mUnk_00 << 0xc;
    v3 = a0->mUnk_04 << 0xc;
    v4 = v1->func_v11(-1);
    v4->func_v9(v2, v3);
    return 0;
}

s32 func_ov002_0211887c(struct UnkS32x3 *a0) {
    CFieldContext *v1;
    s32 v3;
    s32 v4;
    UnkStruct_020139a0 *v5;
    struct UnkS32x2 sp0;

    v1 = data_ov002_021260e0;
    s32 v2 = a0->mUnk_08;
    v3 = a0->mUnk_00 << 0xc;
    v4 = a0->mUnk_04 << 0xc;
    v5 = &v1->func_v11(-1)->mUnk_b0;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v4;
    v5->func_020139a0((Unk020031ac *) &sp0, v2);
    return 0;
}

s32 func_ov002_021188d4(s32 *a0) {
    CFieldContext *v1;
    s32 v2;
    CFieldPlayer *v3;

    v1 = data_ov002_021260e0;
    v2 = *a0;
    v3 = v1->func_v11(-1);
    v3->func_v5(v2, 1);
    return 0;
}

s32 func_ov002_02118914(void) {
    CFieldContext *v1;
    CFieldPlayer *v2;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    return v2->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_0211894c(void) {
    CFieldContext *v1;
    CFieldPlayer *v2;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    return v2->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov002_02118984(void) {
    data_020b617c.func_020218b4();
    return 0;
}

s32 func_ov002_0211899c(s32 *a0) {
    data_020b617c.func_02021900(a0[0]);
    return 0;
}

s32 func_ov002_021189b8(void) {
    data_020b617c.func_02021b2c();
    return 0;
}

s32 func_ov002_021189d0(void) {
    data_020b617c.func_02021b7c();
    return 0;
}

s32 func_ov002_021189e8(s32 *a0) {
    data_020b617c.func_02021968(a0[0]);
    return 0;
}

s32 func_ov002_02118a04(s32 *a0) {
    data_020b617c.func_02021b1c(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118a20(s32 *a0) {
    data_020b617c.func_02021c30(a0[0]);
    return 0;
}

void func_ov002_02118a3c(s32 *a0) {
    data_020b617c.func_02021c7c(a0[0]);
}

s32 func_ov002_02118a54(s32 *a0) {
    data_020b617c.func_02021c40(a0[0]);
    return 0;
}

s32 func_ov002_02118a70(s32 *a0) {
    data_020b617c.func_02021c50(a0[0]);
    return 0;
}

s32 func_ov002_02118a8c(s32 *a0) {
    data_020b617c.func_02021d6c(a0[0]);
    return 0;
}

s32 func_ov002_02118aa8(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov002_02118ac4(s32 *a0) {
    data_020b617c.func_0202209c(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118ae0(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118afc(s32 *a0) {
    data_020b617c.func_020220cc(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118b18(s32 *a0) {
    data_020b617c.func_020220dc(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118b34(s32 *a0) {
    data_020b617c.func_020220ec(a0[0]);
    return 0;
}

s32 func_ov002_02118b50(s32 *a0) {
    data_020b617c.func_02021d0c(a0[0]);
    return 0;
}

s32 func_ov002_02118b6c(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov002_02118b88(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118ba4(void) {
    data_020b617c.func_02021998();
    return 0;
}

s32 func_ov002_02118bbc(s32 *a0) {
    data_020b617c.func_02021a14();
    data_020b617c.func_02021a48(*a0);
    return 0;
}

s32 func_ov002_02118be4(void) {
    return 0;
}

s32 func_ov002_02118bec(void) {
    return 0;
}

s32 func_ov002_02118bf4(void) {
    data_020b617c.func_02021a8c();
    return 0;
}

s32 func_ov002_02118c0c(s32 *a0) {
    data_020b617c.func_02021ac8(a0[0]);
    return 0;
}

void func_ov002_02118c28(void) {
    data_020b617c.func_02021af8();
}

s32 func_ov002_02118c3c(s32 *a0) {
    if (data_020b617c.func_02021c0c() == 1) {
        data_020b617c.func_02021bd0(0);
    } else if (data_020b617c.func_02021af8() == 1) {
        data_020b617c.func_02021a8c();
        data_020b617c.func_02021ac8(*a0);
    } else {
        data_020b617c.func_020218b4();
        data_020b617c.func_02021900(*a0);
    }
    return 0;
}

s32 func_ov002_02118cac(struct UnkS32x2 *a0) {
    data_020b4da4.func_0201ccb8(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_02118cc8(struct Unkov002_02119644 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_ov002_02118d04(struct Unkov002_02119644 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_ov002_02118d44(struct Unkov002_02119644 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}
