#include "main/code_0202ccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203068c.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0200ce30.h"
#include "g3_inlines.h"

const struct Unk0209bdb8 data_0209bf68 = {2, {0, 0}, 0x800, -256, 0};

CEnvEffectLenzFlare::~CEnvEffectLenzFlare() {}

CEnvEffectRain::CEnvEffectRain() {
    mUnk_3dc = 0;
    mUnk_3e4 = 0;
}

struct Unk0202cd0cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unk0202cd0cY {
    /* 000 */ struct Unk0202cd0cZ mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[61];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[152];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u16 mUnk_3e0;
    /* 3e2 */ u16 mUnk_3e2;
    /* 3e4 */ s32 mUnk_3e4;
};

void CEnvEffectRain::func_v6() {
    struct Unk0202cd0cY *a0 = (struct Unk0202cd0cY *) this;
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202cd0cZ *v2;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    a0->mUnk_170 = v1;
    a0->mUnk_78 = v1;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x104) = 0;
        v1++;
        *(s32 *) ((u8 *) v2 + 0x114) = 0;
    } while (v1 < 4);
    a0->mUnk_3e0 = 0;
    a0->mUnk_3e2 = 0;
    a0->mUnk_174 = 0x30;
    a0->mUnk_3d8 = 0x10;
    a0->mUnk_58 = a0->mUnk_174;
    a0->mUnk_3dc = (int) (func_020010ec(a0->mUnk_174 * 0x4c, 4));
    a0->mUnk_3e4 = (int) (func_020010ec(a0->mUnk_3d8 * 0x4c, 4));
}

struct Unk0202cd98 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk02030ad0 *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ struct Unk0202cd98C_2 *mUnk_104[4];
    /* 114 */ s32 mUnk_114[28];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x18];
    /* 1a0 */ struct Unk02032f8cB *mUnk_1a0[5];
    /* 1b4 */ s32 mUnk_1b4[1];
};

struct Unk0202cd98B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ struct Unk0202cd98C_2 *mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[1];
};

struct Unk0202cd98C_2 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x5];
    /* 12 */ u8 mUnk_12;
};

void CEnvEffectRain::func_v7(struct Unk02033348B *a1) {
    struct Unk0202cd98 *a0 = (struct Unk0202cd98 *) this;
    struct Unk0202cd98B *p1 = (struct Unk0202cd98B *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202cd98C_2 *v2;
    s32 v3;

    a0->mUnk_f8 = p1->mUnk_10;
    a0->mUnk_fc = p1->mUnk_14;
    ::func_02029678((CEnvEffectBase *) a0, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    ::func_02029624((CEnvEffectBase *) a0, (Unk020292c4B *) p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) a0, (struct Unk02030ad0 *) p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            a0->mUnk_104[v1] = v2;
            a0->mUnk_114[v1] = p1->mUnk_3c[v1];
            a0->mUnk_1a0[v1] = (Unk02032f8cB *) (p1->mUnk_50[v1]);
            a0->mUnk_1b4[v1] = p1->mUnk_60[v1];
            v3 = a0->mUnk_104[v1]->mUnk_12;
            func_02032ed8((CEnvEffectRain *) a0, v1, a0->mUnk_104[v1]->mUnk_0b, a0->mUnk_104[v1]->mUnk_0c, v3);
            func_02032f8c((CEnvEffectRain *) a0, v1, (struct Unk02032f8cB *) a0->mUnk_1a0[v1], a0->mUnk_1b4[v1]);
            ((CEnvEffMassPrimBase *) a0)->func_02032fe8(v1, (struct Unk0202cd98C *) a0->mUnk_104[v1]);
        }
    }
    a0->mUnk_184 = 1;
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
    func_02033214((CEnvEffMassPrimBase *) ((s32) a0));
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
}

struct Unk02029150_5 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void CEnvEffectRain::func_v9() {
    struct Unk02029150_5 *a0 = (struct Unk02029150_5 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    v1 = a0->mUnk_198;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_198 = 0;
    }
    v2 = a0->mUnk_19c;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        a0->mUnk_19c = 0;
    }
    v3 = a0->mUnk_3dc;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        a0->mUnk_3dc = 0;
    }
    v4 = a0->mUnk_3e4;
    if (v4 != 0) {
        func_0200119c((void *) v4);
        a0->mUnk_3e4 = 0;
    }
    a0->mUnk_70 = 0;
}

void CEnvEffectRain::func_v8(u32 a1) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    for (;;) {
        if (v1 == a1) {
            break;
        }
        func_v29();
        v1++;
    }
}

void func_0202d8d0(struct Unk0202cf6c *a0, s32 a1, s32 a2);
extern const struct Unk0209bdb8 data_0209bf68;

static inline s32 func_0202cf6c_inline() {
    u32 v = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v;
    return (u16) (v >> 0x10) & 0x7fff;
}

typedef s32 (*FN)(...);

