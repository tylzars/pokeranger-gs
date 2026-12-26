#include "ov023/code_020d4068.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "main/code_0204fea8.h"
#include "ov023/code_020d641c_ov023.h"
#include "main/code_02022000.h"
#include "unk_virtuals.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

struct Unkov023_020d0690V *data_ov023_020d9460;

struct Unkov023_020d4184 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov023_020d4660 **mUnk_08;
};

struct Unkov023_020d4d58 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d4660 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d4660 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 mUnk_20[0x90];
    /* 00b0 */ Unk02013730 mUnk_b0;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x24];
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unkov023_020d4d58 mUnk_148;
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ u8 pad_1f4[0x20];
    /* 0214 */ struct Unk020a1e78 *mUnk_214;
    /* 0218 */ s32 mUnk_218;
    /* 021c */ s32 mUnk_21c;
    /* 0220 */ struct Unkov023_020d4660 *mUnk_220;
    /* 0224 */ u8 mUnk_224[0x48];
    /* 026c */ s32 mUnk_26c;
    /* 0270 */ s32 mUnk_270;
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ s32 mUnk_27c;
    /* 0280 */ u16 mUnk_280;
    /* 0282 */ u8 pad_282[0x2];
    /* 0284 */ s32 mUnk_284;
    /* 0288 */ s32 mUnk_288;
    /* 028c */ u8 pad_28c[0x4];
    /* 0290 */ s32 mUnk_290;
    /* 0294 */ s32 mUnk_294;
    /* 0298 */ s32 mUnk_298;
    /* 029c */ s32 mUnk_29c;
    /* 02a0 */ struct Unkov023_020d5214 *mUnk_2a0;
    /* 02a4 */ u8 pad_2a4[0x4];
    /* 02a8 */ s32 mUnk_2a8;
    /* 02ac */ u8 pad_2ac[0x80];
    /* 032c */ s32 mUnk_32c;
    /* 0330 */ u8 pad_330[0x8];
    /* 0338 */ s32 mUnk_338;
    /* 033c */ u8 mUnk_33c[0x2838];
    /* 2b74 */ struct Unkov023_020d4d58B mUnk_2b74;
    /* 2d48 */ u8 pad_2d48[0x4];
    /* 2d4c */ s32 mUnk_2d4c;
};

s32 func_ov023_020d4cd4(...);

struct Unkov023_020d41e0B {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 mUnk_10;
    s32 mUnk_14;
};

CWaterShotObject::CWaterShotObject() {
    func_ov023_020d4cd4();
}

s32 func_ov023_020d4798(...);

void CWaterShotObject::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_v11();
    v1 = mUnk_26c;
    switch (v1) {
        case 2:
            func_ov023_020d48bc();
            break;
        case 3:
            func_ov023_020d4798();
            break;
        case 6:
            func_ov023_020d4968();
            break;
        case 7:
            func_ov023_020d4a74();
            break;
        case 8:
            v2 = mUnk_278 + 1;
            mUnk_278 = v2;
            if (v2 > 0x78) {
                func_v23(0);
            }
            break;
    }
    if ((mUnk_270 & 8) != 0) {
        v3 = mUnk_2a8 + 1;
        mUnk_2a8 = v3;
        if (v3 >= 0xa) {
            mUnk_270 = mUnk_270 & ~8;
            mUnk_2a8 = 0xa;
        }
        v4 = mUnk_2a8 * mUnk_2a0->mUnk_1c;
        mUnk_1f4 = v4 / 0xa;
    }
    CActorEffect::func_v2(a1);
}

void CWaterShotObject::func_ov023_020d4798() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;

    v1 = mUnk_278 + 1;
    mUnk_278 = v1;
    if (v1 >= mUnk_294) {
        v2 = mUnk_298.mUnk_00;
        v3 = mUnk_298.mUnk_04;
        mUnk_284.mUnk_00 = v2;
        mUnk_284.mUnk_04 = mUnk_298.mUnk_04;
        mUnk_270 = mUnk_270 | 2;
        mUnk_26c = mUnk_274;
    } else {
        v4 = mUnk_298.mUnk_04 - mUnk_284.mUnk_04;
        v5 = mUnk_298.mUnk_00 - mUnk_284.mUnk_00;
        v6 = FX_Sqrt(FX_Mul(v5, v5) + FX_Mul(v4, v4));
        v7 = FX_SinIdx((u16) ((mUnk_278 << 0xf) / (mUnk_294 << 1)));
        v8 = FX_Mul(v7, v6);
        v9 = (s64) v5 * v8;
        v2 = mUnk_284.mUnk_00 + (s32) ((v9 / (s64) v6));
        v10 = (s64) v4 * v8;
        v3 = mUnk_284.mUnk_04 + (s32) ((v10 / (s64) v6));
    }
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v2;
    mUnk_b0.mUnk_18 = v3;
}

