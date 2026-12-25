#include "main/code_02039e60.h"
#include "code_0207178c.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02033348.h"
#include "main/code_02037054.h"
#include "main/code_02037c78.h"
#include "main/code_020392e4.h"
#include "matrix_4x3_basic_2.h"
#include "mi_dma_itcm.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0203271c.h"

const struct Unk0209bdb8 data_0209c1f2 = {1, {0, 0}, 0, 0x400, 0x1000};
const struct Unk0209bdb8 data_0209c260 = {1, {0, 0}, 0, 0x100, 0x4d0};
const struct Unk0209bdb8 data_0209c26a = {2, {0, 0}, 0x4d0, -64, 0};

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

// non-matching: size, frame
static inline s32 func_02039e60_inline(s32 x, s32 y) {
    return FX_Atan2Idx(x, y);
}

// non-matching: order
void func_02039e60(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    if (a1->mUnk_40 != 0) {
        a2->mUnk_00 = 0;
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            a1->mUnk_46 = a1->mUnk_4a;
        }
        if (--a1->mUnk_40 != 0) {
            return;
        }
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
        func_02030fe4(a0->mUnk_104, (struct Unk02030fe4 *) a2->mUnk_48);
        func_02031054((struct Unk02030fe4 *) a2->mUnk_48, 0x10);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1f2, (struct Unk02030ad0B *) a2->mUnk_98);
        a2->mUnk_06 = 0;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        return;
    }
    s32 idx = a1->mUnk_46 >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * sin + 0x800) >> 12);
    a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * cos + 0x800) >> 12);

    struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
    u8 mtx[48];
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mUnk_3c;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(mtx);
    angle <<= 0xc;
    MTX_RotX43_(mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
    s32 y = a1->mUnk_04 + dst.z;
    a2->mUnk_38 = a1->mUnk_00 + dst.x;
    a2->mUnk_3c = y;
    s32 dx, dy;
    dx = a2->mUnk_38 >> 0xc;
    dy = a1->mUnk_74 + (y >> 0xc);
    dx -= a1->mUnk_00 >> 0xc;
    dy -= a1->mUnk_04 >> 0xc;
    s32 k = (u16) (FX_Atan2Idx(dx, dy) + 0x8000) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mUnk_30 = FX_SinCosTable_[k * 2];
    a2->mUnk_34 = c;
    if (a1->mUnk_6c == 0) {
        a2->mUnk_58 = 0;
        a1->mUnk_6c = 1;
    }
    if (func_02030888((struct Unk020305c4B *) (&a2->mUnk_58)) == 1) {
        a1->mUnk_40 = data_020c20bc_inline(a1->mUnk_76) + 4;
    }
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    a2->mUnk_00 = a2->mUnk_9c;
}

// non-matching: order
void func_0203a14c(struct Unk0203a14cZ *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    if (a1->mUnk_40 != 0) {
        a2->mUnk_00 = 0;
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            a1->mUnk_46 = a1->mUnk_4a;
        }
        if (--a1->mUnk_40 != 0) {
            return;
        }
        u16 n = data_020c20bc_inline(2);
        func_020305c4(a0->mUnk_114[n], (struct Unk020305c4B *) (&a2->mUnk_58));
        func_02030fe4(a0->mUnk_104[n], (struct Unk02030fe4 *) a2->mUnk_48);
        func_02031054((struct Unk02030fe4 *) a2->mUnk_48, 0x10);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1f2, (struct Unk02030ad0B *) a2->mUnk_98);
        a2->mUnk_06 = n;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        a1->mUnk_3a = 0;
        return;
    }
    s32 idx = a1->mUnk_46 >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * sin + 0x800) >> 12);
    a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * cos + 0x800) >> 12);

    struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
    u8 mtx[48];
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mUnk_3c;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(mtx);
    angle <<= 0xc;
    MTX_RotX43_(mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
    s32 y = a1->mUnk_04 + dst.z;
    a2->mUnk_38 = a1->mUnk_00 + dst.x;
    a2->mUnk_3c = y;
    s32 dx, dy;
    dx = a2->mUnk_38 >> 0xc;
    dy = a1->mUnk_74 + (y >> 0xc);
    dx -= a1->mUnk_00 >> 0xc;
    dy -= a1->mUnk_04 >> 0xc;
    s32 k = (u16) (s32) FX_Atan2Idx(dx, dy) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mUnk_30 = FX_SinCosTable_[k * 2];
    a2->mUnk_34 = c;
    if (a1->mUnk_6c == 0) {
        a2->mUnk_58 = 0;
        a1->mUnk_6c = 1;
    }
    if (a1->mUnk_3a == 1) {
        if (a1->mUnk_40 == 0 && func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1) == 1) {
            a1->mUnk_40 = a1->mUnk_42 + data_020c20bc_inline((u16) (s32) a1->mUnk_43);
        }
    } else if (a2->mUnk_4d - 1 == a2->mUnk_4c && (a2->mUnk_49 & 1) != 0) {
        func_02030d34((struct Unk0209bdb8 *) &data_0209c1de, (struct Unk02030ad0B *) a2->mUnk_98, a2->mUnk_9c);
        a1->mUnk_3a = 1;
    } else {
        func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    }
    a2->mUnk_00 = a2->mUnk_9c;
}

