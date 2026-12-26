#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"

const u8 data_0209c0dc[10] = {2, 0, 0, 0, 0, 0x10, 0, 0xff, 0, 0};
const u8 data_0209c0e6[10] = {1, 0, 0, 0, 0, 0, 0, 4, 0, 0x10};
const u8 data_0209c0f0[10] = {2, 0, 0, 0, 0, 0x10, 0xf0, 0xff, 0, 0};
const u16 data_0209c0fa[7] = {3, 4, 5, 6, 7, 8, 0};

static inline u16 func_02033348_inline(s32 a0) {
    return DEG_TO_ANGLE(a0 << 0xc);
}

void CEnvEffectPrimTri::func_v7(struct Unk02033348B *a1) {
    struct Unk020292c4B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02033348E *v7;
    s16 v8;
    struct UnkS32x2 *v9;
    s32 i;
    struct CommandListWriter b0 __attribute__((aligned(4)));

    mUnk_ec = a1->mUnk_20;
    mUnk_f0 = a1->mUnk_24;
    func_v5(a1->mUnk_28);
    mUnk_144 = a1->mUnk_44;
    mUnk_f4 = a1->mUnk_2c;
    mUnk_f8 = a1->mUnk_30;
    mUnk_114 = func_02033348_inline(a1->mUnk_38);
    mUnk_116 = a1->mUnk_3a << 1;
    mUnk_118 = FX_Mul(a1->mUnk_3a, 0x2000);
    mUnk_fc = 0;
    mUnk_100 = 0;
    mUnk_104 = 0x1000000000LL / mUnk_f4;
    mUnk_108 = -0x1000000000LL / mUnk_f4;
    mUnk_10c = 0x1000000000LL / mUnk_f8;
    mUnk_110 = -0x1000000000LL / mUnk_f8;
    mUnk_138 = 0;
    mUnk_13c = 1;
    mUnk_140 = 0;
    mUnk_124.mUnk_00 = a1->mUnk_40;
    mUnk_124.mUnk_04 = a1->mUnk_41;
    mUnk_124.mUnk_08 = a1->mUnk_42;
    mUnk_124.mUnk_06 = 0;
    mUnk_124.mUnk_02 = 0;
    mUnk_11c = a1->mUnk_3c;
    mUnk_120 = a1->mUnk_3e;
    v1 = a1->mUnk_00;
    v9 = a1->mUnk_04;
    mUnk_a0 = v1;
    mUnk_a4 = v9;
    mUnk_80 = 8 << v1->mUnk_20;
    mUnk_84 = 8 << v1->mUnk_24;
    v2 = func_02033c38(v1->mUnk_20);
    v3 = func_02033c38(v1->mUnk_24);
    struct Unk02029298B *b = &mUnk_a8;
    b->mUnk_00 = mUnk_a0;
    b->mUnk_04 = mUnk_a4;
    b->mUnk_14 = a1->mUnk_18;
    b->mUnk_08 = 3;
    b->mUnk_0c = 0;
    b->mUnk_10 = 0;
    b->mUnk_18 = a1->mUnk_1c;
    b->mUnk_1c = 0;
    b->mUnk_20 = 0x7fff;
    func_02030cc8(a1->mUnk_1c, &mUnk_148);
    func_02029298(&mUnk_a8);
    v4 = a1->mUnk_0c;
    v5 = mUnk_ec;
    v6 = mUnk_f0;
    v8 = ((v4 * 2 + 3) & ~3) + v4 * 0x20 + 0x20;
    mUnk_28[0] = func_020010ec(v8, 4);
    struct Unk02033348D *d = a1->mUnk_08;
    v7 = &d->mUnk_10;
    InitCommandList(&b0, mUnk_28[0], v8);
    AddCommandListBegin(&b0, 0);
    for (i = 0; i < v4; i++) {
        AddCommandListTexCoord(&b0, v7->mUnk_0c << v2, v7->mUnk_0e << v3);
        AddCommandListVertex(&b0, (s16) (v7->mUnk_00 + v5 / 2), (s16) (v7->mUnk_02 + v6 / 2), 0);
        AddCommandListTexCoord(&b0, v7->mUnk_10 << v2, v7->mUnk_12 << v3);
        AddCommandListVertexXy(&b0, (s16) (v7->mUnk_04 + v5 / 2), (s16) (v7->mUnk_06 + v6 / 2));
        AddCommandListTexCoord(&b0, v7->mUnk_14 << v2, v7->mUnk_16 << v3);
        AddCommandListVertexXy(&b0, (s16) (v7->mUnk_08 + v5 / 2), (s16) (v7->mUnk_0a + v6 / 2));
        v7++;
    }
    AddCommandListEnd(&b0);
    mUnk_3c[0] = FinishCommandList(&b0);
    func_02033c28();
    mUnk_e8 = 0;
}

