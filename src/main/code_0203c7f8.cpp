#include "unk_plain_types.h"
#include "main/code_0203a9c8.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02039e60.h"
#include "main/code_02023108.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203b5f8.h"
#include "registers.h"
#include "main/code_02025778.h"
#include "code_020727d4.h"
#include "unk_virtuals.h"
#include "main/code_0203c224.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "main/code_02012fe8.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"
#include "main/code_0203ce5c.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02023f64.h"

struct Unk0203a9c8Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

struct Unk0203a9c8X {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 pad_60[7];
};

typedef s32 (*FN)(...);

extern const struct Unk0209bdd8 data_0209c288[2];

typedef s32 (*FN)(...);

struct Unk0203c2fcB;

struct Unk0203c2fcB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x14];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x12];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x2c];
};

CEnvEffectMorpthPrimTri::CEnvEffectMorpthPrimTri() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

static inline s16 func_0203c828_inline(s32 a0) {
    return ((a0 * 2 + 3) & ~3) + a0 * 0x20 + 0x20;
}

void CEnvEffectMorpthPrimTri::func_v7(struct Unk02033348B *a1) {
    CEnvEffectPrimTri::func_v7(a1);
    mUnk_154.mUnk_2c = a1->mUnk_60;
    mUnk_154.mUnk_2e = a1->mUnk_62;
    mUnk_154.mUnk_60 = a1->mUnk_54 * 2;
    mUnk_154.mUnk_64 = a1->mUnk_5c * 2;
    mUnk_154.mUnk_70 = (s32 *) (a1->mUnk_50 + 0x10);
    mUnk_1e8 = a1->mUnk_68;
    if (mUnk_1e8 == 1) {
        mUnk_154.mUnk_74 = (s32 *) (a1->mUnk_58 + 0x10);
    } else {
        mUnk_154.mUnk_74 = 0;
        mUnk_154.mUnk_64 = 0x270f;
    }
    mUnk_1ec = a1->mUnk_6c;
    s32 c = a1->mUnk_4c;
    s16 i = func_0203c828_inline(c);
    s32 e = mUnk_ec;
    s32 f = mUnk_f0;
    s32 g = func_02033c38(mUnk_a0->mUnk_20);
    s32 h = func_02033c38(mUnk_a0->mUnk_24);
    mUnk_28[1] = func_020010ec(i, 4);
    struct Unk0203d030B *d = a1->mUnk_48->mUnk_10;
    struct CommandListWriter b __attribute__((aligned(4)));
    InitCommandList(&b, mUnk_28[1], i);
    AddCommandListBegin(&b, 0);
    for (s32 j = 0; j < c; j++) {
        AddCommandListTexCoord(&b, d->mUnk_0c[0].mUnk_00 << g, d->mUnk_0c[0].mUnk_02 << h);
        AddCommandListVertex(&b, (s16) (d->mUnk_00[0].mUnk_00 + e / 2), d->mUnk_00[0].mUnk_02 + f / 2, 0);
        AddCommandListTexCoord(&b, d->mUnk_0c[1].mUnk_00 << g, d->mUnk_0c[1].mUnk_02 << h);
        AddCommandListVertexXy(&b, (s16) (d->mUnk_00[1].mUnk_00 + e / 2), d->mUnk_00[1].mUnk_02 + f / 2);
        AddCommandListTexCoord(&b, d->mUnk_0c[2].mUnk_00 << g, d->mUnk_0c[2].mUnk_02 << h);
        AddCommandListVertexXy(&b, (s16) (d->mUnk_00[2].mUnk_00 + e / 2), d->mUnk_00[2].mUnk_02 + f / 2);
        d++;
    }
    AddCommandListEnd(&b);
    mUnk_3c[1] = FinishCommandList(&b);
    mUnk_154.mUnk_58 = 0;
    mUnk_154.mUnk_5c = 0;
    mUnk_154.mUnk_4c = 0;
    mUnk_154.mUnk_48 = 0;
    mUnk_154.mUnk_50 = 0;
    mUnk_154.mUnk_28 = 0;
    mUnk_154.mUnk_34 = 0x1000;
    mUnk_154.mUnk_30 = 0x1000;
    mUnk_154.mUnk_38 = 4;
    mUnk_154.mUnk_3c = 5;
    mUnk_154.mUnk_40 = 0x66;
    mUnk_1e4 = 0;
    mUnk_1f0 = 0;
    mUnk_154.mUnk_04 = a1->mUnk_4c;
    s16 p = func_0203c828_inline(mUnk_154.mUnk_04);
    mUnk_154.mUnk_00 = p;
    mUnk_154.mUnk_18 = mUnk_ec;
    mUnk_154.mUnk_1c = mUnk_f0;
    mUnk_154.mUnk_10 = func_02033c38(mUnk_a0->mUnk_20);
    mUnk_154.mUnk_14 = func_02033c38(mUnk_a0->mUnk_24);
    mUnk_154.mUnk_58 = func_020010ec(p, 4);
    mUnk_154.mUnk_44 = a1->mUnk_48;
    s32 k = mUnk_154.mUnk_04 * sizeof(struct Unk0203d030B);
    mUnk_154.mUnk_4c = (struct Unk0203d030B *) func_020010ec(k, 4);
    mUnk_154.mUnk_48 = (struct Unk0203d030B *) func_020010ec(k, 4);
    mUnk_154.mUnk_50 = (struct Unk0203d030B *) func_020010ec(k, 4);
    struct Unk0203d030B *l = ((struct Unk0203d030C *) a1->mUnk_08)->mUnk_10;
    for (s32 j = 0; j < mUnk_154.mUnk_04; j++) {
        mUnk_154.mUnk_4c[j] = l[j];
        mUnk_154.mUnk_50[j] = l[j];
    }
    struct Unk0203d030B *m = a1->mUnk_48->mUnk_10;
    for (s32 j = 0; j < mUnk_154.mUnk_04; j++) {
        mUnk_154.mUnk_48[j] = m[j];
        for (s32 n = 0; n < 3; n++) {
            mUnk_154.mUnk_48[j].mUnk_00[n].mUnk_00 = m[j].mUnk_00[n].mUnk_00 - l[j].mUnk_00[n].mUnk_00;
            mUnk_154.mUnk_48[j].mUnk_00[n].mUnk_02 = m[j].mUnk_00[n].mUnk_02 - l[j].mUnk_00[n].mUnk_02;
        }
    }
    mUnk_e8 = 8;
    mUnk_9e = mUnk_a8.mUnk_18;
    func_02030d34((struct Unk0209bdb8 *) data_0209c344, &mUnk_148, mUnk_9e);
    if (mUnk_1ec == 0) {
        mUnk_154.mUnk_28 = 10;
        mUnk_148.mUnk_01 = 0;
    }
}

