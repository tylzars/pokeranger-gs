#include "main/code_0203b5f8.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "code_020727d4.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "g3_inlines.h"

s32 data_020a44ec[7] = {0, 1, 1, 2, 2, 3, 3};

s32 data_020a4508[7] = {0, 0, 3, 0, 3, 0, 3};

void CEnvEffectEmitPrim::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *b1 = (struct Unk0202bfd0B *) a1;
    struct Unk02030ad0 *v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_10;
    func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mUnk_0b, v1->mUnk_0c, v1->mUnk_12);
    mUnk_17c = v1;
    mUnk_74 = v1->mUnk_06;
    mUnk_180 = b1->mUnk_14;
    mUnk_184 = b1->mUnk_3c[1];
    mUnk_188[3] = b1->mUnk_3c[3];
    if (b1->mUnk_00) {
        mUnk_a0 = b1->mUnk_00;
        mUnk_a4 = (struct Unk020292c4C *) b1->mUnk_04;
        mUnk_80 = 8 << mUnk_a0->mUnk_20;
        mUnk_84 = 8 << mUnk_a0->mUnk_24;
    } else {
        mUnk_80 = mUnk_84 = 0x10;
    }
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = 0;
    mUnk_a8.mUnk_08 = data_020a44ec[mUnk_17c->mUnk_18];
    mUnk_a8.mUnk_0c = data_020a4508[mUnk_17c->mUnk_18];
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = b1->mUnk_10->mUnk_0e;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    if (mUnk_1c == 0) {
        func_02029298(&mUnk_a8);
    } else {
        func_020292c4(&mUnk_a8);
    }
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 0;
    mUnk_cc.mUnk_04 = 0x38;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mUnk_0a = b1->mUnk_10->mUnk_09;
    mUnk_cc.mUnk_08 = b1->mUnk_10->mUnk_0a;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_94;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    if (mUnk_28[0] == 0) {
        func_020293ec(&mUnk_cc, 0);
    } else {
        func_02029424(&mUnk_cc, 0);
    }
    func_02030fe4(mUnk_17c, &mUnk_1a8);
    func_02031054(&mUnk_1a8, 0x20);
    func_02029424(&mUnk_cc, 0);
    func_020305c4(mUnk_180, &mUnk_1b8);
    func_02030ad0(mUnk_17c, &mUnk_1f8, 1);
    if (b1->mUnk_80 == 0xff) {
        mUnk_168 = 1;
    }
    if (mUnk_17c->mUnk_20 != 0) {
        mUnk_f8 = 1;
        mUnk_108 = DEG_TO_ANGLE(mUnk_17c->mUnk_1e << 0xc);
        mUnk_10c = DEG_TO_ANGLE((s32) (((s64) (mUnk_17c->mUnk_20 << 0xc) << 0xc) / 0x10000));
        mUnk_110 = DEG_TO_ANGLE(mUnk_17c->mUnk_22 << 0xc);
        mUnk_112 = DEG_TO_ANGLE(mUnk_17c->mUnk_24 << 0xc);
        mUnk_58 = 0x10;
    }
    if (mUnk_17c->mUnk_26 != 0) {
        // r0 is mUnk_26: func_02030be0 is a free function (index, value, ...) under a member name
        ((CEnvEffectEmitPrim *) (s32) mUnk_17c->mUnk_26)->func_02030be0(mUnk_17c->mUnk_10, &mUnk_1f8, 0);
        if (mUnk_17c->mUnk_27 != 0) {
            mUnk_168 = 1;
        }
    }
    CEnvEffectBase::func_v18(1, -1);
}