s32 func_02029298(...);
s32 func_02033c28(...);

extern const u8 data_0209c0dc[];
extern const u8 data_0209c0f0[];

void CEnvEffectPrimTri::func_v9() {
    CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectPrimTri::func_v8(u32 a1) {
    CEnvEffectPrimTri *a0 = this;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_e8;
    switch (v1) {
        case 0:
            if (a0->func_v4() >= 0xa7 && a0->func_v4() <= 0xad) {
                a0->CEnvEffectBase::func_v18(0, -1);
                a0->mUnk_e8 = 2;
            } else {
                a0->CEnvEffectBase::func_v18(1, -1);
                a0->mUnk_e8 = 1;
            }
            break;
        case 2:
            a0->CEnvEffectBase::func_v18(0, -1);
            a0->mUnk_e8 = 2;
            break;
        case 3:
            ((s32(*)(...)) func_02030d34)(data_0209c0f0, &a0->mUnk_148, a0->mUnk_a8.mUnk_18);
            a0->mUnk_e8 = 4;
        case 4:
            if (func_02030e3c(&a0->mUnk_148, 0) == 1) {
                a0->mUnk_e8 = 2;
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                a0->func_020292c4(&a0->mUnk_a8);
            }
            v2 = a0->mUnk_138;
            a0->mUnk_13c = v2 / 0x10 + 1;
            a0->mUnk_140 = a0->mUnk_140 + 1;
            a0->mUnk_138 = a0->mUnk_138 + 1;
            break;
        case 6:
            if (a0->mUnk_74 != 0) {
                func_02030e3c(&a0->mUnk_148, 0);
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                a0->func_020292c4(&a0->mUnk_a8);
                a0->mUnk_74 = a0->mUnk_74 - 1;
            } else {
                func_02030dc8((struct Unk0209bdb8 *) data_0209c0dc, &a0->mUnk_148);
                a0->mUnk_e8 = 7;
            }
            break;
        case 7:
            if (func_02030e3c(&a0->mUnk_148, 0) == 1) {
                a0->mUnk_e8 = 5;
                a0->CEnvEffectBase::func_v18(0, -1);
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_148.mUnk_04;
                a0->func_020292c4(&a0->mUnk_a8);
            }
            break;
    }
    for (v3 = 0;; v3++) {
        if (a1 == v3) {
            break;
        }
        if (a0->mUnk_146 != 0) {
            a0->mUnk_146--;
        } else {
            a0->func_v27();
        }
    }
}

void CEnvEffectPrimTri::func_v19() {}

void CEnvEffectPrimTri::func_v20() {
    CEnvEffectPrimTri *a0 = this;
    s32 v1;

    v1 = a0->func_v4();
    if (v1 == 0xb0 || v1 == 0xb1 || v1 == 0xb2 || v1 == 0xa6) {
        if (a0->mUnk_e8 != 3) {
            a0->mUnk_e8 = 3;
            return;
        }
        a0->CEnvEffectBase::func_v18(0, -1);
        return;
    }
    a0->mUnk_e8 = 2;
}

typedef s32 (*FN)(...);

void CEnvEffectPrimTri::func_v3(IDrawableListener *a1) {
    CEnvEffectPrimTri *a0 = this;
    s32 v1;
    s32 v2;

    if (a0->mUnk_3c[0] == 0) {
        return;
    }
    if (a0->mUnk_10 != 1) {
        return;
    }
    G3_MtxMode(1);
    MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
    G3_MtxMode(3);
    G3_Identity();
    v1 = a0->mUnk_f8;
    G3_Scale(a0->mUnk_f4, v1, 0);
    v2 = a0->mUnk_100;
    G3_Translate(a0->mUnk_fc, v2, 0);
    G3_MtxMode(1);
    MI_SendGXCommand(3, a0->mUnk_28[0], a0->mUnk_3c[0]);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectPrimTri::func_v27() {
    CEnvEffectPrimTri *a0 = this;
    Unk02033a30Z *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Unk02033a30Z *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    v1 = &a0->mUnk_124;
    if (v1->mUnk_08 == v1->mUnk_06) {
        v1->mUnk_06 = 0;
        v1->mUnk_02 = v1->mUnk_02 + 1;
        if (v1->mUnk_04 == v1->mUnk_02) {
            v1->mUnk_02 = 0;
        }
    } else {
        v1->mUnk_06++;
    }
    v3 = a0->mUnk_118;
    v4 = a0->mUnk_114 >> 4 << 1;
    v5 = FX_SinCosTable_[v4 + 1];
    v6 = FX_SinCosTable_[v4];
    v7 = &a0->mUnk_124;
    v8 = (s32) (((s64) v3 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
    if (a0->mUnk_140 % a0->mUnk_13c == 0) {
        a0->mUnk_70 = a0->mUnk_70 + 1;
    }
    if (v7->mUnk_00 == 1) {
        v10 = a0->mUnk_80;
        v11 = v10 / v7->mUnk_04;
        v12 = v10 * 0x1000;
        v13 = v11 / 4 * 0x1000;
        v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12);
        v15 = v7->mUnk_02 * 0x1000;
        a0->mUnk_fc = (s32) (((s64) v14 * v15 + 0x800) >> 12);
    } else {
        v16 = a0->mUnk_70 * 0x1000;
        v17 = (s32) (((s64) v16 * v8 + 0x800) >> 12);
        a0->mUnk_fc = v17;
        if (a0->mUnk_104 < v17 || a0->mUnk_108 > v17) {
            a0->mUnk_fc = 0;
            a0->mUnk_70 = 0;
        }
    }
    if (v7->mUnk_00 == 2) {
        v18 = a0->mUnk_80 * v7->mUnk_04 << 0xc;
        v19 = v7->mUnk_02 << 0xc;
        a0->mUnk_100 = (s32) (((s64) v18 * v19 + 0x800) >> 12);
        return;
    }
    v20 = a0->mUnk_70 << 0xc;
    v21 = (s32) (((s64) v20 * v9 + 0x800) >> 12);
    a0->mUnk_100 = v21;
    if (a0->mUnk_10c >= v21 && a0->mUnk_110 <= v21) {
        return;
    }
    a0->mUnk_100 = 0;
    a0->mUnk_70 = 0;
}

void CEnvEffectPrimTri::func_02033c28() {
    mUnk_146 = mUnk_144;
}

s32 CEnvEffectPrimTri::func_02033c38(s32 a1) {
    return data_0209c0fa[a1];
}

extern const u8 data_0209c0e6[];

void CEnvEffectPrimTri::func_v23(s32 a1) {
    CEnvEffectPrimTri *a0 = this;
    s32 b1 = a1;
    if (a0->mUnk_e8 != 5) {
        return;
    }
    func_02030dc8((struct Unk0209bdb8 *) data_0209c0e6, &a0->mUnk_148);
    a0->CEnvEffectBase::func_v18(1, -1);
    a0->mUnk_74 = b1;
    a0->mUnk_e8 = 6;
}

s32 CEnvEffectPrimTri::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectFilterBase::CEnvEffectFilterBase() {
    CEnvEffectBase::func_v6();
    func_02034048();
}

void CEnvEffectFilterBase::func_v3(IDrawableListener *a1) {
    CEnvEffectFilterBase *a0 = this;
    s32 v1;

    MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    v1 = a0->mUnk_8c;
    G3_Translate(a0->mUnk_88, v1, 0);
    MI_SendGXCommand(3, a0->mUnk_28[0], a0->mUnk_3c[0]);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectFilterBase::func_v8(u32 a1) {
    CEnvEffectFilterBase *a0 = this;
    s32 b1 = a1;
    s32 v1;

    v1 = 0;
    for (;;) {
        if (v1 == b1) {
            break;
        }
        a0->func_v27();
        a0->mUnk_9e = a0->func_02033ff8();
        v1++;
    }
}

void CEnvEffectFilterBase::func_v27() {}

void CEnvEffectFilterBase::func_v28(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_14;
    func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10, v1, 0);
    func_02029624((struct Unk020292c4B *) b1->mUnk_00, (struct UnkS32x2 *) b1->mUnk_04);
    mUnk_a8.mUnk_00 = (mUnk_a0);
    mUnk_a8.mUnk_04 = (mUnk_a4);
    mUnk_a8.mUnk_14 = 0x3f;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = mUnk_a8.mUnk_18;
    mUnk_a8.mUnk_1c = 0;
    func_02029298(&mUnk_a8);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 2;
    mUnk_cc.mUnk_04 = 0x70;
    mUnk_cc.mUnk_0a = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_90;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    func_020293ec(&mUnk_cc, 0);
}

void CEnvEffectFilterBase::func_02033eb0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Unk0209bdb8 sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        mUnk_9e = mUnk_9c;
        sp0.mUnk_06 = (s32) ((0x1000000 / (s64) v1));
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            v3 = mUnk_9c << 0xc;
            v4 = (s32) ((((s64) v3 << 0xc) / ((s64) v2 << 32 | (u32) 0x1f000)));
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = mUnk_9c << 0xc;
            v2 = (s32) ((((s64) v6 << 0xc) / 0x1f000));
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8(&sp0, &mUnk_13c);
        return;
    }
    if (a1 == 1) {
        mUnk_9e = mUnk_9c;
        CEnvEffectBase::func_v18(1, -1);
        return;
    }
    mUnk_9e = 1;
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectFilterBase::func_v23(s32 a1) {
    mUnk_9e = mUnk_9c;
    CEnvEffectBase::func_v18(1, -1);
}

void CEnvEffectFilterBase::func_v24(s32 a1) {
    mUnk_9e = 1;
    CEnvEffectBase::func_v18(0, -1);
}

const u8 data_0209c126[10] = {1, 0, 0, 0, 1, 0, 0x30, 0, 0, 0xc};
const u8 data_0209c108[10] = {3, 0, 0, 0, 0, 0, 0x40, 0, 0, 8};
const u8 data_0209c11c[10] = {2, 0, 0, 0, 0, 0x10, 0, 0xf8, 0, 0};
const u8 data_0209c112[10] = {1, 0, 0, 0, 1, 0, 0, 8, 0, 0x10};

s32 CEnvEffectFilterBase::func_02033ff8() {
    u32 v1;

    func_02030e3c(&mUnk_13c, 0);
    v1 = mUnk_13c.mUnk_04;
    if (v1 > 1) {
        CEnvEffectBase::func_v18(1, -1);
    } else {
        CEnvEffectBase::func_v18(0, -1);
    }
    return v1;
}

void CEnvEffectFilterBase::func_02034048() {
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_13c);
}

CEnvEffectFilter::CEnvEffectFilter() {}

void CEnvEffectFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1;

    mUnk_e8 = b1->mUnk_24;
    mUnk_7c = b1->mUnk_28;
    v1 = mUnk_e8;
    if (v1 == 1) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c112, &mUnk_130);
        mUnk_a8.mUnk_20 = 0;
        mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 3) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c108, &mUnk_130);
        mUnk_a8.mUnk_20 = 0x109f;
        mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 4) {
        mUnk_a8.mUnk_20 = 0x211f;
        mUnk_a8.mUnk_18 = b1->mUnk_20;
    } else if (v1 == 7) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c126, &mUnk_130);
        mUnk_a8.mUnk_20 = b1->mUnk_34;
        mUnk_a8.mUnk_18 = b1->mUnk_20;
    } else {
        mUnk_a8.mUnk_20 = 0x7fff;
        mUnk_a8.mUnk_18 = 0x1e;
    }
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
}

