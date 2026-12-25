#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202a70c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

UnkStruct_02036274::~UnkStruct_02036274() {}

CEnvEffectSnowFilter::CEnvEffectSnowFilter() {}

struct Unk02030ad0B_14 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02029298B_17 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020293ecB_13 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02030620_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
};

struct Unk02030a88_5 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk02033dd8_4 {
    /* 000 */ u8 pad_00[0x7c];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 pad_94[0x8];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_13 mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_14 mUnk_130;
    /* 13c */ struct Unk02030a88_5 mUnk_13c;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030ad0B_14 mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620_6 mUnk_18c[1];
};

struct Unk02033dd8B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

void CEnvEffectSnowFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8_4 *a0 = (struct Unk02033dd8_4 *) this;
    struct Unk02033dd8B_4 *b1 = (struct Unk02033dd8B_4 *) a1;
    s32 v1;

    a0->mUnk_e8 = b1->mUnk_24;
    a0->mUnk_7c = b1->mUnk_28;
    a0->mUnk_14c = b1->mUnk_2c;
    a0->mUnk_150 = b1->mUnk_30;
    a0->mUnk_a8.mUnk_20 = b1->mUnk_34;
    v1 = b1->mUnk_20;
    a0->mUnk_9c = a0->mUnk_a8.mUnk_18 = v1;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    a0->mUnk_a8.mUnk_08 = 3;
    a0->mUnk_a8.mUnk_0c = 0;
    func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
    a0->mUnk_148 = 0;
    a0->mUnk_14c = b1->mUnk_2c;
    a0->mUnk_150 = b1->mUnk_30;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
}

void CEnvEffectSnowFilter::func_v27() {
    mUnk_148 = mUnk_148 + 0x10;
}

struct Unk0203654c {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x5c];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x7c];
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

typedef s32 (*FN)(...);

void CEnvEffectSnowFilter::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk0203654c *a0 = (struct Unk0203654c *) this;
    FN **b1 = (FN **) a1;
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v1 = a0->mUnk_9e;
        v2 = a0->mUnk_9c;
        if (v1 > v2) {
            a0->mUnk_a8.mUnk_18 = v2;
        } else {
            a0->mUnk_a8.mUnk_18 = v1;
        }
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v3 = a0->mUnk_150;
        *(volatile s32 *) 0x400046c = a0->mUnk_14c;
        *(volatile s32 *) 0x400046c = v3;
        *(volatile s32 *) 0x400046c = 0;
        v4 = a0->mUnk_148;
        v5 = v4 / 0x10;
        t1 = -(v5 % 0x800) * 0x1000;
        t0 = (v5 % 0x800) * 0x1000;
        *(volatile s32 *) 0x4000470 = t0;
        *(volatile s32 *) 0x4000470 = t1;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    if (!b1) {
        return;
    }
    ((UnkVirtuals *) b1)->func_v0();
}

void CEnvEffectSnowFilter::func_v24(s32 a1) {
    func_02033eb0((struct Unk02033eb0Z *) this, 0, a1);
}

void CEnvEffectSnowFilter::func_v23(s32 a1) {
    func_02033eb0((struct Unk02033eb0Z *) this, 1, a1);
}

s32 CEnvEffectSnowFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

const struct Unk0209bdb8 data_0209c150[2] = {{4, {0, 0}, 0x1000, -64, 0}, {3, {0, 0}, 0, 0x40, 0x1000}};

const struct Unk0209bdd8 data_0209c164[2] = {{0x1400, 0x1400, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0},
                                             {0x1000, 0x1000, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0}};

CEnvEffectSnowFilter::~CEnvEffectSnowFilter() {}

CEnvEvRecollection::CEnvEvRecollection() {}

struct Unk020366d0Z_2 {
    /* 00 */ s32 pad_00[3];
};

struct Unk020366d0Y_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3f];
};

