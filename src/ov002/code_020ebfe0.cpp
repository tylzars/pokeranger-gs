#include "ov002/code_020ebfe0.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020e457c.h"

static inline s32 func_ov002_020ebfe0_mul(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_ov002_020ebfe0_sin(u16 a0) {
    return FX_SinCosTable_[(a0 >> 4) * 2];
}

static inline s32 func_ov002_020ebfe0_cos(u16 a0) {
    return FX_SinCosTable_[(a0 >> 4) * 2 + 1];
}

// non-matching: regs, order
void func_ov002_020ebfe0(void *a0, struct Unkov002_020ebfe0Z *a1, struct Unkov002_020ebfe0Y *a2,
                         struct Unkov002_020ebfe0X *a3, s32 a4, s32 a5, s32 a6) {
    struct Unkov002_020ebfe0W b8;

    func_ov002_020ec3c4((struct Unkov002_020ec2b4_9 *) a0, (struct Unkov002_020e98a4_10 *) a1,
                        (struct Unkov002_020ebfe0Y *) a2, (struct Unkov002_020ebfe0W *) &b8);
    s32 v2, v1;
    v1 = b8.mUnk_00 - a1->mUnk_00;
    v2 = b8.mUnk_04 - a1->mUnk_04;
    s32 v3 = func_02003108(v1, v2);
    if (a6 == 1 && v3 < a5) {
        struct Unkov002_020ebfe0W b0 = b8;
        func_ov002_020ec3c4((struct Unkov002_020ec2b4_9 *) a0, (struct Unkov002_020e98a4_10 *) &b0,
                            (struct Unkov002_020ebfe0Y *) a2, (struct Unkov002_020ebfe0W *) &b8);
        v1 = b8.mUnk_00 - a1->mUnk_00;
        v2 = b8.mUnk_04 - a1->mUnk_04;
        v3 = func_02003108(v1, v2);
    }
    if (v3 > a5) {
        u16 angle = FX_Atan2Idx(v2, v1);
        s32 y = func_ov002_020ebfe0_mul(func_ov002_020ebfe0_sin(angle), a5);
        s32 x = func_ov002_020ebfe0_mul(func_ov002_020ebfe0_cos(angle), a5);
        if (x == 0 && v1 != 0) {
            x = v1;
        }
        if (y == 0 && v2 != 0) {
            y = v2;
        }
        *(Unk020031ac *) &b8 = Unk020031acB(a1->mUnk_00 + x, a1->mUnk_04 + y);
    }
    if (a6 == 1 && func_02003108(b8.mUnk_00 - a2->mUnk_00, b8.mUnk_04 - a2->mUnk_04) < a4) {
        s32 distX = b8.mUnk_00;
        distX -= a1->mUnk_00;
        s32 distY = b8.mUnk_04;
        distY -= a1->mUnk_04;
        u16 angle = FX_Atan2Idx(distY, distX);
        u16 inv = -angle;
        s32 sin = func_ov002_020ebfe0_sin(inv);
        s32 cos = func_ov002_020ebfe0_cos(inv);
        s32 dy = a2->mUnk_04 - a1->mUnk_04;
        s32 dx = a2->mUnk_00;
        dx -= a1->mUnk_00;
        s32 py = func_ov002_020ebfe0_mul(sin, dx) + func_ov002_020ebfe0_mul(cos, dy);
        s32 h = FX_Sqrt(func_ov002_020ebfe0_mul(a4, a4) - func_ov002_020ebfe0_mul(py, py));
        s32 r = func_ov002_020ebfe0_mul(cos, dx) - func_ov002_020ebfe0_mul(sin, dy) - h;
        b8.mUnk_00 = a1->mUnk_00 + func_ov002_020ebfe0_mul(r, func_ov002_020ebfe0_cos(angle));
        b8.mUnk_04 = a1->mUnk_04 + func_ov002_020ebfe0_mul(r, func_ov002_020ebfe0_sin(angle));
    }
    a3->mUnk_00 = b8.mUnk_00;
    a3->mUnk_04 = b8.mUnk_04;
}

static inline void func_ov002_020ec2b4_inline(struct Unkov002_020ec2b4Y *a0, struct Unkov002_020ec2b4X *p, s32 i) {
    struct Unkov002_020ec2b4Z *d = &a0->mUnk_00[i];
    d->mUnk_00 = p->mUnk_00;
    d->mUnk_04 = p->mUnk_04;
    a0->mUnk_100++;
}
void func_ov002_020ec2b4(struct Unkov002_020ec2b4Y *a0, struct Unkov002_020ec2b4X *a1) {
    s32 v5;
    s32 v6;
    u32 v7 __attribute__((aligned(4)));
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = a0->mUnk_100;
    v2 = a1->mUnk_04 & ~0x7fff;
    v3 = a1->mUnk_00 & ~0x7fff;
    if (v1 != 0) {
        v4 = a0->mUnk_104 + v1;
        v5 = (v4 - 1) & 0x1f;
        if (v3 == (a0->mUnk_00[v5].mUnk_00 & ~0x7fff) && v2 == (a0->mUnk_00[v5].mUnk_04 & ~0x7fff)) {
            return;
        }
        v6 = 0;
        if (v1 > 0) {
            do {
                if (v3 == (a0->mUnk_00[v5].mUnk_00 & ~0x7fff) && v2 == (a0->mUnk_00[v5].mUnk_04 & ~0x7fff)) {
                    a0->mUnk_100 = a0->mUnk_100 - v6;
                    return;
                }
                v5 = (v5 - 1) & 0x1f;
                v6++;
            } while (v6 < v1);
        }
        if ((u32) v1 >= 0x20) {
            return;
        }
        v7 = v4 << 0x1b;
        *(s32 *) ((u8 *) a0 + (v7 >> 0x18)) = a1->mUnk_00;
        *(s32 *) ((u8 *) a0 + (v7 >> 0x18) + 4) = a1->mUnk_04;
        a0->mUnk_100 = a0->mUnk_100 + 1;
        return;
    }
    a0->mUnk_104 = 0;
    func_ov002_020ec2b4_inline(a0, a1, a0->mUnk_104);
}

struct Unkov002_020e98a4_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec2b4_9 {
    /* 000 */ Unk020031ac mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c *mUnk_108;
    /* 10c */ struct Unk020b617c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

void func_ov002_020ec3c4(struct Unkov002_020ec2b4_9 *a0, struct Unkov002_020e98a4_10 *a1, struct Unkov002_020ebfe0Y *a2,
                         struct Unkov002_020ebfe0W *a3) {
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    s32 x = a1->mUnk_00 >> 0xc;
    s32 y = a1->mUnk_04 >> 0xc;
    if (x == a0->mUnk_00[a0->mUnk_104].mUnk_00 >> 0xc && y == a0->mUnk_00[a0->mUnk_104].mUnk_04 >> 0xc &&
        a0->mUnk_100 > 1) {
        a0->mUnk_104 = (a0->mUnk_104 + 1) & 0x1f;
        a0->mUnk_100 = a0->mUnk_100 - 1;
    }
    a3->mUnk_00 = a0->mUnk_00[a0->mUnk_104].mUnk_00;
    a3->mUnk_04 = a0->mUnk_00[a0->mUnk_104].mUnk_04;
    v8 = FX_Atan2Idx(a2->mUnk_04 - a1->mUnk_04, a2->mUnk_00 - a1->mUnk_00) << 0x10;
    Unk020031ac *next = &a0->mUnk_00[a0->mUnk_104];
    s32 v6 = next->mUnk_00 - a1->mUnk_00;
    s32 v7 = next->mUnk_04 - a1->mUnk_04;
    v9 = (s16) ((v8 >> 0x10) - (s16) FX_Atan2Idx(v7, v6));
    if (v9 < 0) {
        v9 = -v9;
    }
    if (v9 <= 0x4000) {
        return;
    }
    v10 = a0->mUnk_100;
    v11 = (a0->mUnk_104 + v10 - 1) & 0x1f;
    v12 = 1;
    for (; v12 < a0->mUnk_100; v12++) {
        v13 = (s16) ((v8 >> 0x10) - (s16) FX_Atan2Idx(v7, v6));
        if (v13 < 0) {
            v13 = -v13;
        }
        if (v13 > 0x4000) {
            Unk020031acB sp10 = a0->mUnk_00[v11];
            u8 sp8[8];
            if (func_ov002_020eaec8((s32) &data_ov002_0212981c, (struct Unkov002_020eaec8Z *) a1,
                                    (struct Unkov002_020eaec8Y *) &sp10, (s32) 0x7000, (s32) sp8, (s32) 1) == 0) {
                a0->mUnk_100 = a0->mUnk_100 - ((v11 - a0->mUnk_104 + 0x20) & 0x1f);
                a0->mUnk_104 = v11;
                a3->mUnk_00 = a0->mUnk_00[v11].mUnk_00;
                a3->mUnk_04 = a0->mUnk_00[a0->mUnk_104].mUnk_04;
                return;
            }
        }
        v11 = (v11 - 1) & 0x1f;
    }
}

struct Unkov002_020ec5a4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ec5a4Y {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020ec5a4X {
    /* 00 */ struct Unkov002_020ec5a4Z *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 pad_0c[42];
    /* b4 */ struct Unkov002_020ec5a4Y mUnk_b4;
};

struct Unkov002_020ec5a4Y *func_ov002_020ec5a4(s32 a0, struct Unkov002_020ec5a4X *a1) {
    switch (((a1->mUnk_08 >> 0x1c) & 0xf)) {
        case 1:
            return &a1->mUnk_b4;
    }
    return (Unkov002_020ec5a4Y *) (((CActor *) a1)->func_v11());
}

static inline Unk020031acB func_ov002_020ec5d8_inline(const Unk020031ac &a, const Unk020031ac &b) {
    return Unk020031acB(a.mUnk_00 - b.mUnk_00, a.mUnk_04 - b.mUnk_04);
}

s32 func_ov002_020ec5d8(struct Unkov002_020ec5d8Z *a0, struct Unkov002_020ec5a4X *a1, s32 a2) {
    Unk020031ac v1 = *(Unk020031ac *) func_ov002_020ec5a4((s32) a0, a0->mUnk_108);
    Unk020031ac v2 = *(Unk020031ac *) func_ov002_020ec5a4((s32) a0, a0->mUnk_10c);
    Unk020031ac v3;
    v3.mUnk_00 = v1.mUnk_00 + a0->mUnk_110.mUnk_00;
    v3.mUnk_04 = v1.mUnk_04 + a0->mUnk_110.mUnk_04;
    Unk020031ac v4 = *(Unk020031ac *) func_ov002_020ec5a4((s32) a0, a1);
    Unk020031acB v5 = func_ov002_020ec5d8_inline(v3, v4);
    if (v5.mUnk_00 == 0 && v5.mUnk_04 == 0) {
        a0->mUnk_100 = 0;
        return 1;
    }
    if (v3.mUnk_00 != a0->mUnk_00[a0->mUnk_104].mUnk_00 || v3.mUnk_04 != a0->mUnk_00[a0->mUnk_104].mUnk_04) {
        if (func_ov002_020eaec8((s32) (struct UnkStruct_020eb058 *) &data_ov002_0212981c,
                                (struct Unkov002_020eaec8Z *) &v4, (struct Unkov002_020eaec8Y *) &v3, 0x7000, 0,
                                1) == 0) {
            a0->mUnk_100 = 0;
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0, (struct Unkov002_020ec2b4X *) &v3);
        } else {
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0, (struct Unkov002_020ec2b4X *) &v2);
            func_ov002_020ec3c4((struct Unkov002_020ec2b4_9 *) a0, (struct Unkov002_020e98a4_10 *) &v4,
                                (struct Unkov002_020ebfe0Y *) &v2, (struct Unkov002_020ebfe0W *) &v3);
            if (v4.mUnk_00 == v3.mUnk_00 && v4.mUnk_04 == v3.mUnk_04) {
                v3 = Unk020031acB(v1.mUnk_00 + a0->mUnk_110.mUnk_00, v1.mUnk_04 + a0->mUnk_110.mUnk_04);
                a0->mUnk_100 = 0;
                func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0, (struct Unkov002_020ec2b4X *) &v3);
            }
        }
    }
    ((CActor *) a1)->func_v12(&v3, a2);
    return 0;
}

