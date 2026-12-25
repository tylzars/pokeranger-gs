#include "ov023/code_020d59f4.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "code_02094ec4.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "code_02074484.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "registers.h"
#include "main/code_02010000.h"

const u8 data_ov023_020d8884[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};
const u8 data_ov023_020d889c[24] = {0x80, 0, 0x80, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 2, 0, 2, 2, 0, 0, 4, 0, 4, 3, 0};

void CWaterActor::func_v2(s32 a1) {
    func_0201046c(a1);
}

void func_ov023_020d5a44(CWaterEnemyObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_124;
    a0->func_v5(a1, 0);
    func_02010968(a0, v1);
    a0->mUnk_1d4 = 1;
}

s32 func_ov023_020d5a7c(CWaterActor *a0, struct Unkov023_020d5a7cY *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_00 - (s32) a0->mUnk_1dc;
    v2 = a1->mUnk_04 - a0->mUnk_1e0;
    v3 = a1->mUnk_08 + a0->mUnk_1e4;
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

struct Unkov023_020d5b18_2 {
    /* 000 */ struct Unkov023_020d7d58_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x1e0];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x8];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unkov023_020d7d58_2 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov023_020d5b18(struct Unkov023_020d5b18_2 *a0, s32 a1) {
    s32 v1;
    Unk020031ac *v2;

    v1 = 0;
    v2 = ((CActor *) a0)->func_v11();
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    if (a0->mUnk_1f0 > 0) {
        if (w.mUnk_04 - a0->mUnk_1e4 > a1 + 0x100000) {
            v1 = 1;
        }
    } else if (w.mUnk_04 + a0->mUnk_1e4 < -a1) {
        v1 = 1;
    }
    return v1;
}

struct Unk0200fe58C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF_3 **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk0201071cF_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

static inline s32 func_ov023_020d5b84_inline(CWaterActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CWaterActor::func_v3() {
    CWaterActor *a0 = this;
    struct Unk0200fe58C_5 *v1;
    s32 v2;
    struct Unk0201071cF_3 *v4;
    s32 v5;
    Unk020031ac *v6;
    s32 v7;
    s32 v8;

    a0->CActor::func_v3();
    if ((a0->mUnk_1d8 & 4) == 0) {
        return;
    }
    v1 = (struct Unk0200fe58C_5 *) func_0200fe58((struct Unk0200fe58 *) a0->mUnk_1c,
                                                 (struct Unk0200fe58Y *) a0->mUnk_10);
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
    func_ov023_020d5ca0((s32) &a0->mUnk_214, (s32) v7, (s32) v8, (s32) a0->CActor::func_v21(), (s32) v5);
    func_0200ce9c((struct Unk0200ce64 *) &data_020ab4a0, (struct Unk0200cef8 *) &a0->mUnk_214);
}

void func_ov023_020d5c4c(struct Unkov023_020d5c8c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov023_020d5c8cB *v1;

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

void func_ov023_020d5c8c(struct Unkov023_020d5c8c *a0) {
    struct Unkov023_020d5c8cB *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 & ~4;
}

struct Unkov023_020d5ca0E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d5ca0V {
    /* 000 */ struct Unkov023_020d5ca0E mUnk_00[0x11];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

// non-matching: order
void func_ov023_020d5ca0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov023_020d5ca0V *p = (struct Unkov023_020d5ca0V *) a0;

    v1 = p->mUnk_114 + 1;
    p->mUnk_114 = v1;
    if (v1 >= p->mUnk_110) {
        p->mUnk_114 = 0;
        v2 = p->mUnk_118;
        if (v2 < p->mUnk_11c) {
            p->mUnk_118 = v2 + 1;
        }
        v3 = p->mUnk_118 - 1;
        for (;;) {
            if (v3 <= 0) {
                break;
            }
            v4 = (s32) a0 + (v3 << 4);
            ((struct Unkov023_020d5ca0E *) v4)[1].mUnk_00 = p->mUnk_00[v3].mUnk_00;
            v3--;
            ((struct Unkov023_020d5ca0E *) v4)[1].mUnk_04 = ((struct Unkov023_020d5ca0E *) v4)->mUnk_04;
            ((struct Unkov023_020d5ca0E *) v4)[1].mUnk_08 = ((struct Unkov023_020d5ca0E *) v4)->mUnk_08;
            v5 = p->mUnk_00[v3].mUnk_0c - 2;
            ((struct Unkov023_020d5ca0E *) v4)[1].mUnk_0c = v5;
            if (v5 < 0) {
                ((struct Unkov023_020d5ca0E *) v4)[1].mUnk_0c = 0;
            }
        }
    }
    p->mUnk_00[0].mUnk_04 = a3;
    p->mUnk_00[1].mUnk_00 = a1;
    p->mUnk_00[1].mUnk_04 = a2;
    p->mUnk_00[1].mUnk_08 = a4;
    p->mUnk_00[1].mUnk_0c = 0x1f;
}

struct Unkov023_020d5d44 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ struct Unkov023_020d5d44B *mUnk_18;
    /* 01c */ u8 pad_1c[0xfc];
    /* 118 */ s32 mUnk_118;
};

struct Unkov023_020d5d44B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

s32 CWaterActor::CDrawBlur::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unkov023_020d5d44 *a0 = (struct Unkov023_020d5d44 *) this;
    s32 v1;
    s32 v2;
    s32 v3;

    reg_G3_MTX_RESTORE = 0;
    v2 = a0->mUnk_18->mUnk_04;
    v1 = v2;
    v1 += v2 * a0->mUnk_118;
    v3 = a0->mUnk_14;
    reg_G3_MTX_TRANS = a0->mUnk_10;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = a1 + v1;
    return v1;
}

