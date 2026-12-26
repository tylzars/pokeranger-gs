#include "unk_plain_types.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"

s32 func_02029298(...);
s32 func_0202da6c(...);

typedef s32 (*FN)(...);

extern const u8 data_0209bf74[];
extern const u8 data_0209bf75[];
extern const u8 data_0209bf76[];
extern const u8 data_0209bf77[];
extern const u8 data_0209bf90[];
extern const u8 data_0209bfb0[];
extern const u8 data_0209bfd0[];
extern const u8 data_0209bfd4[];
extern const u8 data_0209bfd8[];
extern const u8 data_0209bfdc[];
extern const u8 data_0209bfe0[];

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

typedef s32 (*FN)(...);

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

CEnvEffectEmitter::CEnvEffectEmitter() {}

CEnvEffectEmitter::~CEnvEffectEmitter() {
    func_v6();
}

void CEnvEffectEmitter::func_v4(struct Unk0202ef24V *a1) {
    CEnvEffectEmitterBase::func_v4(a1);
    mUnk_cc = 0;
}

void CEnvEffectEmitter::func_v5(class UnkStruct_02023088 *a1, struct Unk020268d4 *a2) {
    Unk0202f5f4 *v1;
    s32 v2 __attribute__((aligned(4)));
    s32 v3;

    ((UnkVirtuals *) this)->func_v6(a1, a2);
    mUnk_10 = 1;
    mUnk_08 = 1;
    mUnk_04 = 0;
    mUnk_1c = a1->mUnk_02;
    mUnk_88[0] = a2->mUnk_10;
    mUnk_98[0] = a2->mUnk_14;
    mUnk_60 = a1->mUnk_34.mUnk_00;
    mUnk_64 = a1->mUnk_34.mUnk_04;
    mUnk_68.mUnk_00 = a1->mUnk_3c.mUnk_00;
    mUnk_68.mUnk_04 = a1->mUnk_3c.mUnk_04;
    mUnk_84 = 1;
    mUnk_18 = a1->mUnk_04;
    mUnk_20 = a1->mUnk_1c;
    mUnk_24 = a1->mUnk_20;
    mUnk_78 = a1->mUnk_2c;
    mUnk_7c = a1->mUnk_30;
    mUnk_70 = mUnk_60;
    mUnk_74 = mUnk_64;
    mUnk_58 = a1->mUnk_0a;
    if (mUnk_18 == 0) {
        mUnk_10 = 0;
        v3 = a1->mUnk_10;
    } else {
        v3 = a1->mUnk_04;
    }
    mUnk_18 = v3;
    mUnk_a8[0] = &mUnk_2c;
    v1 = mUnk_a8[0];
    v1->mUnk_10 = a1->mUnk_64;
    v1->mUnk_18 = a1->mUnk_18;
    v2 = 0;
    while (v2 < 3) {
        ((u16 *) v1)[v2++] = a1->mUnk_00;
    }
    v1->mUnk_11 = 1;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    mUnk_28 = v1->mUnk_18;
    mUnk_b8 = 0;
    mUnk_bc = 0;
    mUnk_cc = 1;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
}

void CEnvEffectEmitter::func_v6() {}

void CEnvEffectEmitter::func_v7(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        CEnvEffectEmitter::func_v8();
    }
}

struct Unk02023088_12 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

static inline u16 func_0202f304_inline(u16 a0) {
    u32 v1;

    v1 = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    gRandContext.mValue = v1;
    if (a0 == 0) {
        return v1 >> 0x10;
    }
    return ((v1 >> 0x10) * a0) >> 0x10;
}

