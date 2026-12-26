#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"
#include "ov003/code_020f3408.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020db134.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02052d68.h"
#include "main/code_02055370.h"
#include "main/code_0205d0e8.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02053858.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "ov003/code_020ed44c.h"
#include "main/code_02001000.h"

u16 data_ov003_0211b044[4] = {0x369, 0x36a, 0x36b, 0x36c};

s32 func_02021c60(...);

CCapturePichuSupport::CCapturePichuSupport() {}

CCapturePichuSupport::~CCapturePichuSupport() {}

struct Unkov003_020daef8Z {
    /* 00 */ u8 pad_00[0x4a];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
};

struct Unkov003_020daef8X {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[1];
    /* 1f0 */ u16 mUnk_1f0;
    /* 1f2 */ u16 mUnk_1f2;
    /* 1f4 */ s32 pad_1f4[1];
    /* 1f8 */ struct Unkov003_020daef8Z *mUnk_1f8;
    /* 1fc */ s32 pad_1fc[117];
    /* 3d0 */ CPokemonSkill mUnk_3d0;
};

extern u16 data_ov003_0211b044[];

void func_ov003_020daef8(Unkov003_020daef8X *a0) {
    struct Unkov003_020daef8Z *v1;
    struct Unkov003_020daef8Z *v2;
    s32 v3;
    CPokemonSkill *v4;

    v1 = (Unkov003_020daef8Z *) data_020bd37c.func_0205f25c(0x6b);
    a0->mUnk_1f8 = v1;
    a0->mUnk_1dc = v1->mUnk_4c >> 1 << 0xc;
    ((CActor *) a0)->func_02010a04(1, 0);
    a0->mUnk_1e0 = 0;
    v2 = a0->mUnk_1f8;
    ((CCapturePichuSupport *) a0)->func_ov003_020f8dd4(v2->mUnk_4a << 0xc, v2->mUnk_4b << 0xc);
    v3 = 0;
    a0->mUnk_1e8 = v3;
    a0->mUnk_1f0 = v3;
    v4 = &a0->mUnk_3d0;
    a0->mUnk_1f2 = data_020b797c.mUnk_85;
    a0->mUnk_1e4 = v3;
    do {
        ((CPokemonSkill *) v4)->func_02052e78(0x10, (u8 *) &data_ov003_0211e4dc);
        v4->func_02053038(data_ov003_0211b044[v3]);
        v4++;
        v3++;
    } while (v3 < 4);
}

s32 func_ov003_020dafcc(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = a0 + 0x3d0;
    do {
        ((CPokemonSkill *) v2)->func_02052f98();
        v3 = v2 + 0xc;
        v1++;
        v2 = v3 + 0x400;
    } while (v1 < 4);
    return v3;
}

void func_ov003_020daff8(Unkov003_020daff8W *a0) {
    struct UnkS32x3 *v1;
    s32 v4;

    v1 = (UnkS32x3 *) func_0200e61c((&data_ov003_0211e4dc), 0x71a, 0x49b, 0x4c);
    if (v1 != 0) {
        ((CActor *) a0)->func_02010668(v1, 0);
        a0->mUnk_14 = 0x1000;
        ((CActor *) a0)->func_v5(1, 0);
        ((CActor *) a0)->func_v9(0x80000, 0xf0000);
    }
    ((CActor *) a0->mUnk_1fc)
        ->func_02010668((void *) (UnkS32x3 *) func_0200e61c((&data_ov003_0211e4dc), 0x18d9, 0xff, 0x45), 0);
    ((CActor *) &a0->mUnk_1434)
        ->func_02010668((void *) (UnkS32x3 *) func_0200e61c((&data_ov003_0211e4dc), 0x18dc, 1, 0x45), 0);
    ((CActor *) &a0->mUnk_1434)->func_v5(1, 0);
    a0->mUnk_1560 = -0x100;
    a0->mUnk_1606 = 0xb;
    a0->mUnk_1570 = 0x10;
    v4 = a0->mUnk_1f8->mUnk_4e << 0xc >> 6;
    a0->mUnk_1594 = a0->mUnk_1608 = v4;
    a0->mUnk_1598 = v4;
    ((CActor *) &a0->mUnk_1434)->func_v9(-0x80000, -0x80000);
}