class UnkStruct_020d5d88B {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(IDrawableListener *a1, s32 a2);

    /* 04 */ s32 mUnk_04;
};

static inline void func_ov023_020d5d88_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_TRANS = a0;
    reg_G3_MTX_TRANS = a1;
    reg_G3_MTX_TRANS = a2;
}

struct Unkov023_020d5d88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020d5d88B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov023_020d5d88C {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unkov023_020d5d88 mUnk_10[1];
    /* 020 */ u8 pad_20[0xf8];
    /* 118 */ s32 mUnk_118;
};

static inline void func_ov023_020d5d88_inline2(u32 a0, s32 a1) {
    reg_G3_TEXPLTT_BASE = a0 >> (4 - (a1 == 2));
}

static inline void func_ov023_020d5d88_inline3(s32 a0, s32 a1) {
    reg_G3_POLYGON_ATTR = a0 << 0x18 | 0xc0 | a1 << 0x10;
}

// non-matching: regs, order
void CWaterActor::CDrawBlur::func_v3(IDrawableListener *a1) {
    struct Unkov023_020d5d88C *a0 = (struct Unkov023_020d5d88C *) this;
    Unk020031ac *v2;
    s32 i;

    if (a0->mUnk_118 <= 1) {
        return;
    }
    for (i = 1; i < a0->mUnk_118; i++) {
        if (a0->mUnk_10[i].mUnk_0c != 0) {
            reg_G3_MTX_RESTORE = 0;
            func_ov023_020d5d88_inline(a0->mUnk_10[i].mUnk_00, a0->mUnk_10[i].mUnk_04,
                                       -i * a0->mUnk_10[i].mUnk_08->mUnk_04);
            v2 = (Unk020031ac *) data_020ab224;
            if (v2 != NULL) {
                func_ov023_020d5d88_inline2((u32) (u16) v2->mUnk_04 << 3, v2->mUnk_00);
            }
            func_ov023_020d5d88_inline3(i + 4, a0->mUnk_10[i].mUnk_0c);
            reg_G3_COLOR = 0x774c;
            a0->mUnk_10[i].mUnk_08->func_v2(a1, 1);
        }
    }
}

Unkov023_020d5ed8::Unkov023_020d5ed8() {
    func_ov023_020d5f00(this);
}

Unkov023_020d5ed8::~Unkov023_020d5ed8() {
    func_ov023_020d5f94(this);
}

void func_ov023_020d5f00(struct Unkov023_020d5ed8 *a0) {
    MI_CpuFill8(a0, 0, 0x90);
    MIi_CpuClear16(0, a0->mUnk_98, 0xc00);
    a0->mUnk_c98 = 0;
    a0->mUnk_94 = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_c9c = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov023_020d5f58(struct Unkov023_020d5ed8 *a0) {
    a0->mUnk_64 = 0;
    a0->mUnk_60 = 0x3000;
    a0->mUnk_68 = 0;
    a0->mUnk_6a = 0x16c;
    a0->mUnk_5c = 1;
    a0->mUnk_88 = 0;
    a0->mUnk_84 = 0x3000;
    a0->mUnk_8c = 0;
    a0->mUnk_8e = 0x16c;
    a0->mUnk_80 = 1;
}

void func_ov023_020d5f94(struct Unkov023_020d5ed8 *a0) {
    MI_StopDma(2);
    func_ov023_020d5fc8(a0);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov023_020d5fc8(struct Unkov023_020d5ed8 *a0) {}

struct Unkov023_020d5fccB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
};

struct Unkov023_020d5fcc_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unkov023_020d5fccB_2 mUnk_24;
    /* 48 */ u8 pad_48[0x4c];
    /* 94 */ s32 mUnk_94;
    /* 98 */ u16 mUnk_98[2][0xc0][4];
};