void CEnvEffectMorpthPrimTri::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;

    v1 = mUnk_154.mUnk_58;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_154.mUnk_58 = 0;
    }
    v2 = mUnk_154.mUnk_5c;
    if (v2 != 0) {
        FreeObject(v2);
        mUnk_154.mUnk_5c = 0;
    }
    v3 = mUnk_154.mUnk_4c;
    if (v3 != 0) {
        FreeObject(v3);
        mUnk_154.mUnk_4c = 0;
    }
    v4 = mUnk_154.mUnk_48;
    if (v4 != 0) {
        FreeObject(v4);
        mUnk_154.mUnk_48 = 0;
    }
    v5 = mUnk_154.mUnk_50;
    if (v5 != 0) {
        FreeObject(v5);
        mUnk_154.mUnk_50 = 0;
    }
    CEnvEffectPrimTri::func_v9();
}

s32 func_0203d128(...);

void CEnvEffectMorpthPrimTri::func_v8(u32 a1) {
    u32 b1 = a1;
    u16 v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    CEnvEffectPrimTri::func_v8(b1);
    if (mUnk_1e8 == 1) {
        v1 = mUnk_154.mUnk_2a;
        v2 = mUnk_154.mUnk_64 - 1;
        v3 = mUnk_154.mUnk_74;
        if (v1 > v2) {
            v1 = v2;
        }
        mUnk_100 = (s32) ((((s64) v3[v1] << 0x17) + 0x800) >> 12);
    }
    v5 = 1;
    if (b1 < 2 && (mUnk_1e4 & 1) != 0) {
        v5 = 0;
    }
    if (v5 == 1) {
        v6 = mUnk_146;
        if (v6 == 0) {
            func_0203d128();
            if (mUnk_1f0 == 1) {
                func_0203d030();
            }
        }
    }
    mUnk_1e4 = (u16) (mUnk_1e4 + 1);
}

