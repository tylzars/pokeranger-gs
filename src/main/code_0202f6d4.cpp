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
#include "code_020727d4.h"
#include "fx_mtx44.h"
#include "main/code_02010000.h"
#include "main/code_02025778.h"
#include "fx_sincos.h"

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

const struct Unk02029424B data_0209c00c[1] = {{0x38, 0, 0, 0, 0, 0, -0x38, 0}};

static inline void func_0202f9c8_inline(CEnvEfParamPrim *a0, s32 a1, s32 a2) {
    if (a0->mUnk_110 == 1) {
        if (a0->mUnk_7c == 0x2e) {
            a1 += 0x1f;
        }
        if (a0->mUnk_7c == 0x2f) {
            a1 += 0x1d;
        }
        a0->mUnk_04 = a1;
    } else {
        a0->mUnk_04 = a2;
    }
}

void CEnvEfParamPrim::func_v8(u32 a1) {
    bool a = true;
    bool b = true;
    s32 c = 1;

    if (mUnk_100 == 1) {
        return;
    }
    u32 i = 0;
    for (;;) {
        if (a1 == i) {
            return;
        }
        if (mUnk_7c == 0x2e) {
            c = 0;
        }
        if (mUnk_118 != 0) {
            CEnvEffectBase::func_v18(0, -1);
            mUnk_118--;
            if (mUnk_118 == 0 && mUnk_7c == 0x34) {
                data_020b6468.func_020266bc(0x1d, -1);
                data_020b6468.func_020266bc(0xb5, -1);
                data_020b6468.func_020266bc(0xb6, -1);
            }
            return;
        }
        switch (mUnk_10c) {
            case 0: {
                s32 d;
                if (mUnk_7c == 0x88 || mUnk_7c == 0xa0 || mUnk_7c == 0x90 || mUnk_7c == 0x86) {
                    d = func_02030888(&mUnk_184);
                } else {
                    d = func_020307c4(&mUnk_184, c);
                }
                func_02030e3c(&mUnk_1c4, 0);
                if (mUnk_7c == 0x28 && d == 1) {
                    if (mUnk_12c != mUnk_134[3]) {
                        mUnk_12c = mUnk_134[3];
                        func_020305c4(mUnk_12c, &mUnk_184);
                    }
                }
                if (mUnk_74 != 0 && mUnk_114 >= mUnk_74) {
                    mUnk_114 = 0;
                    mUnk_10c = 1;
                    func_02030ad0(mUnk_128, &mUnk_1c4, 0);
                    if (mUnk_128->mUnk_17 != 0) {
                        func_020305c4(mUnk_130, &mUnk_184);
                    }
                } else {
                    mUnk_114++;
                }
                break;
            }
            case 1:
                if (mUnk_7c == 0x86 || mUnk_7c == 0x90 || mUnk_7c == 0x33) {
                    func_02030888(&mUnk_184);
                } else {
                    func_020307c4(&mUnk_184, c);
                }
                if (func_02030e3c(&mUnk_1c4, 0) == 1 || a == 0) {
                    mUnk_10c = 2;
                    mUnk_0c = 1;
                }
                break;
            case 2:
                mUnk_0c = 1;
                break;
        }
        if (mUnk_f4 == 1) {
            if (mUnk_124) {
                Unk020031ac *e = mUnk_124->func_v11();
                Unk020031ac j __attribute__((aligned(4)));
                Unk020031ac *k = &j;
                s32 l = e->mUnk_00;
                s32 m = e->mUnk_04;
                k->mUnk_00 = l;
                k->mUnk_04 = m;
                j.mUnk_00 += mUnk_154;
                j.mUnk_04 += mUnk_158;
                mUnk_88 = j.mUnk_00 >> 0xc;
                mUnk_8c = j.mUnk_04 >> 0xc;
            }
        } else if (b == 1) {
            mUnk_15c = mUnk_14c;
            mUnk_160 = mUnk_150;
            mUnk_14c += mUnk_144;
            mUnk_150 += mUnk_148;
            if (mUnk_fc == 1) {
                func_02031304(&mUnk_1d0, 1);
                mUnk_150 -= mUnk_1d0.mUnk_04;
            }
            if (mUnk_e8 == 1) {
                Vec3 f;
                Vec3 g;
                f.x = mUnk_144;
                f.y = mUnk_148;
                f.z = 0;
                g.x = g.y = g.z = 0;
                s32 h = VEC_Distance(&f, &g);
                f.x = mUnk_ec;
                f.y = mUnk_f0;
                g.x = mUnk_14c;
                g.y = mUnk_150;
                if (VEC_Distance(&f, &g) <= h) {
                    mUnk_e8 = mUnk_144 = mUnk_148 = 0;
                    mUnk_14c = mUnk_ec;
                    mUnk_150 = mUnk_f0;
                }
            }
            mUnk_88 = mUnk_14c >> 0xc;
            mUnk_8c = mUnk_150 >> 0xc;
            if (mUnk_7c == 0x2e || mUnk_7c == 0x2f) {
                func_0202f9c8_inline(this, mUnk_8c, mUnk_8c - 0x18);
            } else if (mUnk_110 == 1) {
                func_0202f9c8_inline(this, mUnk_8c, mUnk_8c);
            }
        }
        if (a == 1) {
            if (mUnk_9e < mUnk_1c4.mUnk_04) {
                mUnk_a8.mUnk_18 = mUnk_9e;
            } else {
                mUnk_a8.mUnk_18 = mUnk_1c4.mUnk_04;
            }
            if (mUnk_a8.mUnk_18 == 0) {
                a = false;
            }
            func_020292c4(&mUnk_a8);
            func_02031148(&mUnk_174);
            mUnk_cc.mUnk_0a = mUnk_174.mUnk_08;
            mUnk_cc.mUnk_08 = mUnk_174.mUnk_0a;
            func_02029424(&mUnk_cc, 0);
            mUnk_16c = FX_Mul(mUnk_184.mUnk_00.mUnk_0c, mUnk_164);
            mUnk_170 = FX_Mul(mUnk_184.mUnk_00.mUnk_10, mUnk_168);
            if (mUnk_7c == 0x33 && (mUnk_70 & 2) != 0) {
                mUnk_120 -= 0x200000;
            }
            if (mUnk_7c == 0x34 || mUnk_7c == 0x35) {
                mUnk_cc.mUnk_06 = mUnk_70 & 2;
            }
        }
        if (mUnk_7c != 0x2e && mUnk_7c != 0x2f) {
            CEnvEffectBase::func_v18(a, -1);
        }
        if (mUnk_f8 == 1) {
            mUnk_104 = mUnk_104 + mUnk_108;
        }
        if (mUnk_7c == 0xf9 || mUnk_7c == 0xfc) {
            mUnk_cc.mUnk_06 = mUnk_70 & 6;
        }
        mUnk_70++;
        i++;
    }
}

