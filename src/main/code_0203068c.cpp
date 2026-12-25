#include "main/code_0203068c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_02023f64.h"

const struct Unk0209bdb8 data_0209c01c = {0, {0, 0}, 0, 0, 0};
const u16 data_0209c026[10] = {1, 4, 8, 0x10, 0x20, 0x30, 0x40, 0x40, 0x60, 0x80};
const struct Unk0209c03a data_0209c03a[6] = {{1, {0, 0, 0, 0x10}, 0, 0x1000}, {1, {0, 0, 0, 0}, 0x400, 0x1000}, {1, {0, 0, 0, 0}, 0x200, 0x1000}, {1, {0, 0, 0, 0}, 0x100, 0x1000}, {1, {0, 0, 0, 0}, 0x80, 0x1000}, {1, {0, 0, 0, 0}, 0x40, 0x1000}};
const struct Unk0209c03a data_0209c076[7] = {{2, {0, 0, 0, 0x10}, 0, 0x1000}, {2, {0, 0, 0, 0x10}, -1024, 0}, {2, {0, 0, 0, 0x10}, -512, 0}, {2, {0, 0, 0, 0x10}, -256, 0}, {2, {0, 0, 0, 0x10}, -128, 0}, {2, {0, 0, 0, 0x10}, -64, 0}, {2, {0, 0, 0, 0x10}, -32, 0}};

