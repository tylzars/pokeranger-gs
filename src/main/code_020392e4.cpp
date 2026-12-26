#include "main/code_020392e4.h"
#include "code_0207178c.h"
#include "fx_mtx44.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02037054.h"
#include "main/code_02037c78.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_02023108.h"

const struct Unk0209bdb8 data_0209c1de = {2, {0, 0}, 2048, -256, 0};

const u8 data_0209c1d4[10] = {1, 0, 0, 0, 0x80, 0xa, 0x40, 0, 0x68, 0xd};
const u8 data_0209c1e8[10] = {2, 0, 0, 0, 0, 0xd, 0x80, 0xff, 0, 0xb};

void func_020392e4(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v11;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v30;
    s32 v31;
    s32 v32;

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_1c;
        func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
        v11 = a1->mUnk_68;
        if (v11 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&data_020c20bc, a1->mUnk_43);
                a1->mUnk_68 = 0;
                a2->mUnk_9c = 0;
            }
        } else {
            a1->mUnk_68 = v11 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = MATH_Rand16_i2(&data_020c20bc, 0x20) << 7;
        v17 = a1->mUnk_4e;
        a1->mUnk_50 = v17;
        a1->mUnk_54 = v17 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v18 = a1->mUnk_46 >> 4 << 1;
        v19 = a1->mUnk_54;
        v20 = FX_SinCosTable_[v18];
        a1->mUnk_10 = (s32) (((s64) v19 * v20 + 0x800) >> 12);
        v21 = a1->mUnk_54;
        v22 = FX_SinCosTable_[v18 + 1];
        a1->mUnk_14 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
        func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
        v30 = a1->mUnk_10;
        v31 = a1->mUnk_68 + 8 << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) v30 << 0xc) / (s64) v31));
        v32 = a1->mUnk_14;
        a1->mUnk_1c = -(s32) ((((s64) v32 << 0xc) / (s64) v31));
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1de, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void func_0203966c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v4;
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

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_1c;
        v2 = a1->mUnk_04 + a1->mUnk_14;
        a2->mUnk_38 = a1->mUnk_00 + a1->mUnk_10;
        a2->mUnk_3c = v2;
        v4 = a1->mUnk_68;
        if (v4 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&data_020c20bc, a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v4 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = MATH_Rand16_i2(&data_020c20bc, 4) << 8;
        v10 = a1->mUnk_4e;
        a1->mUnk_50 = v10;
        a1->mUnk_54 = v10 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v11 = a1->mUnk_46 >> 4 << 1;
        v12 = FX_SinCosTable_[v11];
        v13 = a1->mUnk_54;
        a1->mUnk_10 = (s32) (((s64) v13 * v12 + 0x800) >> 12);
        v14 = FX_SinCosTable_[v11 + 1];
        v15 = a1->mUnk_54;
        a1->mUnk_14 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
        v16 = a1->mUnk_60;
        a1->mUnk_18 = (s32) (((s64) v16 * v12 + 0x800) >> 12);
        v17 = a1->mUnk_60;
        a1->mUnk_1c = (s32) (((s64) v17 * v14 + 0x800) >> 12);
        v18 = (u16) -a1->mUnk_46 >> 4 << 1;
        v19 = FX_SinCosTable_[v18 + 1];
        a2->mUnk_30 = FX_SinCosTable_[v18];
        a2->mUnk_34 = v19;
        func_02030ad0(a0->mUnk_104, (struct Unk02030ad0B *) a2->mUnk_98, 0);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
        a2->mUnk_00 = 1;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void CEnvEffMassEmitter::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    struct Unk020398bcC *v1;
    s32 v2;

    v1 = mUnk_428;
    v2 = 0;
    mUnk_418 = v1;
    if (mUnk_3ec <= 0) {
        return;
    }
    do {
        v2++;
        v1->mUnk_30 = a1->mUnk_00 >> 0xc;
        v1->mUnk_34 = a1->mUnk_04 >> 0xc;
        v1->mUnk_00 = a1->mUnk_00;
        v1->mUnk_04 = a1->mUnk_04;
        v1->mUnk_08 = a1->mUnk_00;
        v1->mUnk_0c = a1->mUnk_04;
        v1++;
    } while (v2 < mUnk_3ec);
}

extern const u8 data_0209c1d4[];
extern const u8 data_0209c1e8[];
s32 func_02023088(...);

static inline s16 func_02039924_sin(s32 a) {
    return FX_SinCosTable_[a >> 4 << 1];
}