struct Unk020366d0X {
    /* 000 */ s32 pad_00[31];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[10];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 pad_b8[2];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[1];
    /* 0c8 */ u16 mUnk_c8;
    /* 0ca */ u8 pad_ca[0x1e];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[23];
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c[2];
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk020366d0Z_2 mUnk_174;
    /* 180 */ s32 pad_180[3];
    /* 18c */ struct Unk020366d0Y_2 mUnk_18c[1];
};

struct Unk020366d0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[6];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern const struct Unk0209bdb8 data_0209c150[2];
extern const struct Unk0209bdd8 data_0209c164[2];

void CEnvEvRecollection::func_v7(struct Unk02033348B *a1) {
    struct Unk020366d0X *a0 = (struct Unk020366d0X *) this;
    struct Unk020366d0W *b1 = (struct Unk020366d0W *) a1;
    s32 v1 __attribute__((aligned(4)));

    a0->mUnk_e8 = b1->mUnk_24;
    a0->mUnk_7c = b1->mUnk_28;
    a0->mUnk_15c = b1->mUnk_2c;
    a0->mUnk_160 = b1->mUnk_30;
    a0->mUnk_164 = b1->mUnk_00;
    a0->mUnk_16c = b1->mUnk_04;
    a0->mUnk_168 = b1->mUnk_38;
    a0->mUnk_170 = b1->mUnk_3c;
    a0->mUnk_c8 = b1->mUnk_34;
    a0->mUnk_c0 = b1->mUnk_20;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    a0->mUnk_a8 = a0->mUnk_168;
    a0->mUnk_ac = a0->mUnk_170;
    a0->mUnk_b0 = 3;
    a0->mUnk_b4 = 3;
    func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
    v1 = 0;
    a0->mUnk_148 = v1;
    a0->mUnk_15c = b1->mUnk_2c;
    a0->mUnk_160 = b1->mUnk_30;
    while (v1 < 2) {
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c150[v1], (struct Unk02030ad0B *) &(&a0->mUnk_174)[v1]);
        func_02030620((struct Unk0209bdd8 *) &data_0209c164[v1], (struct Unk02030620 *) &a0->mUnk_18c[v1]);
        a0->mUnk_18c[v1].mUnk_00 = 1;
        a0->mUnk_154[v1] = 0;
        a0->mUnk_14c[v1] = 0;
        v1++;
    }
}

void CEnvEvRecollection::func_v27() {
    s32 a0 = (s32) this;
    struct Unk020366d0X *p = (struct Unk020366d0X *) a0;
    s32 i __attribute__((aligned(4))) = 0;

    while (i < 2) {
        if (func_02030e3c((struct Unk02030ad0B *) &(&p->mUnk_174)[i], 0) == 1) {
            p->mUnk_154[i] = 0;
        } else {
            p->mUnk_154[i]++;
        }
        if (func_020307c4((struct Unk020305c4B *) &p->mUnk_18c[i], 1) == 1) {
            p->mUnk_14c[i] = 0;
        } else {
            p->mUnk_14c[i]++;
        }
        p->mUnk_c0 = 0x1f;
        i++;
    }
    p->mUnk_148 += 0x10;
}

struct Unk02036874D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x38];
};

struct Unk02036874C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unk02036874 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x68];
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x90];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164[2];
    /* 16c */ s32 mUnk_16c[3];
    /* 178 */ struct Unk02036874C mUnk_178[2];
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02036874D mUnk_198[1];
};