// non-matching: size
static inline void CopyPt_i(Unk020031ac *d, const Unk020031ac *s) {
    d->mUnk_00 = s->mUnk_00;
    d->mUnk_04 = s->mUnk_04;
}
void CEnvEffectEmitter::func_v8() {
    struct Unk0202f5f4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;

    if (mUnk_08 == 1) {
        v1 = mUnk_a8[0];
        if (mUnk_bc % v1->mUnk_10 == 0) {
            UnkStruct_02023088 v2 __attribute__((aligned(4)));

            if (mUnk_d0 == 1) {
                v2.mUnk_2c = 0;
                v2.mUnk_30 = mUnk_d4;
            } else {
                v2.mUnk_2c = mUnk_78;
                v2.mUnk_30 = mUnk_7c;
            }
            v2.mUnk_0a = mUnk_58;
            v2.mUnk_0c = mUnk_58;
            v2.mUnk_18 = mUnk_28;
            if (v1->mUnk_0e == 3) {
                ::func_0202f5f4(this, (Unk0202f5f4 *) mUnk_a8[0], (struct Unk02023088_12 *) &v2);
                mUnk_28 -= 0x400;
                mUnk_58 += 0x1800;
            } else if (v1->mUnk_0e == 2) {
                ::func_0202f5f4(this, (Unk0202f5f4 *) mUnk_a8[0], (struct Unk02023088_12 *) &v2);
            } else {
                v2.mUnk_00 = v1->mUnk_00[mUnk_cc % 3];
                mUnk_cc++;
                v3 = v1->mUnk_11;
                if (!v3) {
                    v3 = 1;
                }
                if (v3 > 4) {
                    v3 = 4;
                }
                v4 = v1->mUnk_06 / 2;
                v5 = v1->mUnk_08 / 2;
                for (i = 0; i < v3; i++) {
                    v6 = 0;
                    v7 = 0;
                    if (v4) {
                        v6 = (MATH_Rand16_i(&gRandContext, v1->mUnk_06) - v4) << 12;
                    }
                    if (v5) {
                        v7 = (MATH_Rand16_i(&gRandContext, v1->mUnk_08) - v5) << 12;
                    }
                    v2.mUnk_34.mUnk_00 = mUnk_70 + v6;
                    v2.mUnk_34.mUnk_04 = mUnk_74 + v7;
                    if (v2.mUnk_00 == 0x20) {
                        v2.mUnk_02 = 45;
                        v2.mUnk_04 = mUnk_18 + 2;
                        v2.mUnk_30 = (v2.mUnk_34.mUnk_04 >> 12) - 33;
                        v2.mUnk_2c = 0;
                    }
                    if (mUnk_68.mUnk_00 != 0xffff) {
                        CopyPt_i((Unk020031ac *) &v2.mUnk_3c, &mUnk_68);
                        v2.mUnk_10 = v2.mUnk_04 = mUnk_18;
                    }
                    if (v2.mUnk_00 == 0x59) {
                        v2.mUnk_02 = 0x28;
                    }
                    if (mUnk_1c == 0x2a || mUnk_1c == 0x2d || mUnk_1c == 0x27) {
                        v2.mUnk_02 = 0x10b;
                    }
                    v2.mUnk_76 = mUnk_c8;
                    data_020b6468.func_020238cc(&v2, 0);
                }
                if (v2.mUnk_00 == 0x20) {
                    mUnk_18 = (u16) (MATH_Rand16_i(&gRandContext, 4) + 4);
                }
            }
        }
    }
    CEnvEffectEmitterBase::func_v8();
}

void func_0202f5f4(CEnvEffectEmitter *a0, Unk0202f5f4 *a1, struct Unk02023088_12 *a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u16 v4;

    a2->mUnk_00 = a1->mUnk_00[0];
    v1 = a1->mUnk_11;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0x10000 / v1;
    }
    v3 = 0;
    while (v3 < v1) {
        a2->mUnk_34 = a0->mUnk_70;
        a2->mUnk_38 = a0->mUnk_74;
        a2->mUnk_02 = a0->func_v2();
        a2->mUnk_04 = 8;
        a2->mUnk_10 = 8;
        a2->mUnk_76 = a0->mUnk_c8;
        data_020b6468.func_020238cc((UnkStruct_02023088 *) a2, 0);
        v3++;
        v4 = a2->mUnk_0a + v2;
        a2->mUnk_0a = a2->mUnk_0c = v4;
    }
}

