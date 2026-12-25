#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02010000.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_0200fbcc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"

CWaterLaser::CWaterLaser() {}

void CWaterLaser::func_v2(s32 a1) {
    CActor *v2;
    s32 v3;
    CActor *v5;
    s32 v6;
    u32 v10;

    switch (mUnk_1d4) {
        case 2:
            func_ov023_020d54e8(this);
        default:
            v2 = mUnk_2d5c;
            v3 = v2->mUnk_20.mUnk_24.mUnk_00;
            {
                s32 p = v2->func_v11()->mUnk_00;
                p += v3;
                mUnk_2d68 = p;
            }
            v5 = mUnk_2d5c;
            v6 = v5->mUnk_20.mUnk_24.mUnk_04;
            {
                s32 q = v5->func_v11()->mUnk_04;
                q += v6;
                mUnk_2d6c = q;
            }
            {
                CActor *o = mUnk_2d5c;
                s32 s = o->mUnk_f0.mUnk_04 + o->mUnk_f0.mUnk_08;
                mUnk_2d70 = s + o->mUnk_20.mUnk_2c;
            }
            break;
        case 7:
            func_ov023_020d5680(this);
            break;
    }
    func_ov023_020d58a8(this);
    CActor::func_v2(a1);
    for (v10 = 0; v10 < 0x16; v10++) {
        CActor *p = &mUnk_33c[v10];
        p->func_v2(a1);
    }
    CActor *p = &mUnk_2b74;
    p->func_v2(a1);
    func_ov023_020d57e8(this);
}

void CWaterLaser::func_v3() {
    u32 v2;
    CActor *v3;
    CActor *v4;

    if (mUnk_04_0 != 0) {
        CWaterActor::func_v3();
    }
    CActor *v1 = mUnk_33c;
    v2 = 0;
    do {
        if (v1->mUnk_04_0 != 0) {
            v3 = v1;
            v3->func_v3();
        }
        v2++;
        v1++;
    } while (v2 < 0x16);
    if (mUnk_2b74.mUnk_04_0 == 0) {
        return;
    }
    v4 = &mUnk_2b74;
    v4->func_v3();
}

void func_ov023_020d5214(s32 a0, s32 a1, s32 a2, Unk020031ac a3) {
    CWaterLaser *self = (CWaterLaser *) a0;
    u16 angle;

    self->mUnk_2d5c = (CActor *) a1;
    self->mUnk_2d48 = (struct UnkStruct_020d4d3c *) a2;
    self->mUnk_204 = a3;
    self->func_v10(&a3);
    self->mUnk_2d60 = 0;
    self->mUnk_1d8 = 0;
    self->mUnk_200 = 0;
    if (self->mUnk_2d48->mUnk_0c < 0) {
        angle = 0xc000;
        self->mUnk_2d64 = angle - 0x1c000;
    } else {
        self->mUnk_2d64 = 0x10000;
        angle = 0x4000;
    }
    self->func_02010668(self->mUnk_2d48->mUnk_00, 0);
    self->func_02053858_inline2(angle);
    self->mUnk_128 = 1;
    self->mUnk_130 = -0xff;
    self->func_v5(1, 0);
    self->func_v6();
    self->mUnk_1d8 |= 2;
    self->mUnk_2d50 = 0;
    for (u32 i = 0; i < 22; i++) {
        self->mUnk_33c[i].func_02010668(self->mUnk_2d48->mUnk_00, 0);
        self->mUnk_33c[i].func_02053858_inline2(angle);
        self->mUnk_33c[i].mUnk_128 = 1;
        self->mUnk_33c[i].mUnk_130 = -0x100;
        self->mUnk_33c[i].func_v5(2, 0);
        self->mUnk_33c[i].func_v7();
    }
    self->mUnk_2b74.func_02010668(self->mUnk_2d48->mUnk_00, 0);
    self->mUnk_2b74.func_02053858_inline2(angle);
    self->mUnk_2b74.mUnk_128 = 1;
    self->mUnk_2b74.mUnk_130 = -0x100;
    self->mUnk_2b74.func_v5(4, 0);
    self->mUnk_2b74.func_v6();
    s32 x = self->mUnk_2d5c->mUnk_20.mUnk_24.mUnk_00;
    s32 px = self->mUnk_2d5c->func_v11()->mUnk_00;
    self->mUnk_2d68 = px + x;
    s32 y = self->mUnk_2d5c->mUnk_20.mUnk_24.mUnk_04;
    s32 py = self->mUnk_2d5c->func_v11()->mUnk_04;
    self->mUnk_2d6c = py + y;
    s32 z = self->mUnk_2d5c->mUnk_f0.mUnk_04 + self->mUnk_2d5c->mUnk_f0.mUnk_08;
    self->mUnk_2d70 = z + self->mUnk_2d5c->mUnk_20.mUnk_2c;
    func_ov023_020d58a8(self);
    self->mUnk_1d4 = 2;
}

