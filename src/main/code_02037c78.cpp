#include "main/code_02023f64.h"
#include "main/code_02037c78.h"
#include "code_0207178c.h"
#include "main/code_02012fe8.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "matrix_4x3_basic_2.h"

const struct Unk0209bdb8 data_0209c206 = {2, {0, 0}, 4096, -128, 0};

void func_02037c78(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v8;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    u32 v22;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = MUL_FIXED12_ROUNDED(v5, v4);
    v8 = 0;
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v13 = a1->mUnk_48;
    v14 = a1->mUnk_46;
    v15 = v13 + a1->mUnk_64 << 0x10;
    if (v14 >= v13 && v14 < (u32) (v15 >> 0x10)) {
        v8 = 1;
        a1->mUnk_46 = a1->mUnk_4a;
    }
    v16 = func_020307c4((struct Unk020305c4B *) (&a2->mUnk_58), 1);
    if (a1->mUnk_6c == 0) {
        v17 = a1->mUnk_40;
        if (v17 == 0) {
            if (v16 == 1) {
                a2->mUnk_70 = -0xa;
                a2->mUnk_74 = -0x66;
                a1->mUnk_40 = 0xff;
            }
        } else if (v17 == 0xff) {
            if (v16 == 1) {
                func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
                a2->mUnk_58 = 1;
            }
        } else {
            v18 = v17 - 1;
            a1->mUnk_40 = v18;
            if ((v18 & 0xff) == 0) {
                func_020305c4(a0->mUnk_118, (struct Unk020305c4B *) (&a2->mUnk_58));
                a2->mUnk_58 = 0;
            }
        }
    }
    if (v8 != 1) {
        return;
    }
    if (a1->mUnk_6c == 0) {
        if (MATH_Rand16_i2(&data_020c20bc, 0x18) >= 0x14) {
            a1->mUnk_40 = MATH_Rand16_i2(&data_020c20bc, 0x30) + 0x40;
        }
    }
    a1->mUnk_54 = a1->mUnk_50 + (u16) MATH_Rand16_i2(&data_020c20bc, a1->mUnk_52 - a1->mUnk_50) << 0xc;
}

s32 func_02037f34(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v8;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    s32 v21;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = MUL_FIXED12_ROUNDED(v5, v4);
    v8 = 0;
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v13 = a1->mUnk_48;
    v14 = a1->mUnk_46;
    v15 = v13 + a1->mUnk_64 << 0x10;
    if (v14 >= v13 && v14 < (u32) (v15 >> 0x10)) {
        v8 = 1;
        a1->mUnk_46 = a1->mUnk_4a;
    }
    v16 = func_020307c4((struct Unk020305c4B *) (&a2->mUnk_58), 1);
    if (a1->mUnk_6c == 0 && v16 == 1) {
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
        v16 = 1;
        a2->mUnk_58 = v16;
    }
    if (v8 != 1) {
        return v16;
    }
    a1->mUnk_40 = 0xff;
    v21 = a1->mUnk_50 + (u16) MATH_Rand16_i2(&data_020c20bc, a1->mUnk_52 - a1->mUnk_50) << 0xc;
    a1->mUnk_54 = v21;
    return v21;
}

void func_0203812c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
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
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0);
    a2->mUnk_00 = a2->mUnk_9c;
    if (a0->mUnk_f4 % a1->mUnk_44 == 0) {
        a1->mUnk_50 = a1->mUnk_50 + 1;
        a1->mUnk_54 = a1->mUnk_50 << 0xc;
    }
    v15 = a1->mUnk_68;
    if (v15 == 0) {
        a0->mUnk_0c = 1;
    } else {
        a1->mUnk_68 = v15 - 1;
    }
}