void CEnvEffMassEmitter::func_v24(s32 a1) {}

void CEnvEffMassEmitter::func_v23(s32 a1) {}

void CEnvEffMassEmitter::func_v28() {}

CEnvEffectWaterGameFilter::CEnvEffectWaterGameFilter() {}

struct Unk02030ad0B_16 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02029298B_19 {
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

struct Unk020293ecB_15 {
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

struct Unk02030620_7 {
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

struct Unk02030a88_6 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk02033dd8_5 {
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
    /* 0a8 */ struct Unk02029298B_19 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_15 mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_16 mUnk_130;
    /* 13c */ struct Unk02030a88_6 mUnk_13c;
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
    /* 174 */ struct Unk02030ad0B_16 mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620_7 mUnk_18c[1];
};

struct Unk02033dd8B_5 {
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

void CEnvEffectWaterGameFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8_5 *a0 = (struct Unk02033dd8_5 *) this;
    struct Unk02033dd8B_5 *b1 = (struct Unk02033dd8B_5 *) a1;
    a0->mUnk_7c = b1->mUnk_28;
    a0->mUnk_148 = b1->mUnk_2c;
    a0->mUnk_14c = b1->mUnk_30;
    a0->mUnk_a8.mUnk_20 = b1->mUnk_34;
    a0->mUnk_a8.mUnk_18 = b1->mUnk_20;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    a0->mUnk_a8.mUnk_08 = 3;
    a0->mUnk_a8.mUnk_0c = 0;
    func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
    a0->mUnk_e8 = 0;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
    func_02030cc8(1, (struct Unk02030ad0B *) &a0->mUnk_130);
    func_02030a88(1, (struct Unk02030a88 *) &a0->mUnk_13c);
    a0->mUnk_ec = 0;
    a0->mUnk_150 = 0;
    a0->mUnk_148 = b1->mUnk_2c;
    a0->mUnk_14c = b1->mUnk_30;
}

void CEnvEffectWaterGameFilter::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v27();
    }
}

struct Unk0203a5cc {
    /* 000 */ u8 pad_00[0xa8];
    /* 0a8 */ struct Unk02029298B_19 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_16 mUnk_130;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ u16 mUnk_140;
    /* 142 */ u8 pad_142[0xe];
    /* 150 */ s32 mUnk_150;
};

void CEnvEffectWaterGameFilter::func_v27() {
    struct Unk0203a5cc *a0 = (struct Unk0203a5cc *) this;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_e8;
    if (v1 != 0 && (v1 == 1 || v1 == 2) && func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_130, 0) == 1) {
        if (a0->mUnk_e8 == 2) {
            ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
            a0->mUnk_140 = 0;
        }
        a0->mUnk_e8 = 0;
    }
    a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
    func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
    v2 = a0->mUnk_ec + 1;
    v3 = v2 << 0xc;
    s32 k = 0x80000;
    v4 = (s32) (((s64) v3 * k + 0x800) >> 12);
    a0->mUnk_ec = v2;
    a0->mUnk_150 = v4;
    if (v4 <= 0x1000000 && v4 >= (s32) 0xff000000) {
        return;
    }
    a0->mUnk_150 = 0;
    a0->mUnk_ec = 0;
}