void CEnvEffectRain::func_v3(IDrawableListener *a1) {
    Unk020292c4 *a0 = (Unk020292c4 *) this;
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    Unk0202d274C *v2;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk0202d274D *v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    IDrawableListener *v14;

    v1 = p1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v2 = a0->mUnk_3dc;
        v4 = v2->mUnk_00;
        if (v4 > a0->mUnk_9e) {
            a0->mUnk_a8.mUnk_18 = a0->mUnk_9e;
        } else {
            a0->mUnk_a8.mUnk_18 = v4;
        }
        func_020292c4((CEnvEffectBase *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        a0->mUnk_a8.mUnk_18 = v2->mUnk_00;
        func_020292c4((CEnvEffectBase *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        for (v5 = 0; v5 < a0->mUnk_174; v5++) {
            G3_PushMtx();
            v6 = v2->mUnk_0c;
            G3_Translate(v2->mUnk_08, v6, 0);
            G3_RotZ(v2->mUnk_18, v2->mUnk_1c);
            v7 = v2->mUnk_14;
            G3_Scale(v2->mUnk_10, v7, 0x1000);
            MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
            G3_PopMtx(1);
            v2++;
        }
        v8 = a0->mUnk_3e4;
        for (v9 = 0; v9 < a0->mUnk_3d8; v9++) {
            G3_PushMtx();
            if (v8->mUnk_04 != 0) {
                v10 = v8->mUnk_00;
                v11 = a0->mUnk_9e;
                if (v10 > v11) {
                    a0->mUnk_2a0.mUnk_18 = v11;
                } else {
                    a0->mUnk_2a0.mUnk_18 = v10;
                }
                func_020292c4((CEnvEffectBase *) a0, (struct Unk02029298B_15 *) &a0->mUnk_2a0);
                MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
                a0->mUnk_34c.mUnk_0a = v8->mUnk_38;
                a0->mUnk_34c.mUnk_08 = v8->mUnk_3a;
                ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_34c, 1);
                v12 = v8->mUnk_0c;
                G3_Translate(v8->mUnk_08, v12, 0);
                v13 = v8->mUnk_14;
                G3_Scale(v8->mUnk_10, v13, 0x1000);
                MI_SendGXCommand(3, (const void *) a0->mUnk_2c, a0->mUnk_40);
            }
            G3_PopMtx(1);
            v8++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    v14->func_v0();
}

struct Unk0202d7c8 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x38];
    /* cc */ struct Unk020293ecB mUnk_cc;
};

void CEnvEffectRain::func_v28() {
    struct Unk0202d7c8 *a0 = (struct Unk0202d7c8 *) this;
    u32 v1;
    s32 v2;

    a0->mUnk_cc.mUnk_08 = 0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    v2 = 0x7fff & (u16) (v1 >> 0x10);
    data_020c20bc.mUnk_00 = v1;
    a0->mUnk_cc.mUnk_0a = a0->mUnk_90 * (v2 % 2);
    ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_cc, 0);
}

void CEnvEffectRain::func_v29() {
    s32 f = mUnk_184 % 8;
    struct Unk0202b3ecA *p;
    s32 i;
    s32 x;
    s32 y;

    x = mUnk_190;
    y = mUnk_194;
    p = mUnk_3dc;
    for (i = 0; i < mUnk_174; i++, p++) {
        s32 a = p->mUnk_20 + p->mUnk_28;
        s32 b = p->mUnk_24 + p->mUnk_2c;
        p->mUnk_20 = a;
        p->mUnk_24 = b;
        p->mUnk_08 = (p->mUnk_20 >> 12) - x;
        p->mUnk_0c = (p->mUnk_24 >> 12) - y;
        if (i % 8 == f) {
            if (p->mUnk_0c < -32) {
                p->mUnk_24 = (y + (func_0202cf6c_inline() % 16 + 200)) << 12;
            } else if (p->mUnk_0c > 224) {
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_08 < -32) {
                p->mUnk_20 = (x + (func_0202cf6c_inline() % 16 + 264)) << 12;
            } else if (p->mUnk_08 > 288) {
                p->mUnk_20 = (x + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_04 != 0) {
                p->mUnk_04--;
            } else {
                ::func_0202d8d0((struct Unk0202cf6c *) this, p->mUnk_08, p->mUnk_0c);
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
                p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
            }
        }
    }
    p = mUnk_3e4;
    for (i = 0; i < mUnk_3d8; i++, p++) {
        if (p->mUnk_04 != 0) {
            p->mUnk_08 = (p->mUnk_20 >> 12) - x;
            p->mUnk_0c = (p->mUnk_24 >> 12) - y;
            if (func_02031148(&p->mUnk_30) == 1) {
                if (func_02030e3c(&p->mUnk_40, 0) == 1) {
                    p->mUnk_04 = 0;
                } else {
                    p->mUnk_00 = p->mUnk_40.mUnk_04;
                }
            }
        }
    }
    mUnk_9e = func_020331c4();
    mUnk_184++;
    mUnk_f4++;
}

void CEnvEffectRain::func_v27(s32 a1) {
    struct Unk0202b3ecA *p;
    s32 i;
    s32 j;
    s32 n;

    p = mUnk_3dc;
    i = 0;
    if (i < mUnk_174) {
        s16 c0 = FX_SinCosTable_[(0x471c >> 4) * 2 + 1];
        s16 s0 = FX_SinCosTable_[(0x471c >> 4) * 2];
        s16 s1 = FX_SinCosTable_[(0x71c >> 4) * 2];
        s16 c1 = FX_SinCosTable_[(0x71c >> 4) * 2 + 1];
        for (; i < mUnk_174; i++, p++) {
            s32 r;
            p->mUnk_00 = data_020c20bc_inline(4) + 8;
            p->mUnk_02 = 0x7fff;
            p->mUnk_08 = (i % 16) * 18 + (func_0202cf6c_inline() % 16 - 8);
            p->mUnk_0c = ((i & 0xfff0) >> 4) * 24;
            p->mUnk_20 = (p->mUnk_08 + mUnk_190) << 12;
            p->mUnk_24 = (p->mUnk_0c + mUnk_194) << 12;
            r = ((func_0202cf6c_inline() % 7) << 11) + 0x3400;
            p->mUnk_28 = MUL_FIXED12_ROUNDED(r, c0);
            p->mUnk_2c = MUL_FIXED12_ROUNDED(r, s0);
            p->mUnk_10 = 0x40;
            p->mUnk_14 = 0x2800;
            p->mUnk_18 = s1;
            p->mUnk_1c = c1;
            p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
        }
    }
    p = mUnk_3e4;
    for (j = 0; j < mUnk_3d8; p++, j++) {
        p->mUnk_04 = 0;
        p->mUnk_00 = 31;
        p->mUnk_02 = 0x7fff;
        p->mUnk_08 = j * 8 + 32;
        p->mUnk_0c = 128;
        p->mUnk_20 = (p->mUnk_08 + mUnk_190) << 12;
        p->mUnk_24 = (p->mUnk_0c + mUnk_194) << 12;
        p->mUnk_28 = p->mUnk_2c = 0;
        p->mUnk_10 = p->mUnk_14 = 0x1000;
        func_02030fe4((struct Unk02030ad0 *) mUnk_104[1], &p->mUnk_30);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209bf68, &p->mUnk_40);
    }
    n = data_020c20bc_inline(16) + 0x80;
    for (i = 0; i < n; i++) {
        func_v29();
    }
    mUnk_170 = 1;
}

static inline void func_0202d824_inline(s32 a, s32 b, s32 c) {
    G3_Translate(a, b, c);
}

s32 CEnvEffectRain::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unk02023f64 v __attribute__((aligned(4)));
    struct Unk02023f64 *a = (struct Unk02023f64 *) a2;
    s32 x;
    s32 y;

    G3_RestoreMtx(0);
    v.mUnk_00 = a->mUnk_00 >> 12;
    v.mUnk_04 = a->mUnk_04 >> 12;
    x = v.mUnk_00 - 128;
    mUnk_190 = x;
    y = v.mUnk_04 - 96;
    mUnk_194 = y;
    func_0202d824_inline(x, y, a1 + mUnk_58);
    v.mUnk_00 = x;
    v.mUnk_04 = y;
    if (mUnk_170 == 0) {
        if (mUnk_f4 <= 2) {
            mUnk_f4++;
        } else {
            CEnvEffectBase::func_v18(mUnk_e8, -1);
            func_v27(0);
        }
    }
    return mUnk_58;
}

