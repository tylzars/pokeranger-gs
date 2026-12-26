#include "ov023/code_020d641c_ov023.h"
#include "unk_plain_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02059f14.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02011414.h"
#include "code_02079d64.h"
#include "main/code_0204f230.h"
#include "main/code_0205c000.h"
#include "main/code_0201071c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205c3a4.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov023/code_020d33a0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "registers.h"
#include "main/code_0204e55c.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"

s32 func_0204f158(...);
s32 func_ov023_020d7564(...);

CWaterPlayer::CWaterPlayer() : mUnk_33c(0) {
    mUnk_724 = 0;
    mUnk_71c = 0;
    mUnk_734 = 0;
}

void CWaterPlayer::func_v2(s32 a1) {
    CActorIcon *v1;
    CActor *v2;
    s32 v4;

    if (mUnk_1d8 & 0x80000000) {
        mUnk_734++;
        if (mUnk_734 & 1) {
            return;
        }
    }
    switch (mUnk_33c) {
        case 2:
            func_ov023_020d6a74();
            break;
        case 3:
            mUnk_724++;
            if (mUnk_724 >= 0x28) {
                mUnk_33c = 0;
                mUnk_738 = mUnk_71c;
                mUnk_718 = 0;
            } else {
                s32 s = FX_SinIdx((u16) ((mUnk_724 << 0xe) / 0x28));
                mUnk_718 = FX_Mul(s, mUnk_73c);
            }
            break;
        default:
            mUnk_1d8 &= ~0x800000;
            break;
    }
    func_ov023_020d6c0c();
    CWaterActor::func_v2(a1);
    mUnk_1dc = mUnk_1e8 + func_v11()->mUnk_00;
    v4 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    s32 ty = mUnk_1ec + func_v11()->mUnk_04;
    mUnk_1e0 = ty + v4;
    func_ov023_020d7030();
    v1 = &mUnk_340;
    v1->func_v0(a1);
    if (mUnk_1d8 & 0x4000000) {
        *&mUnk_1d8 = (*(volatile u32 *) &mUnk_1d8 & ~0x4000000) | 0x8000000;
    }
    v2 = &mUnk_740;
    if (v2->mUnk_04_0) {
        v2->func_v2(a1);
        if (v2->mUnk_20.func_ov003_020efebc_inline() == 1) {
            v2->func_v7();
        }
    }
    if (mUnk_1d8 & 0x2000000) {
        ((struct Unkov023_020d7668 *) &mUnk_918)->func_ov023_020d75f4(1);
    }
    if (mUnk_1d8 & 0x400000) {
        Unk020031ac v3 = *func_v11();
        data_020b6468.func_02025dfc(0x1e, mUnk_950, &v3);
    }
}

void CWaterPlayer::func_v3() {
    CWaterActor::func_v3();
    if ((mUnk_1d8 & 0x8000000) != 0) {
        mUnk_340.func_0204f71c();
    }
    if (mUnk_740.mUnk_04_0) {
        mUnk_740.func_v3();
    }
    if ((mUnk_1d8 & 0x2000000) == 0) {
        return;
    }
    func_ov023_020d76e4(&mUnk_918);
}

static inline s32 func_ov023_020d69ec_distance(const struct UnkS32x2 *a, const Unk020031ac *b) {
    return a->mUnk_00 - b->mUnk_00;
}

static inline void func_ov023_020d69ec_setPosition(struct Unkov023_020d69ec *a0, s32 x, s32 y) {
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = x;
    a0->mUnk_c8 = y;
}

void func_ov023_020d69ec(struct Unkov023_020d69ec *a0, struct UnkS32x2 *a1) {
    Unk020031ac *v1;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v2;
    s32 v7;

    v1 = ((CActor *) a0)->func_v11();
    v2 = func_ov023_020d69ec_distance(a1, v1);
    if (a0->mUnk_1d8 & 0x800000) {
        v3 = a0->mUnk_738;
        v4 = a0->mUnk_718;
    } else {
        v3 = v1->mUnk_04;
        v4 = a0->mUnk_720;
    }
    v3 += v4;
    v7 = a0->mUnk_1f0;
    v6 = 0;
    if ((v2 < 0 ? -v2 : v2) >= v7 / 2) {
        v6 = v2 <= 0 ? -v7 : v7;
    }
    func_ov023_020d69ec_setPosition(a0, v1->mUnk_00 + v6, v3);
}

struct Unkov023_020d8124B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124_2 *mUnk_0c;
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

struct Unkov023_020d8124_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov023_020d8124B_2 mUnk_148;
};

