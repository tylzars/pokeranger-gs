#include "ov023/code_020d4d3c.h"
#include "unk_plain_types.h"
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
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"

CWaterLaser::CWaterLaser() {}

void CWaterLaser::func_v2(s32 a1) {
    CActor *v2;
    s32 v3;
    CActor *v5;
    s32 v6;
    u32 v10;

    switch (mUnk_1d4) {
        case 2:
            func_ov023_020d54e8();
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
            func_ov023_020d5680();
            break;
    }
    func_ov023_020d58a8();
    CActor::func_v2(a1);
    for (v10 = 0; v10 < 0x16; v10++) {
        CActor *p = &mUnk_33c[v10];
        p->func_v2(a1);
    }
    CActor *p = &mUnk_2b74;
    p->func_v2(a1);
    func_ov023_020d57e8();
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
    self->func_ov023_020d58a8();
    self->mUnk_1d4 = 2;
}

void CWaterLaser::func_ov023_020d54e8() {
    s32 v3;
    s32 i;
    s32 v5;

    mUnk_2d5c->func_v11();
    mUnk_2d5c->func_v11();
    v3 = 1;
    mUnk_2d64 += mUnk_2d48->mUnk_0c;
    v5 = mUnk_2d64 >> 0xc;
    if (v5 < 0) {
        v5 = -v5;
    }
    mUnk_2d50 = (v5 - 0x18) >> 4;
    if (mUnk_2d48->mUnk_0c < 0) {
        v3 -= 2;
    }
    if (mUnk_2d50 >= 0) {
        if ((u32) mUnk_2d50 >= 0x16) {
            mUnk_2d50 = 0x16;
            mUnk_2d64 = v3 * 0x168000;
            mUnk_1d4 = 1;
        } else {
            mUnk_33c[21].func_v6();
        }
        for (i = 0; i < mUnk_2d50; i++) {
            mUnk_33c[i].func_v6();
        }
    }
    if ((mUnk_1d8 & 0x80000000) != 0) {
        return;
    }
    CWaterPlayer *g = &data_ov023_020d9470.mUnk_18;
    Unk020031ac v9 = *func_v11();
    mUnk_2d54.mUnk_00 = v9.mUnk_00;
    mUnk_2d54.mUnk_04 = v9.mUnk_04 + v3 * -0x8000;
    if (v3 < 0) {
        if (mUnk_2d54.mUnk_04 < g->mUnk_1e0) {
            mUnk_1d8 |= 0x80000000;
        }
    } else {
        if (mUnk_2d54.mUnk_04 > g->mUnk_1e0) {
            mUnk_1d8 |= 0x80000000;
        }
    }
}

void CWaterLaser::func_ov023_020d5680() {
    s32 i;

    mUnk_204.mUnk_04 += mUnk_2d48->mUnk_0c;
    if (mUnk_2d50 != 0) {
        for (i = 0; i < mUnk_2d50; i++) {
            Unk020031ac v9 = *mUnk_33c[i].func_v11();
            if (v9.mUnk_04 > 0x170000 || v9.mUnk_04 < -0x70000) {
                mUnk_33c[i].func_v7();
                mUnk_2d50--;
            }
        }
    } else {
        func_v7();
        mUnk_2b74.func_v7();
        mUnk_1d4 = 1;
    }
    mUnk_2d54 = *mUnk_33c[0].func_v11();
    if ((mUnk_1d8 & 0x80000000) == 0) {
        return;
    }
    CWaterPlayer *limits = &data_ov023_020d9470.mUnk_18;
    s32 y = mUnk_2d54.mUnk_04;
    if (mUnk_2d48->mUnk_0c < 0) {
        if (y < limits->mUnk_1e0) {
            *(volatile s32 *) &mUnk_1d8 &= ~0x80000000;
        }
    } else {
        if (y > limits->mUnk_1e0) {
            *(volatile s32 *) &mUnk_1d8 &= ~0x80000000;
        }
    }
}

