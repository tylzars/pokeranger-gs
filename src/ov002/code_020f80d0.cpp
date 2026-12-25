#include "ov002/code_020f80d0.h"
#include "ov002/code_020f88ac.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020d6408_types.h"

s32 func_ov002_020f80d0(struct Unkov002_020f83c4D **a0, struct Unkov002_020f80d0Y *a1, s32 a2, s32 a3,
                        struct Unkov002_020f80d0X *a4, struct Unk0200327cD *a5, s32 *a6) {
    struct Unkov002_020f83c4D *v1;
    s32 v2;
    s32 v3;
    struct Vec3 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 (***v15)(...);
    s32 (***v16)(...);
    s32 v18;
    struct Unk0200327cC b16;
    struct Unk0200327cC b8;
    struct Vec3 b24;

    v2 = a2;
    v3 = a3;
    for (v1 = *a0; v1; v1 = v1->mUnk_00) {
        s32 on = (v1->mUnk_18 & 2) != 0;
        if (on != 0) {
            s32 off = (v1->mUnk_18 & 4) != 0;
            if (off == 0) {
                b24.x = a1->mUnk_08;
                b24.y = a1->mUnk_0c;
                b24.z = v2;
                v5 = &b24;
                if (v1->mUnk_1c == 0) {
                    if (a4 || a6) {
                        v6 = func_0200327c((struct Unk0200327c *) v5, (struct Unk0200327cB_3 *) &v1->mUnk_08,
                                           (struct Unk0200327cC_2 *) &b16, (struct Unk0200327cD_2 *) a5);
                    } else {
                        v6 = func_0200327c((struct Unk0200327c *) v5, (struct Unk0200327cB_3 *) &v1->mUnk_08, 0,
                                           (struct Unk0200327cD_2 *) a5);
                    }
                    if (v6 != 0) {
                        if (a4) {
                            a4->mUnk_00 = b16.mUnk_00;
                            a4->mUnk_04 = b16.mUnk_04;
                        }
                        if (a6) {
                            v7 = a1->mUnk_00;
                            v8 = a1->mUnk_04;
                            v9 = (s32) ((((s64) (b16.mUnk_00 - v7) << 0xc) / (s64) (a1->mUnk_08 - v7)));
                            v10 = (s32) ((((s64) (b16.mUnk_04 - v8) << 0xc) / (s64) (a1->mUnk_0c - v8)));
                            if (v9 <= 0 || v10 <= 0) {
                                *a6 = 0;
                            } else {
                                if (v9 >= v10) {
                                    v9 = v10;
                                }
                                *a6 = v9;
                            }
                        }
                    }
                } else {
                    if (a4 || a6) {
                        v6 = func_02003670(v5, &v1->mUnk_08, &b8, a5);
                    } else {
                        v6 = func_02003670(v5, &v1->mUnk_08, 0, a5);
                    }
                    if (v6 != 0) {
                        if (a4) {
                            a4->mUnk_00 = b8.mUnk_00;
                            a4->mUnk_04 = b8.mUnk_04;
                        }
                        if (a6) {
                            v11 = a1->mUnk_00;
                            v12 = a1->mUnk_04;
                            v13 = (s32) ((((s64) (b8.mUnk_00 - v11) << 0xc) / (s64) (a1->mUnk_08 - v11)));
                            v14 = (s32) ((((s64) (b8.mUnk_04 - v12) << 0xc) / (s64) (a1->mUnk_0c - v12)));
                            if (v13 <= 0 || v14 <= 0) {
                                *a6 = 0;
                            } else {
                                if (v13 >= v14) {
                                    v13 = v14;
                                }
                                *a6 = v13;
                            }
                        }
                    }
                }
                if (v6 != 0) {
                    v16 = v1->mUnk_04;
                    s32 n = (v1->mUnk_18 & 1) == 0;
                    v18 = n != 0;
                    v1->mUnk_18 = v1->mUnk_18 | 1;
                    if (v16 && v3 != 0) {
                        (*(*v16))(v16, v3, v18);
                    }
                    v1->mUnk_18 = v1->mUnk_18 | 4;
                    return 1;
                }
                s32 lit = (v1->mUnk_18 & 1) != 0;
                if (lit != 0) {
                    v15 = v1->mUnk_04;
                    if (v15 && v3 != 0) {
                        (*(*v15))(v15, v3, 2);
                    }
                    v1->mUnk_18 = v1->mUnk_18 & ~1;
                }
            }
        }
    }
    return 0;
}