s32 CWaterPlayer::func_ov023_020d6a74() {
    CWaterContext *d;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    s32 v14;
    s32 v15;

    v1 = 0;
    v2 = mUnk_724 - 1;
    mUnk_724 = v2;
    if (v2 <= 0) {
        mUnk_724 = v1;
        func_v5(1, v1);
        v3 = mUnk_728;
        v4 = FX_SinIdx(v3);
        mUnk_148.mUnk_22 = v3;
        mUnk_148.mUnk_24 = v4;
        mUnk_148.mUnk_28 = FX_CosIdx(mUnk_148.mUnk_22);
        v5 = mUnk_738 + mUnk_73c;
        mUnk_738 = v5;
        d = &data_ov023_020d9470;
        v6 = mUnk_738 - data_ov023_020da470.mUnk_ad4;
        if (data_ov023_020da470.mUnk_860 != 0) {
            v6 = -v6;
        }
        if (v6 < 0) {
            mUnk_73c = d->mUnk_1ad4 - v5;
            mUnk_33c = 3;
            v1 = 1;
        } else {
            mUnk_33c = 0;
            v1 = -1;
        }
        mUnk_718 = 0;
        v7 = mUnk_738;
        v8 = func_v11()->mUnk_00;
        mUnk_b0.mUnk_00 = 1;
        mUnk_b0.mUnk_14 = v8;
        mUnk_b0.mUnk_18 = v7;
    } else {
        v9 = v2 << 0xe;
        v10 = FX_CosIdx((u16) (v9 / 0x14));
        v11 = mUnk_73c;
        v12 = (s64) v10 * v11;
        mUnk_718 = (s32) ((v12 + 0x800) >> 12);
        v14 = mUnk_738 + (mUnk_718);
        v15 = func_v11()->mUnk_00;
        mUnk_b0.mUnk_00 = 1;
        mUnk_b0.mUnk_14 = v15;
        mUnk_b0.mUnk_18 = v14;
    }
    return v1;
}

void CWaterPlayer::func_ov023_020d6c0c() {
    Unk020031ac v1 = *func_v11();
    Unk020031ac v2 = *(Unk020031ac *) &mUnk_b0.mUnk_14;
    if (data_ov023_020da470.mUnk_860 != 0) {
        if (v2.mUnk_00 > v1.mUnk_00) {
            func_02010968(0xe000);
        } else if (v2.mUnk_00 < v1.mUnk_00) {
            func_02010968(0xa000);
        }
    } else {
        if (v2.mUnk_00 > v1.mUnk_00) {
            func_02010968(0x2000);
        } else if (v2.mUnk_00 < v1.mUnk_00) {
            func_02010968(0x6000);
        }
    }
}

s32 CWaterPlayer::func_ov023_020d6cc8(s32 a1, s32 a2) {
    CWaterContext *d;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (mUnk_33c == 0) {
        v1 = mUnk_1d8;
        if ((v1 & 0x40000000) != 0 && mUnk_72c > 0 && (v1 & 0x10000000) == 0) {
            mUnk_148.mUnk_22 = mUnk_728 + 0x8000;
            mUnk_148.mUnk_24 = FX_SinIdx(mUnk_148.mUnk_22);
            mUnk_148.mUnk_28 = FX_CosIdx(mUnk_148.mUnk_22);
            mUnk_33c = 2;
            mUnk_724 = 0x14;
            mUnk_718 = 0;
            mUnk_738 = func_v11()->mUnk_04;
            mUnk_1d8 |= 0x11800000;
            mUnk_914 = 0x46;
            func_ov023_020d70bc((struct Unkov023_020d9488_2 *) this);
            if (a2 != 0) {
                func_ov023_020d7144(a2 + 0x64);
            }
            d = &data_ov023_020d9470;
            if (data_ov023_020da470.mUnk_860 != 0) {
                mUnk_73c = a1;
                func_v5(2, 0);
            } else {
                mUnk_73c = -a1;
                func_v5(4, 0);
            }
            v2 = mUnk_72c;
            v3 = v2 - a2;
            mUnk_72c = v3;
            if (v3 <= 0) {
                mUnk_72c = 0;
                d->mUnk_1854 |= 8;
                data_020b617c.func_0202208c(0x1e);
            } else {
                data_020b617c.func_0202208c(0x1d);
                v4 = mUnk_730;
                v5 = v4 * 0x14;
                v6 = v4 * 0x28;
                v7 = v5 / 0x64;
                v8 = v6 / 0x64;
                if (v2 > v7 && mUnk_72c <= v7) {
                    data_020b617c.func_0202208c(0x26);
                } else if (v2 > v8 && mUnk_72c <= v8) {
                    data_020b617c.func_0202208c(0x25);
                }
            }
            d->mUnk_1870->func_0205a2a8(mUnk_72c, 1);
            return 1;
        }
    }
    return 0;
}

