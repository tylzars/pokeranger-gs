#include "unk_plain_types.h"
#include "main/code_0202b3ec.h"
#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "code_02069b44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0202bfd0.h"
#include "code_0207178c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02023f64.h"
#include "ov002/code_020d6408.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

typedef s32 (*FN)(...);

extern const struct Unk0209bdb8 data_0209bdb8[3];
const struct Unk0209bdb8 data_0209bdb8[3] = {
    {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}};
extern const struct Unk0209bdd8 data_0209bdd8[3];
const struct Unk0209bdd8 data_0209bdd8[3] = {{0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                             {0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                             {0x33, 0x33, 0x14, 0xcc, 0x1200, 0, 0x1400, 0, 0x14, 0xcc}};

struct Unk0209bd80 {
    u8 mUnk_00;
    u8 mUnk_01;
    u8 mUnk_02;
    u8 mUnk_03;
};

struct Unk0209bda4 {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
};

extern const struct Unk0209bd80 data_0209bd80[1];
extern const struct Unk0209bda4 data_0209bda4[1];
const struct Unk0209bd80 data_0209bd80[1] = {{2, 0x18, 0, 0}};
extern const s32 data_0209bd84[4];
const s32 data_0209bd84[4] = {0x1000, 0x1000, 0x1000, 0x399};
extern const s32 data_0209bd94[4];
const s32 data_0209bd94[4] = {-0x33, 0x100, 0, 0};
const struct Unk0209bda4 data_0209bda4[1] = {{0xe00, 0xe00, 0xe00, 0x33, 5}};

// non-matching: sched
CEnvEffectStorm::CEnvEffectStorm() {
    mUnk_218 = mUnk_220 = mUnk_22c = 0;
    mUnk_228 = 0;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_e8 = 0;
    mUnk_8c = 0;
    mUnk_88 = 0;
}

void CEnvEffectStorm::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_70 = v1;
    mUnk_80 = v1;
    mUnk_84 = v1;
    mUnk_114 = v1;
    mUnk_f8 = v1;
    do {
        mUnk_118[v1] = 0;
        v1++;
    } while (v1 < 0x40);
}

void func_0202ab18(struct Unk02029298 *a0, struct Unk0202ab18 *a1) {
    a1->mUnk_08 = 0;
    a1->mUnk_24 = 1;
    a1->mUnk_28 = 0;
    a1->mUnk_2c = 0;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_04 = 0;
    func_0202b130(a0, 0, &a1->mUnk_3c, 1);
    func_0202b204(a0, 0, a1->mUnk_7c);
}

struct Unk0202ab78Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

void CEnvEffectStorm::func_0202ab78(struct Unk0202ab18 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0202ab78Y sp3c;
    struct UnkS32x3 sp30;
    u8 sp0[48];

    v1 = a1->mUnk_18;
    v2 = a1->mUnk_14 >> 4 << 1;
    v3 = ((s16 *) &FX_SinCosTable_)[v2];
    sp30.mUnk_00 = (s32) (((s64) v1 * v3 + 0x800) >> 12) + 0x80000;
    sp30.mUnk_04 = 0;
    sp30.mUnk_08 = (s32) (((s64) v1 * (((s16 *) &FX_SinCosTable_)[v2 + 1]) + 0x800) >> 12) + 0x58000;
    MTX_Identity43_(sp0);
    MTX_RotX43_(sp0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43((const Vec3 *) &sp30, (const MtxFx43 *) sp0, (Vec3 *) &sp3c);
    a1->mUnk_1c = sp3c.mUnk_00 >> 0xc;
    a1->mUnk_20 = sp3c.mUnk_08 >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

struct Unk0202ac50B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ struct Unk020292c4B *mUnk_2c;
    /* 30 */ struct UnkS32x2 *mUnk_30;
};

static inline s32 func_0202ac50_size(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

void CEnvEffectStorm::func_v7(struct Unk02033348B *a1) {
    struct Unk0202ac50B *p1 = (struct Unk0202ac50B *) a1;
    s32 v1;
    struct Unk020292c4B *v3;
    struct UnkS32x2 *v4;
    struct Unk0202ac50D *v6;
    s32 v7;
    s32 v8;
    struct Unk020293ecB spc;

    v1 = p1->mUnk_18;
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_14, v1, 0);
    mUnk_f8 = p1->mUnk_1c == 0 ? 0 : 1;
    s32 count __attribute__((aligned(4))) = 8;
    v3 = p1->mUnk_2c;
    v4 = p1->mUnk_30;
    mUnk_a0 = v3;
    mUnk_a4 = v4;
    mUnk_80 = count << v3->mUnk_20;
    mUnk_84 = count << v3->mUnk_24;
    mUnk_58 = 2;
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = p1->mUnk_20 + 0x10;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = 0;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(&mUnk_a8);
    spc.mUnk_02 = 2;
    spc.mUnk_00 = 0;
    spc.mUnk_0a = 0;
    spc.mUnk_08 = 0;
    spc.mUnk_14 = 0;
    spc.mUnk_18 = 0;
    spc.mUnk_04 = func_0202ac50_size(count);
    spc.mUnk_0c = mUnk_90;
    spc.mUnk_0e = mUnk_90;
    spc.mUnk_10 = mUnk_80;
    spc.mUnk_12 = mUnk_84;
    func_020293ec(&spc, 0);
    mUnk_108 = 4;
    mUnk_10c = 8;
    mUnk_110 = (struct Unk0202ac50D *) func_020010ec(mUnk_108 * 0x4c8, 4);
    v6 = mUnk_110;
    for (v7 = 0; v7 < mUnk_108; v7++) {
        v6->mUnk_00 = 0;
        v6->mUnk_06 = mUnk_10c;
        v6->mUnk_02 = v7 << 2;
        for (v8 = 0; v8 < mUnk_10c; v8++) {
            func_0202ab18((struct Unk02029298 *) this, &v6->mUnk_08[v8]);
            v6->mUnk_08[v8].mUnk_14 = 0xffff / mUnk_10c * v8 + (v7 % 2 << 0xa);
            v6->mUnk_08[v8].mUnk_16 = v7 + 1 << 7;
            v6->mUnk_08[v8].mUnk_18 = v7 * 0xc + 0x20 << 0xc;
            if (v7 & 1) {
                v6->mUnk_08[v8].mUnk_16 = ~v6->mUnk_08[v8].mUnk_16;
            }
            func_0202ab78(&v6->mUnk_08[v8]);
        }
        v6++;
    }
    func_v5(0xf0);
    func_0202b048((struct Unk0202b048 *) this);
    mUnk_fc = 0;
}

void CEnvEffectStorm::func_v9() {
    struct Unk0202ac50D *v1;

    CEnvEffectBase::func_v18(0, -1);
    CEnvEffectBase::func_v9();
    v1 = mUnk_110;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_110 = 0;
    }
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectStorm::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_fc == 0) {
        mUnk_fc = 1;
        mUnk_74 = 0x12c;
        return;
    }
    v1 = mUnk_74;
    if (v1 % 0x3c == 0x1e) {
        data_020b6468.func_02023648(0xff);
    }
    v2 = mUnk_74;
    if (v2 % 0x3c == 0x3b) {
        data_020b6468.func_02023648(0x101);
    }
    v3 = mUnk_74;
    if (v3 % 0x14 == 0x13) {
        data_020b6468.func_02023648(0x100);
    }
    v4 = mUnk_74;
    if (v4 != 0) {
        mUnk_74 = v4 - 1;
        return;
    }
    func_v9();
    mUnk_0c = 1;
}