void CEnvEffectEmitPrim::func_v9() {
    CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

struct Unk0203b964Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void CEnvEffectEmitPrim::func_v8(u32 a1) {
    s32 b1 = (s32) a1;
    s32 flag __attribute__((aligned(4)));
    s32 v1;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0203b964Z spc;
    struct Unk0203b964Z sp0;

    flag = 1;
    v1 = 0;
    for (;; v1++) {
        if (b1 == v1) {
            return;
        }
        if (mUnk_170 != 0) {
            CEnvEffectBase::func_v18(0, -1);
            mUnk_170 = mUnk_170 - 1;
            return;
        }
        switch (mUnk_164) {
            case 2:
                mUnk_0c = 1;
                break;
            case 0:
                v5 = func_020307c4(&mUnk_1b8, flag);
                func_02030e3c(&mUnk_1f8, 0);
                if (mUnk_7c == 0x28 && v5 == 1) {
                    if (mUnk_180 != mUnk_188[3]) {
                        mUnk_180 = mUnk_188[3];
                        func_020305c4(mUnk_180, &mUnk_1b8);
                    }
                }
                v7 = mUnk_74;
                if (v7 != 0 && mUnk_16c >= v7) {
                    mUnk_16c = 0;
                    mUnk_164 = 1;
                    func_02030ad0(mUnk_17c, &mUnk_1f8, 0);
                    if (mUnk_17c->mUnk_17 != 0) {
                        func_020305c4(mUnk_184, &mUnk_1b8);
                    }
                } else {
                    mUnk_16c = mUnk_16c + 1;
                }
                break;
            case 1:
                func_020307c4(&mUnk_1b8, flag);
                if (func_02030e3c(&mUnk_1f8, 0) == 1) {
                    mUnk_164 = 2;
                    mUnk_0c = 1;
                }
                break;
        }
        if (flag == 1) {
            mUnk_1a0 = mUnk_1a0 + mUnk_198;
            mUnk_1a4 = mUnk_1a4 + mUnk_19c;
            if (mUnk_ec == 1) {
                spc.mUnk_00 = mUnk_198;
                spc.mUnk_04 = mUnk_19c;
                spc.mUnk_08 = 0;
                sp0.mUnk_08 = 0;
                sp0.mUnk_04 = 0;
                sp0.mUnk_00 = 0;
                v8 = VEC_Distance((const Vec3 *) &spc, (const Vec3 *) &sp0);
                spc.mUnk_00 = mUnk_f0;
                spc.mUnk_04 = mUnk_f4;
                sp0.mUnk_00 = mUnk_1a0;
                sp0.mUnk_04 = mUnk_1a4;
                if (VEC_Distance((const Vec3 *) &spc, (const Vec3 *) &sp0) <= v8) {
                    mUnk_19c = 0;
                    mUnk_198 = 0;
                    mUnk_ec = 0;
                    mUnk_1a0 = mUnk_f0;
                    mUnk_1a4 = mUnk_f4;
                }
            }
            mUnk_88 = mUnk_1a0 >> 0xc;
            mUnk_8c = mUnk_1a4 >> 0xc;
            v9 = mUnk_168;
            if (v9 == 1) {
                v10 = mUnk_8c;
                if (v9 == 1) {
                    if (mUnk_7c == 0x2e) {
                        v10 += 0x1f;
                    }
                    if (mUnk_7c == 0x2f) {
                        v10 += 0x1d;
                    }
                    mUnk_04 = v10;
                } else {
                    mUnk_04 = v10;
                }
            }
        }
        mUnk_108 += mUnk_10c;
        mUnk_104 = mUnk_108;
        if (flag == 1) {
            mUnk_a8.mUnk_18 = mUnk_1f8.mUnk_04;
            func_020292c4(&mUnk_a8);
            func_02031148(&mUnk_1a8);
            mUnk_cc.mUnk_0a = mUnk_1a8.mUnk_08;
            mUnk_cc.mUnk_08 = mUnk_1a8.mUnk_0a;
            func_02029424(&mUnk_cc, 0);
        }
        mUnk_70 = mUnk_70 + 1;
    }
}

typedef s32 (*FN)(...);

static inline s32 FX_Mul_inline(s32 x, s32 y) {
    return (s32) (((s64) x * y + 0x800) >> 12);
}

static inline void TranslateMtx_inline(s32 x, s32 y, s32 z) {
    G3_Translate(x, y, z);
}

static inline void ScaleMtx_inline(s32 x, s32 y, s32 z) {
    G3_Scale(x, y, z);
}

void CEnvEffectEmitPrim::func_v3(IDrawableListener *a1) {
    CEnvEffectEmitPrim *a0 = this;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (a0->mUnk_3c[0] != 0 && a0->mUnk_10 == 1) {
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v7 = FX_Mul_inline(a0->mUnk_98 * 0x1000, a0->mUnk_1b8.mUnk_00.mUnk_0c) >> 12;
        v8 = FX_Mul_inline(a0->mUnk_9a * 0x1000, a0->mUnk_1b8.mUnk_00.mUnk_10) >> 12;
        TranslateMtx_inline(a0->mUnk_88, a0->mUnk_8c, 0);
        if (a0->mUnk_f8 == 1) {
            v9 = a0->mUnk_112 >> 4 << 1;
            MultRotationX(((s16 *) &FX_SinCosTable_)[v9], ((s16 *) &FX_SinCosTable_)[v9 + 1]);
            v10 = a0->mUnk_110 >> 4 << 1;
            MultRotationY(((s16 *) &FX_SinCosTable_)[v10], ((s16 *) &FX_SinCosTable_)[v10 + 1]);
            v11 = a0->mUnk_104 >> 4 << 1;
            G3_RotZ(((s16 *) &FX_SinCosTable_)[v11], ((s16 *) &FX_SinCosTable_)[v11 + 1]);
        }
        TranslateMtx_inline(-v7, -v8, 0);
        ScaleMtx_inline(a0->mUnk_1b8.mUnk_00.mUnk_0c, a0->mUnk_1b8.mUnk_00.mUnk_10, 0x1000);
        MI_SendGXCommand(3, (const void *) a0->mUnk_28[0], a0->mUnk_3c[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcfef;
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectEmitPrim::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    mUnk_1a0 = a1->mUnk_00;
    mUnk_1a4 = a1->mUnk_04;
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

s32 CEnvEffectEmitPrim::func_v2(s32 a1, struct Unk020291bcB *a2) {
    Unk020291bcB *p2 = a2;
    struct R6Pair {
        s32 x;
        s32 y;
    };
    R6Pair rp = *(R6Pair *) &p2->mUnk_00;
    mUnk_178 = rp.x >> 0xc;
    mUnk_17a = rp.y >> 0xc;
    mUnk_178 = mUnk_178 - 0x80;
    mUnk_17a = mUnk_17a - 0x60;
    CEnvEffectBase::func_v2(a1, p2);
}

void CEnvEffectEmitPrim::func_v19() {
    if (mUnk_170 == 0) {
        CEnvEffectBase::func_v18(1, -1);
    }
    mUnk_fc = 0;
}

void CEnvEffectEmitPrim::func_v20() {
    s32 v1;

    CEnvEffectBase::func_v18(0, -1);
    mUnk_fc = 1;
    v1 = mUnk_7c;
    if (v1 != 0x2e && v1 != 0x2f) {
        mUnk_0c = 1;
    }
}

void CEnvEffectEmitPrim::func_v21(struct Unk02030500B *a1) {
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
        mUnk_1a0 = v1;
        mUnk_88 = v1 >> 0xc;
    }
    v2 = a1->mUnk_38;
    if (v2 != 0xffff) {
        mUnk_1a4 = v2;
        mUnk_8c = v2 >> 0xc;
    }
    v3 = a1->mUnk_08;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mUnk_94 << 0xc;
    v6 = (s32) ((((s64) v4 << 0xc) / (s64) v5));
    mUnk_1b8.mUnk_00.mUnk_10 = v6;
    mUnk_1b8.mUnk_28 = v6;
}

void CEnvEffectEmitPrim::func_v26(s32 a1, s32 a2, s32 a3) {
    CEnvEffectBase::func_v26(a1, a2, a3);
}

CEnvEffectEmitPrim::~CEnvEffectEmitPrim() {}

CEnvEffectRoar::CEnvEffectRoar() {
    mUnk_3c8 = 0;
    mUnk_3cc = 0;
}

void CEnvEffectRoar::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
    mUnk_58 = 0xb;
    *(void **) &mUnk_3c8 = func_020010ec(0x1b0, 4);
    *(void **) &mUnk_3cc = func_020010ec(0x480, 4);
}

void CEnvEffectRoar::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));
    Unk0202cd98C *v2;
    s32 v3;

    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    ::func_02029678(this, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    ::func_02029624(this, (Unk020292c4B *) p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            mUnk_104[v1] = v2;
            mUnk_114[v1] = p1->mUnk_3c[v1];
            mUnk_1a0[v1] = (Unk02032f8cB *) (p1->mUnk_50[v1]);
            mUnk_1b4[v1] = p1->mUnk_60[v1];
            v3 = mUnk_104[v1]->mUnk_12;
            func_02032ed8((CEnvEffectRain *) this, v1, mUnk_104[v1]->mUnk_0b, mUnk_104[v1]->mUnk_0c, v3);
            func_02032f8c((CEnvEffectRain *) this, v1, mUnk_1a0[v1], mUnk_1b4[v1]);
            func_02032fe8(v1, mUnk_104[v1]);
        }
    }
    func_0203c61c(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_82);
    CEnvEffectBase::func_v18(1, -1);
    mUnk_74 = 0x40;
}

void CEnvEffectRoar::func_v9() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    CEnvEffectBase::func_v9();
    v1 = (s32) mUnk_198;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        mUnk_198 = 0;
    }
    v2 = (s32) mUnk_19c;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        mUnk_19c = 0;
    }
    v3 = mUnk_3c8;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        mUnk_3c8 = 0;
    }
    v4 = mUnk_3cc;
    if (v4 == 0) {
        return;
    }
    func_0200119c((void *) v4);
    mUnk_3cc = 0;
}

void CEnvEffectRoar::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    for (;;) {
        if (v1 == a1) {
            break;
        }
        func_v29();
        v1++;
    }
}