void func_ov023_020d54e8(CWaterLaser *a0) {
    s32 v3;
    s32 i;
    s32 v5;

    a0->mUnk_2d5c->func_v11();
    a0->mUnk_2d5c->func_v11();
    v3 = 1;
    a0->mUnk_2d64 += a0->mUnk_2d48->mUnk_0c;
    v5 = a0->mUnk_2d64 >> 0xc;
    if (v5 < 0) {
        v5 = -v5;
    }
    a0->mUnk_2d50 = (v5 - 0x18) >> 4;
    if (a0->mUnk_2d48->mUnk_0c < 0) {
        v3 -= 2;
    }
    if (a0->mUnk_2d50 >= 0) {
        if ((u32) a0->mUnk_2d50 >= 0x16) {
            a0->mUnk_2d50 = 0x16;
            a0->mUnk_2d64 = v3 * 0x168000;
            a0->mUnk_1d4 = 1;
        } else {
            a0->mUnk_33c[21].func_v6();
        }
        for (i = 0; i < a0->mUnk_2d50; i++) {
            a0->mUnk_33c[i].func_v6();
        }
    }
    if ((a0->mUnk_1d8 & 0x80000000) != 0) {
        return;
    }
    struct Unkov023_020d54e8_108 *g = (struct Unkov023_020d54e8_108 *) &data_ov023_020d9470.mUnk_18;
    Unk020031ac v9 = *a0->func_v11();
    a0->mUnk_2d54.mUnk_00 = v9.mUnk_00;
    a0->mUnk_2d54.mUnk_04 = v9.mUnk_04 + v3 * -0x8000;
    if (v3 < 0) {
        if (a0->mUnk_2d54.mUnk_04 < g->mUnk_1e0) {
            a0->mUnk_1d8 |= 0x80000000;
        }
    } else {
        if (a0->mUnk_2d54.mUnk_04 > g->mUnk_1e0) {
            a0->mUnk_1d8 |= 0x80000000;
        }
    }
}

void func_ov023_020d5680(CWaterLaser *a0) {
    s32 i;

    a0->mUnk_204.mUnk_04 += a0->mUnk_2d48->mUnk_0c;
    if (a0->mUnk_2d50 != 0) {
        for (i = 0; i < a0->mUnk_2d50; i++) {
            Unk020031ac v9 = *a0->mUnk_33c[i].func_v11();
            if (v9.mUnk_04 > 0x170000 || v9.mUnk_04 < -0x70000) {
                a0->mUnk_33c[i].func_v7();
                a0->mUnk_2d50--;
            }
        }
    } else {
        a0->func_v7();
        a0->mUnk_2b74.func_v7();
        a0->mUnk_1d4 = 1;
    }
    a0->mUnk_2d54 = *a0->mUnk_33c[0].func_v11();
    if ((a0->mUnk_1d8 & 0x80000000) == 0) {
        return;
    }
    struct Unkov023_020d54e8_108 *limits = (struct Unkov023_020d54e8_108 *) &data_ov023_020d9470.mUnk_18;
    s32 y = a0->mUnk_2d54.mUnk_04;
    if (a0->mUnk_2d48->mUnk_0c < 0) {
        if (y < limits->mUnk_1e0) {
            *(volatile s32 *) &a0->mUnk_1d8 &= ~0x80000000;
        }
    } else {
        if (y > limits->mUnk_1e0) {
            *(volatile s32 *) &a0->mUnk_1d8 &= ~0x80000000;
        }
    }
}

struct Unkov023_020d5a7c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d9488 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c_2 mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d57e8V {
    s32 x, y;
};
static inline struct Unkov023_020d57e8V mk_(s32 x, s32 y) {
    struct Unkov023_020d57e8V r;
    r.x = x;
    r.y = y;
    return r;
}
static inline void func_ov023_020d57e8_put(CWaterLaser *a0, struct Unkov023_020d57e8V q) {
    a0->mUnk_1dc = q.x;
    a0->mUnk_1e0 = q.y + (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08);
}

// non-matching: regs
void func_ov023_020d57e8(CWaterLaser *a0) {
    struct Unkov023_020d9488 *g = (struct Unkov023_020d9488 *) &data_ov023_020d9470.mUnk_18;
    if ((a0->mUnk_1d8 & 0x80000000) != 0) {
        func_ov023_020d57e8_put(a0, mk_(a0->func_v11()->mUnk_00, g->mUnk_1dc.mUnk_04));
    } else {
        func_ov023_020d57e8_put(a0, *(struct Unkov023_020d57e8V *) &a0->mUnk_2d54);
    }
    if (func_ov023_020d5a7c(a0, (struct Unkov023_020d5a7cY *) &g->mUnk_1dc) != 1) {
        return;
    }
    ((CWaterPlayer *) g)->func_ov023_020d6cc8(a0->mUnk_2d48->mUnk_28, a0->mUnk_2d4c);
}

void func_ov023_020d58a8(CWaterLaser *a0) {
    CWaterLaser *v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v8;
    u32 v9;
    CActor *v10;
    CActor *v11;
    CActor *v12;
    CActor *v13;

    v1 = a0;
    v2 = a0->mUnk_2d70;
    v3 = v1->mUnk_204.mUnk_00;
    v4 = v1;
    v5 = a0->mUnk_2d68;
    v6 = 1;
    v7 = a0->mUnk_2d6c + a0->mUnk_204.mUnk_04 - 0x18000;
    if (a0->mUnk_2d48->mUnk_0c < 0) {
        v6 -= 2;
    }
    v4->func_v8(v5 + v3, v7 + v1->mUnk_2d64, v2);
    v8 = v6 * 0x18000;
    v9 = 0;
    v10 = v1->mUnk_33c;
    do {
        v11 = v10;
        v11->func_v8(v5 + v3, v7 + v8, v2);
        v9++;
        v8 += v6 << 0x10;
        v10++;
    } while (v9 < 0x16);
    v12 = &v1->mUnk_33c[21];
    v12->func_v8(v5 + v3, v7 + v1->mUnk_2d64 - v6 * 0xe000, v2);
    v13 = &v1->mUnk_2b74;
    v13->func_v8(v5 + v3, v7, v2);
}

CWaterLaser::~CWaterLaser() {}