void CEnvEffectMorpthPrimTri::func_v19() {}

typedef s32 (*FN)(...);

void CEnvEffectMorpthPrimTri::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    if (mUnk_10 != 1) {
        return;
    }
    if (mUnk_a8.mUnk_18 <= 0) {
        return;
    }
    *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 0x10;
    v1 = mUnk_a8.mUnk_14;
    mUnk_a8.mUnk_14 = v1;
    func_020292c4(&mUnk_a8);
    MI_SendGXCommand(3, mUnk_1c, mUnk_24);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    v2 = mUnk_f8;
    *(volatile s32 *) 0x400046c = mUnk_f4;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = 0;
    v3 = mUnk_100;
    *(volatile s32 *) 0x4000470 = mUnk_fc;
    *(volatile s32 *) 0x4000470 = v3;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    v4 = mUnk_154.mUnk_18;
    v5 = mUnk_154.mUnk_1c;
    t0 = v4 / 2;
    t1 = v5 / 2;
    *(volatile s32 *) 0x4000470 = t0;
    *(volatile s32 *) 0x4000470 = t1;
    *(volatile s32 *) 0x4000470 = 0;
    MI_SendGXCommand(3, mUnk_154.mUnk_58, mUnk_3c[0]);
    if (a1) {
        a1->func_v0();
    }
    mUnk_a8.mUnk_14 = v1;
    *(vu16 *) 0x4000060 = *(vu16 *) 0x4000060 & 0xcfef;
}

struct Unk0203d030B_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0x8];
};

void CEnvEffectMorpthPrimTri::func_0203d030() {
    struct CommandListWriter *v5;
    struct CommandListWriter sp0;
    struct Unk0203d030B_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v6;
    u32 v7;

    v1 = (struct Unk0203d030B_2 *) mUnk_154.mUnk_50;
    v2 = mUnk_154.mUnk_10;
    v3 = mUnk_154.mUnk_14;
    InitCommandList(&sp0, (void *) mUnk_154.mUnk_58, mUnk_154.mUnk_00);
    AddCommandListBegin(&sp0, 0);
    v4 = 0;
    if (mUnk_154.mUnk_04 > 0) {
        v5 = &sp0;
        do {
            AddCommandListTexCoord(v5, v1->mUnk_0c << v2, v1->mUnk_0e << v3);
            AddCommandListVertex(v5, v1->mUnk_00, v1->mUnk_02, 0);
            v6 = v1->mUnk_10;
            v6 <<= v2;
            v7 = v1->mUnk_12;
            v7 <<= v3;
            AddCommandListTexCoord(v5, v6, v7);
            AddCommandListVertexXy(v5, v1->mUnk_04, v1->mUnk_06);
            v6 = v1->mUnk_14;
            v6 <<= v2;
            v7 = v1->mUnk_16;
            v7 <<= v3;
            AddCommandListTexCoord(v5, v6, v7);
            AddCommandListVertexXy(v5, v1->mUnk_08, v1->mUnk_0a);
            v1++;
            v4++;
        } while (v4 < mUnk_154.mUnk_04);
    }
    AddCommandListEnd(&sp0);
    mUnk_154.mUnk_08 = FinishCommandList(&sp0);
}

static inline void func_0203d128_inline(struct Unk02030ad0B *a, s16 b) {
    a->mUnk_08 = b;
    a->mUnk_04 = MUL_FIXED12_ROUNDED(b, 0x1f000) >> 0xc;
}