struct Unkov003_020db394Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
};

void CCapturePichuSupport::func_v2(s32 a1) {
    (&data_ov003_0211e4dc)->func_0200eb58();
    CCaptureActor::func_v2(a1);
    CActor *v2 = &mUnk_1fc;
    v2->func_v2(a1);
    struct Unkov003_020db134Z *v3 = mUnk_1f8;
    func_ov003_020f8dd4(v3->mUnk_4a << 0xc, v3->mUnk_4b << 0xc);
    switch (mUnk_1e4) {
        case 1:
            func_ov003_020db440();
            break;
        case 2:
        case 3:
            func_ov003_020db6d4();
            break;
        case 4:
            func_ov003_020db620();
            break;
    }
    if (mUnk_20.mUnk_2c < 0x60000) {
        Unk020031ac sp0 = *func_v11();
        sp0.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
        CActor *v9 = &mUnk_1434;
        sp0.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
        v9->func_v10(&sp0);
        s32 v10 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
        v10 = 0x100000 - (v10 + mUnk_20.mUnk_2c);
        s32 v11 = mUnk_1608;
        s32 v12 = (s32) ((((s64) v10 << 0xc) / 0x100000));
        s64 v13 = (s64) v11 * v12;
        s32 v14 = (s32) ((v13 + 0x800) >> 12);
        mUnk_1434.mUnk_148.mUnk_18 = v14;
        mUnk_1434.mUnk_148.mUnk_1c = v14;
    }
    CActor *v15 = &mUnk_1434;
    v15->func_v2(a1);
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3d0[i].mUnk_0f != 0) {
            mUnk_3d0[i].func_v10(a1);
            if (i != 3) {
                UnkS32x4 r;
                r.mUnk_00 = 0;
                r.mUnk_04 = 0;
                r.mUnk_08 = 0x100000;
                r.mUnk_0c = 0xc0000;
                ((CPokemonSkill *) &mUnk_3d0[i])->func_02055e5c((struct UnkS32x4 *) &r);
            }
        }
    }
}

void CCapturePichuSupport::func_v3() {
    s32 v1;

    v1 = (mUnk_1e8 & 0x10) != 0;
    if (v1 == 0) {
        CCaptureActor::func_v3();
    }
    CActor *v2 = &mUnk_1434;
    v2->func_v3();
    CActor *v3 = &mUnk_1fc;
    v3->func_v3();
    for (s32 v5 = 0; v5 < 4; v5++) {
        mUnk_3d0[v5].func_v12();
    }
}

void CCapturePichuSupport::func_ov003_020db394(s32 a1, s32 a2) {
    mUnk_14 = 0x1000;
    func_v5(8, 0);
    func_02010968(0x6000);
    func_v9(0x80000, 0x60000);
    mUnk_1f0 = 0;
    mUnk_1ec = 0x1e;
    mUnk_1f4 = 1;
    mUnk_1430 = 0x1000;
    mUnk_1e4 = 1;
    mUnk_142c = data_020bd41c.func_0205f3c4((*(struct Unkov003_020db394Z **) func_ov003_020d0fc4())->mUnk_08)->mUnk_06;
    mUnk_1e8 = (mUnk_1e8 & ~0x10) | 1;
}

void CCapturePichuSupport::func_ov003_020db440() {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_1e8 & 8) != 0) {
        mUnk_1e4 = 3;
        func_ov003_020db504();
        return;
    }
    v1 = mUnk_1f4;
    switch (v1) {
        case 1:
            v2 = mUnk_20.mUnk_04 == 0;
            if (v2 != 1) {
                return;
            }
            func_v5(0x10, 0);
            mUnk_1ec = 0x1e;
            mUnk_1f4 = 5;
            break;
        case 5:
            v3 = mUnk_1ec - 1;
            mUnk_1ec = v3;
            if (v3 > 0) {
                return;
            }
            mUnk_1e0 = 1;
            func_ov003_020db6ac();
            break;
    }
}

