#include "main/code_020388a0.h"
#include "code_0207178c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02037c78.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_02023f64.h"

const struct Unk0209bdb8 data_0209c1ca = {2, {0, 0}, 0x1000, -512, 0};

void func_020388a0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    u32 v3;

    if (a1->mUnk_68 != 0) {
        return;
    }
    a1->mUnk_10 = a0->mUnk_424[a1->mUnk_66].mUnk_00 - 0x40 << 0xc;
    a1->mUnk_14 = a0->mUnk_424[a1->mUnk_66].mUnk_02 - 0x28 << 0xc;
    s32 y = a1->mUnk_04;
    s32 dy = a1->mUnk_14;
    a2->mUnk_38 = a1->mUnk_00 + a1->mUnk_10;
    a2->mUnk_3c = y + dy;
    a2->mUnk_00 = 0;
    a2->mUnk_58 = 0;
    v3 = a1->mUnk_66;
    if (v3 > 0xc) {
        a2->mUnk_06 = 1;
    } else if (v3 > 0x15) {
        a2->mUnk_06 = 1;
    } else {
        a2->mUnk_06 = 0;
    }
    a1->mUnk_68 = 1;
    a1->mUnk_38 = FX_Atan2Idx((a2->mUnk_38 >> 0xc) - 0xe0, (a2->mUnk_3c >> 0xc) - 0x90);
}

void func_02038960(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    v1 = a1->mUnk_68;
    v2 = a1->mUnk_66;
    if (v1 == 0) {
        a1->mUnk_10 = a0->mUnk_424[v2].mUnk_00 - 0x40 << 0xc;
        a1->mUnk_14 = a0->mUnk_424[v2].mUnk_02 - 0x28 << 0xc;
        a1->mUnk_18 = 0;
        a1->mUnk_1c = -0x5c00;
        v3 = a1->mUnk_04;
        v4 = a1->mUnk_14;
        t0 = a1->mUnk_00 + a1->mUnk_10;
        t1 = v3 + v4;
        a2->mUnk_38 = t0;
        a2->mUnk_3c = t1;
        a2->mUnk_58 = 0;
        a1->mUnk_68 = 2;
        v5 = a2->mUnk_00 + 6;
        if (v5 > 0xc) {
            v5 = 0xc;
        }
        a2->mUnk_00 = v5;
        a1->mUnk_44 = v2 << 9;
        return;
    }
    a1->mUnk_68 = v1 - 1;
}

void func_02038a0c(s32 a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 b32[48];
    struct Vec3 b20;
    struct Vec3 b8;

    if (a1->mUnk_68 != 0) {
        struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_20;
        b8.x = pos.mUnk_00;
        b8.y = 0;
        b8.z = pos.mUnk_04;
        MTX_Identity43_(b32);
        MTX_RotX43_(b32, SIN_OF_ANGLE(DEG_TO_ANGLE(60 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(60 << 12)));
        MTX_MultVec43(&b8, (MtxFx43 *) b32, &b20);
        v3 = a1->mUnk_04;
        v4 = a1->mUnk_14 + b20.z;
        a2->mUnk_38 = a1->mUnk_00 + (a1->mUnk_10 + b20.x);
        a2->mUnk_3c = v3 + v4;
        v5 = a1->mUnk_66;
        v6 = v5 % 4;
        switch (v6) {
            case 0:
                v7 = 0x400;
                break;
            case 1:
                v7 = 0x266;
                break;
            case 2:
                v7 = 0x2cc;
                break;
            case 3:
                v7 = 0x333;
                break;
        }
        v8 = a1->mUnk_1c;
        a1->mUnk_14 += v8 / 2;
        a1->mUnk_1c += v7;
        v9 = a1->mUnk_24;
        v10 = a1->mUnk_2c;
        a1->mUnk_20 += a1->mUnk_28;
        a1->mUnk_24 = v9 + v10;
        v11 = a1->mUnk_68;
        if (v11 % 4 == v6) {
            a1->mUnk_44 += 0x400;
            a2->mUnk_30 = FX_SinCosTable_[a1->mUnk_44 >> 4 << 1];
            a2->mUnk_34 = FX_SinCosTable_[(a1->mUnk_44 >> 4 << 1) + 1];
        }
        func_02030e3c(&a2->mUnk_98, 1);
        a2->mUnk_00 = a2->mUnk_98.mUnk_04;
        a1->mUnk_68--;
        return;
    }
    a2->mUnk_00 = 0;
}

static inline u16 rand02038bcc(s32 a) {
    return MATH_Rand16_i(&data_020c20bc, a);
}
void func_02038bcc(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    if (a1->mUnk_40 != 0) {
        a1->mUnk_40--;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 += a1->mUnk_18;
        a1->mUnk_14 += a1->mUnk_1c;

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
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        if (a1->mUnk_68 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + rand02038bcc(a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68--;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = data_020c20bc_inline(0x20) << 7;
        s32 n = a1->mUnk_4e;
        a1->mUnk_50 = n;
        a1->mUnk_54 = n << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        s32 idx = a1->mUnk_46 >> 4 << 1;
        a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * FX_SinCosTable_[idx] + 0x800) >> 12);
        a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * FX_SinCosTable_[idx + 1] + 0x800) >> 12);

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
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        s32 t = a1->mUnk_68 - 0x10;
        if (t < 8) {
            t = 8;
        }
        t = t + (t << 1) << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) a1->mUnk_10 << 0xc) / (s64) t));
        a1->mUnk_1c = -(s32) ((((s64) a1->mUnk_14 << 0xc) / (s64) t));
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c206, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void func_02038f5c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    if (a1->mUnk_40 != 0) {
        a1->mUnk_40--;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 += a1->mUnk_18;
        a1->mUnk_14 += a1->mUnk_1c;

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
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        if (a1->mUnk_68 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&data_020c20bc, a1->mUnk_43);
                a1->mUnk_68 = 0;
                a2->mUnk_9c = 0;
            }
        } else {
            a1->mUnk_68--;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = data_020c20bc_inline(0x20) << 7;
        s32 n = a1->mUnk_4e;
        a1->mUnk_50 = n;
        a1->mUnk_54 = n << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        s32 idx = a1->mUnk_46 >> 4 << 1;
        a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * FX_SinCosTable_[idx] + 0x800) >> 12);
        a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * FX_SinCosTable_[idx + 1] + 0x800) >> 12);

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
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        s32 t = a1->mUnk_68 + 8 << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) a1->mUnk_10 << 0xc) / (s64) t));
        a1->mUnk_1c = -(s32) ((((s64) a1->mUnk_14 << 0xc) / (s64) t));
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1ca, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}