void CEnvEffectFilter::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == a1) {
            return;
        }
        func_v27();
        v1++;
    }
}

void CEnvEffectFilter::func_v27() {
    s32 v1;

    v1 = mUnk_e8;
    if (v1 == 1 || v1 == 3 || v1 == 7 || v1 == 2) {
        CEnvEffectBase::func_v18(1, -1);
        func_02030e3c(&mUnk_130, 0);
        mUnk_a8.mUnk_18 = mUnk_130.mUnk_04;
        func_020292c4(&mUnk_a8);
        if (mUnk_e8 == 2 && mUnk_a8.mUnk_18 <= 1) {
            mUnk_0c = 1;
        }
    }
    mUnk_ec = mUnk_ec + 1;
}

void CEnvEffectFilter::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) data_0209c11c, &mUnk_130);
    mUnk_e8 = 2;
}

void CEnvEffectFilter::func_v24(s32 a1) {
    func_02033eb0(0, a1);
}

void CEnvEffectFilter::func_v23(s32 a1) {
    func_02033eb0(1, a1);
}

s32 CEnvEffectFilter::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectFilter::func_v3(IDrawableListener *a1) {
    s32 a0 = (s32) this;
    CEnvEffectFilterBase::func_v3(a1);
}

CEnvEffectFilter::~CEnvEffectFilter() {}