void CEnvEfParamPrim::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        MI_SendGXCommand(3, mUnk_1c, mUnk_24);
        G3_MtxMode(3);
        G3_Identity();
        v1 = mUnk_120;
        G3_Translate(0, v1, 0);
        G3_MtxMode(1);
        v2 = FX_Mul(mUnk_98 << 0xc, mUnk_16c);
        v3 = FX_Mul(mUnk_9a << 0xc, mUnk_170);
        v7 = mUnk_8c;
        G3_Translate(mUnk_88, v7, 0);
        v8 = v2 >> 0xc;
        v9 = v3 >> 0xc;
        if (mUnk_f8 == 1) {
            v10 = mUnk_104 >> 4 << 1;
            G3_RotZ(FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
        }
        G3_Translate(-v8, -v9, 0);
        v11 = mUnk_170;
        G3_Scale(mUnk_16c, v11, 0x1000);
        MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
    }
    if (a1 != 0) {
        a1->func_v0();
    }
}

void CEnvEfParamPrim::func_v10(struct UnkS32x2 *a1, s32 a2) {
    mUnk_14c = a1->mUnk_00;
    mUnk_150 = a1->mUnk_04;
    mUnk_15c = mUnk_14c;
    mUnk_160 = mUnk_150;
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

void CEnvEfParamPrim::func_v11(struct UnkS32x2 *a1, s32 a2) {
    mUnk_164 = a1->mUnk_00;
    mUnk_168 = a1->mUnk_04;
}

void CEnvEfParamPrim::func_020300d0(UnkStruct_02023088 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_v5(a1->mUnk_02);
    mUnk_110 = a1->mUnk_2c;
    func_v10((struct UnkS32x2 *) &a1->mUnk_34, -1);
    v1 = a1->mUnk_30;
    switch (mUnk_110) {
        case 1:
            v1 = mUnk_8c;
            if (mUnk_7c == 0x2e) {
                v1 += 31;
            }
            if (mUnk_7c == 0x2f) {
                v1 += 29;
            }
            mUnk_04 = v1;
            break;
        default:
            mUnk_04 = v1;
            break;
    }
    mUnk_11c = a1->mUnk_0a;
    mUnk_11e = a1->mUnk_0c;
    v2 = a1->mUnk_5c;
    if (v2 == -1) {
        mUnk_a8.mUnk_14 = data_020c20bc_inline(8) + 40;
    } else {
        mUnk_a8.mUnk_14 = v2;
    }
    s32 v4 __attribute__((aligned(4))) = FX_CosIdx(mUnk_11c);
    s32 v5 = FX_SinIdx(mUnk_11c);
    v1 = a1->mUnk_18;
    mUnk_144 = FX_Mul(v1, v4);
    mUnk_148 = FX_Mul(v1, v5);
    CEnvEffectBase::func_v18(1, -1);
    if (a1->mUnk_3c.mUnk_00 != 0xffff) {
        v3 = a1->mUnk_10 << 12;
        mUnk_144 = (s32) (((s64) (a1->mUnk_3c.mUnk_00 - mUnk_14c) << 12) / (s64) v3);
        mUnk_ec = a1->mUnk_3c.mUnk_00;
        mUnk_148 = (s32) (((s64) (a1->mUnk_3c.mUnk_04 - mUnk_150) << 12) / (s64) v3);
        mUnk_f0 = a1->mUnk_3c.mUnk_04;
        mUnk_e8 = 1;
    }
    if (a1->mUnk_04 != 0xffff) {
        mUnk_74 = a1->mUnk_04;
    }
    if (a1->mUnk_0e != 0xffff) {
        mUnk_118 = a1->mUnk_0e;
    }
    if (mUnk_7c != 0x33 && mUnk_7c != 0x34 && mUnk_7c != 0x35) {
        mUnk_100 = 0;
    } else {
        CEnvEffectBase::func_v18(0, -1);
        mUnk_100 = 1;
    }
    if (mUnk_7c == 0x2e || mUnk_7c == 0x2f) {
        CEnvEffectBase::func_v18(0, -1);
        if (mUnk_7c == 0x2f) {
            mUnk_a8.mUnk_1c = 0x800;
        }
    }
    if (mUnk_7c == 0x83) {
        mUnk_a8.mUnk_1c = 0x800;
    }
    if (mUnk_7c == 0x23 || mUnk_7c == 0x85 || mUnk_7c == 0x83) {
        mUnk_184.mUnk_00.mUnk_00 = 1;
    }
    if (mUnk_7c == 0x86 || mUnk_7c == 0xf8 || mUnk_7c == 0xf9 || mUnk_7c == 0x99 || mUnk_7c == 0x87) {
        mUnk_f4 = 1;
    }
    if (mUnk_7c == 0xf9 || mUnk_7c == 0xfc) {
        mUnk_f8 = 1;
        mUnk_108 = 4;
    }
    if (mUnk_7c == 0x86 || mUnk_7c == 0x87) {
        mUnk_20 = data_0209c00c;
    }
    if (mUnk_7c == 0x8e) {
        mUnk_fc = 1;
        func_02031234((struct UnkS32x11 *) &mUnk_1d0, (struct UnkS32x2 *) &a1->mUnk_34,
                      (struct UnkS32x2 *) &a1->mUnk_34, 8, 194);
    }
    if (mUnk_7c == 0x90) {
        mUnk_fc = 1;
        func_02031234((struct UnkS32x11 *) &mUnk_1d0, (struct UnkS32x2 *) &a1->mUnk_34,
                      (struct UnkS32x2 *) &a1->mUnk_34, 16, 20);
    }
    if (mUnk_7c == 0x91) {
        mUnk_fc = 1;
        func_02031234((struct UnkS32x11 *) &mUnk_1d0, (struct UnkS32x2 *) &a1->mUnk_34,
                      (struct UnkS32x2 *) &a1->mUnk_34, 10, 337);
    }
    mUnk_a8.mUnk_08 = a1->mUnk_54;
    mUnk_a8.mUnk_0c = a1->mUnk_58;
    func_020292c4(&mUnk_a8);
    mUnk_cc.mUnk_06 = a1->mUnk_60;
    if (a1->mUnk_1c != 0) {
        mUnk_184.mUnk_20 = a1->mUnk_1c;
    }
    if (a1->mUnk_20 != 0) {
        mUnk_184.mUnk_28 = a1->mUnk_20;
    }
    switch (mUnk_f4) {
        case 1:
            if (a1->mUnk_34.mUnk_00 != 0xffff) {
                mUnk_154 = a1->mUnk_34.mUnk_00;
            }
            if (a1->mUnk_34.mUnk_04 != 0xffff) {
                mUnk_158 = a1->mUnk_34.mUnk_04;
            }
            break;
    }
}

s32 CEnvEfParamPrim::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEfParamPrim::func_v19() {
    if (mUnk_118 == 0) {
        CEnvEffectBase::func_v18(1, -1);
    }
    mUnk_100 = 0;
}

void CEnvEfParamPrim::func_v20() {
    s32 v1;

    CEnvEffectBase::func_v18(0, -1);
    mUnk_100 = 1;
    v1 = mUnk_7c;
    if (v1 != 0x2e && v1 != 0x2f) {
        mUnk_0c = 1;
    }
}

void CEnvEfParamPrim::func_v21(struct Unk02030500B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mUnk_0a != 0xffff) {
        mUnk_f8 = 1;
        mUnk_104 = a1->mUnk_0a;
    }
    v1 = a1->mUnk_34;
    if (v1 != 0xffff) {
        mUnk_14c = v1;
        mUnk_88 = v1 >> 0xc;
    }
    v2 = a1->mUnk_38;
    if (v2 != 0xffff) {
        mUnk_150 = v2;
        mUnk_8c = v2 >> 0xc;
    }
    mUnk_15c = mUnk_14c;
    mUnk_160 = mUnk_150;
    v3 = a1->mUnk_08;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mUnk_94 << 0xc;
    v6 = (s32) ((((s64) v4 << 0xc) / (s64) v5));
    mUnk_184.mUnk_00.mUnk_10 = v6;
    mUnk_184.mUnk_28 = v6;
}

