#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "ov003/code_020da4c8.h"
#include "registers.h"

CCaptureResultState data_ov003_02122560;

struct Unkov003_020fac58 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020fada0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020fafd8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

CCaptureResultState::CCaptureResultState() {}

struct Unk020b7b38_3 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unkov003_020d37d0 {
    /* 000 */ class CCaptureContext *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ class CCaptureUpper *mUnk_08;
    /* 00c */ u8 pad_0c[0xa0];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x1f];
    /* 0cc */ struct Unk020b7b38_3 mUnk_cc;
    /* 200 */ s32 mUnk_200;
};

struct Unk020aa2d4_7;

void CCaptureResultState::Init(CCaptureContext *p1) {
    struct Unkov003_020d37d0 *a1 = (Unkov003_020d37d0 *) p1;
    s32 v1;
    Unkov003_020e45d8 *v2;
    CCapturePlayer *v3;
    COBJText *v4;

    ((CCaptureContext *) a1)->func_v4();
    data_ov003_0211e228->func_ov003_020f84e0();
    (((*&data_020aa2d4)))
        ->func_02002960(1, "CaptureResultState.cpp", 0x72, __FUNCTION__);
    func_ov003_020d37d0((Unkov003_020d37d0Z *) a1);
    a1->mUnk_08->func_ov003_020d5c00(2);
    v1 = 0;
    v2 = (data_ov003_0211e230);
    while (TRUE) {
        v3 = (v2->mUnk_00[v1]);
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    mUnk_08 = v3;
    func_ov003_020e2fa4(v3);
    if (a1->mUnk_ac != 0) {
        data_020bd444.func_0205f40c();
        data_020bd444.func_0205f41c(0x9b5);
    }
    v4 = new COBJText;
    mUnk_110 = v4;
    v4->func_v2(1);
    mUnk_04 = 0;
    mUnk_06 = 0;
}

void CCaptureResultState::func_v4(Unkov003_020f953cY *a1) {
    func_02006d98(mUnk_110);
    if (mUnk_110) {
        delete mUnk_110;
        mUnk_110 = 0;
    }
    func_0200abfc((s32) &mUnk_10);
    func_0200ac0c((s32) &mUnk_10);
}

void CCaptureResultState::func_v1(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fb218((CCaptureContext *) a1, a2, data_ov003_0211e234, (Unkov003_020fb218B *) b4);
}

s32 CCaptureResultState::func_ov003_020fb218(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3,
                                             Unkov003_020fb218B *a4) {
    s32 v1;
    u32 v2;
    CCapturePlayer *v3;
    s32 v4;
    COBJText *v5;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (a1->mUnk_08->mUnk_10 == 0) {
                v2 = mUnk_06;
                if (v2 < 0xa) {
                    mUnk_06 = v2 + 1;
                } else if (func_ov003_020d4110(a1) != 0) {
                    v3 = mUnk_08;
                    if (v3->mUnk_f4 == 0) {
                        v3->mUnk_f0 = 1;
                    } else {
                        v4 = a1->mUnk_89;
                        if (v4 > 0) {
                            data_020b617c.func_0202208c(0x16f);
                            a1->mUnk_88 = 1;
                            ((CPlayerGauge *) data_020bd31c)->func_0205a3a4(2);
                            func_0200b0dc((u8 *) &mUnk_10 + 0x38, 0xa55);
                            func_0200b0dc((u8 *) &mUnk_10 + 0x54, 0xa56);
                            func_0200b0dc(&mUnk_10, 0xa57);
                            func_0200b0dc((u8 *) &mUnk_10 + 0x1c, 0xa58);
                            func_0200b29c((CG2DCell *) &mUnk_88);
                            mUnk_04 = 1;
                            mUnk_06 = 0;
                        } else {
                            func_ov003_020fb5f8(a1);
                        }
                    }
                }
            }
            break;
        case 1:
            mUnk_06 = mUnk_06 + 1;
            if (mUnk_06 == 0xa) {
                data_020b4da4.Init(1, 0, 1);
                ((CBinaryFileLoadManage *) ((*(Unk020aa2d4_7 **) &data_020aa2d4)))
                    ->func_02002960(1, "CaptureResultState.cpp", 0xdd, "ProcMain");
                data_020b4da4.func_0201df04(0, a1->mUnk_89);
                data_020b4da4.func_0201cccc(0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                func_ov003_020fb4a8();
                func_ov003_020d41c8((Unkov003_020d41c8Z *) a1, 2);
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (data_020b4da4.func_0201ceac() == 0) {
                data_020b4da4.func_0201cec8();
                func_ov003_020fb5f8(a1);
            }
            break;
        case 3:
            if (data_020b61b0.func_02022664(0) == 0) {
                a4->mUnk_01 = 0xc8;
                a3->func_v2((Unkov003_020e1c74 *) a4, 1);
                return 1;
            }
            break;
    }
    if (mUnk_04 >= 2) {
        mUnk_0c = func_ov003_020d41dc((Unkov003_020d41c8Z *) a1);
        func_0200b2c0(&mUnk_88);
        v5 = mUnk_110;
        v5->func_v9(0);
    }
    return 0;
}

u8 data_ov003_0211c4e8[27] = "CaptureAddBrowserState.cpp";

void CCaptureResultState::func_ov003_020fb4a8() {
    s32 v1;
    COBJText *v2;

    DC_StoreAll();
    func_0200ac1c(&mUnk_10, 0, 0, 0x20, 0);
    func_0200aca8(&mUnk_10, 0, 0, 0, 0x20);
    func_0200abe0(&mUnk_10);
    func_0200abec((s32) &mUnk_10);
    mUnk_88.mUnk_00 = &mUnk_10;
    func_0200b888(&mUnk_88, 0, 0x1000, 0);
    if ((((*&data_ov003_0211e224).mUnk_00))->func_ov003_020d4088() == 0) {
        func_020097c4(1, 0, 0);
    }
    func_02006de4(mUnk_110, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
    v1 = (s32) data_020aa770.func_0200918c(0x10000e9, 0x23);
    v2 = mUnk_110;
    v2->func_v3(0, 0x40, 0, 9, (const void *) v1, 1);
}

void CCaptureResultState::func_ov003_020fb5f8(CCaptureContext *a1) {
    func_ov003_020d41c8((Unkov003_020d41c8Z *) a1, 0);
    data_020b617c.func_0202208c(0x16f);
    if (a1->mUnk_ac != 0) {
        a1->func_ov003_020d3d80(0xa);
        return;
    }
    if (func_ov003_020d3ca4(a1) != 0) {
        a1->func_ov003_020d3d80(0xb);
        return;
    }
    data_020b61b0.func_02022538(0, 0x1e, 1);
    data_020b61b0.func_02022538(1, 0x1e, 1);
    mUnk_06 = 0;
    mUnk_04 = 3;
}

s32 CCaptureResultState::func_v2() {
    COBJText *v1;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    v1 = mUnk_110;
    v1->func_v10(0);
}

struct Unkov003_020fb6d0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

void CCaptureResultState::func_v3() {
    struct Unkov003_020fb6d0Z sp0;
    struct Unk020aa7d4 *pD = (Unk020aa7d4 *) &data_020aa7d4;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c(&mUnk_88, GetObjCharVramMode(), (Unk0200b91c *) pD, (void *) &sp0);
}

CCaptureResultState::~CCaptureResultState() {}

struct Unkov003_020fb78cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ class CCaptureUpper *mUnk_08;
    /* 0c */ u8 pad_0c[0x54];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

extern u8 data_ov003_0211c4e8[];
s32 func_02021c7c(...);
s32 func_02021b1c(...);