void CWaterShotObject::func_ov023_020d48bc() {
    Unk020031ac *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = func_v11();
    v2 = v1->mUnk_04;
    sp0.mUnk_00 = v1->mUnk_00;
    sp0.mUnk_04 = v2;
    sp0.mUnk_04 = v2 + mUnk_290;
    func_v10(&sp0);
    ((CWaterShotObject *) this)->func_ov023_020d4bf4();
    if (func_ov023_020d4cf8() != 1) {
        return;
    }
    mUnk_270 = mUnk_270 & ~2;
    ((CWaterPlayer *) (((s32) data_ov023_020d9460 + 0x18)))->func_ov023_020d6cc8(mUnk_2a0->mUnk_28, mUnk_27c);
    mUnk_26c = 1;
    func_v23(1);
}

void CWaterShotObject::func_ov023_020d4968() {
    Unk020031ac *v1;
    s32 v2;
    Unk020031ac sp0;
    s32 t0;
    s32 t1;

    v1 = func_v11();
    v2 = v1->mUnk_04;
    t0 = v1->mUnk_00;
    t1 = v2;
    sp0.mUnk_04 = t1;
    sp0.mUnk_00 = t0;
    mUnk_280 = mUnk_280 + mUnk_2a0->mUnk_24;
    sp0.mUnk_00 = mUnk_284.mUnk_00 + FX_Mul(mUnk_2a0->mUnk_20, FX_SinIdx(mUnk_280));
    sp0.mUnk_04 = sp0.mUnk_04 + mUnk_290;
    func_v10(&sp0);
    ((CWaterShotObject *) this)->func_ov023_020d4bf4();
    if (func_ov023_020d4cf8() != 1) {
        return;
    }
    mUnk_270 = mUnk_270 & ~2;
    ((CWaterPlayer *) (((s32) data_ov023_020d9460 + 0x18)))->func_ov023_020d6cc8(mUnk_2a0->mUnk_28, mUnk_27c);
    mUnk_26c = 1;
    func_v23(1);
}

void CWaterShotObject::func_ov023_020d4a74() {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac sp0;

    v1 = func_v11();
    v2 = v1->mUnk_04;
    sp0.mUnk_00 = v1->mUnk_00;
    sp0.mUnk_04 = v2;
    sp0.mUnk_04 = v2 + mUnk_290;
    func_v10(&sp0);
    ((CWaterShotObject *) this)->func_ov023_020d4bf4();
    if ((mUnk_270 & 0x10) != 0) {
        v3 = mUnk_278;
        if (v3 < mUnk_2a0->mUnk_24) {
            v4 = v3 + 1;
            mUnk_278 = v4;
            if (v4 >= mUnk_2a0->mUnk_24) {
                data_020b617c.func_0202208c(0x1bf);
                mUnk_270 = mUnk_270 | 2;
                func_v5(8, 0);
            }
        } else {
            v5 = mUnk_20.mUnk_04 == 0;
            if (v5 == 1) {
                func_v7();
            }
        }
    }
    if (func_ov023_020d4cf8() != 1) {
        return;
    }
    v6 = mUnk_270;
    v7 = v6 & ~2;
    if ((v6 & 0x10) != 0) {
        mUnk_270 = v7;
        ((CWaterPlayer *) (((s32) data_ov023_020d9460 + 0x18)))->func_ov023_020d6cc8(mUnk_2a0->mUnk_28, mUnk_27c);
        return;
    }
    mUnk_270 = v7 | 0x10;
    mUnk_220 = mUnk_2a0->mUnk_08;
    mUnk_278 = 0;
    func_v5(2, 0);
    data_020b617c.func_0202208c(0x1be);
}

static inline s32 In4bf4(Unk020031ac *p, s32 t, s32 b) {
    if (p->mUnk_00 >= -0x100000 && p->mUnk_00 < 0x1c0000 && p->mUnk_04 >= t << 1 && p->mUnk_04 < b + (t << 1)) {
        return 1;
    }
    return 0;
}
void CWaterShotObject::func_ov023_020d4bf4() {
    s32 h = mUnk_220;
    s32 t, b;
    b = (h << 2) + 0x100000;
    t = -h;
    if ((mUnk_270 & 4) != 0) {
        if (In4bf4(func_v11(), t, b)) {
            return;
        }
        func_v23(0);
        return;
    }
    if (In4bf4(func_v11(), t, b)) {
        mUnk_270 |= 4;
    }
}

void CWaterShotObject::func_ov023_020d4cd4() {
    mUnk_26c = 0;
    mUnk_274 = 0;
    mUnk_270 = 0;
    mUnk_278 = 0;
    mUnk_280 = 0;
    mUnk_2a8 = 0;
}

s32 CWaterShotObject::func_ov023_020d4cf8() {
    if ((mUnk_270 & 2) == 0) {
        return 0;
    }
    return ((CWaterActor *) (((s32) data_ov023_020d9460 + 0x18)))
        ->func_ov023_020d5a7c((struct Unkov023_020d5a7cY *) &mUnk_218);
}

CWaterShotObject::~CWaterShotObject() {}