CEnvEffectSpot::CEnvEffectSpot() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectSpot::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_58 = 0x28;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_f0 = 0;
    func_0203435c(-0x40, -0x40, 0x80, 0x80);
}

void CEnvEffectSpot::func_0203435c(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;

    mUnk_88 = a1;
    mUnk_8c = a2;
    mUnk_90 = a3;
    mUnk_94 = a4;
    v1 = mUnk_90;
    mUnk_98 = v1 / 2;
    v2 = mUnk_94;
    mUnk_9a = v2 / 2;
}

void CEnvEffectSpot::func_v10(struct UnkS32x2 *a1, s32 a2) {
    mUnk_88 = a1->mUnk_00 >> 0xc;
    mUnk_8c = a1->mUnk_04 >> 0xc;
}

void CEnvEffectSpot::func_v11(struct UnkS32x2 *a1, s32 a2) {
    s32 v1;

    v1 = ((s64) a1->mUnk_00 & -0x1000) / mUnk_90;
    mUnk_ec = v1;
    mUnk_e8 = MUL_FIXED12_ROUNDED(v1, 2);
}

s32 func_0203435c(...);

static inline void SetUnkF0_02034400(CEnvEffectSpot *a0, s32 x) {
    if (!x) {
        a0->mUnk_f0 = 0;
    } else {
        a0->mUnk_f0 = 1;
    }
}