// non-matching: regs, order: 74 words differ (first +0x4)
void CEnvEvRecollection::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk02036874 *a0 = (struct Unk02036874 *) this;
    FN **b1 = (FN **) a1;
    s32 v1;
    FN **v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    FN **v7;

    v1 = 0;
    v2 = b1;
    while (v1 < 2) {
        *(volatile s32 *) 0x4000444 = 0;
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (a0->mUnk_164[v1]);
        a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (a0->mUnk_16c[v1]);
        a0->mUnk_a8.mUnk_14 = v1 + 0x32;
        a0->mUnk_a8.mUnk_18 = a0->mUnk_178[v1].mUnk_00;
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v3 = a0->mUnk_160;
        *(volatile s32 *) 0x400046c = a0->mUnk_15c;
        *(volatile s32 *) 0x400046c = v3;
        *(volatile s32 *) 0x400046c = 0;
        *(volatile s32 *) 0x4000440 = 1;
        v4 = a0->mUnk_198[v1].mUnk_00;
        v4 *= 524288;
        v5 = a0->mUnk_198[v1].mUnk_04 * 393216;
        *(volatile s32 *) 0x4000470 = 0x80;
        *(volatile s32 *) 0x4000470 = 0x60;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000470 = -((s32) (((s64) v4 + 0x800) >> 12) >> 0xc);
        *(volatile s32 *) 0x4000470 = -((s32) (((s64) v5 + 0x800) >> 12) >> 0xc);
        *(volatile s32 *) 0x4000470 = 0;
        v6 = a0->mUnk_198[v1].mUnk_04;
        *(volatile s32 *) 0x400046c = a0->mUnk_198[v1].mUnk_00;
        *(volatile s32 *) 0x400046c = v6;
        *(volatile s32 *) 0x400046c = 0x1000;
        MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
        *(volatile s32 *) 0x4000448 = 1;
        v1++;
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    v7 = v2;
    if (!v7) {
        return;
    }
    (*(*v7))(v7);
}

void CEnvEvRecollection::func_v20() {}

s32 CEnvEvRecollection::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEvRecollection::~CEnvEvRecollection() {}

CEnvEffectPrimTriSurfaceWater::CEnvEffectPrimTriSurfaceWater() {}

void CEnvEffectPrimTriSurfaceWater::func_v6() {
    CEnvEffectPrimTri::func_v6();
}

void CEnvEffectPrimTriSurfaceWater::func_v7(struct Unk02033348B *a1) {
    CEnvEffectPrimTri::func_v7(a1);
    mUnk_e8 = 0;
    mUnk_154 = 0;
    CEnvEffectBase::func_v18(0, -1);
}

struct Unk02033a30B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
};

struct Unk02033a30 {
    /* 000 */ u8 pad_00[0x70];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x8];
    /* 080 */ s32 mUnk_80;
    /* 084 */ u8 pad_84[0x24];
    /* 0a8 */ struct Unk02029298B_17 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x10];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u8 pad_116[0x2];
    /* 118 */ s32 mUnk_118;
    /* 11c */ u8 pad_11c[0x8];
    /* 124 */ struct Unk02033a30B_2 mUnk_124;
    /* 12e */ u8 pad_12e[0xe];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x14];
    /* 158 */ struct Unk02030ad0B_14 mUnk_158;
};

const u8 data_0209c1b4[12] = {3, 0, 0, 0, 0, 0, 0, 1, 0, 8, 0, 0};

void CEnvEffectPrimTriSurfaceWater::func_v8(u32 a1) {
    struct Unk02033a30 *a0 = (struct Unk02033a30 *) this;
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_e8;
    switch (v1) {
        case 0:
            ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
            break;
        case 1:
            ((s32(*)(...)) func_02030dc8)(data_0209c1b4, &a0->mUnk_158);
            a0->mUnk_a8.mUnk_18 = a0->mUnk_158.mUnk_04;
            ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
            a0->mUnk_74 = 0x3b;
            a0->mUnk_e8 = 2;
            break;
        case 2:
            v2 = a0->mUnk_74;
            if (v2 == 0) {
                a0->mUnk_e8 = 0;
            } else {
                a0->mUnk_74 = v2 - 1;
            }
            func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_158, 0);
            a0->mUnk_a8.mUnk_18 = a0->mUnk_158.mUnk_04;
            func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
            break;
    }
    CEnvEffectPrimTri::func_v27();
}