static inline s16 func_02039924_cos(s32 a) {
    return FX_SinCosTable_[(a >> 4 << 1) + 1];
}

static inline void func_02039924_set(struct Vec3 *a, s32 b, s32 c, s32 d) {
    a->x = b;
    a->y = c;
    a->z = d;
}

static inline Unk020031acB func_02039924_rotate(Unk020031ac a, s32 b) {
    struct Vec3 d;

    func_02039924_set(&d, a.mUnk_00, 0, a.mUnk_04);
    struct Vec3 c;
    MtxFx43 m;

    MTX_Identity43_(&m);
    b <<= 0xc;
    u16 v1 = DEG_TO_ANGLE(b);
    s32 sn = func_02039924_sin(v1);
    u16 v2 = DEG_TO_ANGLE(b);
    s32 cs = func_02039924_cos(v2);
    MTX_RotX43_((u8 *) &m, sn, cs);
    MTX_MultVec43(&d, &m, &c);
    s32 x = c.x;
    s32 z = c.z;
    return Unk020031acB(x, z);
}

static inline Unk020031acB func_02039924_add(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 + b.mUnk_00;
    s32 y = a.mUnk_04 + b.mUnk_04;
    return Unk020031acB(x, y);
}

void func_02039924(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    u16 ia = a1->mUnk_46;
    s32 sin = func_02039924_sin(ia);
    s32 cos = func_02039924_cos(ia);
    a1->mUnk_10 = FX_Mul(a1->mUnk_54, sin);
    a1->mUnk_14 = FX_Mul(a1->mUnk_54, cos);

    Unk020031acB rot __attribute__((aligned(4))) = func_02039924_rotate(*(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    Unk020031acB at = func_02039924_add(*(Unk020031ac *) a1, rot);
    *(Unk020031ac *) &a2->mUnk_38 = at;
    if (a1->mUnk_3a == 0) {
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            func_02030dc8((struct Unk0209bdb8 *) data_0209c1e8, (struct Unk02030ad0B *) a2->mUnk_98);
            a1->mUnk_3a = 1;
        }
    }
    if (a1->mUnk_40 == 1) {
        UnkStruct_02023088 b;
        b.mUnk_02 = 0x54;
        b.mUnk_34.mUnk_00 = a2->mUnk_38;
        b.mUnk_34.mUnk_04 = a2->mUnk_3c;
        data_020b6468.func_020237f0((UnkStruct_02023088 *) (&b));
        a1->mUnk_40 = 0;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
    s32 done = func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0);
    if (a1->mUnk_3a == 1 && done == 1) {
        a1->mUnk_46 = a1->mUnk_4a;
        if (a1->mUnk_44 == 0 && a0->mUnk_9e == 0x1f) {
            a1->mUnk_40 = data_020c20bc_inline(0xa0) + 0x40;
        }
        a1->mUnk_44 = (a1->mUnk_44 + 1) % 3;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        func_0203068c((struct Unk020305c4B *) a2->mUnk_58, (u16) (s32) data_020c20bc_inline(0x20));
        func_02030dc8((struct Unk0209bdb8 *) data_0209c1d4, (struct Unk02030ad0B *) a2->mUnk_98);
        a1->mUnk_3a = 0;
    }
    a2->mUnk_00 = a2->mUnk_9c;
    if (a1->mUnk_40 != 0) {
        a1->mUnk_40--;
    }
}

void func_02039c6c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = MUL_FIXED12_ROUNDED(v5, v4);
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v12 = a1->mUnk_48;
    v13 = a1->mUnk_46;
    v14 = v12 + a1->mUnk_64 << 0x10;
    if (v13 >= v12 && v13 < (u32) (v14 >> 0x10)) {
        a1->mUnk_46 = a1->mUnk_4a;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    a2->mUnk_00 = a2->mUnk_9c;
    if (a0->mUnk_f4 % a1->mUnk_44 == 0) {
        v15 = a1->mUnk_40;
        if (v15 % 3 == 0) {
            a1->mUnk_50 = a1->mUnk_50 + 1;
            a1->mUnk_54 = a1->mUnk_50 << 0xc;
        }
        a1->mUnk_40 = a1->mUnk_40 + 1;
    }
    v16 = a1->mUnk_68;
    if (v16 == 0) {
        a0->mUnk_0c = 1;
    } else {
        a1->mUnk_68 = v16 - 1;
    }
}