static inline s32 func_ov002_020f83c4_len(struct Unk0200327cC v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}

s32 UnkStruct_020f80d0::func_ov002_020f83c4(struct Unkov002_020f83c4B *a1, s32 a2, struct Unkov002_020f83c4C *a3) {
    s32 hit = 0;
    if (a3) {
        struct Unk0200327cC pt;
        struct Unk0200327cC acc;
        struct Unk0200327cC n;
        struct Vec3 b32;
        b32.x = a1->mUnk_00;
        b32.y = a1->mUnk_04;
        acc.mUnk_00 = 0;
        acc.mUnk_04 = 0;
        b32.z = a2;
        for (struct Unkov002_020f83c4D *v4 = *((struct Unkov002_020f83c4D **) this); v4; v4 = v4->mUnk_00) {
            s32 v8 = (v4->mUnk_18 & 2) != 0;
            if (v8 != 0) {
                s32 v9 = v4->mUnk_1c == 0
                             ? func_0200327c((struct Unk0200327c *) &b32, (struct Unk0200327cB_3 *) &v4->mUnk_08,
                                             (struct Unk0200327cC_2 *) &pt, (struct Unk0200327cD_2 *) &n)
                             : func_02003670(&b32, &v4->mUnk_08, &pt, (struct Unk0200327cD *) &n);
                if (v9 != 0) {
                    hit = 1;
                    acc.mUnk_00 = acc.mUnk_00 + n.mUnk_00;
                    acc.mUnk_04 = acc.mUnk_04 + n.mUnk_04;
                }
            }
        }
        if (hit != 0) {
            s32 len = func_ov002_020f83c4_len(acc);
            if (len > 0) {
                acc.mUnk_00 = (s32) ((((s64) acc.mUnk_00 << 0xc) / (s64) len));
                acc.mUnk_04 = (s32) ((((s64) acc.mUnk_04 << 0xc) / (s64) len));
                s32 ny = b32.y + acc.mUnk_04;
                a3->mUnk_00 = b32.x + acc.mUnk_00;
                a3->mUnk_04 = ny;
            } else {
                a3->mUnk_00 = b32.x;
                a3->mUnk_04 = b32.y;
            }
        } else {
            a3->mUnk_00 = b32.x;
            a3->mUnk_04 = b32.y;
        }
    }
    return hit;
}

void func_ov002_020f8558(struct Unkov002_020f83c4D **a0) {
    struct Unkov002_020f83c4D *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    do {
        v1->mUnk_18 = v1->mUnk_18 & ~4;
        v1 = v1->mUnk_00;
    } while (v1);
}

struct Unkov002_020f8854 *func_ov002_020f8580(s32 a0, s32 a1) {
    u32 v1;
    struct Unkov002_020f8854 *v5;
    struct Unkov002_020f8694W *v6;
    struct Unkov002_020f8580B *v7;