void CEnvEffectPrimTriSurfaceWater::func_v19() {
    if (mUnk_e8 == 2) {
        mUnk_74 = 0x3b;
    } else {
        mUnk_e8 = 1;
    }
}

void CEnvEffectPrimTriSurfaceWater::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 a0 = (s32) this;
    s32 b1 = (s32) a1;
    CEnvEffectPrimTri::func_v3(a1, a2, a3);
}

void CEnvEffectPrimTriSurfaceWater::func_v9() {
    CEnvEffectPrimTri::func_v9();
}

CEnvEffectPrimTriSurfaceWater::~CEnvEffectPrimTriSurfaceWater() {}

CEnvEffMassEmitter::CEnvEffMassEmitter() {}

CEnvEffMassEmitter::~CEnvEffMassEmitter() {
    func_v9();
}

struct Unk02036c40Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02036c40Y {
    /* 00 */ struct Unk02036c40Z mUnk_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x86];
    /* 9e */ u16 mUnk_9e;
};

void CEnvEffMassEmitter::func_v6() {
    struct Unk02036c40Y *a0 = (struct Unk02036c40Y *) this;
    s32 v1 __attribute__((aligned(4)));

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x104) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x114) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_14 = 1;
    a0->mUnk_9e = 0x1f;
}

struct Unk02036c80Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02036c80Y {
    /* 000 */ struct Unk02036c80Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[70];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[168];
    /* 418 */ s32 mUnk_418;
    /* 41c */ s32 mUnk_41c;
    /* 420 */ s32 pad_420[2];
    /* 428 */ s32 mUnk_428;
    /* 42c */ s32 pad_42c[3];
    /* 438 */ s32 mUnk_438;
};

void func_02036c80(struct Unk02036c80Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk02036c80Z *v4;

    v1 = 0;
    do {
        v2 = (int) (func_020010ec(*(s32 *) ((u8 *) a0 + (v1 << 2) + 0x3dc) * 0xa4, 4));
        a0->mUnk_41c = v2;
        *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x438) = v2;
        v3 = (int) (func_020010ec(*(s32 *) ((u8 *) a0 + (v1 << 2) + 0x3dc) << 7, 4));
        v4 = &a0->mUnk_00[v1];
        v1++;
        a0->mUnk_418 = v3;
        *(s32 *) ((u8 *) v4 + 0x428) = a0->mUnk_418;
    } while (v1 < 4);
    a0->mUnk_418 = a0->mUnk_428;
    a0->mUnk_41c = a0->mUnk_438;
    a0->mUnk_58 = a0->mUnk_174;
}

struct Unk02036cfcZ_2 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x5];
    /* 12 */ u8 mUnk_12;
};

struct Unk02036cfcY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unk02036cfcX {
    /* 000 */ struct Unk02036cfcY *mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[25];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[16];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[13];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[31];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[70];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 pad_294[81];
    /* 3d8 */ u8 mUnk_3d8;
    /* 3d9 */ u8 mUnk_3d9;
    /* 3da */ u8 pad_3da[0x26];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
};

struct Unk02036cfcW {
    /* 00 */ s32 pad_00[1];
};

struct Unk02036cfcV {
    /* 00 */ struct Unk02036cfcW mUnk_00[25];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 pad_6b[0x1d];
    /* 88 */ u16 mUnk_88;
};

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);