s32 func_ov002_020ec788(struct Unkov002_020ec788Y *a0) {
    struct Unkov002_020ec788Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_108;
    v2 = 1;
    v3 = v1->mUnk_134;
    if (v3 == 0) {
        v4 = v1->mUnk_138;
        if (v4 == 0) {
            v2 = 0;
        }
    }
    return v2;
}

Unkov002_020ec7a8::Unkov002_020ec7a8() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
}

Unkov002_020ec7a8::~Unkov002_020ec7a8() {}

void func_ov002_020ec7d0(struct Unkov002_020ec7d0 *a0, s32 a1) {
    void *v1;

    v1 = a0->mUnk_00;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = a1;
    if (a1 != 0) {
        a0->mUnk_00 = func_02001180(a1 << 2);
        a0->mUnk_08 = 0;
        a0->mUnk_0c = a1 - 1;
    }
    a0->mUnk_10 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
}

void func_ov002_020ec834(s32 *a0) {
    void *v1;

    v1 = (void *) (*a0);
    if (v1 == 0) {
        return;
    }
    func_020011b4(v1);
    *a0 = 0;
}

void func_ov002_020ec858(struct Unkov002_020ec858 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a0->mUnk_04 - 1;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}

s32 func_ov002_020ec880(struct Unkov002_020ec880Y *a0, struct Unkov002_020ec880Z *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020ec880Z *v4;
    struct Unkov002_020ec880Z *v5;

    v1 = 0;
    if (a2 != 0) {
        v2 = a0->mUnk_08;
        if (v2 <= a0->mUnk_0c) {
            a0->mUnk_08 = v2 + 1;
            v1 = 1;
            a0->mUnk_00[v2] = a1;
        }
    } else {
        v3 = a0->mUnk_0c;
        if (v3 >= a0->mUnk_08) {
            a0->mUnk_0c = v3 - 1;
            v1 = 1;
            a0->mUnk_00[v3] = a1;
        }
    }
    if (v1 != 0) {
        v4 = a0->mUnk_10;
        v5 = 0;
        for (; v4; v4 = (struct Unkov002_020ec880Z *) v4->mUnk_08) {
            if (v4->mUnk_0c <= a1->mUnk_0c) {
                break;
            }
            v5 = v4;
        }
        a1->mUnk_08 = v4;
        if (!v5) {
            a0->mUnk_10 = a1;
        } else {
            v5->mUnk_08 = a1;
        }
    }
    return 0;
}