void CCapturePichuSupport::func_ov003_020db4ec() {
    mUnk_1e8 = mUnk_1e8 | 2;
    func_ov003_020db504();
}

void CCapturePichuSupport::func_ov003_020db504() {
    s32 v1;
    Unk020031ac sp0;

    if ((mUnk_1e8 & 1) == 0) {
        return;
    }
    data_020b617c.func_020220ac(0x1aa, 0);
    data_020b617c.func_020220ac(0x1ab, 0);
    data_020b617c.func_020220ac(0x1ac, 0);
    data_020b617c.func_020220ac(0x1ad, 0);
    switch (mUnk_1e4) {
        case 1:
            mUnk_1e8 = mUnk_1e8 | 8;
            break;
        case 2:
        case 3:
            data_020b617c.func_02021c60(0x7f, 0x1e);
            func_ov003_020dbfcc();
            sp0.mUnk_00 = 0x40000;
            sp0.mUnk_04 = 0xe0000;
            func_v12(&sp0, 0x2000);
            mUnk_14 = 0x1000;
            func_v5(2, 0);
            mUnk_1f4 = 6;
            mUnk_1e4 = 4;
            break;
    }
}

void CCapturePichuSupport::func_ov003_020db620() {
    s32 v1;

    v1 = mUnk_1f4;
    switch (v1) {
        case 6:
            if (func_v11()->mUnk_04 <= 0xa0000) {
                return;
            }
            mUnk_f0.func_02013d90(0x20000, 0x1e, 0);
            mUnk_1f4 = 7;
            break;
        case 7:
            if (func_v13() != 0) {
                return;
            }
            mUnk_1e8 = mUnk_1e8 & ~0xb;
            mUnk_1e4 = 0;
            break;
    }
}

void CCapturePichuSupport::func_ov003_020db6ac() {
    mUnk_1e4 = 3;
    mUnk_1ec = 0;
    mUnk_1424 = 0;
    mUnk_1f4 = 1;
}

void CCapturePichuSupport::func_ov003_020db6d4() {
    s32 v1;

    v1 = mUnk_1f0;
    switch (v1) {
        case 0:
            func_ov003_020db71c();
            break;
        case 1:
            func_ov003_020db958();
            break;
        case 2:
            func_ov003_020dbab0();
            break;
        case 3:
            func_ov003_020dbc04();
            break;
    }
}

void CCapturePichuSupport::func_ov003_020db71c() {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;
    s32 v4;
    CCaptureActor *v5;
    Unk020031ac *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    Unk02012f04_2 sp0;

    v1 = mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1aa);
            mUnk_14 = 0x1000;
            func_v5(0x80, 0);
            v2 = &mUnk_3d0[mUnk_1f0];
            v2->func_v6((CSkyCapturePokemon *) this, 0);
            mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &mUnk_3d0[mUnk_1f0]) != 0) {
                v4 = 0x400000;
                func_02012f04(&sp0, data_ov003_0211e22c);
                v5 = (CCaptureActor *) func_02012f54(&sp0);
                if (v5) {
                    do {
                        v7 = func_v11();
                        Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &v5->mUnk_1d4;
                        v10 = pos.mUnk_00 - v7->mUnk_00;
                        v11 = pos.mUnk_04 - v7->mUnk_04;
                        v13 = func_02003108(v10, v11);
                        if (v13 < v4) {
                            v4 = v13;
                            mUnk_1f6 = FX_Atan2Idx(v11, v10);
                        }
                        v5 = (CCaptureActor *) func_02012f54(&sp0);
                    } while (v5);
                }
                if (v4 >= 0x400000) {
                    return;
                }
                mUnk_3d0[mUnk_1f0].mUnk_04 = mUnk_1f6;
                return;
            }
            data_020b617c.func_020220ac(0x1aa, 0);
            v14 = mUnk_1f0;
            v15 = v14 + 1;
            v16 = mUnk_1f2;
            if (v15 >= v16) {
                mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[v14].mUnk_00;
                mUnk_1f4 = 4;
                return;
            }
            mUnk_1f0 = v15;
            func_ov003_020db6ac();
            break;
        }
        case 4:
            mUnk_14 = 0x1000;
            func_v5(1, 0);
            v3 = mUnk_1424 - 1;
            mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec();
            return;
    }
}