void CEnvEffMassEmitter::func_v7(struct Unk02033348B *a1) {
    struct Unk02036cfcX *a0 = (struct Unk02036cfcX *) this;
    struct Unk02036cfcV *b1 = (struct Unk02036cfcV *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk02036cfcY **v2;
    struct Unk02036cfcW *v3;
    s32 v4;
    struct Unk02036cfcZ_2 *v5;
    s32 v6;
    struct Unk02036cfcZ_2 *v7;
    s32 v8;

    v1 = 0;
    a0->mUnk_174 = b1->mUnk_68;
    while (v1 < 4) {
        v2 = &a0->mUnk_00[v1];
        v3 = &b1->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x3dc) = b1->mUnk_69;
        v1++;
        *(s32 *) ((u8 *) v2 + 0x3ec) = b1->mUnk_68;
        *(s32 *) ((u8 *) v2 + 0x104) = *(s32 *) ((u8 *) v3 + 0x1c);
        *(s32 *) ((u8 *) v2 + 0x114) = *(s32 *) ((u8 *) v3 + 0x2c);
        *(s32 *) ((u8 *) v2 + 0x1a0) = *(s32 *) ((u8 *) v3 + 0x40);
        *(s32 *) ((u8 *) v2 + 0x1b4) = *(s32 *) ((u8 *) v3 + 0x50);
    }
    ((s32(*)(...)) func_02036c80)(a0);
    for (v4 = 0; v4 < 4; v4++) {
        if ((*(struct Unk02036cfcZ_2 **) ((u8 *) a0 + (v4 << 2) + 0x104))) {
            func_02032ed8((UnkStruct_0202cce0 *) a0, v4,
                          (*(struct Unk02036cfcZ_2 **) ((u8 *) a0 + (v4 << 2) + 0x104))->mUnk_0b,
                          (*(struct Unk02036cfcZ_2 **) ((u8 *) a0 + (v4 << 2) + 0x104))->mUnk_0c,
                          (*(struct Unk02036cfcZ_2 **) ((u8 *) a0 + (v4 << 2) + 0x104))->mUnk_12);
            func_02032f8c((UnkStruct_0202cce0 *) a0, v4,
                          (struct Unk02032f8cB *) (*(s32 *) ((u8 *) a0 + (v4 << 2) + 0x1a0)),
                          *(s32 *) ((u8 *) a0 + (v4 << 2) + 0x1b4));
            ((CEnvEffMassEmitter *) a0)->func_02037b38(v4, *(struct Unk0202cd98C **) ((u8 *) a0 + (v4 << 2) + 0x104));
        }
    }
    v8 = b1->mUnk_88;
    a0->mUnk_290 = v8;
    a0->mUnk_bc = v8;
    ((UnkVirtuals *) a0)->func_v5(b1->mUnk_64);
    a0->mUnk_78 = 0;
    a0->mUnk_3d8 = b1->mUnk_6a;
    func_020374e8((struct Unk020374e8B *) b1);
    a0->mUnk_400 = 1;
    a0->mUnk_404 = 1;
    a0->mUnk_3d9 = 2;
    a0->mUnk_f4 = 0;
    a0->mUnk_10 = 1;
}

void CEnvEffMassEmitter::func_v9() {
    s32 a0 = (s32) this;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    func_02029150((struct Unk02029150Y *) a0);
    v1 = 0;
    do {
        v2 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x438);
        if (v2 != 0) {
            func_0200119c((void *) v2);
            *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x438) = 0;
        }
        v3 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x428);
        if (v3 != 0) {
            func_0200119c((void *) v3);
            *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x428) = 0;
        }
        v4 = a0 + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v4 + 0x3dc) = 0;
    } while (v1 < 4);
}

struct Unk02036ea8 {
    /* 00 */ struct Unk02036ea8B *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
};

struct Unk02036ea8B {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 (*mUnk_74)(...);
};

void CEnvEffMassEmitter::func_v8(u32 a1) {
    struct Unk02036ea8 *a0 = (struct Unk02036ea8 *) this;
    s32 b1 = (s32) a1;
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == b1) {
            return;
        }
        if (a0->mUnk_14 == 1) {
            ((UnkVirtuals *) a0)->func_v29();
        }
    }
}

struct Unk02038614Y;
struct Unk02038614X;
struct Unk02038614W;

struct Unk020a4238 {
    /* 0 */ void (*mUnk_00)(void);
    /* 4 */ u32 mUnk_04;
};