static inline s32 FX_Mul_i(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline s32 FX_Div_i(s32 a, s32 b) {
    return (s32) (((s64) a << 12) / b);
}

void func_0203068c(struct Unk020305c4B *a0, s32 a1) {
    struct Unk020305c4B b0 = *a0;
    u16 n = data_020c20bc_inline(a1);

    for (s32 i = 0; i < n; i++) {
        func_020307c4((&b0), 1);
    }
    a0->mUnk_00.mUnk_00 = b0.mUnk_00.mUnk_00;
    a0->mUnk_00.mUnk_01 = b0.mUnk_00.mUnk_01;
    a0->mUnk_00.mUnk_02 = b0.mUnk_00.mUnk_02;
    a0->mUnk_00.mUnk_03 = b0.mUnk_00.mUnk_03;
    a0->mUnk_00.mUnk_04 = b0.mUnk_00.mUnk_04;
    a0->mUnk_00.mUnk_08 = b0.mUnk_00.mUnk_08;
    a0->mUnk_00.mUnk_0c = b0.mUnk_00.mUnk_0c;
    a0->mUnk_00.mUnk_10 = b0.mUnk_00.mUnk_10;
    a0->mUnk_00.mUnk_14 = b0.mUnk_00.mUnk_14;
    a0->mUnk_00.mUnk_18 = b0.mUnk_00.mUnk_18;
    a0->mUnk_00.mUnk_1c = b0.mUnk_00.mUnk_1c;
    a0->mUnk_20 = b0.mUnk_20;
    a0->mUnk_24 = b0.mUnk_24;
    a0->mUnk_28 = b0.mUnk_28;
    a0->mUnk_2c = b0.mUnk_2c;
    a0->mUnk_30 = b0.mUnk_30;
    a0->mUnk_34 = b0.mUnk_34;
    a0->mUnk_38 = b0.mUnk_38;
    a0->mUnk_3c = b0.mUnk_3c;
}

s32 func_020307c4(struct Unk020305c4B *a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    s32 v1 __attribute__((aligned(4))) = 0;
    v2 = 0;
    for (;;) {
        if (v2 == data_020b6d0c) {
            break;
        }
        v1 = 0;
        v3 = a0->mUnk_00.mUnk_0c + a0->mUnk_00.mUnk_1c;
        a0->mUnk_00.mUnk_0c = v3;
        v4 = a0->mUnk_20;
        if (v3 > v4) {
            v1 = 1;
            a0->mUnk_00.mUnk_0c = v4;
        } else {
            v5 = a0->mUnk_24;
            if (v3 < v5) {
                v1 = 1;
                a0->mUnk_00.mUnk_0c = v5;
            }
        }
        if (a0->mUnk_00.mUnk_0c < 0) {
            a0->mUnk_00.mUnk_0c = 4;
        }
        v6 = a1 == 1 ? a0->mUnk_00.mUnk_0c : a0->mUnk_28;
        a0->mUnk_00.mUnk_10 = v6;
        if (v1 == 1) {
            v7 = a0->mUnk_00.mUnk_00;
            if (v7 == 1) {
                a0->mUnk_00.mUnk_18 = -a0->mUnk_00.mUnk_18;
                a0->mUnk_00.mUnk_1c = -a0->mUnk_00.mUnk_1c;
                v1 = 0;
            }
        }
        v2++;
    }
    return v1;
}

s32 func_02030888(struct Unk020305c4B *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    v2 = a0->mUnk_00.mUnk_0c + a0->mUnk_00.mUnk_1c;
    a0->mUnk_00.mUnk_0c = v2;
    v3 = a0->mUnk_20;
    v4 = 0;
    if (v2 > v3) {
        a0->mUnk_00.mUnk_0c = v3;
        v4 = 1;
    } else {
        v5 = a0->mUnk_24;
        if (v2 < v5) {
            a0->mUnk_00.mUnk_0c = v5;
            v4 = 1;
        }
    }
    v6 = 0;
    if (a0->mUnk_00.mUnk_0c < 0) {
        a0->mUnk_00.mUnk_0c = 4;
    }
    v7 = a0->mUnk_00.mUnk_10 + a0->mUnk_00.mUnk_1c;
    a0->mUnk_00.mUnk_10 = v7;
    v8 = a0->mUnk_28;
    if (v7 > v8) {
        a0->mUnk_00.mUnk_10 = v8;
        v6 = 1;
    } else {
        v9 = a0->mUnk_2c;
        if (v7 < v9) {
            a0->mUnk_00.mUnk_10 = v9;
            v6 = 1;
        }
    }
    if (a0->mUnk_00.mUnk_10 < 0) {
        a0->mUnk_00.mUnk_10 = 4;
    }
    if (v4 == 1 && v6 == 1) {
        if (a0->mUnk_00.mUnk_00 != 1) {
            v1 = 1;
        } else {
            v1 = 0;
            a0->mUnk_00.mUnk_18 = -a0->mUnk_00.mUnk_18;
            a0->mUnk_00.mUnk_1c = -a0->mUnk_00.mUnk_1c;
        }
    }
    return v1;
}

s32 func_02030960(struct Unk02030960 *a0) {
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
    s32 v12;
    s32 v13;
    u32 v14;

    v1 = 0;
    v2 = a0->mUnk_0c + a0->mUnk_1c;
    a0->mUnk_0c = v2;
    v3 = a0->mUnk_20;
    v4 = 0;
    if (v2 > v3) {
        a0->mUnk_0c = v3;
        v4 = 1;
    } else {
        v5 = a0->mUnk_24;
        if (v2 < v5) {
            a0->mUnk_0c = v5;
            v4 = 1;
        }
    }
    if (a0->mUnk_0c < 0) {
        a0->mUnk_0c = 4;
    }
    v6 = a0->mUnk_1c + a0->mUnk_18;
    a0->mUnk_1c = v6;
    v7 = a0->mUnk_38;
    if (v6 > v7) {
        a0->mUnk_1c = v7;
    }
    v8 = 0;
    v9 = a0->mUnk_10 + a0->mUnk_34;
    a0->mUnk_10 = v9;
    v10 = a0->mUnk_28;
    if (v9 > v10) {
        a0->mUnk_10 = v10;
        v8 = 1;
    } else {
        v11 = a0->mUnk_2c;
        if (v9 < v11) {
            a0->mUnk_10 = v11;
            v8 = 1;
        }
    }
    if (a0->mUnk_10 < 0) {
        a0->mUnk_10 = 4;
    }
    v12 = a0->mUnk_34 + a0->mUnk_30;
    a0->mUnk_34 = v12;
    v13 = a0->mUnk_3c;
    if (v12 > v13) {
        a0->mUnk_34 = v13;
    }
    if (v4 == 1 && v8 == 1) {
        if (a0->mUnk_00 == 1) {
            v1 = 0;
            a0->mUnk_18 = -a0->mUnk_18;
            a0->mUnk_1c = -a0->mUnk_1c;
        } else {
            v14 = a0->mUnk_02;
            if (v14 >= a0->mUnk_03) {
                v1 = 1;
            } else {
                a0->mUnk_02 = v14 + 1;
            }
        }
    }
    return v1;
}

void func_02030a88(s32 a0, struct Unk02030a88 *a1) {
    a1->mUnk_01 = 0;
    ((struct Unk02030ad0B *) a1)->mUnk_08 = a0;
    a1->mUnk_02 = 0;
    a1->mUnk_0a = 0;
    a1->mUnk_06 = a0;
    a1->mUnk_04 = FX_Mul_i(a0, 0x1f000) >> 12;
}

static inline s32 Frames_i(s32 n) {
    return FX_Div_i(n << 0xc, 0x1f000);
}
// non-matching: regs
void func_02030ad0(struct Unk02030ad0 *a0, struct Unk02030ad0B *a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk0209c03a *v3;

    if (a2 == 1) {
        v1 = a0->mUnk_0e;
        v2 = a0->mUnk_0d;
        v3 = (struct Unk0209c03a *) data_0209c03a;
    } else {
        v1 = a0->mUnk_10;
        v2 = a0->mUnk_0f;
        v3 = (struct Unk0209c03a *) data_0209c076;
    }
    s32 v5 = Frames_i(v1);
    if (v2 == 0) {
        a1->mUnk_01 = 0;
    } else {
        a1->mUnk_01 = v3[v2].mUnk_00;
    }
    a1->mUnk_02 = 0;
    a1->mUnk_08 = v5;
    a1->mUnk_0a = v3[v2].mUnk_06;
    a1->mUnk_06 = v3[v2].mUnk_08;
    s32 m = FX_Div_i(a0->mUnk_13 << 0xc, 0x1f000);
    if (a1->mUnk_06 > (s16) m) {
        a1->mUnk_06 = m;
    }
    a1->mUnk_04 = FX_Mul_i(a1->mUnk_08, 0x1f000) >> 12;
    if (a1->mUnk_04 > 0x1f || a1->mUnk_04 == 0) {
        a1->mUnk_04 = 1;
    }
}

// non-matching: size
void CEnvEffectEmitPrim::func_02030be0(s32 a1, struct Unk02030ad0B *a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s64 v7;
    u32 v8;

    v1 = (s32) a1 << 0xc;
    a2->mUnk_06 = (s32) ((((s64) v1 << 0xc) / 0x1f000));
    v2 = (s32) a1;
    a2->mUnk_01 = 3;
    a2->mUnk_02 = 0;
    a2->mUnk_08 = 0x10;
    v3 = (s32) ((((s64) (v2 << 0xc) << 0xc) / 0x1f000));
    a2->mUnk_0a = (s32) ((((s64) v3 << 0xc) / (s64) (data_0209c026[(s32) this] << 0xc)));
    v5 = a2->mUnk_08;
    v6 = v5 >> 0x1f;
    v7 = (u64) v5 * 0x1f000;
    a2->mUnk_04 = ((u32) ((s32) v7 + 0x800) >> 0xc |
                   (s32) ((((s64) (v6 * 0x1f000 + (s32) (v7 >> 32)) << 32 | (u32) (s32) v7) + 0x800) >> 32) << 0x14) >>
                  0xc;
    v8 = a2->mUnk_04;
    if (v8 <= 0x1f && v8 != 0) {
        return;
    }
    a2->mUnk_04 = 1;
}

void func_02030cc8(s32 a0, struct Unk02030ad0B *a1) {
    s32 v1;
    u32 v2;

    func_02030dc8((struct Unk0209bdb8 *) &data_0209c01c, a1);
    a1->mUnk_08 = a0 << 0xc;
    v1 = a1->mUnk_08;
    a1->mUnk_04 = (s32) ((((s64) v1 * 0x1f000) + 0x800) >> 12) >> 0xc;
    v2 = a1->mUnk_04;
    if (v2 <= 0x1f && v2 != 0) {
        return;
    }
    a1->mUnk_04 = 1;
}

void func_02030d34(struct Unk0209bdb8 *a0, struct Unk02030ad0B *a1, s32 a2) {
    func_02030dc8(a0, a1);
    s32 v2 = FX_Div_i(a2 << 0xc, 0x1f000);
    if (a1->mUnk_06 > (s16) v2) {
        a1->mUnk_06 = v2;
    }
    a1->mUnk_08 = v2;
    a1->mUnk_04 = FX_Mul_i(a1->mUnk_08, 0x1f000) >> 12;
    if (a1->mUnk_04 > 0x1f || a1->mUnk_04 == 0) {
        a1->mUnk_04 = 1;
    }
}

void func_02030dc8(struct Unk0209bdb8 *a0, struct Unk02030ad0B *a1) {
    s32 v1;
    u32 v2;

    a1->mUnk_01 = a0->mUnk_00;
    a1->mUnk_08 = a0->mUnk_04;
    a1->mUnk_0a = a0->mUnk_06;
    a1->mUnk_06 = a0->mUnk_08;
    a1->mUnk_02 = 0;
    v1 = a1->mUnk_08;
    a1->mUnk_04 = (s32) ((((s64) v1 * 0x1f000) + 0x800) >> 12) >> 0xc;
    v2 = a1->mUnk_04;
    if (v2 <= 0x1f && v2 != 0) {
        return;
    }
    a1->mUnk_04 = 1;
}

static inline void neg02030e3c(struct Unk02030ad0B *a0) {
    if (a0->mUnk_0a > 0) {
        a0->mUnk_0a = -a0->mUnk_0a;
    }
}
static inline void pos02030e3c(struct Unk02030ad0B *a0) {
    if (a0->mUnk_0a < 0) {
        a0->mUnk_0a = -a0->mUnk_0a;
    }
}
s32 func_02030e3c(struct Unk02030ad0B *a0, s32 a1) {
    s32 v1 = 0;

    for (s32 v2 = 0;; v2++) {
        if (v2 == data_020b6d0c) {
            break;
        }
        a0->mUnk_08 = a0->mUnk_08 + a0->mUnk_0a;
        switch (a0->mUnk_01) {
            case 2:
                if (a0->mUnk_08 < a0->mUnk_06) {
                    v1 = 1;
                }
                break;
            case 1:
                if (a0->mUnk_08 > a0->mUnk_06) {
                    a0->mUnk_08 = a0->mUnk_06;
                    v1 = 1;
                }
                break;
            case 3:
                a0->mUnk_01 = 5;
                pos02030e3c(a0);
            case 5:
                if (a0->mUnk_08 >= a0->mUnk_06) {
                    a0->mUnk_08 = a0->mUnk_06;
                    neg02030e3c(a0);
                    a0->mUnk_01 = 6;
                    v1 = 1;
                }
                break;
            case 4:
                a0->mUnk_01 = 6;
                neg02030e3c(a0);
            case 6:
                if (a0->mUnk_08 <= 0) {
                    a0->mUnk_08 = 1;
                    pos02030e3c(a0);
                    a0->mUnk_01 = 5;
                    v1 = 1;
                }
                break;
            case 0:
                v1 = 1;
                break;
        }
    }
    if (a0->mUnk_08 <= 0 && a1 == 0) {
        a0->mUnk_08 = 1;
    }
    a0->mUnk_04 = (s32) ((((s64) a0->mUnk_08 * 0x1f000) + 0x800) >> 12) >> 0xc;
    if (a0->mUnk_04 > 0x1f || a0->mUnk_04 == 0) {
        if (a1 == 1) {
            a0->mUnk_04 = 0;
        } else {
            a0->mUnk_04 = 1;
        }
    }
    return v1;
}

void func_02030fe4(struct Unk02030ad0 *a0, struct Unk02030fe4 *a1) {
    s32 v1;
    s32 v2;

    a1->mUnk_01 = a0->mUnk_04;
    a1->mUnk_04 = 0;
    a1->mUnk_02 = 0;
    v1 = a0->mUnk_08;
    a1->mUnk_03 = v1;
    if (v1 == 0) {
        a1->mUnk_03 = 1;
    }
    v2 = a0->mUnk_02;
    a1->mUnk_05 = v2;
    if (v2 == 0) {
        a1->mUnk_05 = 1;
    }
    a1->mUnk_06 = a0->mUnk_0b;
    a1->mUnk_07 = a0->mUnk_0c;
    a1->mUnk_08 = a0->mUnk_09;
    a1->mUnk_0a = a0->mUnk_0a;
    a1->mUnk_0c = a1->mUnk_08;
    a1->mUnk_0e = a1->mUnk_0a;
}

void func_02031054(struct Unk02030fe4 *a0, s32 a1) {
    struct Unk02030fe4 b0 = *a0;
    u16 n = MATH_Rand16_i(&data_020c20bc, a1);
    for (s32 i = 0; i < n; i++) {
        func_02031148(&b0);
    }
    *a0 = b0;
}

s32 func_02031148(struct Unk02030fe4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = 0;
    v2 = 0;
    for (;;) {
        if (v2 == data_020b6d0c) {
            break;
        }
        if (a0->mUnk_05 == 1) {
            v1 = 1;
        } else {
            v3 = a0->mUnk_02 + 1;
            a0->mUnk_02 = v3;
            if (a0->mUnk_03 - 1 < (v3 & 0xff)) {
                a0->mUnk_02 = 0;
                v4 = a0->mUnk_04 + 1;
                a0->mUnk_04 = v4;
                v5 = a0->mUnk_05 - 1;
                if (v5 < (v4 & 0xff)) {
                    if ((a0->mUnk_01 & 2) != 0) {
                        a0->mUnk_04 = 0;
                    } else {
                        v1 = 1;
                        a0->mUnk_04 = v5;
                    }
                }
                a0->mUnk_08 = (s16) a0->mUnk_06 * (s16) a0->mUnk_04;
                v6 = a0->mUnk_08;
                if (v6 < 0x100) {
                    a0->mUnk_0a = a0->mUnk_0e;
                } else {
                    a0->mUnk_0a = a0->mUnk_07 * (v6 >> 8);
                    v7 = a0->mUnk_08;
                    a0->mUnk_08 = v7 % 0x100;
                }
            }
        }
        v2++;
    }
    return v1;
}

void func_02031234(struct Unk02031234 *a0, struct Unk02031234B *a1, struct Unk02031234B *a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a3 / 2 << 0xc;
    a0->mUnk_0c = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v2 = a3 << 0xc;
    a0->mUnk_1c = a1->mUnk_00;
    a0->mUnk_20 = a1->mUnk_04;
    a0->mUnk_24 = a2->mUnk_00;
    a0->mUnk_28 = a2->mUnk_04;
    a0->mUnk_08 = a4;
    a0->mUnk_00 = a3;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = -a0->mUnk_0c;
    v3 = a2->mUnk_00 - a1->mUnk_00;
    v4 = a2->mUnk_04 - a1->mUnk_04;
    a0->mUnk_14 = (s32) ((((s64) v3 << 0xc) / (s64) v2));
    a0->mUnk_18 = (s32) ((((s64) v4 << 0xc) / (s64) v2));
}

struct Unk02031304_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_02031304(struct Unk02031304_3 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a1 == 0) {
        v1 = a0->mUnk_00;
        if (v1 == 0) {
            return 1;
        }
    }
    a0->mUnk_04 = a0->mUnk_04 + a0->mUnk_0c;
    v2 = a0->mUnk_0c - a0->mUnk_08;
    a0->mUnk_0c = v2;
    v3 = a0->mUnk_10;
    if (v3 > v2) {
        a0->mUnk_0c = v3;
    }
    v4 = a0->mUnk_00;
    if (v4 != 0) {
        a0->mUnk_00 = v4 - 1;
    }
    return 0;
}

s32 data_020b6d0c;