void CCapturePichuSupport::func_ov003_020db958() {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1ab);
            mUnk_14 = 0x1800;
            func_v5(0x80, 0);
            v2 = &mUnk_3d0[mUnk_1f0];
            v2->func_v6((CSkyCapturePokemon *) this, 0);
            mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &mUnk_3d0[mUnk_1f0]) != 0) {
                return;
            }
            data_020b617c.func_020220ac(0x1ab, 0);
            v4 = mUnk_1f0;
            v5 = v4 + 1;
            v6 = mUnk_1f2;
            if (v5 >= v6) {
                mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[v4].mUnk_00;
                mUnk_1f4 = 4;
                return;
            }
            mUnk_1f0 = v5;
            func_ov003_020db6ac();
            break;
        }
        case 4:
            mUnk_14 = 0x1000;
            func_v5(1, 0);
            v3 = mUnk_1424 - 1;
            mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec();
            return;
    }
}

void CCapturePichuSupport::func_ov003_020dbab0() {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1ac);
            mUnk_14 = 0x2000;
            func_v5(0x80, 0);
            v2 = &mUnk_3d0[mUnk_1f0];
            v2->func_v2((CSkyCapturePokemon *) this, mUnk_124);
            mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &mUnk_3d0[mUnk_1f0]) != 0) {
                return;
            }
            data_020b617c.func_020220ac(0x1ac, 0);
            v4 = mUnk_1f0;
            v5 = v4 + 1;
            v6 = mUnk_1f2;
            if (v5 >= v6) {
                mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[v4].mUnk_00;
                mUnk_1f4 = 4;
                return;
            }
            mUnk_1f0 = v5;
            func_ov003_020db6ac();
            break;
        }
        case 4:
            mUnk_14 = 0x1000;
            func_v5(1, 0);
            v3 = mUnk_1424 - 1;
            mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec();
            return;
    }
}

void CCapturePichuSupport::func_ov003_020dbc04() {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;

    v1 = mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1ad);
            mUnk_14 = 0x1000;
            func_v5(0x400, 0);
            v2 = &mUnk_3d0[mUnk_1f0];
            v2->func_v6((CSkyCapturePokemon *) this, 0);
            mUnk_1f4 = 2;
            break;
        case 2:
            if (func_02054708((struct Unk02054708 *) &mUnk_3d0[mUnk_1f0]) != 0) {
                return;
            }
            mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[mUnk_1f0].mUnk_00;
            mUnk_1f4 = 4;
            break;
        case 4:
            mUnk_14 = 0x1000;
            func_v5(1, 0);
            v3 = mUnk_1424 - 1;
            mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec();
            break;
    }
}

struct Unkov003_020dbd2cY;

struct Unkov003_020dbd2cW;

struct Unkov003_020dbd2cV {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unkov003_020dbd2cU {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020dbd2cT {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x62];
    /* 24c */ struct Unkov003_020dbd2cU *mUnk_24c;
};

struct Unk020dbd2cItem {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_0e[1];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[8];
    /* 198 */ Unk02056c28 *mUnk_198;
    /* 19c */ u8 pad_19c[0x270];
};

struct Unk020dbd2cSelf {
    /* 0000 */ u8 pad_00[0x1fc];
    /* 01fc */ struct Unkov003_020dbd2cY *mUnk_1fc;
    /* 0200 */ u8 pad_200[0x1d0];
    /* 03d0 */ struct Unk020dbd2cItem mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x2c];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
};