void func_020382f0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v15;
    s32 v20;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    struct Unk02030ad0B *v26;
    s32 v28;
    s32 v29;

    if (a1->mUnk_68 != 0) {
        v1 = a1->mUnk_46 >> 4 << 1;
        v2 = a1->mUnk_54;
        v3 = FX_SinCosTable_[v1];
        v5 = FX_SinCosTable_[v1 + 1];
        a1->mUnk_10 = MUL_FIXED12_ROUNDED(v2, v3);
        v6 = a1->mUnk_54;
        a1->mUnk_14 = MUL_FIXED12_ROUNDED(v6, v5);
        func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
        a2->mUnk_30 = FX_SinCosTable_[a1->mUnk_44 >> 4 << 1];
        a2->mUnk_34 = FX_SinCosTable_[(a1->mUnk_44 >> 4 << 1) + 1];
        a1->mUnk_00 += a1->mUnk_18;
        a1->mUnk_04 += a1->mUnk_1c;
        a1->mUnk_44 += 0x200;
        a1->mUnk_46 += a1->mUnk_64;
        a1->mUnk_54 += a1->mUnk_58;
        v15 = a1->mUnk_68;
        if (v15 == 1) {
            if (func_02030e3c(&a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&data_020c20bc, a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v15 - 1;
        }
        a2->mUnk_00 = a2->mUnk_98.mUnk_04;
    } else {
        v20 = a1->mUnk_40;
        if (v20 != 0) {
            a1->mUnk_40 = v20 - 1;
        } else {
            a1->mUnk_70 = 1;
            a1->mUnk_00 = a1->mUnk_08;
            a1->mUnk_04 = a1->mUnk_0c;
            a1->mUnk_44 = MATH_Rand16_i2(&data_020c20bc, 0x20) << 7;
            v22 = a1->mUnk_4e;
            a1->mUnk_50 = v22;
            a1->mUnk_54 = v22 << 0xc;
            a1->mUnk_68 = a1->mUnk_6a;
            v23 = a1->mUnk_46 >> 4 << 1;
            v24 = a1->mUnk_54;
            v25 = FX_SinCosTable_[v23];
            v26 = &a2->mUnk_98;
            a1->mUnk_10 = MUL_FIXED12_ROUNDED(v24, v25);
            v28 = a1->mUnk_54;
            v29 = FX_SinCosTable_[v23 + 1];
            a1->mUnk_14 = MUL_FIXED12_ROUNDED(v28, v29);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c206, v26);
            func_020305c4(a0->mUnk_114, &a2->mUnk_58);
        }
    }
    func_020307c4(&a2->mUnk_58, 1);
}

struct Unk02038614Z {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

struct Unk02038614Y {
    /* 000 */ s32 pad_00[65];
    /* 104 */ struct Unk02038614Z *mUnk_104[1];
};

struct Unk02038614X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[10];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ s32 pad_44[1];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x1e];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0xe];
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
};

struct Unk02038614W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[2];
    /* 48 */ u8 mUnk_48[0x4];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 pad_4e[0xa];
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x3f];
    /* 98 */ u8 mUnk_98[0x4];
    /* 9c */ u16 mUnk_9c;
};

struct Unk02038614V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

static inline BOOL func_02038614_inline(struct Unk02038614W *a) {
    return a->mUnk_4d - 1 == a->mUnk_4c;
}

void func_02038614(struct Unk02038614Y *a0, struct Unk02038614X *a1, struct Unk02038614W *a2) {
    if (a1->mUnk_68 == 0) {
        if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
            if (a1->mUnk_40 != 0) {
                a2->mUnk_9c = 1;
                a1->mUnk_40 = a1->mUnk_40 - 1;
            } else {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&data_020c20bc, a1->mUnk_43);
                s32 w = a1->mUnk_7c;
                s32 h = a1->mUnk_7e;
                s32 rx = MATH_Rand16_i2(&data_020c20bc, w);
                s32 ry = MATH_Rand16_i2(&data_020c20bc, h);
                a1->mUnk_10 = a1->mUnk_78 + rx - w / 2 << 0xc;
                a1->mUnk_14 = a1->mUnk_7a + ry - h / 2 << 0xc;
                Unk020031ac p __attribute__((aligned(4)));
                p.mUnk_00 = a1->mUnk_00 + a1->mUnk_10;
                p.mUnk_04 = a1->mUnk_04 + a1->mUnk_14;
                *(Unk020031ac *) &a2->mUnk_38 = p;
                s32 v19 = MATH_Rand16_i2(&data_020c20bc, 4);
                func_02030fe4((struct Unk02030ad0 *) a0->mUnk_104[v19], (struct Unk02030fe4 *) a2->mUnk_48);
                func_02030ad0((struct Unk02030ad0 *) a0->mUnk_104[v19], (struct Unk02030ad0B *) a2->mUnk_98, 0);
                a2->mUnk_00 = a2->mUnk_9c;
                a2->mUnk_58 = 0;
                a2->mUnk_06 = v19;
                a1->mUnk_68 = a0->mUnk_104[v19]->mUnk_06 + 4;
                if (a1->mUnk_48 != 0) {
                    s32 v24 = MATH_Rand16_i2(&data_020c20bc, a1->mUnk_48);
                    if (MATH_Rand16_i2(&data_020c20bc, 3) > 1) {
                        v24 = (u16) (v24 + 0x8000);
                    }
                    a2->mUnk_30 = ((s16 *) &FX_SinCosTable_)[v24 >> 4 << 1];
                    a2->mUnk_34 = ((s16 *) &FX_SinCosTable_)[(v24 >> 4 << 1) + 1];
                }
            }
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_68 = a1->mUnk_68 - 1;
        func_02038614_inline(a2);
    }
}