// non-matching: regs, sched
void func_ov023_020d5fcc(struct Unkov023_020d5fcc_2 *a0) {
    struct Unkov023_020d5fccB_2 *wave = &a0->mUnk_24;
    for (s32 i = 1; i < 4; i++, wave++) {
        if (wave->mUnk_10 != 1) {
            continue;
        }
        wave->mUnk_00 += wave->mUnk_08;
        s32 x = wave->mUnk_00;
        if (wave->mUnk_14 != 1) {
            continue;
        }
        if (wave->mUnk_1c < wave->mUnk_18) {
            wave->mUnk_1c += 0x199;
            if (wave->mUnk_1c >= wave->mUnk_18) {
                wave->mUnk_1c = wave->mUnk_18;
            }
        }
        u16 angle = wave->mUnk_20;
        s32 amplitude = wave->mUnk_1c;
        wave->mUnk_20 += wave->mUnk_22;
        s32 column = (i - 2) * 2;
        for (s32 line = 0; line < 0xc0; line++) {
            a0->mUnk_98[a0->mUnk_94][line][column] =
                (x + (s32) (((s64) FX_SinCosTable_[(angle >> 4) * 2] * amplitude + 0x800) >> 12)) >> 12;
            angle += wave->mUnk_22;
        }
    }
    a0->mUnk_94 ^= 1;
}

struct Unkov023_020d60ecB_2 {
    /* 00 */ u8 pad_00[0x600];
};

struct Unkov023_020d60ec_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x20];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x20];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x20];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ struct Unkov023_020d60ecB_2 mUnk_98[1];
};

void func_ov023_020d60ec(struct Unkov023_020d60ec_2 *a0) {
    MI_StopDma(2);
    reg_G2_BG1OFS = 0x1ff & (a0->mUnk_24 >> 0xc);
    reg_G2_BG2OFS = 0x1ff & (a0->mUnk_48 >> 0xc);
    reg_G2_BG3OFS = 0x1ff & (a0->mUnk_6c >> 0xc);
    if ((a0->mUnk_90 & 1) == 0) {
        return;
    }
    WaitAndStartDmaTransfer(2, (const void *) &a0->mUnk_98[a0->mUnk_94], (void *) 0x4000018, 8);
}

struct Unkov023_020d6160Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void func_ov023_020d6160(struct Unkov023_020d6160 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov023_020d6160Z *v2;
    s32 v3;
    s32 t5;

    struct Unk0200a910 b0;
    v1 = a2;
    b0.func_0200a8b8(&b0.mUnk_04, v1, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, v1 + 1, 0);
    b0.func_0200a8b8(&b0.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = (struct Unkov023_020d6160Z *) b0.mUnk_20.mUnk_18;
    v1 = !v2->mUnk_04 ? 0 : 1;
    v3 = func_ov023_020d63d4((s32) a0, (struct Unkov023_020d63d4Y *) data_ov023_020d8884, (s32) v2->mUnk_00,
                             (s32) v2->mUnk_02);
    switch (a1) {
        case 1:
            *(vu16 *) 0x400000a =
                (*(vu16 *) 0x400000a & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_c9c << 2) | 0x2000;
            break;
        case 2:
            *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_c9c << 2);
            break;
        case 3:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_c9c << 2);
            break;
        case 0x13:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) |
                                  (func_ov023_020d63d4((s32) a0, (struct Unkov023_020d63d4Y *) data_ov023_020d889c,
                                                       (s32) v2->mUnk_00, (s32) v2->mUnk_02)
                                   << 0xe) |
                                  0x600 | (a0->mUnk_c9c << 2);
            break;
    }
    a0->mUnk_c9c = a0->mUnk_c9c + (func_0200d2f8((struct Unk0200ac1c *) &b0.mUnk_04) + 0x3fff >> 0xe);
    a1 &= 3;
    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    if (v1 == 1 && func_02074494() != 0) {
        func_0200aab8((struct Unk0200aa80 *) &b0, 0, 0);
    } else {
        b0.func_0200aa00(0, 0, 0);
    }
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    t5 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8 | (1 << a1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | t5 << 8;
}

void func_ov023_020d63bc(struct Unkov023_020d63bc *a0, s32 a1, s32 a2) {
    struct Unkov023_020d63bc *v1;

    v1 = &a0[a1];
    v1->mUnk_08 = a2;
    v1->mUnk_10 = 1;
}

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

s32 func_ov023_020d63d4(s32 a0, struct Unkov023_020d63d4Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct R6Row {
        u16 m[3];
    };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((R6Row *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((R6Row *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}