struct Unk0202cf6c {
    /* 000 */ u8 pad_00[0x9e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x54];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ struct Unk02030ad0 *mUnk_108;
    /* 10c */ u8 pad_10c[0x68];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0xc];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x240];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ struct Unk0202cf6cB *mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ struct Unk0202cf6cC *mUnk_3e4;
};

struct Unk0202cf6cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk02030fe4 mUnk_30;
    /* 40 */ struct Unk02030ad0B mUnk_40;
};

extern const struct Unk0209bdb8 data_0209bf68;

void func_0202d8d0(struct Unk0202cf6c *a0, s32 a1, s32 a2) {
    s32 v3 __attribute__((aligned(4)));
    struct Unk0202cf6cC *v2;
    s32 v1;

    v1 = a0->mUnk_3d8;
    v2 = a0->mUnk_3e4;
    v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        if (v2->mUnk_04 == 0) {
            v2->mUnk_20 = a1 + a0->mUnk_190 << 0xc;
            v2->mUnk_24 = a2 + a0->mUnk_194 << 0xc;
            v2->mUnk_08 = v2->mUnk_20 >> 0xc;
            v2->mUnk_0c = v2->mUnk_24 >> 0xc;
            func_02030fe4((struct Unk02030ad0 *) a0->mUnk_108, (struct Unk02030fe4 *) &v2->mUnk_30);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209bf68, (struct Unk02030ad0B *) &v2->mUnk_40);
            v2->mUnk_00 = 0xf;
            v2->mUnk_04 = 1;
            return;
        }
        v3++;
        v2++;
    } while (v3 < v1);
    return;
}

void CEnvEffectRain::func_v24(s32 a1) {
    func_020330b8(0, a1);
}