void func_020305c4(struct Unk020305c4 *a0, struct Unk020305c4B *a1) {
    a1->mUnk_00.mUnk_00 = 0;
    a1->mUnk_00.mUnk_01 = 2;
    a1->mUnk_00.mUnk_0c = a0->mUnk_04;
    a1->mUnk_00.mUnk_10 = a0->mUnk_08;
    a1->mUnk_00.mUnk_18 = a0->mUnk_10;
    a1->mUnk_00.mUnk_1c = a0->mUnk_0c;
    a1->mUnk_20 = a0->mUnk_14;
    a1->mUnk_28 = a0->mUnk_1c;
    a1->mUnk_24 = a0->mUnk_18;
    a1->mUnk_2c = a0->mUnk_20;
    a1->mUnk_00.mUnk_03 = 0;
    a1->mUnk_00.mUnk_02 = 0;
}

void func_02030620(struct Unk0209bdd8 *a0, struct Unk02030620 *a1) {
    a1->mUnk_00 = 0;
    a1->mUnk_01 = 2;
    a1->mUnk_0c = a0->mUnk_00;
    a1->mUnk_10 = a0->mUnk_04;
    a1->mUnk_18 = a0->mUnk_08;
    a1->mUnk_1c = a0->mUnk_0c;
    a1->mUnk_20 = a0->mUnk_10;
    a1->mUnk_28 = a0->mUnk_18;
    a1->mUnk_24 = a0->mUnk_14;
    a1->mUnk_2c = a0->mUnk_1c;
    a1->mUnk_30 = a0->mUnk_20;
    a1->mUnk_34 = a0->mUnk_24;
    a1->mUnk_03 = 0;
    a1->mUnk_02 = 0;
}
