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

// non-matching: regs, order: 4 words differ (first +0x44)
void func_020388a0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    u32 v3;

    if (a1->mUnk_68 != 0) {
        return;
    }
    a1->mUnk_10 = a0->mUnk_424[a1->mUnk_66].mUnk_00 - 0x40 << 0xc;
    v1 = a0->mUnk_424[a1->mUnk_66].mUnk_02 - 0x28 << 0xc;
    a1->mUnk_14 = v1;
    v2 = a1->mUnk_04;
    a2->mUnk_38 = a1->mUnk_00 + a1->mUnk_10;
    a2->mUnk_3c = v2 + v1;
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

// non-matching: frame, sched: 6 words differ (first +0x28)
void func_02038a0c(s32 a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2) {
    s32 v1;
    s32 v2;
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
        v1 = a1->mUnk_20;
        v2 = a1->mUnk_24;
        b8.x = v1;
        b8.y = 0;
        b8.z = v2;
        MTX_Identity43_(b32, 0, v2, v1, v1, v2);
        MTX_RotX43_(b32, data_0209d544.mUnk_a8, data_0209d544.mUnk_aa);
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
            a2->mUnk_30 = data_0209cb44[a1->mUnk_44 >> 4 << 1];
            a2->mUnk_34 = data_0209cb44[(a1->mUnk_44 >> 4 << 1) + 1];
        }
        func_02030e3c(&a2->mUnk_98, 1);
        a2->mUnk_00 = a2->mUnk_98.mUnk_04;
        a1->mUnk_68--;
        return;
    }
    a2->mUnk_00 = 0;
}

// non-matching: size, frame: 4 bytes smaller (0x38c vs 0x390); 71 words differ (first +0x4)
void func_02038bcc(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    u8 b112[48];
    struct Vec3 b100;
    struct Vec3 b88;
    u8 b40[48];
    struct Vec3 b28;
    struct Vec3 b16;

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        v2 = a1->mUnk_14 + a1->mUnk_1c;
        a1->mUnk_14 = v2;
        v3 = a1->mUnk_10;
        v4 = v3;
        v5 = v2;
        v6 = a1->mUnk_3c;
        b88.x = v3;
        b88.y = 0;
        b88.z = v2;
        MTX_Identity43_(b112);
        v7 = v6 << 0xc;
        MTX_RotX43_(b112, data_0209cb44[DEG_TO_ANGLE(v7) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v7) >> 4 << 1) + 1]);
        MTX_MultVec43(&b88, (MtxFx43 *) b112, &b100);
        v9 = a1->mUnk_04;
        v10 = b100.z;
        a2->mUnk_38 = a1->mUnk_00 + b100.x;
        a2->mUnk_3c = v9 + v10;
        v11 = a1->mUnk_68;
        if (v11 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + data_020c20bc_inline(a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v11 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = (u32) (data_020c20bc_inline(0x20) << 0x10) >> 9;
        v17 = a1->mUnk_4e;
        a1->mUnk_50 = v17;
        a1->mUnk_54 = v17 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v18 = a1->mUnk_46 >> 4 << 1;
        v19 = a1->mUnk_54;
        v20 = data_0209cb44[v18];
        a1->mUnk_10 = (s32) (((s64) v19 * v20 + 0x800) >> 12);
        v21 = a1->mUnk_54;
        v22 = data_0209cb44[v18 + 1];
        v23 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
        a1->mUnk_14 = v23;
        v24 = a1->mUnk_10;
        v25 = a1->mUnk_3c;
        b16.x = v24;
        b16.y = 0;
        b16.z = v23;
        MTX_Identity43_(b40, 0, v24, v23, v24, v23);
        v26 = v25 << 0xc;
        MTX_RotX43_(b40, data_0209cb44[DEG_TO_ANGLE(v26) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v26) >> 4 << 1) + 1]);
        MTX_MultVec43(&b16, (MtxFx43 *) b40, &b28);
        v28 = a1->mUnk_04;
        v29 = b28.z;
        a2->mUnk_38 = a1->mUnk_00 + b28.x;
        a2->mUnk_3c = v28 + v29;
        v30 = a1->mUnk_10;
        v31 = a1->mUnk_68 - 0x10;
        if (v31 < 8) {
            v31 = 8;
        }
        v32 = v31 + (v31 << 1) << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) v30 << 0xc) / (s64) v32));
        v33 = a1->mUnk_14;
        a1->mUnk_1c = -(s32) ((((s64) v33 << 0xc) / (s64) v32));
        func_02030dc8(&data_0209c206, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

// non-matching: size, frame: 4 bytes smaller (0x384 vs 0x388); 72 words differ (first +0x4)
void func_02038f5c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    u8 b112[48];
    struct Vec3 b100;
    struct Vec3 b88;
    u8 b40[48];
    struct Vec3 b28;
    struct Vec3 b16;

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        v2 = a1->mUnk_14 + a1->mUnk_1c;
        a1->mUnk_14 = v2;
        v3 = a1->mUnk_10;
        v4 = v3;
        v5 = v2;
        v6 = a1->mUnk_3c;
        b88.x = v3;
        b88.y = 0;
        b88.z = v2;
        MTX_Identity43_(b112);
        v7 = v6 << 0xc;
        MTX_RotX43_(b112, data_0209cb44[DEG_TO_ANGLE(v7) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v7) >> 4 << 1) + 1]);
        MTX_MultVec43(&b88, (MtxFx43 *) b112, &b100);
        v9 = a1->mUnk_04;
        v10 = b100.z;
        a2->mUnk_38 = a1->mUnk_00 + b100.x;
        a2->mUnk_3c = v9 + v10;
        v11 = a1->mUnk_68;
        if (v11 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + data_020c20bc_inline(a1->mUnk_43);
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
        a1->mUnk_44 = (u32) (data_020c20bc_inline(0x20) << 0x10) >> 9;
        v17 = a1->mUnk_4e;
        a1->mUnk_50 = v17;
        a1->mUnk_54 = v17 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v18 = a1->mUnk_46 >> 4 << 1;
        v19 = a1->mUnk_54;
        v20 = data_0209cb44[v18];
        a1->mUnk_10 = (s32) (((s64) v19 * v20 + 0x800) >> 12);
        v21 = a1->mUnk_54;
        v22 = data_0209cb44[v18 + 1];
        v23 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
        a1->mUnk_14 = v23;
        v24 = a1->mUnk_10;
        v25 = a1->mUnk_3c;
        b16.x = v24;
        b16.y = 0;
        b16.z = v23;
        MTX_Identity43_(b40, 0, v24, v23, v24, v23);
        v26 = v25 << 0xc;
        MTX_RotX43_(b40, data_0209cb44[DEG_TO_ANGLE(v26) >> 4 << 1], data_0209cb44[(DEG_TO_ANGLE(v26) >> 4 << 1) + 1]);
        MTX_MultVec43(&b16, (MtxFx43 *) b40, &b28);
        v28 = a1->mUnk_04;
        v29 = b28.z;
        a2->mUnk_38 = a1->mUnk_00 + b28.x;
        a2->mUnk_3c = v28 + v29;
        v30 = a1->mUnk_10;
        v31 = a1->mUnk_68 + 8 << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) v30 << 0xc) / (s64) v31));
        v32 = a1->mUnk_14;
        a1->mUnk_1c = -(s32) ((((s64) v32 << 0xc) / (s64) v31));
        func_02030dc8(&data_0209c1ca, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}
