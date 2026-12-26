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

CEnvEffectRoar::CEnvEffectRoar() {
    mUnk_3c8.mUnk_00 = 0;
    mUnk_3c8.mUnk_04 = 0;
}

void CEnvEffectRoar::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
    mUnk_58 = 0xb;
    *(void **) &mUnk_3c8.mUnk_00 = func_020010ec(0x1b0, 4);
    *(void **) &mUnk_3c8.mUnk_04 = func_020010ec(0x480, 4);
}

void CEnvEffectRoar::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));
    Unk0202cd98C *v2;
    s32 v3;

    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            mUnk_104[v1] = v2;
            mUnk_114[v1] = p1->mUnk_3c[v1];
            mUnk_1a0[v1] = (p1->mUnk_50[v1]);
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
        FreeObject((void *) v1);
        mUnk_198 = 0;
    }
    v2 = (s32) mUnk_19c;
    if (v2 != 0) {
        FreeObject((void *) v2);
        mUnk_19c = 0;
    }
    v3 = mUnk_3c8.mUnk_00;
    if (v3 != 0) {
        FreeObject((void *) v3);
        mUnk_3c8.mUnk_00 = 0;
    }
    v4 = mUnk_3c8.mUnk_04;
    if (v4 == 0) {
        return;
    }
    FreeObject((void *) v4);
    mUnk_3c8.mUnk_04 = 0;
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

const struct Unk0209bdb8 data_0209c2e8 = {1, {0, 0}, 4, 0x100, 0x1000};
const struct Unk0209bdb8 data_0209c2de = {1, {0, 0}, 4, 0x100, 0x1000};
const struct Unk0209bdd8 data_0209c2f4 = {0x1000, 0x1000, 0, 0x666, 0x18000, 0x1000, 0x18000, 0x1000, 0, 0};
const struct Unk0209bdd8 data_0209c31c = {0x1000, 0x1000, 0, 0xa3, 0x2666, 0x1000, 0x2666, 0x1000, 0, 0};

void CEnvEffectRoar::func_v29() {
    struct Unk0203c61c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0203c61c *v6;
    s32 v7;
    s32 v8;

    if (mUnk_74 != 0) {
        v1 = *(struct Unk0203c61c **) &mUnk_3c8.mUnk_00;
        v2 = 0;
        do {
            v3 = v1->mUnk_04;
            if (v3 != 0) {
                v1->mUnk_04 = v3 - 1;
            } else {
                func_02030e3c(&v1->mUnk_44, 0);
                func_02030888(&v1->mUnk_50);
                v4 = v1->mUnk_06;
                if (v4 != 0) {
                    v1->mUnk_06 = v4 - 1;
                }
            }
            v2++;
            v1++;
        } while (v2 < 3);
        v5 = 0;
        v6 = *(struct Unk0203c61c **) &mUnk_3c8.mUnk_04;
        do {
            v7 = v6->mUnk_04;
            if (v7 != 0) {
                v6->mUnk_04 = v7 - 1;
            } else {
                func_02030e3c(&v6->mUnk_44, 0);
                func_02030888(&v6->mUnk_50);
                v8 = v6->mUnk_06;
                if (v8 != 0) {
                    v6->mUnk_06 = v8 - 1;
                }
            }
            v5++;
            v6++;
        } while (v5 < 8);
        mUnk_74 = mUnk_74 - 1;
        return;
    }
    mUnk_0c = 1;
}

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

static inline void func_0203c2fc_inline(s32 a0, s32 a1, s32 a2) {
    G3_Translate(a0, a1, a2);
}

static inline void func_0203c2fc_inline2(s32 a0, s32 a1, s32 a2) {
    G3_Scale(a0, a1, a2);
}