void CEnvEffectStorm::func_v3(IDrawableListener *a1) {
    if (!a1) {
        return;
    }
    a1->func_v0();
}

#pragma opt_strength_reduction off
void func_0202b048(struct Unk0202b048 *a0) {
    s32 v2;
    s32 v3;
    s32 i;
    s32 v1;

    i = 0;
    v1 = 0;
    v2 = 0x80000;
    v3 = 0x40000;
    for (; i < 48; i++) {
        s32 v6 = FX_SinCosTable_[v1 * 2];
        s32 v7 = FX_SinCosTable_[v1 * 2 + 1];
        s32 v4;
        s32 v5;
        if (i % 2 == 0) {
            v4 = MUL_FIXED12_ROUNDED(v2, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v2, v7) >> 12;
        } else {
            v4 = MUL_FIXED12_ROUNDED(v3, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v3, v7) >> 12;
        }
        a0->mUnk_234[i].mUnk_00 = v4;
        a0->mUnk_234[i].mUnk_02 = v5;
        if (i % 2 == 1) {
            v1 += 0x88;
            if (i % 4 == 3) {
                v2 -= 0x1800;
                v3 -= 0x1800;
            }
        }
    }
}
#pragma opt_strength_reduction reset

void CEnvEffectStorm::func_v19() {}