static inline s32 func_0203d128_inline2(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

struct Unk0203d128K {
    /* 00 */ struct UnkS16x2 mUnk_00[8];
};

void CEnvEffectMorpthPrimTri::func_0203d128() {
    struct Unk0203d128B *v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = &mUnk_154;
    switch (v1->mUnk_28) {
        case 0xa:
            if (v1->mUnk_2a >= v1->mUnk_2e) {
                mUnk_148.mUnk_04 = MUL_FIXED12_ROUNDED(data_0209c344[1].mUnk_04, 0x1f000) >> 0xc;
                v1->mUnk_28 = 0xb;
            }
            break;
        case 0xb:
            if (v1->mUnk_2a >= mUnk_154.mUnk_2c) {
                v1->mUnk_34 = 0;
                v1->mUnk_2a = 0;
                v1->mUnk_28 = 0xa;
            }
            break;
        case 0:
            if (func_02030e3c(&mUnk_148, 0) == 1) {
                v1->mUnk_28 = 1;
            }
            break;
        case 1:
            if (v1->mUnk_2a >= v1->mUnk_2e) {
                func_02030d34((struct Unk0209bdb8 *) &data_0209c344[1], &mUnk_148, mUnk_9e);
                func_0203d128_inline(&mUnk_148, data_0209c344[1].mUnk_04);
                v1->mUnk_28 = 2;
            } else {
                func_02030e3c(&mUnk_148, 0);
            }
            break;
        case 2:
            if (v1->mUnk_2a >= mUnk_154.mUnk_2c) {
                func_02030d34((struct Unk0209bdb8 *) data_0209c344, &mUnk_148, mUnk_9e);
                func_0203d128_inline(&mUnk_148, data_0209c344[0].mUnk_04);
                v1->mUnk_34 = 0;
                v1->mUnk_2a = 0;
                v1->mUnk_28 = 0;
                CEnvEffectBase::func_v18(1, -1);
            } else {
                func_02030e3c(&mUnk_148, 0);
            }
            break;
    }
    v2 = 1;
    if (v1->mUnk_2a > mUnk_154.mUnk_60 - 1) {
        v1->mUnk_34 = v1->mUnk_70[mUnk_154.mUnk_60 - 1];
        if (mUnk_148.mUnk_04 <= 1) {
            CEnvEffectBase::func_v18(0, -1);
        }
    } else {
        v1->mUnk_34 = v1->mUnk_70[v1->mUnk_2a];
    }
    v1->mUnk_30 = 0x1000 - v1->mUnk_34;
    v1->mUnk_2a += 2;
    if (mUnk_9e < mUnk_148.mUnk_04) {
        mUnk_a8.mUnk_18 = mUnk_9e;
    } else {
        mUnk_a8.mUnk_18 = mUnk_148.mUnk_04;
    }
    func_020292c4(&mUnk_a8);
    if (mUnk_148.mUnk_04 <= 1) {
        v2 = 0;
    }
    mUnk_1f0 = v2;
    if (v2 != 1) {
        return;
    }
    struct Unk0203d128K *v3 = (struct Unk0203d128K *) v1->mUnk_4c;
    struct Unk0203d128K *v4 = (struct Unk0203d128K *) v1->mUnk_48;
    struct Unk0203d128K *v5 = (struct Unk0203d128K *) v1->mUnk_50;
    for (s32 i = 0; i < v1->mUnk_04; i++) {
        for (s32 j = 0; j < 3; j++) {
            s32 x = v4->mUnk_00[j].mUnk_00;
            s32 y = v4->mUnk_00[j].mUnk_02;
            s32 dx = func_0203d128_inline2(x, v1->mUnk_30);
            s32 dy = func_0203d128_inline2(y, v1->mUnk_30);
            v5->mUnk_00[j].mUnk_00 = v3->mUnk_00[j].mUnk_00 + (s16) dx;
            v5->mUnk_00[j].mUnk_02 = v3->mUnk_00[j].mUnk_02 + (s16) dy;
        }
        v5++;
        v4++;
        v3++;
    }
}

CEnvEffectMorpthPrimTri::~CEnvEffectMorpthPrimTri() {}

struct Unk0203d578E {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
};

struct Unk0203d578D {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unk0203d578 {
    /* 00 */ struct Unk0203d578D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0203d578E mUnk_2c;
    /* 48 */ u8 pad_48[0x10];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x6];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0xc];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ struct Unk0203d578E *mUnk_a8;
    /* ac */ u8 pad_ac[0xc];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ u8 pad_c0[0xc];
    /* cc */ s32 mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ s16 mUnk_de;
    /* e0 */ s16 mUnk_e0;
};

struct Unk0203d578B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x10];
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
    /* 44 */ u8 pad_44[0x20];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u8 pad_68[0x6];
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
};

struct Unk0203d578C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

const u8 data_0209c34e[10] = {2, 0, 0, 0, 0, 0x10, 0x80, 0xff, 0, 0};

const struct Unk0209bdb8 data_0209c344[2] = {{1, {0, 0}, 256, 256, 4096}, {2, {0, 0}, 4096, -128, 0}};
