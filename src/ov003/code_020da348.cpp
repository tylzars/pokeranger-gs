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

Unkov003_020da348::Unkov003_020da348() {
    mUnk_00 = 1;
}

Unkov003_020da348::~Unkov003_020da348() {
    func_ov003_020da414(&mUnk_00);
}

void Unkov003_020da39c::func_ov003_020da39c() {
    struct Unkov003_020dcb38 *v1;
    struct Unkov003_020d1d38W *v2;

    mUnk_00 = 1;
    v1 = &data_ov003_0211e538;
    v2 = &data_020b797c.mUnk_13c;
    mUnk_1808 = v1->mUnk_04->mUnk_00;
    mUnk_1800 = v1->mUnk_04->mUnk_02;
    if ((v2->mUnk_06 & 1) != 0) {
        mUnk_1800 = mUnk_1800 - 3;
    }
    mUnk_1804 = mUnk_1800;
    if ((v2->mUnk_06 & 4) != 0) {
        mUnk_1804 = 1;
    }
    mUnk_180c = 0;
    mUnk_17fc = 0;
}

void func_ov003_020da414(u8 *a0) {
    func_ov003_020dafcc((s32) (a0 + 4));
    func_ov003_020dc360(a0 + 5648);
    *a0 = 1;
}

void func_ov003_020da43c(Unkov003_020da348 *a0) {
    if (func_ov003_020d40e0((Unkov003_020f93e4Y *) data_ov003_0211e224) != 0) {
        return;
    }
    if (data_020b797c.mUnk_85 == 0) {
        return;
    }
    data_020b617c.func_02021d6c(0xd2);
    data_020b617c.func_02021d6c(0xbc);
    a0->mUnk_04.func_ov003_020daef8();
    a0->mUnk_04.func_ov003_020daff8();
    a0->mUnk_1610.func_ov003_020dc34c();
    a0->mUnk_1610.func_ov003_020dc364();
    a0->mUnk_17fc = a0->mUnk_17fc | 1;
}

void Unkov003_020da348::func_ov003_020da4c8(s32 a1) {
    s32 v1;
    struct Unk020031ac b0;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    mUnk_04.func_v2(a1);
    mUnk_1610.func_v2(a1);
    switch (mUnk_00) {
        case 1: {
            s32 v2 = (mUnk_17fc & 2) != 0;
            if (v2 != 0) {
                mUnk_180c = 0;
            }
            if (func_ov003_020da8bc() == 1) {
                mUnk_1610.func_ov003_020dc884();
                mUnk_00 = 2;
                mUnk_17fc |= 0x40;
            }
            break;
        }
        case 2: {
            s32 v3 = (mUnk_1610.mUnk_1d8 & 2) != 0;
            if (v3 == 1) {
                mUnk_00 = 7;
            }
            break;
        }
        case 7: {
            s32 v4 = mUnk_1610.mUnk_1dc == 8;
            if (v4 == 1) {
                mUnk_17fc |= 8;
                mUnk_04.mUnk_1e8 |= 0x10;
                mUnk_04.func_v9(mUnk_1610.func_v11()->mUnk_00, 0xc0000);
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                mUnk_04.mUnk_f0.func_02013e24(0x40000, 0, 0x2d);
                data_020b617c.func_02021c60(data_ov003_0211e538.mUnk_04->mUnk_06, 0x2d);
                mUnk_04.mUnk_b0.func_020139a0(&b0, 0x2d);
                mUnk_00 = 3;
            }
            break;
        }
        case 3: {
            s32 v5 = (mUnk_1610.mUnk_1d8 & 1) != 0;
            if (v5 == 0) {
                mUnk_17fc &= ~8;
                mUnk_04.func_ov003_020db394(mUnk_1610.func_v11()->mUnk_00, 0);
                mUnk_00 = 4;
            }
            break;
        }
        case 4: {
            s32 v6 = mUnk_04.mUnk_1e4 != 0;
            if (v6 == 0) {
                mUnk_17fc &= ~0x40;
                mUnk_00 = 1;
            }
            break;
        }
        case 8: {
            s32 v7 = (mUnk_17fc & 8) != 0;
            if (v7 == 1) {
                s32 v8 = (mUnk_1610.mUnk_1d8 & 1) != 0;
                if (v8 == 0) {
                    mUnk_17fc &= ~8;
                    mUnk_04.func_ov003_020db394(mUnk_1610.func_v11()->mUnk_00, 0);
                    mUnk_04.func_ov003_020db504();
                    mUnk_00 = 9;
                }
            }
            break;
        }
        case 9: {
            s32 v9 = mUnk_04.mUnk_1e4 != 0;
            if (v9 == 0) {
                s32 v10 = (mUnk_17fc & 0x20) != 0;
                if (v10 != 0) {
                    s32 v11 = (mUnk_17fc & 0x40) != 0;
                    if (v11 != 0) {
                        mUnk_1610.func_ov003_020dc938();
                        mUnk_00 = 2;
                    } else {
                        mUnk_00 = 1;
                    }
                    mUnk_17fc &= ~0x30;
                }
            }
            break;
        }
    }
    mUnk_17fc &= ~2;
}