static inline struct Unk020fa76c mk_(s32 x, s32 y) {
    struct Unk020fa76c r;
    r.x = x;
    r.y = y;
    return r;
}
static inline void func_ov023_020d57e8_put(CWaterLaser *a0, struct Unk020fa76c q) {
    a0->mUnk_1dc = q.x;
    a0->mUnk_1e0 = q.y + (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08);
}

void CWaterLaser::func_ov023_020d57e8() {
    s32 y;
    CWaterPlayer *g;

    g = &data_ov023_020d9470.mUnk_18;
    if ((mUnk_1d8 & 0x80000000) != 0) {
        y = g->mUnk_1e0;
        func_ov023_020d57e8_put(this, mk_(func_v11()->mUnk_00, y));
    } else {
        func_ov023_020d57e8_put(this, *(struct Unk020fa76c *) &mUnk_2d54);
    }
    if (func_ov023_020d5a7c((struct UnkS32x3 *) &g->mUnk_1dc) != 1) {
        return;
    }
    g->func_ov023_020d6cc8(mUnk_2d48->mUnk_28, mUnk_2d4c);
}

void CWaterLaser::func_ov023_020d58a8() {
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

    v1 = this;
    v2 = mUnk_2d70;
    v3 = v1->mUnk_204.mUnk_00;
    v4 = v1;
    v5 = mUnk_2d68;
    v6 = 1;
    v7 = mUnk_2d6c + mUnk_204.mUnk_04 - 0x18000;
    if (mUnk_2d48->mUnk_0c < 0) {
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

void CWaterActor::func_v2(s32 a1) {
    CActor::func_v2(a1);
}

void CWaterEnemyObject::func_ov023_020d5a44(s32 a1) {
    s32 v1;

    v1 = mUnk_124;
    func_v5(a1, 0);
    func_02010968(v1);
    mUnk_1d4 = 1;
}

s32 CWaterActor::func_ov023_020d5a7c(struct UnkS32x3 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_00 - mUnk_1dc;
    v2 = a1->mUnk_04 - mUnk_1e0;
    v3 = a1->mUnk_08 + mUnk_1e4;
    v4 = 0;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = 1;
    }
    return v4;
}

struct Unkov023_020d5b18Z;

s32 CWaterActor::func_ov023_020d5b18(s32 a1) {
    s32 v1;
    struct Unkov023_020d5b18Z *v2;

    v1 = 0;
    v2 = (Unkov023_020d5b18Z *) (func_v11());
    struct Unk020031ac w = *(Unk020031ac *) v2;
    if (mUnk_1f0 > 0) {
        if (w.mUnk_04 - mUnk_1e4 > a1 + 0x100000) {
            v1 = 1;
        }
    } else if (w.mUnk_04 + mUnk_1e4 < -a1) {
        v1 = 1;
    }
    return v1;
}

struct Unk0200fe58C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

static inline s32 func_ov023_020d5b84_inline(CWaterActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CWaterActor::func_v3() {
    CWaterActor *a0 = this;
    struct Unk0200fe58C_5 *v1;
    s32 v2;
    Unk0201071cF *v4;
    s32 v5;
    Unk020031ac *v6;
    s32 v7;
    s32 v8;

    a0->CActor::func_v3();
    if ((a0->mUnk_1d8 & 4) == 0) {
        return;
    }
    v1 = (Unk0200fe58C_5 *) func_0200fe58(a0->mUnk_1c, (Unk0200fe58Y *) a0->mUnk_10);
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_20.mUnk_22;
    v4 = v1->mUnk_08[v2];
    v5 = v1->mUnk_0c ? v1->mUnk_0c[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = a0->func_v11();
    v7 = v6->mUnk_00 + a0->mUnk_20.mUnk_24.mUnk_00 >> 0xc;
    v8 = v6->mUnk_04 + a0->mUnk_20.mUnk_24.mUnk_04 -
             (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov023_020d5b84_inline(a0)) >>
         0xc;
    func_ov023_020d5ca0(&a0->mUnk_214, v7, v8, (s32) a0->CActor::func_v21(), v5);
    data_020ab4a0.func_0200ce9c(&a0->mUnk_214);
}

void func_ov023_020d5c4c(CWaterActor::CDrawBlur *a0, s32 a1, s32 a2, s32 a3) {
    CWaterActor *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 | 4;
    a0->mUnk_120 = a3;
    a0->mUnk_118 = 0;
    a0->mUnk_110 = a1;
    if (a2 >= 0x10) {
        a2 = 0x10;
    }
    a0->mUnk_11c = a2;
    a0->mUnk_114 = a0->mUnk_110;
}

void func_ov023_020d5c8c(CWaterActor::CDrawBlur *a0) {
    CWaterActor *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 & ~4;
}

void func_ov023_020d5ca0(CWaterActor::CDrawBlur *p, s32 a1, s32 a2, s32 a3, s32 a4) {
    p->mUnk_114++;
    if (p->mUnk_114 >= p->mUnk_110) {
        p->mUnk_114 = 0;
        if (p->mUnk_118 < p->mUnk_11c) {
            p->mUnk_118++;
        }
        for (s32 i = p->mUnk_118 - 1; i > 0; i--) {
            p->mUnk_10[i] = p->mUnk_10[i - 1];
            p->mUnk_10[i].mUnk_0c -= 2;
            if (p->mUnk_10[i].mUnk_0c < 0) {
                p->mUnk_10[i].mUnk_0c = 0;
            }
        }
    }
    p->mUnk_04 = a3;
    p->mUnk_10[0].mUnk_00 = a1;
    p->mUnk_10[0].mUnk_04 = a2;
    p->mUnk_10[0].mUnk_08 = (UnkStruct_020d5d88B *) a4;
    p->mUnk_10[0].mUnk_0c = 0x1f;
}

s32 CWaterActor::CDrawBlur::func_v2(s32 a1, UnkS32x2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    G3_RestoreMtx(0);
    v2 = mUnk_10[0].mUnk_08->mUnk_04;
    v1 = v2;
    v1 += v2 * mUnk_118;
    v3 = mUnk_10[0].mUnk_04;
    G3_Translate(mUnk_10[0].mUnk_00, v3, a1 + v1);
    return v1;
}

static inline u32 func_ov023_020d5d88_inline(struct Unk02010d78 *a0) {
    return (a0->mUnk_04 & 0xffff) << 3;
}

static inline s32 func_ov023_020d5d88_inline2(struct Unk02010d78 *a0) {
    return a0->mUnk_00 == 2;
}

static inline void func_ov023_020d5d88_inline3(struct Unk02010d78 *a0) {
    reg_G3_TEXPLTT_BASE = func_ov023_020d5d88_inline(a0) >> (4 - func_ov023_020d5d88_inline2(a0));
}

void CWaterActor::CDrawBlur::func_v3(IDrawableListener *a1) {
    struct Unk02010d78 *v2;
    s32 i;

    if (mUnk_118 <= 1) {
        return;
    }
    for (i = 1; i < mUnk_118; i++) {
        if (mUnk_10[i].mUnk_0c != 0) {
            G3_RestoreMtx(0);
            s32 v1 = mUnk_10[i].mUnk_08->mUnk_04;
            G3_Translate(mUnk_10[i].mUnk_00, mUnk_10[i].mUnk_04, -i * v1);
            v2 = (struct Unk02010d78 *) data_020ab224;
            if (v2 != NULL) {
                func_ov023_020d5d88_inline3(v2);
            }
            G3_PolygonAttr(0, 0, 3, i + 4, mUnk_10[i].mUnk_0c, 0);
            G3_Color(0x774c);
            mUnk_10[i].mUnk_08->func_v2(a1, 1);
        }
    }
}

struct Unkov023_020d6160Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov023_020d63d4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov023_020d63d4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov023_020d63d4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};