struct Unkov002_020ec92cZ {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020ec92cY_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov002_020ec92cZ **mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020ec92cX_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unkov002_020ec92cY_2 *mUnk_10;
    /* 14 */ struct Unkov002_020ec92cY_2 *mUnk_14;
    /* 18 */ struct Unkov002_020ec92cY_2 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020ec92cW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x7];
    /* 16 */ u8 mUnk_16_0 : 1;
    /* 16 */ u8 mUnk_16_1 : 1;
};

struct Unkov002_020ec92cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ec92c(struct Unkov002_020ec92cX_2 *a0, s32 a1) {
    struct Unkov002_020ec92cW *v1 = (struct Unkov002_020ec92cW *) func_02001d9c((s32) &data_020aa19c);
    s32 v3 = 0;
    if (v1->mUnk_0c != 0 || v1->mUnk_0d != 0) {
        a0->mUnk_1c = 1;
    } else if (a0->mUnk_1c != 0) {
        a0->mUnk_1c = v3;
        v3 = 1;
    }
    if (v1->mUnk_0c != 0 || v1->mUnk_0d != 0 || v1->mUnk_0e != 0 || v3 != 0) {
        struct Unkov002_020ec92cV spc;
        struct Unkov002_020ec92cV sp4;
        s32 v9 = v1->mUnk_06 << 0xc;
        spc.mUnk_00 = v1->mUnk_04 << 0xc;
        spc.mUnk_04 = v9;
        func_0200d114((struct Unk0200d114 *) (a1 + 0xb0), (struct Unk020031ac *) &spc, (struct Unk020031ac *) &sp4);
        s32 x = sp4.mUnk_00;
        s32 y = sp4.mUnk_04;
        if (a0->mUnk_14) {
            IFieldTouchInputListener *o = (IFieldTouchInputListener *) a0->mUnk_14->mUnk_04;
            if (o) {
                if (v1->mUnk_0c != 0) {
                    o->func_v1((CFieldContext *) a1, x, y);
                } else if (v1->mUnk_0d != 0) {
                    o->func_v2((CFieldContext *) a1, x, y);
                } else if (v1->mUnk_0e != 0 || v3 != 0) {
                    o->func_v3((CFieldContext *) a1, x, y);
                }
            }
            a0->mUnk_18 = a0->mUnk_14;
        } else {
            struct Unkov002_020ec92cY_2 *v16 = a0->mUnk_10;
            struct Unkov002_020ec92cY_2 *v17 = 0;
            while (v16) {
                IFieldTouchInputListener *o = (IFieldTouchInputListener *) v16->mUnk_04;
                if (o) {
                    if (o->func_v0(x, y) != 0) {
                        s32 r = 0;
                        if (o) {
                            if (v1->mUnk_0c != 0 && !v1->mUnk_16_1) {
                                r = o->func_v1((CFieldContext *) a1, x, y);
                            } else if (v1->mUnk_0d != 0 && (!v1->mUnk_16_1 || v16->mUnk_10 != 0)) {
                                r = o->func_v2((CFieldContext *) a1, x, y);
                                if (v17 == 0 || r != 0) {
                                    v17 = v16;
                                }
                            } else if ((v1->mUnk_0e != 0 || v3 != 0) && !v1->mUnk_16_1) {
                                r = o->func_v3((CFieldContext *) a1, x, y);
                                if (v16 == a0->mUnk_18) {
                                    a0->mUnk_18 = 0;
                                }
                            }
                        }
                        if (r != 0) {
                            break;
                        }
                    }
                }
                v16 = (Unkov002_020ec92cY_2 *) (v16->mUnk_08);
            }
            if (v17 != a0->mUnk_18) {
                if (a0->mUnk_18) {
                    ((IFieldTouchInputListener *) a0->mUnk_18->mUnk_04)->func_v5((CFieldContext *) a1, x, y);
                }
                a0->mUnk_18 = v17;
                if (v17) {
                    ((IFieldTouchInputListener *) v17->mUnk_04)->func_v4((CFieldContext *) a1, x, y);
                }
            }
        }
    }
    a0->mUnk_08 = 0;
    a0->mUnk_10 = 0;
}

void func_ov002_020ecc30(struct Unkov002_020ecc30Z *a0, s32 a1) {
    a0->mUnk_14 = a1;
}

Unkov002_020ecc38::Unkov002_020ecc38() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
}

Unkov002_020ecc38::~Unkov002_020ecc38() {}

void func_ov002_020ecc58(struct Unkov002_020ecc58 *a0, s32 a1) {
    void *v1;

    v1 = a0->mUnk_00;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = a1;
    if (a1 != 0) {
        a0->mUnk_00 = func_02001180(a1 << 2);
        a0->mUnk_08 = 0;
        a0->mUnk_0c = a1 - 1;
    }
    a0->mUnk_10 = 0;
}