struct Unk020a4238 data_020a4238[20] = {
    {(void (*)(void)) func_02037c78, 0}, {(void (*)(void)) func_020382f0, 0}, {(void (*)(void)) func_02038614, 0},
    {(void (*)(void)) func_020388a0, 0}, {(void (*)(void)) func_02038bcc, 0}, {(void (*)(void)) func_0203966c, 0},
    {(void (*)(void)) func_02037c78, 0}, {(void (*)(void)) func_02037c78, 0}, {(void (*)(void)) func_02039924, 0},
    {(void (*)(void)) func_02037f34, 0}, {(void (*)(void)) func_0203812c, 0}, {(void (*)(void)) func_02038960, 0},
    {(void (*)(void)) func_02038a0c, 0}, {(void (*)(void)) func_02038f5c, 0}, {(void (*)(void)) func_020392e4, 0},
    {(void (*)(void)) func_02039924, 0}, {(void (*)(void)) func_02039e60, 0}, {(void (*)(void)) func_02039c6c, 0},
    {(void (*)(void)) func_0203a14c, 0}, {(void (*)(void)) func_02039924, 0}};

struct A6ee8 {
    u8 pad_00[0x80];
};
struct B6ee8 {
    u8 pad_00[8];
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
    s32 mUnk_14;
    u8 pad_18[0x20];
    s32 mUnk_38;
    s32 mUnk_3c;
    u8 pad_40[8];
    u8 mUnk_48[0x1c];
    s32 mUnk_64;
    s32 mUnk_68;
    u8 pad_6c[0x38];
};
struct V6ee8 {
    s32 x;
    s32 y;
};
struct C6ee8 {
    u8 pad_00[0x41];
    u8 mUnk_41;
};
struct S6ee8 {
    void *v;
};
typedef void (S6ee8::*Pmf6ee8)(A6ee8 *, B6ee8 *);
void CEnvEffMassEmitter::func_v29() {
    s32 a0 = (s32) this;
    s32 v18;
    struct S6ee8 *o = (struct S6ee8 *) a0;
    B6ee8 *p = *(B6ee8 **) ((u8 *) a0 + 0x438);
    *(B6ee8 **) ((u8 *) a0 + 0x41c) = p;
    u8 *q = *(u8 **) ((u8 *) a0 + 0x428);
    *(u8 **) ((u8 *) a0 + 0x418) = q;
    for (s32 i = 0; i < *(s32 *) ((u8 *) a0 + 0x3ec); i++) {
        (o->*((Pmf6ee8 *) data_020a4238)[((C6ee8 *) q)->mUnk_41])(&(*(A6ee8 **) ((u8 *) a0 + 0x418))[i],
                                                                  &(*(B6ee8 **) ((u8 *) a0 + 0x41c))[i]);
        q += 0x80;
        p->mUnk_10 = -(MUL_FIXED12_ROUNDED(*(s32 *) ((u8 *) a0 + 0x254), p->mUnk_64) >> 12);
        p->mUnk_14 = -(MUL_FIXED12_ROUNDED(*(s32 *) ((u8 *) a0 + 0x268), p->mUnk_68) >> 12);
        V6ee8 v = *(V6ee8 *) &p->mUnk_38;
        p->mUnk_08 = v.x >> 12;
        p->mUnk_0c = v.y >> 12;
        if (*(s32 *) ((u8 *) a0 + 0xf4) % *(u8 *) ((u8 *) a0 + 0x3d9) == 0) {
            func_02031148((struct Unk02030fe4 *) p->mUnk_48);
        }
        p++;
    }
    v18 = *(s32 *) ((u8 *) a0 + 0x74);
    switch (v18) {
        case -1:
            break;
        default:
            *(s32 *) ((u8 *) a0 + 0x74) = v18 - 1;
            break;
        case 0:
            *(s32 *) ((u8 *) a0 + 0xc) = 1;
            break;
    }
    (*(s32 *) ((u8 *) a0 + 0xf4))++;
}