    v6 = (struct Unkov002_020f8694W *) a0;
    v6->mUnk_10 = OFFSET_PTR(struct Unkov002_020f8694Z, v6->mUnk_10, a0);
    v1 = a0 + a1;
    v6->mUnk_18 = OFFSET_PTR(struct Unkov002_020f8694Y, v6->mUnk_18, a0);
    struct Unkov002_020f8694X *x = OFFSET_PTR(struct Unkov002_020f8694X, v6->mUnk_1c, a0);
    v6->mUnk_1c = x;
    x->mUnk_0c += a0;
    x->mUnk_14 += a0;
    a0 += v6->mUnk_04;
    struct Unkov002_020f8580B *v4 = (struct Unkov002_020f8580B *) a0;
    if ((u32) a0 >= v1 || v4->mUnk_00 != 0x4c43424f) {
        v4 = 0;
    } else {
        v4->mUnk_10 += a0;
        v4->mUnk_14 += a0;
        v4->mUnk_18 += a0;
        a0 += v4->mUnk_04;
    }
    v7 = (struct Unkov002_020f8580B *) a0;
    if ((u32) a0 >= v1 || v7->mUnk_00 != 0x4c435245) {
        v7 = 0;
    } else {
        v7->mUnk_10 += a0;
        v7->mUnk_14 += a0;
        v7->mUnk_18 += a0;
    }
    v5 = (struct Unkov002_020f8854 *) operator new(0x3c);
    if (v5 == 0) {
        return v5;
    }
    return func_ov002_020f8694(v5, v6, v4, v7);
}

struct Unkov002_020f8854 *func_ov002_020f8694(struct Unkov002_020f8854 *a0, struct Unkov002_020f8694W *a1,
                                              struct Unkov002_020f8580B *a2, struct Unkov002_020f8580B *a3) {
    u32 i;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = 0;
    a0->mUnk_38 = 0;
    if (a1) {
        a0->mUnk_10 = a1->mUnk_1c->mUnk_00;
        a0->mUnk_14 = a1->mUnk_1c->mUnk_04;
        a0->mUnk_18 = a1->mUnk_1c->mUnk_08;
        if (a1->mUnk_14 != 0) {
            a0->mUnk_0c =
                (struct Unkov002_020f8694V *) func_02094f20(a1->mUnk_14, 0x10, 0, (s32(*)(...)) func_ov002_020f8850, 0);
            for (i = 0; i < a1->mUnk_14; i++) {
                struct Unkov002_020f8694Z *pts = a1->mUnk_10;
                struct Unkov002_020f8694Z *q0 = &pts[a1->mUnk_18[i].mUnk_00];
                struct Unkov002_020f8694Z *q1 = &pts[a1->mUnk_18[i].mUnk_02];
                s32 dx = q1->mUnk_00 - q0->mUnk_00;
                s32 dy = q1->mUnk_02 - q0->mUnk_02;
                s32 idx = FX_Atan2Idx(dy, dx) >> 4;
                s32 sn = FX_SinCosTable_[idx * 2];
                s32 c = -FX_SinCosTable_[idx * 2 + 1];
                s32 dot = q0->mUnk_00 * sn + q0->mUnk_02 * c;
                s32 len = FX_Sqrt(dx * dx + dy * dy << 0xc);
                struct Unkov002_020f8694V *e = &a0->mUnk_0c[i];
                e->mUnk_00 = sn;
                e->mUnk_04 = c;
                e->mUnk_08 = dot;
                e->mUnk_0c = len;
            }
        }
    }
    if (a0->mUnk_08 != 0) {
        a0->mUnk_2c = 2;
        a0->mUnk_30 = func_02001180(a0->mUnk_2c * 4);
        MI_CpuFill8(a0->mUnk_30, 0, a0->mUnk_2c * 4);
        a0->mUnk_34 = func_02001180(a0->mUnk_2c * 4);
        MI_CpuFill8(a0->mUnk_34, 0, a0->mUnk_2c * 4);
    } else {
        a0->mUnk_2c = 0;
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
    }
    return a0;
}

void func_ov002_020f8850(void) {}

UnkStruct_020f8854::~UnkStruct_020f8854() {
    if (mUnk_34) {
        func_020011b4(mUnk_34);
        mUnk_34 = 0;
    }
    if (mUnk_30) {
        func_020011b4(mUnk_30);
        mUnk_30 = 0;
    }
    if (mUnk_0c) {
        func_020011b4(mUnk_0c);
        mUnk_0c = 0;
    }
}