static inline CActor *Get_(CActor *p, s32 i) {
    return i < 2 ? &p[i] : 0;
}
void CWaterPlayer::func_ov023_020d6eec(s32 a1, s32 a2) {
    func_v6();
    mUnk_33c = 0;
    func_v5(1, 0);
    func_02010968(0x2000);
    func_v9(a1, a2);
    mUnk_728 = 0;
    mUnk_72c = data_020bd32c.func_0205c3a4_inline4() & 0xff;
    mUnk_730 = data_020bd32c.func_0205d7a0();
    mUnk_148.mUnk_8a = 1;
    mUnk_1e4 = 0x7000;
    mUnk_128 = 1;
    mUnk_130 = 0x100;
    ((CActorIcon *) &mUnk_340)
        ->func_0204f230((s32) &data_ov023_020d9470.mUnk_1814, (CActor *) this, (s32) 0, (s32) 0, (s32) 0x20000);
    for (s32 i = 0; i < 2; i++) {
        CActor *p = Get_(mUnk_340.mUnk_04, i);
        p->mUnk_128 = 1;
        p->mUnk_130 = 0x102;
    }
    mUnk_740.mUnk_128 = 1;
    mUnk_740.mUnk_130 = 0x101;
    func_ov023_020d765c((struct Unkov023_020d765c *) &mUnk_918, (struct Unk0204f230 *) this, 0x101);
}

void CWaterPlayer::func_ov023_020d7030() {
    s32 v1;

    if (mUnk_914 == 0) {
        return;
    }
    mUnk_148.func_02011558();
    v1 = mUnk_914 - 1;
    mUnk_914 = v1;
    if (v1 >= 0xa) {
        if (v1 % 4 < 2) {
            mUnk_13c = 6;
        } else {
            mUnk_13c = 0x10;
        }
    } else {
        mUnk_1d8 = mUnk_1d8 & ~0x1000000;
        if (mUnk_914 != 0) {
            return;
        }
        mUnk_1d8 = mUnk_1d8 & ~0x10000000;
        func_ov023_020d71b0((struct Unkov023_020d71b0 *) this);
        mUnk_13c = 0x1f;
    }
}

struct Unkov023_020d9488_2 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d1f38B;

struct Unkov023_020d70bcB;

void func_ov023_020d70bc(Unkov023_020d9488_2 *a0) {
    struct Unk02010668 *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    v1 = (Unk02010668 *) func_0200e61c((CActorDataManage *) ((u8 *) &data_ov023_020d9470.mUnk_1814), 0x18d6, -1, 5);
    if (!v1) {
        return;
    }
    ((CActor *) &a0->mUnk_740)->func_02010668(v1, 0);
    v2 = (CActor *) &a0->mUnk_740;
    v2->func_v5(1, 1);
    v3 = (CActor *) &a0->mUnk_740;
    v3->func_v10(((CActor *) a0)->func_v11());
    v4 = (CActor *) &a0->mUnk_740;
    v4->func_v6();
}