#pragma opt_propagation off
void CEnvEffectSpot::func_v7(struct Unk02033348B *a1) {
    struct Unk02034400 *p1 = (struct Unk02034400 *) a1;
    s32 v1;
    struct Unk020292c4B *v2;
    struct UnkS32x2 *v3;
    struct Unk020293ecB sp4;
    s32 n;

    func_0203435c(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10, p1->mUnk_14);
    SetUnkF0_02034400(this, p1->mUnk_18);
    n = 8;
    v2 = p1->mUnk_00;
    v3 = (struct UnkS32x2 *) p1->mUnk_04;
    mUnk_f8[1] = v2;
    mUnk_100[1] = v3;
    mUnk_f8[0] = p1->mUnk_24;
    mUnk_100[0] = (struct UnkS32x2 *) p1->mUnk_28;
    mUnk_80 = n << v2->mUnk_20;
    mUnk_84 = n << v2->mUnk_24;
    mUnk_ec = 0x1000;
    mUnk_e8 = 0x800;
    mUnk_f4 = 0x3f;
    mUnk_a8.mUnk_00 = v2;
    mUnk_a8.mUnk_04 = v3;
    mUnk_a8.mUnk_14 = mUnk_f4;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = p1->mUnk_20;
    mUnk_a8.mUnk_1c = 0x800;
    mUnk_a8.mUnk_20 = 0x7ed6;
    func_02029298(&mUnk_a8);
    sp4.mUnk_02 = 2;
    sp4.mUnk_00 = 0;
    sp4.mUnk_0a = 0;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_04 = ((n * 2 + 3) & ~3) + n * 8 + 32;
    sp4.mUnk_0c = mUnk_90;
    sp4.mUnk_0e = mUnk_90;
    sp4.mUnk_10 = mUnk_80;
    sp4.mUnk_12 = mUnk_84;
    func_020293ec(&sp4, 0);
}
#pragma opt_propagation reset