void CEnvEffectStorm::func_v20() {
    mUnk_100 = 2;
    mUnk_74 = 0x3c;
}

extern const s32 data_0209bd84[];
extern const s32 data_0209bd94[];

void func_0202b130(struct Unk02029298 *a0, s32 a1, struct Unk0202b130 *a2, s32 a3) {
    struct Unk0203068c *o = (struct Unk0203068c *) a2;
    u8 v1 = data_0209bd80[a1].mUnk_00;
    u8 v2 = data_0209bd80[a1].mUnk_01;
    o->mUnk_00 = a1;
    o->mUnk_01 = v1;
    o->mUnk_03 = v2;
    o->mUnk_02 = 0;
    if (a3 == 1) {
        o->mUnk_0c = data_0209bda4[a1].mUnk_00;
        o->mUnk_10 = data_0209bda4[a1].mUnk_04;
        o->mUnk_14 = data_0209bda4[a1].mUnk_08;
    }
    o->mUnk_18 = data_0209bda4[a1].mUnk_0c;
    o->mUnk_1c = data_0209bda4[a1].mUnk_10;
    o->mUnk_04 = (data_0209bd80[a1].mUnk_02 << 4) + (s32) data_0209bd94;
    o->mUnk_08 = (data_0209bd80[a1].mUnk_03 << 4) + (s32) data_0209bd84;
}

void func_0202b204(struct Unk02029298 *a0, s32 a1, u8 *a2) {}

s32 CEnvEffectStorm::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectStorm::~CEnvEffectStorm() {}

CEnvEffectEncounter::CEnvEffectEncounter() {}

void CEnvEffectEncounter::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
}

extern const struct Unk0209bdb8 data_0209bdb8[3];
extern const struct Unk0209bdd8 data_0209bdd8[3];

void CEnvEffectEncounter::func_0202b27c(struct Unk0202b684Z *a1) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    a1->mUnk_08 = v1;
    a1->mUnk_20 = 1;
    a1->mUnk_28 = v1;
    a1->mUnk_2c = v1;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_04 = (u16) (data_020c20bc_inline(4) << 1);
    v3 = mUnk_ec;
    if (v3 == 0xf2 || (u32) (v3 - 0xf5) <= 1) {
        v1 = 2;
    }
    func_02030620(&((Unk0209bdd8 *) data_0209bdd8)[v1], (struct Unk02030620 *) &a1->mUnk_88);
    func_02030dc8(&((Unk0209bdb8 *) data_0209bdb8)[v1], &a1->mUnk_c8);
    v4 = mUnk_ec;
    if (v4 == 0xf7) {
        a1->mUnk_88.mUnk_3c = 0x800;
        a1->mUnk_88.mUnk_38 = 0x800;
        a1->mUnk_88.mUnk_03 = 0xc;
        a1->mUnk_34 = 4;
        a1->mUnk_38 = 0x10;
        a1->mUnk_30 = 0;
        a1->mUnk_24 = 0x33;
        return;
    }
    if (v4 == 0xf2 || v4 == 0xf6) {
        a1->mUnk_88.mUnk_3c = 0x800;
        a1->mUnk_88.mUnk_38 = 0x800;
        a1->mUnk_88.mUnk_03 = 0xc;
        a1->mUnk_34 = 2;
        a1->mUnk_38 = 0x20;
        a1->mUnk_30 = 0;
        a1->mUnk_24 = 0x200;
        return;
    }
    a1->mUnk_88.mUnk_3c = 0x399;
    a1->mUnk_88.mUnk_38 = 0x399;
    a1->mUnk_88.mUnk_03 = 0xa;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_24 = 0x800;
}