static inline s32 func_ov003_020dbd2c_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_ov003_020dbd2c(struct Unkov003_020dbd2cW *a0) {
    struct Unk020dbd2cSelf *self = (struct Unk020dbd2cSelf *) a0;
    CCapturePokemonManage *v2 = data_ov003_0211e22c_inline();
    CCaptureCommandManage *v4 = data_ov003_0211e234;
    for (s32 i = 0; i < 4; i++) {
        if (self->mUnk_3d0[i].mUnk_0f != 0) {
            s32 j;
            s32 n = self->mUnk_3d0[i].mUnk_18c;
            for (j = 0; j < n; j++) {
                Unk02056c28 *v9 = j < self->mUnk_3d0[i].mUnk_18c ? &self->mUnk_3d0[i].mUnk_198[j] : 0;
                s32 v8 = 0;
                s32 v10 = v9->mUnk_1e6;
                if (v10 != 0 && v10 != 4) {
                    v8 = 1;
                }
                if (v8 != 0 && func_02056c28(v9, 0) != 0 && v9->mUnk_270 == 0) {
                    struct UnkS32x3 sp18;
                    s32 y = v9->mUnk_21c;
                    s32 x = v9->mUnk_218;
                    sp18.mUnk_04 = y;
                    sp18.mUnk_00 = x;
                    sp18.mUnk_08 = v9->mUnk_220;
                    if (i == 3) {
                        sp18.mUnk_04 -= 0x56000;
                        sp18.mUnk_04 += (s32) ((((s64) v9->mUnk_160 * 0x50000) + 0x800) >> 12);
                    }
                    s32 hit = v2->func_ov003_020f3c80((Unkov003_020eb170C *) &sp18);
                    if (hit != 0) {
                        v9->mUnk_270 = 0x1e;
                        for (s32 k = 0; k < 8; k++) {
                            if ((hit & (1 << k)) != 0) {
                                struct Unkov003_020dbd2cT *v20 = (Unkov003_020dbd2cT *) v2->func_ov003_020f3408(k);
                                s32 v24;
                                if (v20->mUnk_1e8 == 1) {
                                    v24 = func_ov003_020dbd2c_inline(
                                        (*(Unkov003_020dbd2cV **) &data_ov003_0211e538)[i].mUnk_08, self->mUnk_1430);
                                } else {
                                    v24 = func_ov003_020dbd2c_inline(
                                        (*(Unkov003_020dbd2cV **) &data_ov003_0211e538)[i].mUnk_04, self->mUnk_1430);
                                }
                                s32 v25 = func_ov003_020edb3c(
                                    (*(Unkov003_020dbd2cV **) &data_ov003_0211e538)[i].mUnk_00, v20->mUnk_24c->mUnk_3e);
                                u16 v27 = self->mUnk_142c * (s32) (((s64) v24 * v25 + 0x800) >> 12) >> 0xc;
                                if (v27 < 1) {
                                    v27 = 1;
                                }
                                v4->func_ov003_020d15cc(0, (u8) self->mUnk_3d0[i].mUnk_0c, (u8) (1 << k), v27,
                                                        (*(Unkov003_020dbd2cV **) &data_ov003_0211e538)[i].mUnk_01,
                                                        (*(Unkov003_020dbd2cV **) &data_ov003_0211e538)[i].mUnk_02);
                            }
                        }
                        CActor *icon = (CActor *) &self->mUnk_1fc;
                        icon->func_v9(sp18.mUnk_00, sp18.mUnk_04);
                        icon->func_v5(1, 1);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void CCapturePichuSupport::func_ov003_020dbfcc() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_3d0[i].mUnk_74.mUnk_00 = -0x100000;
        mUnk_3d0[i].mUnk_74.mUnk_04 = 0xf0000;
        mUnk_3d0[i].mUnk_7c = 1;
        if (mUnk_3d0[i].mUnk_0f != 0) {
            s32 n = mUnk_3d0[i].mUnk_18c;
            for (s32 j = 0; j < n; j++) {
                UnkStruct_02053858 *v8 = j < mUnk_3d0[i].mUnk_18c ? &mUnk_3d0[i].mUnk_198[j] : 0;
                s32 v7 = 0;
                s32 v9 = v8->mUnk_1e6;
                if (v9 != 0 && v9 != 4) {
                    v7 = 1;
                }
                if (v7 != 0 && func_02056c28((Unk02056c28 *) v8, 0) != 0) {
                    v8->func_v23(0);
                }
            }
            func_02054620((Unk02054620 *) &mUnk_3d0[i]);
        }
    }
}

void CCapturePichuSupport::func_v7() {
    if ((mUnk_1e8 & 1) != 0) {
        data_020b617c.func_020220ac(0x1aa, 0);
        data_020b617c.func_020220ac(0x1ab, 0);
        data_020b617c.func_020220ac(0x1ac, 0);
        data_020b617c.func_020220ac(0x1ad, 0);
        switch (mUnk_1e4) {
            case 2:
            case 3:
                func_ov003_020dbfcc();
                break;
        }
    }
    data_020b617c.func_02021c60(0x7f, 1);
    mUnk_1e8 = 0;
    mUnk_f0.func_02013d90(0, 0, 0);
    func_v8(0x40000, 0xe0000, 0);
    this->CCaptureActor::func_v2(1);
    mUnk_1e4 = 0;
}

CCapturePichuSupportBigIcon::CCapturePichuSupportBigIcon() {}

CCapturePichuSupportBigIcon::~CCapturePichuSupportBigIcon() {}

void CCapturePichuSupportBigIcon::func_ov003_020dc34c() {
    mUnk_1d8 = 0;
    mUnk_1e8 = 0;
    mUnk_1dc = 0;
}

void func_ov003_020dc360(u8 *a0) {}

void CCapturePichuSupportBigIcon::func_ov003_020dc364() {
    this
        ->func_02010668(func_0200e61c((&data_ov003_0211e4dc), 0x1aae, 0xff, 0x4c), 0);
    mUnk_128 = 1;
    mUnk_130 = 0x1028;
}

void CCapturePichuSupportBigIcon::func_v3() {
    if ((mUnk_1d8 & 1) == 0) {
        return;
    }
    CActor::func_v3();
}

void CCapturePichuSupportBigIcon::func_v2(s32 a1) {
    Unk020031ac b8;
    Unk020031ac b0;
    s32 v1;

    if (!(mUnk_1d8 & 1)) {
        return;
    }
    mUnk_1d8 &= ~2;
    switch (mUnk_1dc) {
        case 2:
            if (func_v13() == 0) {
                func_ov003_020dca10();
                data_020b617c.func_0202208c(0x170);
                mUnk_1dc = 3;
            }
            break;
        case 3:
            if (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 >= 0x28000) {
                func_v5(2, 0);
            }
            if (!func_ov003_020dc3b0_inline()) {
                b8.mUnk_00 = func_v11()->mUnk_00;
                b8.mUnk_04 = 0xb0000;
                mUnk_b0.func_020139a0(&b8, 0xa);
                mUnk_1dc = 0xc;
            }
            break;
        case 0xc:
            if (func_v13() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 4:
            if (func_ov003_020dc96c(func_v11()) == 1) {
                func_v5(1, 0);
                mUnk_f0.func_02013d90(0x8000, 0x14, 0);
                data_020b617c.func_020220cc(0xac, 0x40);
                mUnk_1d8 |= 2;
                mUnk_1e0 = 0;
                mUnk_1dc = 5;
            } else if (!(data_ov003_0211e224.mUnk_00->mUnk_2d & 1) && func_ov003_020dca70() == 1) {
                func_ov003_020dc8ac();
                mUnk_1dc = 0xa;
            }
            break;
        case 0xa:
            if (func_v13() == 0 && func_ov003_020dca70() == 0) {
                func_ov003_020dc808(0xb0000);
                mUnk_1dc = 0xb;
            }
            break;
        case 0xb:
            if (func_v13() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 5:
            if (!mUnk_f0.func_ov002_020e71a8_inline()) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 6;
            }
            break;
        case 6:
            mUnk_1e0++;
            if (mUnk_1e0 >= 0xf) {
                func_v5(8, 0);
                mUnk_1dc = 7;
            }
            break;
        case 7:
            if (mUnk_20.func_ov003_020efebc_inline() == 1) {
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                mUnk_b0.func_020139a0(&b0, 0x2d);
                data_020b617c.func_0202208c(0x171);
                mUnk_f0.func_02013d90(0x40000, 0x2d, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 8;
            }
            break;
        case 8:
            mUnk_1e0++;
            v1 = 0x1000 - mUnk_1e0 * 0x999 / 0x2d;
            mUnk_148.mUnk_18 = v1;
            mUnk_148.mUnk_1c = v1;
            if (func_v13() == 0) {
                func_v9(0xc0000, 0xf0000);
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
        case 9:
            if (func_v13() == 0) {
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
    }
    CActor::func_v2(a1);
    func_ov003_020dca24();
}

void CCapturePichuSupportBigIcon::func_ov003_020dc808(s32 a1) {
    CCapturePichuSupportBigIcon *icon = this;
    Unk020031ac sp0;

    icon->func_v9(0xc0000, 0xf0000);
    icon->mUnk_148.mUnk_18 = 0x1000;
    icon->mUnk_148.mUnk_1c = 0x1000;
    sp0.mUnk_00 = 0xc0000;
    sp0.mUnk_04 = a1;
    icon->func_v12(&sp0, 0x8000);
    icon->func_v5(1, 0);
    icon->mUnk_1e0 = 0;
}

void CCapturePichuSupportBigIcon::func_ov003_020dc884() {
    func_ov003_020dc808(0xc0000);
    mUnk_1d8 = mUnk_1d8 | 1;
    mUnk_1dc = 2;
}

void CCapturePichuSupportBigIcon::func_ov003_020dc8ac() {
    Unk020031ac sp0;

    func_v5(1, 0);
    sp0.mUnk_00 = func_v11()->mUnk_00;
    sp0.mUnk_04 = 0xf0000;
    func_v12(&sp0, 0x8000);
}

void CCapturePichuSupportBigIcon::func_ov003_020dc90c() {
    s32 v1;

    v1 = mUnk_1dc;
    if (!(v1 == 0 || v1 == 8 || v1 == 9)) {
        func_ov003_020dc8ac();
        mUnk_1dc = 9;
    }
}

void CCapturePichuSupportBigIcon::func_ov003_020dc938() {
    mUnk_1d8 = mUnk_1d8 | 1;
    func_v5(1, 0);
    mUnk_1dc = 0xa;
}

struct Unkov003_020dc96cX {
    /* 0000 */ s32 pad_00[2507];
    /* 272c */ s32 mUnk_272c;
};

// non-matching: regs, order
static inline BOOL func_ov003_020dc96c_inline(s32 px, s32 py, s32 x, s32 y, s32 w, s32 h) {
    if (px >= x && px < x + w && py >= y && py < y + h) {
        return 1;
    }
    return 0;
}

s32 CCapturePichuSupportBigIcon::func_ov003_020dc96c(Unk020031ac *a1) {
    s32 v1;
    CTouchPanel *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v8;

    if ((*(Unkov003_020dc96cX **) func_ov003_020d0fc4())->mUnk_272c == 1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        v2 = gGameData.func_02001d9c();
        if (v2->mUnk_0c != 0) {
            v5 = v2->mUnk_06 << 0xc;
            v3 = v2->mUnk_04 << 0xc;
            v8 = func_ov003_020dc96c_inline(v3, v5, a1->mUnk_00 - 0x8000, a1->mUnk_04 - 0x10000, 0x20000, 0x30000);
            if (v8 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