void CEnvEffectSpot::func_v9() {
    CEnvEffectBase::func_v9();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectSpot::func_v8(u32 a1) {
    mUnk_70 = (u16) (++mUnk_70);
}

typedef s32 (*FN)(...);

static inline void TranslateMtx_inline(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

void CEnvEffectSpot::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    IDrawableListener *v12;

    v1 = p1;
    if (mUnk_10 == 1) {
        if (mUnk_3c[0] != 0) {
            for (v2 = 0; v2 < 2; v2++) {
                reg_G3_MTX_MODE = 3;
                reg_G3_MTX_IDENTITY = 0;
                reg_G3_MTX_MODE = 1;
                mUnk_a8.mUnk_00 = (mUnk_f8[v2]);
                mUnk_a8.mUnk_04 = (mUnk_100[v2]);
                if (v2 == 0) {
                    mUnk_a8.mUnk_18 = 0x1f;
                    mUnk_a8.mUnk_1c = 0;
                } else {
                    mUnk_a8.mUnk_18 = 1;
                    mUnk_a8.mUnk_1c = 0x800;
                }
                func_020292c4(&mUnk_a8);
                DC_FlushRange(mUnk_1c, mUnk_24);
                MI_SendGXCommand(3, mUnk_1c, mUnk_24);
                reg_G3_MTX_PUSH = 0;
                v3 = mUnk_ec;
                v4 = mUnk_98 << 0xc;
                v5 = mUnk_9a << 0xc;
                if (v2 == 0) {
                    v11 = v3 + mUnk_e8;
                    v6 = FX_SinCosTable_[((u16) (mUnk_70 << 8) >> 4) * 2];
                    v3 = v11 + (MUL_FIXED12_ROUNDED(v6, 0x114) + 0x114);
                }
                v7 = MUL_FIXED12_ROUNDED(v4, v3);
                v8 = MUL_FIXED12_ROUNDED(v5, v3);
                v11 = v7 >> 0xc;
                v9 = v8 >> 0xc;
                TranslateMtx_inline(mUnk_88 - v11, mUnk_8c - v9, 0);
                TranslateMtx_inline(v11, v9, 0);
                TranslateMtx_inline(-v11, -v9, 0);
                reg_G3_MTX_SCALE = v3;
                reg_G3_MTX_SCALE = v3;
                reg_G3_MTX_SCALE = 0x1000;
                MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
                reg_G3_MTX_POP = 1;
            }
        }
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
    }
    v12 = v1;
    if (!v12) {
        return;
    }
    v12->func_v0();
}

s32 CEnvEffectSpot::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectSpot::func_v4() {
    return 0xe8;
}

CEnvEffectSpot::~CEnvEffectSpot() {}

CEnvEffectSnow::CEnvEffectSnow() {
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mUnk_170 = 0;
    mUnk_e8 = 1;
}

void CEnvEffectSnow::func_v30(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

void CEnvEffectSnow::func_v6() {
    s32 i;

    CEnvEffectBase::func_v6();
    mUnk_170 = 0;
    mUnk_78 = 0;
    mUnk_100 = 0;
    for (i = 0; i < 4; i++) {
        mUnk_104[i] = 0;
        mUnk_114[i] = 0;
    }
    mUnk_3c8.mUnk_04 = 8;
    mUnk_58 = mUnk_174 = 0x90;
    mUnk_3d0 = (struct Unk02034e8cB *) func_020010ec(mUnk_3c8.mUnk_04 * 0x8, 4);
    mUnk_3d4 = (struct Unk02034e8c *) func_020010ec(mUnk_174 * 0x38, 4);
}

void CEnvEffectSnow::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    struct Unk0203489cZ **v3;
    s32 v4;

    mUnk_100 = p1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        mUnk_104[v1] = p1->mUnk_2c[v1];
        mUnk_114[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    func_v27(0);
    mUnk_170 = 0;
    mUnk_184 = 1;
    func_020305c4(mUnk_fc, &mUnk_124);
    v4 = mUnk_7c;
    if (v4 == 0x14) {
        mUnk_124.mUnk_00.mUnk_0c = 0x1400;
        mUnk_124.mUnk_00.mUnk_10 = 0x2000;
    } else if (v4 == 0x1b) {
        mUnk_124.mUnk_00.mUnk_0c = 0x1000;
        mUnk_124.mUnk_00.mUnk_10 = 0x1400;
    } else if (v4 == 0x1c) {
        mUnk_124.mUnk_00.mUnk_0c = 0x1400;
        mUnk_124.mUnk_00.mUnk_10 = 0x1800;
    }
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02033214();
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectSnow::func_v9() {
    void *v1;
    void *v2;
    void *v3;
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
        FreeObject(v3);
        mUnk_3d0 = 0;
    }
    v4 = mUnk_3d4;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_3d4 = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectSnow::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == a1) {
            return;
        }
        func_v29();
        v1++;
    }
}