void CEnvEffectRoar::func_v3(IDrawableListener *a1) {
    IDrawableListener *v3 __attribute__((aligned(4)));
    struct Unk0203c2fcB *v1;
    s32 v2;

    v3 = a1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v1 = (struct Unk0203c2fcB *) mUnk_3c8.mUnk_00;
        for (v2 = 0; v2 < 3; v1++, v2++) {
            G3_PushMtx();
            if (v1->mUnk_04 == 0 && v1->mUnk_06 != 0) {
                mUnk_27c[0].mUnk_18 = v1->mUnk_48;
                mUnk_27c[0].mUnk_14 = v1->mUnk_08;
                func_020292c4(&mUnk_27c[0]);
                MI_SendGXCommand(3, mUnk_1c, mUnk_24);
                func_02029424(&mUnk_330[0], 0);
                func_0203c2fc_inline(v1->mUnk_0c, v1->mUnk_10, 0);
                {
                    s32 p0 = mUnk_254[0];
                    s32 q = mUnk_268[0];
                    mUnk_240[0] = MUL_FIXED12_ROUNDED(p0, v1->mUnk_5c) >> 0xc;
                    mUnk_24a[0] = MUL_FIXED12_ROUNDED(q, v1->mUnk_60) >> 0xc;
                }
                func_0203c2fc_inline(-mUnk_240[0], -mUnk_24a[0], 0);
                func_0203c2fc_inline2(v1->mUnk_5c, v1->mUnk_60, 0x1000);
                MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
            }
            G3_PopMtx(1);
        }
        v1 = (struct Unk0203c2fcB *) mUnk_3c8.mUnk_04;
        for (v2 = 0; v2 < 8; v1++, v2++) {
            G3_PushMtx();
            if (v1->mUnk_04 == 0 && v1->mUnk_06 != 0) {
                mUnk_27c[1].mUnk_18 = v1->mUnk_48;
                mUnk_27c[1].mUnk_14 = v1->mUnk_08;
                func_020292c4(&mUnk_27c[1]);
                MI_SendGXCommand(3, mUnk_1c, mUnk_24);
                func_02029424(&mUnk_330[1], 1);
                v1->mUnk_2c += v1->mUnk_24;
                v1->mUnk_30 += v1->mUnk_28;
                func_0203c2fc_inline(v1->mUnk_0c + (v1->mUnk_2c >> 0xc), v1->mUnk_10 + (v1->mUnk_30 >> 0xc), 0);
                {
                    s32 p1 = mUnk_254[1];
                    s32 q = mUnk_268[1];
                    mUnk_240[1] = MUL_FIXED12_ROUNDED(p1, v1->mUnk_5c) >> 0xc;
                    mUnk_24a[1] = MUL_FIXED12_ROUNDED(q, v1->mUnk_60) >> 0xc;
                }
                func_0203c2fc_inline(-mUnk_240[1], -mUnk_24a[1], 0);
                G3_RotZ(v1->mUnk_1c, v1->mUnk_20);
                func_0203c2fc_inline2(v1->mUnk_5c, v1->mUnk_60, 0x1000);
                MI_SendGXCommand(3, mUnk_28[1], mUnk_3c[1]);
            }
            G3_PopMtx(1);
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (v3) {
        v3->func_v0();
    }
}

s32 CEnvEffectRoar::func_0203c61c(s32 a1, s32 a2, s32 a3) {
    CEnvEffectRoar *v2;
    u16 *v3;
    struct Unk0203c61c *v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v10;
    u32 v14;
    u16 b4[3] = {0, 0x000a, 0x000f};

    v1 = *(struct Unk0203c61c **) &mUnk_3c8.mUnk_00;
    v2 = this;
    v3 = b4;
    v4 = 0;
    do {
        v1->mUnk_0c = a1;
        v1->mUnk_10 = a2;
        v5 = v3[v4];
        v1->mUnk_06 = 0x3c;
        v1->mUnk_04 = v5;
        v1->mUnk_08 = a3 + v4 % 8;
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c2de, &v1->mUnk_44);
        func_02030620((struct Unk0209bdd8 *) &data_0209c2f4, (struct Unk02030620 *) &v1->mUnk_50);
        v4++;
        v1++;
    } while (v4 < 3);
    v6 = 0;
    struct Unk0203c61c *v7 = *(struct Unk0203c61c **) &v2->mUnk_3c8.mUnk_04;
    for (v8 = 0; v8 < 8; v8++) {
        v7->mUnk_0c = a1;
        v7->mUnk_10 = a2;
        v7->mUnk_06 = 0x3c;
        v10 = data_020c20bc_inline(15);
        v7->mUnk_04 = v10;
        v7->mUnk_1c = (FX_SinCosTable_[(v6 >> 4 << 1)]);
        v7->mUnk_20 = (FX_SinCosTable_[(v6 >> 4 << 1) + 1]);
        v7->mUnk_24 = -((FX_SinCosTable_[(v6 >> 4 << 1)]) << 3);
        v7->mUnk_28 = (FX_SinCosTable_[(v6 >> 4 << 1) + 1]) << 3;
        v7->mUnk_2c = 0;
        v7->mUnk_30 = 0;
        v7->mUnk_08 = a3 + v8 % 8;
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c2e8, &v7->mUnk_44);
        func_02030620((struct Unk0209bdd8 *) &data_0209c31c, (struct Unk02030620 *) &v7->mUnk_50);
        v14 = v6 + 0x2000 << 0x10;
        v6 = v14 >> 0x10;
        v7++;
    }
    return v14;
}

void CEnvEffectRoar::func_v27(s32 a1) {}

void CEnvEffectRoar::func_v28() {}

s32 CEnvEffectRoar::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectRoar::~CEnvEffectRoar() {}
