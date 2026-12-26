#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "main/code_0203577c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0202f9c8.h"

extern const u8 data_0209c130[10];

CEnvEffectVolcano::CEnvEffectVolcano() {
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mUnk_170 = 0;
    mUnk_e8 = 1;
}

void CEnvEffectVolcano::func_v30(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

void CEnvEffectVolcano::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_78 = v1;
    mUnk_100 = v1;
    do {
        mUnk_104[v1] = 0;
        mUnk_114[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_174 = 0x20;
    mUnk_3c8.mUnk_04 = 0x20;
    mUnk_58 = mUnk_174;
    mUnk_3d0 = (int) (func_020010ec(mUnk_174 * 0xc, 4));
    mUnk_3d4 = (struct Unk02035dcc_2 *) func_020010ec(mUnk_174 * 0x3c, 4);
}

void CEnvEffectVolcano::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_100 = p1->mUnk_28;
    if (p1->mUnk_4e == 5) {
        mUnk_58 = 0x10;
        mUnk_174 = 0x10;
    }
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_104[v1] = p1->mUnk_2c[v1];
        mUnk_114[v1] = p1->mUnk_3c[v1];
    }
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    func_v27(1);
    mUnk_170 = 0;
    mUnk_3c8.mUnk_00 = 1;
    mUnk_180 = 1;
    mUnk_184 = 1;
    func_020305c4(mUnk_fc, &mUnk_124);
    func_02030ad0(mUnk_f8, &mUnk_164, 1);
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02033214();
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectVolcano::func_v9() {
    void *v1;
    void *v2;
    s32 v3;
    void *v4;

    CEnvEffectBase::func_v9();
    v1 = mUnk_198;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 != 0) {
        FreeObject(v2);
        mUnk_19c = 0;
    }
    v3 = mUnk_3d0;
    if (v3 != 0) {
        FreeObject((void *) v3);
        mUnk_3d0 = 0;
    }
    v4 = mUnk_3d4;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_3d4 = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectVolcano::func_v8(u32 a1) {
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

void CEnvEffectVolcano::func_v29() {
    s32 phase;
    s32 x;
    struct Unk02035dcc_2 *v;
    s32 i;
    s32 y;

    func_02030e3c(&mUnk_164, 0);
    phase = mUnk_184 % 8;
    x = mUnk_190;
    y = mUnk_194;
    v = mUnk_3d4;
    for (i = 0; i < mUnk_174; v++, i++) {
        s32 ny = v->mUnk_14 + v->mUnk_1c;
        v->mUnk_10 += v->mUnk_18;
        v->mUnk_14 = ny;
        v->mUnk_08 = (v->mUnk_10 >> 0xc) - x;
        u32 top = y;
        v->mUnk_0c = (v->mUnk_14 >> 0xc) - top;
        if (i % 8 == phase) {
            if (v->mUnk_0c < -8) {
                v->mUnk_14 = y + ((MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10 + 0xc8) << 0xc;
                ::func_02035dcc(this, &mUnk_3d4[i], 0);
            } else if (v->mUnk_0c > 0xc8) {
                v->mUnk_14 = y + (-8 - (MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                ::func_02035dcc(this, &mUnk_3d4[i], 0);
            }
            if (v->mUnk_08 < -8) {
                v->mUnk_10 = x + ((MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10 + 0x108) << 0xc;
                ::func_02035dcc(this, &mUnk_3d4[i], 0);
            } else if (v->mUnk_08 > 0x108) {
                v->mUnk_10 = x + (-8 - (MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                ::func_02035dcc(this, &mUnk_3d4[i], 0);
            }
            if (v->mUnk_04 != 0) {
                v->mUnk_04--;
            } else {
                func_02030e3c(&v->mUnk_30, 0);
                v->mUnk_00 = v->mUnk_30.mUnk_04;
            }
        }
        func_02031148(&v->mUnk_20);
    }
    mUnk_9e = func_020331c4();
    mUnk_184++;
    mUnk_f4++;
}

void CEnvEffectVolcano::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk02035dcc_2 *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    IDrawableListener *v8;

    v1 = p1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        v2 = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = mUnk_3d4;
        while (v2 < mUnk_174) {
            G3_PushMtx();
            v4 = v3->mUnk_00;
            if (v4 != 0) {
                v5 = mUnk_9e;
                if (v4 > v5) {
                    mUnk_a8.mUnk_18 = v5;
                } else {
                    mUnk_a8.mUnk_18 = v4;
                }
                func_020292c4(&mUnk_a8);
                MI_SendGXCommand(3, mUnk_1c, mUnk_24);
                mUnk_cc.mUnk_0a = v3->mUnk_20.mUnk_08;
                mUnk_cc.mUnk_08 = v3->mUnk_20.mUnk_0a;
                func_02029424(&mUnk_cc, 0);
                v6 = v3->mUnk_0c;
                G3_Translate(v3->mUnk_08, v6, 0);
                v7 = mUnk_124.mUnk_00.mUnk_10;
                G3_Scale(mUnk_124.mUnk_00.mUnk_0c, v7, 0x1000);
                MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
            }
            G3_PopMtx(1);
            v3++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    v8->func_v0();
}

void CEnvEffectVolcano::func_v19() {}

void CEnvEffectVolcano::func_v20() {
    mUnk_3c8.mUnk_00 = 0;
    mUnk_74 = 0;
}

void CEnvEffectVolcano::func_v27(s32 a1) {
    struct Unk02035dcc_2 *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    u16 v9;
    u32 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    s32 t5;

    v1 = mUnk_3d4;
    v2 = 0;
    {
        for (; v2 < mUnk_174; v2++) {
            v1->mUnk_02 = 0x7fff;
            v4 = data_020c20bc_inline(0) & 0x7fff;
            t5 = v2 % 0x10 * 0x12;
            v1->mUnk_08 = t5 + (v4 % 0x10 - 8);
            v1->mUnk_0c = (v2 & 0xfff0) >> 4 << 6;
            v1->mUnk_10 = v1->mUnk_08 + mUnk_190 << 0xc;
            v1->mUnk_14 = v1->mUnk_0c + mUnk_194 << 0xc;
            v6 = data_020c20bc_inline(0) & 0x7fff;
            v1->mUnk_1c = (v6 % 7 << 8) + 0xc00;
            v9 = data_020c20bc_inline(3);
            func_02030fe4((struct Unk02030ad0 *) mUnk_104[v9], &v1->mUnk_20);
            s32 n = data_020c20bc_inline(0x20);
            for (s32 i = 0; i < n; i++) {
                func_02031148(&v1->mUnk_20);
            }
            if (func_v4() != 0x15) {
                v13 = 0;
            } else {
                v13 = -MUL_FIXED12_ROUNDED_S64((v9 + 1) << 0xc, 0x800);
            }
            v1->mUnk_18 = v13;
            ::func_02035dcc(this, mUnk_3d4 + v2, a1);
            v1++;
        }
    }
    if (a1 == 0) {
        v15 = 0;
        v17 = data_020c20bc_inline(0x10) + 0x80;
        if (v17 > 0) {
            do {
                func_v29();
                v15++;
            } while (v15 < v17);
        }
    }
    mUnk_170 = 1;
}

void func_02035dcc(CEnvEffectVolcano *a0, struct Unk02035dcc_2 *a1, s32 a2) {
    u32 v1;
    u32 v2;

    if (a2 == 1) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = 0x258;
    } else {
        a1->mUnk_00 = 0x1f;
        if (a0->func_v4() == 0x17) {
            a1->mUnk_04 = MATH_Rand16_i(&gRandContext, 0x18) + 0xc;
        } else {
            a1->mUnk_04 = MATH_Rand16_i(&gRandContext, 0x14) + 2;
        }
    }
    func_02030dc8((struct Unk0209bdb8 *) data_0209c130, &a1->mUnk_30);
    if (a0->mUnk_3c8.mUnk_00 != 0) {
        return;
    }
    a1->mUnk_30.mUnk_06 = 0;
    a1->mUnk_30.mUnk_08 = 0;
    a1->mUnk_00 = 0;
}

s32 CEnvEffectVolcano::func_v2(s32 a1, struct UnkS32x2 *a2) {
    Unk020031ac v1 __attribute__((aligned(4)));

    G3_RestoreMtx(0);
    v1.mUnk_00 = a2->mUnk_00 >> 12;
    v1.mUnk_04 = a2->mUnk_04 >> 12;
    mUnk_190 = v1.mUnk_00 - 0x80;
    mUnk_194 = v1.mUnk_04 - 0x60;
    v1.mUnk_00 -= 0x80;
    v1.mUnk_04 -= 0x60;
    G3_Translate(v1.mUnk_00, v1.mUnk_04, a1 + mUnk_58);
    if (mUnk_170 == 0) {
        if (mUnk_f4 > 2) {
            CEnvEffectBase::func_v18(mUnk_e8, -1);
            s32 v4 = 0;
            if (func_v4() == 0x17) {
                v4 = 1;
            }
            func_v27(v4);
        } else {
            mUnk_f4++;
        }
    }
    return mUnk_58;
}

void CEnvEffectVolcano::func_v28() {}

void CEnvEffectVolcano::func_v24(s32 a1) {
    func_020330b8(0, a1);
}

void CEnvEffectVolcano::func_v23(s32 a1) {
    func_020330b8(1, a1);
}

CEnvEffectVolcano::~CEnvEffectVolcano() {}

const u8 data_0209c130[10] = {2, 0, 0, 0, 0, 0x10, 0, 0xff, 0, 0};

struct Random32BitState gRandContext;