void CEnvEffectWaterGameFilter::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        MI_SendGXCommand(3, mUnk_1c, mUnk_24);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v1 = mUnk_14c;
        *(volatile s32 *) 0x400046c = mUnk_148;
        *(volatile s32 *) 0x400046c = v1;
        *(volatile s32 *) 0x400046c = 0;
        v2 = mUnk_150;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000470 = v2;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

struct Unk0203a750 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x44];
    /* 130 */ struct Unk02030ad0B_16 mUnk_130;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ u16 mUnk_140;
};

extern const struct Unk0209bdb8 data_0209c260;

void CEnvEffectWaterGameFilter::func_v19() {
    struct Unk0203a750 *a0 = (struct Unk0203a750 *) this;
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c260, (struct Unk02030ad0B *) &a0->mUnk_130);
    a0->mUnk_140 = 0x1f;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
    a0->mUnk_e8 = 1;
}

struct Unk0203a790 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x44];
    /* 130 */ struct Unk02030ad0B_16 mUnk_130;
};

extern const struct Unk0209bdb8 data_0209c26a;

void CEnvEffectWaterGameFilter::func_v20() {
    struct Unk0203a790 *a0 = (struct Unk0203a790 *) this;
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c26a, (struct Unk02030ad0B *) &a0->mUnk_130);
    a0->mUnk_e8 = 2;
}

s32 CEnvEffectWaterGameFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectWaterGameFilter::~CEnvEffectWaterGameFilter() {}

struct Unk02009064_77 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_77 *mUnk_28;
    /* 2c */ struct Unk02009064_77 *mUnk_2c;
};

CEnvEffectEventSign::CEnvEffectEventSign() {}

struct Unk0203a810Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk0203a810Y {
    /* 000 */ struct Unk0203a810Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[33];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[28];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[8];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

void CEnvEffectEventSign::func_v6() {
    struct Unk0203a810Y *a0 = (struct Unk0203a810Y *) this;
    s32 v1 __attribute__((aligned(4)));

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    a0->mUnk_78 = v1;
    a0->mUnk_100 = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x104) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x114) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_174 = 1;
    a0->mUnk_58 = 1;
    a0->mUnk_198 = (int) (func_020010ec(a0->mUnk_174 * 0x60, 4));
    a0->mUnk_19c = (int) (func_020010ec(a0->mUnk_174 * 0x60, 4));
}

struct Unk0203a884Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[21];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unk0203a884Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x3];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
};

struct Unk0203a884X {
    /* 000 */ struct Unk0203a884Z *mUnk_00[29];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 pad_78[17];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[12];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk0203a884Y *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[8];
    /* 124 */ u8 mUnk_124[0x40];
    /* 164 */ u8 mUnk_164[0x4];
};

struct Unk0203a884W {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk0203a884Y *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[18];
    /* 74 */ s32 mUnk_74;
};

void CEnvEffectEventSign::func_v7(struct Unk02033348B *a1) {
    struct Unk0203a884X *a0 = (struct Unk0203a884X *) this;
    struct Unk0203a884W *p1 = (struct Unk0203a884W *) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    struct Unk0203a884Z **v3;

    a0->mUnk_100 = p1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        v2 = &p1->mUnk_00[v1];
        v3 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v3 + 0x104) = *(s32 *) ((u8 *) v2 + 0x2c);
        v1++;
        *(s32 *) ((u8 *) v3 + 0x114) = *(s32 *) ((u8 *) v2 + 0x3c);
    }
    ::func_02029678((struct Unk02029678 *) a0, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    a0->mUnk_f8 = p1->mUnk_10;
    a0->mUnk_fc = p1->mUnk_14;
    a0->mUnk_74 = a0->mUnk_f8->mUnk_06;
    ((UnkVirtuals *) a0)->func_v5(p1->mUnk_74);
    ::func_02029624((struct Unk02029624 *) a0, (struct Unk02029624B *) p1->mUnk_00[0], p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) a0, (struct Unk02030ad0_6 *) p1->mUnk_10);
    func_020305c4((struct Unk020305c4 *) a0->mUnk_fc, (struct Unk020305c4B *) a0->mUnk_124);
    func_02030ad0((struct Unk02030ad0 *) a0->mUnk_f8, (struct Unk02030ad0B *) a0->mUnk_164, 1);
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
    ((CEnvEffectBase *) a0)->func_02029290(1);
    a0->mUnk_bc = 0x30;
    ((UnkVirtuals *) a0)->func_v27(0);
}

void CEnvEffectEventSign::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v29();
    }
}