s32 func_02021c60(...);

s32 Unkov003_020da348::func_ov003_020da83c() {
    s32 v1;
    CActor *v2;
    CActor *v3;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = &mUnk_04;
    v2->func_v3();
    v3 = &mUnk_1610;
    v3->func_v3();
}

void Unkov003_020da348::func_ov003_020da888(s32 a1) {
    s32 v1;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    mUnk_1610.mUnk_1d4 = a1;
    mUnk_17fc = mUnk_17fc | 4;
}

s32 Unkov003_020da348::func_ov003_020da8bc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v6;
    s32 v5;
    s32 v7;
    s32 v9;
    s32 v10;

    if ((data_ov003_0211e224->mUnk_2d & 1) == 1) {
        v1 = (mUnk_17fc & 4) != 0;
        if (v1 == 0) {
            return 0;
        }
        mUnk_17fc = mUnk_17fc & ~4;
        return 1;
    }
    v2 = mUnk_180c;
    if (v2 != 0) {
        mUnk_180c = v2 - 1;
    } else {
        mUnk_180c = data_ov003_0211e538.mUnk_04->mUnk_04;
        v3 = mUnk_1808;
        if (data_ov003_0211e22c->func_ov003_020f3bb0() != 0) {
            v3 <<= 1;
        }
        v4 = mUnk_1804;
        v5 = *(s32 *) func_ov003_020d0fc4();
        v6 = 0;
        v7 = ((CCapturePlayer *) v5)->mUnk_1e;
        v8 = 0;
        if (v7 > 0) {
            do {
                v8++;
                v9 = ((CCapturePlayer *) v5)->mUnk_20[0].mUnk_0b;
                v5 += 0xe;
                v10 = v9 == 0;
                if (v10 == 0) {
                    v6++;
                }
            } while (v8 < v7);
        }
        v4 -= 7 - v6;
        if (v4 < 1) {
            v4 = 1;
        }
        if (MATH_Rand16_i(&gRandContext, v4) < v3) {
            mUnk_1804 = mUnk_1800;
            return 1;
        }
    }
    return 0;
}

s32 Unkov003_020da348::func_ov003_020daa18() {
    s32 v1;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 == 0) {
        return 0;
    }
    return (mUnk_1610.mUnk_1d8 & 2) != 0;
}

s32 Unkov003_020da348::func_ov003_020daa50() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = mUnk_17fc & ~0x20;
    mUnk_17fc = v2;
    v3 = (v2 & 0x10) != 0;
    if (v3 != 0) {
        return v3;
    }
    v4 = mUnk_17fc | 0x10;
    mUnk_17fc = v4;
    v5 = (v4 & 8) != 0;
    if (v5 != 0) {
        mUnk_00 = 8;
        return 8;
    }
    mUnk_04.func_ov003_020db504();
    mUnk_1610.func_ov003_020dc90c();
    mUnk_00 = 9;
    return 9;
}

void Unkov003_020da348::func_ov003_020daae4() {
    CActor *v1;
    CActor *v2;

    v1 = &mUnk_1610;
    v1->func_v7();
    v2 = &mUnk_04;
    v2->func_v7();
    mUnk_00 = 9;
}

void Unkov003_020da348::func_ov003_020dab1c() {
    mUnk_17fc = mUnk_17fc | 0x20;
    mUnk_00 = 9;
}

void Unkov003_020da348::func_ov003_020dab38() {
    s32 v1;

    v1 = (mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    func_ov003_020dbd2c((Unkov003_020dbd2cW *) &mUnk_04);
}