void CWaterPlayer::func_ov023_020d7144(s32 a1) {
    Unkov023_020d7144Z *a0 = (Unkov023_020d7144Z *) this;
    struct UnkS16x3 *v1;

    if ((a0->mUnk_1d8 & 0x8000000) != 0) {
        return;
    }
    v1 = a0->mUnk_20.func_020126e4(0);
    if (v1) {
        a0->mUnk_340.func_0204f2c4(v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1d8 = a0->mUnk_1d8 | 0x4000000;
    a0->mUnk_340.func_0204f3a8(a1);
}

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4 mUnk_340;
};

void func_ov023_020d71b0(Unkov023_020d71b0 *a0) {
    if ((a0->mUnk_1d8 & 0x8000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0xc000000;
    ((CActorIcon *) &a0->mUnk_340)->func_0204f508();
}

void func_ov023_020d71d8(Unkov023_020d7144Z *a0, s32 a1, s32 a2) {
    struct UnkS16x3 *v1;

    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        v1 = a0->mUnk_20.func_020126e4(0);
        if (v1 != 0) {
            func_ov023_020d7668(&a0->mUnk_918, v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
        }
        a0->mUnk_1d8 |= 0x2000000;
    }
    func_ov023_020d7878(&a0->mUnk_918, a1, a2);
}

void func_ov023_020d7254(Unkov023_020d7254 *a0) {
    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0x2000000;
    func_ov023_020d7898(a0->mUnk_918);
}

struct Unkov023_020d7280C_2 {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x748];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov023_020d7280_2 {
    /* 000 */ struct Unkov023_020d7280B *mUnk_00;
    /* 004 */ u8 pad_04[0x114];
    /* 118 */ struct Unkov023_020d7280C_2 mUnk_118;
    /* 928 */ u8 pad_928[0x28];
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d7280B;

struct Unkov023_020d7280Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

// non-matching: order
void func_ov023_020d7280(Unkov023_020d7280_2 *a0) {
    struct Unkov023_020d7280C_2 *v1;
    struct UnkS32x2 *v2;
    struct Unkov023_020d7280Y sp0;

    v1 = &a0->mUnk_118;
    *(u16 *) &v1->mUnk_80c |= 1;
    a0->mUnk_118.mUnk_c0 = a0->mUnk_118.mUnk_c0 | 0x400000;
    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    sp0.mUnk_02 = 0x1e;
    v2 = (UnkS32x2 *) (((CActor *) a0)->func_v11());
    sp0.mUnk_34 = v2->mUnk_00;
    sp0.mUnk_38 = v2->mUnk_04;
    a0->mUnk_950 = data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
}

void func_ov023_020d72f4(Unkov023_020d7254 *a0) {
    a0->mUnk_924 = a0->mUnk_924 & ~1;
    a0->mUnk_1d8 = a0->mUnk_1d8 & ~0x400000;
}

void CWaterPlayerControl::func_ov023_020d734c(Unkov023_020d734cB *a1) {
    mUnk_04 = (Unkov023_020d69ec *) a1;
    a1->mUnk_1f0 = 0x1ccc;
    ((Unkov023_020d734cB *) mUnk_04)->mUnk_33c = 0;
    mUnk_1c = 0xff000;
}

void CWaterPlayerControl::func_v0(Unkov023_020d7374B *a1) {
    struct Unkov023_020d69ec *v1;
    struct UnkS32x2 *v2;
    s32 v3;
    struct Unkov023_020d69ec *v4;
    s32 v5;
    struct UnkS32x2 b0;

    v1 = mUnk_04;
    v2 = (UnkS32x2 *) v1->mUnk_00->mUnk_2c(v1);
    v3 = v2->mUnk_00;
    b0.mUnk_04 = v2->mUnk_04;
    b0.mUnk_00 = v3;
    v4 = mUnk_04;
    v4->mUnk_1d8 = v4->mUnk_1d8 & ~0x20000000;
    v5 = a1->mUnk_354;
    if (v5 != 0 && v5 != 3) {
        return;
    }
    func_ov023_020d74a4(a1);
    if (func_ov023_020d7408() == 1) {
        b0.mUnk_00 = mUnk_08;
        b0.mUnk_04 = mUnk_0c;
    }
    func_ov023_020d69ec(mUnk_04, &b0);
}

s32 CWaterPlayerControl::func_ov023_020d7408() {
    CTouchPanel *v1 __attribute__((aligned(4))) = gGameData.func_02001d9c();
    s32 moved = 0;
    if (v1->mUnk_0d != 0) {
        Unk020031ac pos = *((CActor *) mUnk_04)->func_v11();
        s32 dx = (v1->mUnk_06 << 0xc) - pos.mUnk_00;
        s32 dy = pos.mUnk_04 - pos.mUnk_04;
        s32 dist = dx < 0 ? -dx : dx;
        if (dist >= 0x8000) {
            s32 step = 0xa000;
            if (dx <= 0) {
                step = -step;
            }
            mUnk_08 = pos.mUnk_00 + step;
            mUnk_0c = pos.mUnk_04 + dy;
            moved = 1;
        }
    }
    return moved;
}

s32 CWaterPlayerControl::func_ov023_020d74a4(Unkov023_020d7374B *a1) {
    s32 v5;
    struct Unkov023_020d69ec *v4;
    s32 v3;
    s32 v2;
    CTouchPanel *v1;
    struct UnkS32x2 b0;

    v1 = gGameData.func_02001d9c();
    if ((mUnk_04->mUnk_1d8 & 0x1000000) == 0) {
        if (v1->mUnk_0d != 0) {
            v2 = v1->mUnk_06 << 0xc;
            v3 = v1->mUnk_04 << 0xc;
            if (v1->mUnk_0c != 0) {
                b0.mUnk_00 = mUnk_18 - v3;
                b0.mUnk_04 = mUnk_1c - v2;
                if (((Unk020031ac *) &b0)->func_020031ac() < 0x90000) {
                    v4 = mUnk_04;
                    v4->mUnk_1d8 = v4->mUnk_1d8 | 0x20000000;
                }
            }
            mUnk_18 = v3;
            mUnk_1c = v2;
            mUnk_20 = 0x14;
        } else {
            v5 = mUnk_20;
            if (v5 != 0) {
                mUnk_20 = v5 - 1;
            } else {
                mUnk_1c = 0xff000;
            }
        }
    }
    return 0;
}

struct Unkov023_020d7a78Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d7a78Y {
    /* 000 */ struct Unkov023_020d7a78Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x36];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x5e];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unkov023_020d7a78X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov023_020d7a78Y **mUnk_08;
};