s32 CEnvEffectEmitter::func_v2() {
    return mUnk_1c;
}

void CEnvEffectEmitter::func_v15(s32 a1) {
    mUnk_d0 = 1;
    mUnk_d4 = a1;
}

void CEnvEffectEmitter::func_v10() {}

void CEnvEffectEmitter::func_v9() {}

s32 CEnvEffectEmitter::func_v3() {
    return mUnk_14;
}

CEnvEfParamPrim::CEnvEfParamPrim() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_58 = -4;
}

void CEnvEfParamPrim::func_v6() {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    mUnk_04 = v1;
    mUnk_08 = (CDrawable *) v1;
    mUnk_58 = 1;
    mUnk_50 = v1;
    mUnk_10 = v1;
    mUnk_70 = v1;
    mUnk_80 = v1;
    mUnk_84 = v1;
    mUnk_f4 = v1;
    mUnk_f8 = v1;
    mUnk_e8 = v1;
    mUnk_fc = v1;
    mUnk_100 = 1;
    mUnk_108 = v1;
    mUnk_148 = v1;
    mUnk_144 = v1;
    mUnk_10c = mUnk_144;
    mUnk_114 = v1;
    mUnk_118 = v1;
    mUnk_120 = v1;
    mUnk_158 = v1;
    mUnk_154 = v1;
    mUnk_164 = 0x1000;
    mUnk_168 = 0x1000;
    mUnk_f0 = v1;
    mUnk_ec = v1;
    mUnk_110 = v1;
    mUnk_9e = 0x1f;
    do {
        mUnk_134[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_130 = 0;
    func_02029678(0x40, 0x40, 0x80, 0x80, 0);
    mUnk_20 = 0;
}

s32 func_02029298(...);

void CEnvEfParamPrim::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *b1 = (struct Unk0202bfd0B *) a1;
    Unk02030ad0 *v1 __attribute__((aligned(4)));
    Unk020292c4B *v2;
    struct Unk02029298B *v3;
    Unk020293ecB *v4;

    v1 = b1->mUnk_10;
    func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mUnk_0b, v1->mUnk_0c, v1->mUnk_12);
    mUnk_128 = v1;
    mUnk_74 = v1->mUnk_06;
    mUnk_124 = b1->mUnk_84;
    mUnk_12c = b1->mUnk_14;
    mUnk_130 = b1->mUnk_3c[1];
    mUnk_134[3] = b1->mUnk_3c[3];
    v2 = b1->mUnk_00;
    if (v2) {
        mUnk_a0 = v2;
        mUnk_a4 = b1->mUnk_04;
        mUnk_80 = 8 << mUnk_a0->mUnk_20;
        mUnk_84 = 8 << mUnk_a0->mUnk_24;
    } else {
        mUnk_84 = 0x10;
        mUnk_80 = 0x10;
    }
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = 0;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = b1->mUnk_10->mUnk_0e;
    mUnk_a8.mUnk_1c = 0;
    v3 = &mUnk_a8;
    mUnk_a8.mUnk_20 = b1->mUnk_88;
    if (mUnk_1c == 0) {
        func_02029298(v3);
    } else {
        func_020292c4(v3);
    }
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 0;
    mUnk_cc.mUnk_04 = 0x38;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    v4 = &mUnk_cc;
    mUnk_cc.mUnk_0a = b1->mUnk_10->mUnk_09;
    mUnk_cc.mUnk_08 = b1->mUnk_10->mUnk_0a;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_94;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    if (mUnk_28[0] == 0) {
        func_020293ec(v4, 0);
    } else {
        func_02029424(v4, 0);
    }
    func_02030fe4(mUnk_128, &mUnk_174);
    func_02029424(&mUnk_cc, 0);
    func_020305c4(mUnk_12c, &mUnk_184);
    func_02030ad0(mUnk_128, &mUnk_1c4, 1);
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEfParamPrim::func_v9() {
    CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}
