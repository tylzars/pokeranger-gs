#include "ov003/code_02108580.h"
#include "registers.h"
#include "code_02074f54.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0206149c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210919c.h"
#include "dma_busy_and_transfer_wait.h"
#include "unk_virtuals.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"

s8 data_ov003_0211d098[8] = "descent";

static inline BOOL func_ov003_02108580_inline(s32 a0) {
    return a0 == 5;
}

s32 CSkyMenuState::func_ov003_02108580() {
    Unk02009064 *d;
    struct Unkov003_0210884cC *a;
    s32 b;
    s32 c;

    if (!func_ov003_02108580_inline(mUnk_300.mUnk_04.mUnk_14)) {
        return 0;
    }
    if (!func_ov003_02108580_inline(mUnk_300.mUnk_20.mUnk_14)) {
        return 0;
    }
    if (!func_ov003_02108580_inline(mUnk_300.mUnk_3c.mUnk_14)) {
        return 0;
    }
    for (s32 i = 0; i < 2; i++) {
        if (!func_ov003_02108580_inline(mUnk_100[i].mUnk_00.mUnk_14)) {
            return 0;
        }
        if (!func_ov003_02108580_inline(mUnk_100[i].mUnk_1c.mUnk_14)) {
            return 0;
        }
        if (!func_ov003_02108580_inline(mUnk_100[i].mUnk_38.mUnk_14)) {
            return 0;
        }
        if (!func_ov003_02108580_inline(mUnk_100[i].mUnk_54.mUnk_14)) {
            return 0;
        }
    }
    DC_StoreAll();
    func_ov003_0210945c();
    ((Unk0200a910 *) &mUnk_300)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &mUnk_300)->func_0200aa00(0x140, 0x140, 0x60);
    ((Unk0200a910 *) &mUnk_300)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &mUnk_300)->func_0200a8e0();
    ((Unk0200a910 *) &mUnk_300)->func_0200a900();
    d = &data_020aa770;
    a = mUnk_10;
    for (s32 i = 0; i < mUnk_0c; i++) {
        mUnk_b0.func_v3(0, 0, i * 16 + 1, 1, (const char *) func_0200918c(d, (Unk02026704Y *) 0x100010a, a[i].mUnk_04),
                        0);
    }
    b = 0x2000;
    c = 0x100;
    b += func_0200ac1c((Unk0200ac1c *) &mUnk_100[0], 0, 0, b, 0);
    c += func_0200aca8((Unk0200aca8Z *) &mUnk_100[0], 0, 0, c, 0x20);
    func_0200abe0(&mUnk_100[0]);
    func_0200abec((s32) &mUnk_100[0]);
    func_0200ac1c((Unk0200ac1c *) &mUnk_100[1], 0, 0, b, 0);
    func_0200aca8((Unk0200aca8Z *) &mUnk_100[1], 0, 0, c, 0x20);
    func_0200abe0(&mUnk_100[1]);
    func_0200abec((s32) &mUnk_100[1]);
    mUnk_1f0[0].mUnk_00 = (Unk0200ad34 *) &mUnk_100[0];
    func_0200b888((Unk0200b888 *) &mUnk_1f0[0], 0, 0x1000, 0);
    mUnk_1f0[1].mUnk_00 = (Unk0200ad34 *) &mUnk_100[1];
    func_0200b888((Unk0200b888 *) &mUnk_1f0[1], 0, 0x1000, 0);
    return 1;
}

void CSkyMenuState::Proc(Unkov003_021062b0X *a1, s32 a2) {
    struct Unkov003_0210884cB *p1 = (Unkov003_0210884cB *) a1;
    u8 *a = (u8 *) &data_020b4da4;
    s32 b;

    switch (mUnk_04) {
        case 0:
            if (func_ov003_02108580() == 1) {
                mUnk_08 |= 6;
                data_020b617c.func_0202208c(1);
                mUnk_968 = 0;
                mUnk_04 = 1;
            }
            break;
        case 1:
            if (func_ov003_0210919c(0, mUnk_0c << 4, 10) == 1) {
                mUnk_08 &= ~4;
                mUnk_04 = 2;
            }
            break;
        case 2:
            b = mUnk_fc;
            switch (func_ov003_02109000()) {
                case 1:
                    mUnk_b0.func_v3(0, 0, mUnk_fc * 16 + 1, 5,
                                    (const char *) func_0200918c(&data_020aa770, (Unk02026704Y *) 0x100010a,
                                                                 mUnk_10[mUnk_fc].mUnk_04),
                                    0);
                    mUnk_978 = 20;
                    mUnk_04 = 7;
                    break;
                case -1:
                    func_0200b888((Unk0200b888 *) &mUnk_1f0[0], 1, 0x1000, 0);
                    mUnk_978 = 4;
                    mUnk_04 = 5;
                    break;
            }
            if (mUnk_fc != b) {
                data_020b617c.func_0202208c(0x1c);
            }
            p1->mUnk_23b4 = mUnk_10[mUnk_fc].mUnk_00;
            break;
        case 5:
            mUnk_978--;
            if (mUnk_978 <= 0) {
                func_ov003_02101e2c(&p1->mUnk_cfc, 0x18, 0, 10, 0x10000);
                data_020b617c.func_0202208c(3);
                mUnk_968 = 0;
                mUnk_04 = 6;
            }
            break;
        case 6:
            if (func_ov003_0210919c(mUnk_0c << 4, 0, 10) == 1) {
                mUnk_b0.func_v7(0, 0);
                mUnk_08 &= ~6;
                p1->mUnk_23b4 = -1;
                mUnk_04 = 3;
            }
            break;
        case 3:
            p1->mUnk_e48 |= 1;
            p1->mUnk_e48 |= 0x200;
            p1->mUnk_e44 = 1;
            break;
        case 4:
            if (func_ov003_02105838(&p1->mUnk_1fd0) == 2) {
                p1->mUnk_e44 = 6;
            }
            break;
        case 7:
            mUnk_978--;
            if (mUnk_978 <= 0) {
                func_0201df04((UnkStruct_020b4da4 *) a, 0, mUnk_10[mUnk_fc].mUnk_04);
                func_0201cccc(a, (Unk02026704Y *) 0x100010e, 0x15, 0, 1, 0, 1, 1, 0);
                mUnk_968 = 0;
                mUnk_04 = 8;
            }
            break;
        case 8:
            func_ov003_021092d0(mUnk_0c << 4, 16, 10);
            if (((UnkStruct_020b4da4 *) a)->func_0201ceac() == 0 && ((UnkStruct_020b4da4 *) a)->func_0201cfa4() == 0) {
                ((UnkStruct_020b4da4 *) a)->func_0201cec8();
                if (((UnkStruct_020b4da4 *) a)->func_0201d5ac() == 1) {
                    data_020bd518 = mUnk_10[mUnk_fc].mUnk_08;
                    data_020b617c.func_0202208c(0x1c8);
                    p1->mUnk_e50 = 0x1a;
                    func_ov003_0210576c((u8 *) &p1->mUnk_1fd0, data_ov003_0211d098);
                    mUnk_04 = 4;
                } else {
                    mUnk_b0.func_v3(0, 0, mUnk_fc * 16 + 1, 1,
                                    (const char *) func_0200918c(&data_020aa770, (Unk02026704Y *) 0x100010a,
                                                                 mUnk_10[mUnk_fc].mUnk_04),
                                    0);
                    mUnk_968 = 0;
                    mUnk_04 = 9;
                }
            }
            break;
        case 9:
            if (func_ov003_021092d0(16, mUnk_0c << 4, 10) == 1) {
                mUnk_08 &= ~4;
                mUnk_04 = 2;
            }
            break;
    }
    if ((mUnk_08 & 2) == 0) {
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        func_0200b2c0((Unk0200b2c0_2 *) &mUnk_1f0[i]);
    }
}

static inline s32 func_ov003_02108c90_inline() {
    return GX_GetVisiblePlane();
}

static inline void func_ov003_02108c90_inline2(s32 a0) {
    GX_SetVisiblePlane(a0);
}

static inline s32 func_ov003_02108d38_inline() {
    return reg_GX_DISPCNT & 0x300010;
}

void CSkyMenuState::func_v5() {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    MI_StopDma(2);
    reg_G2_BG3OFS = 0;
    GX_SetVisibleWnd(0);
    func_ov003_02108c90_inline2(func_ov003_02108c90_inline() & ~8);
    func_0200650c((Unk020064c4_2 *) &mUnk_b0);
    ((Unk0200a910 *) &mUnk_300)->func_0200a8f0();
    for (s32 i = 0; i < 2; i++) {
        func_0200abfc((s32) &mUnk_100[i]);
        func_0200ac0c((s32) &mUnk_100[i]);
    }
}

void CSkyMenuState::func_v3() {
    if ((mUnk_08 & 2) == 0 || (mUnk_08 & 4) != 0) {
        return;
    }
    Unk020031ac a;

    a.mUnk_00 = 0xe6000;
    a.mUnk_04 = 0x2000;
    func_0200b91c(&mUnk_1f0[0], func_ov003_02108d38_inline(), (Unk0200b91c *) data_020aa7d4, &a);
    func_0200b91c(&mUnk_1f0[1], func_ov003_02108d38_inline(), (Unk0200b91c *) data_020aa7d4, &mUnk_358);
}

s32 func_0202208c(...);

struct Unkov003_02108dc0B {
    /* 00 */ u8 pad_00[0x100];
};

struct Unkov003_02108dc0 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x354];
    /* 360 */ s32 mUnk_360;
    /* 364 */ struct Unkov003_02108dc0B mUnk_364[6];
    /* 964 */ u8 pad_964[0x8];
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
};

static inline void SetMainWnd0Position(int x1, int y1, int x2, int y2) {
    reg_G2_WIN0H = (u16) (((x1 << 8) & 0xff00) | (x2 & 0xff));
    reg_G2_WIN0V = (u16) (((y1 << 8) & 0xff00) | (y2 & 0xff));
}
void CSkyMenuState::func_v4() {
    struct Unkov003_02108dc0 *a0 = (Unkov003_02108dc0 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    u32 pl0;
    u32 pl1;

    MI_StopDma(2);
    if ((a0->mUnk_08 & 4) != 0) {
        reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x3f;
        reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x37;
        SetMainWnd0Position(0, a0->mUnk_96c, 0xff, a0->mUnk_970);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
        v3 = a0->mUnk_360;
        WaitAndStartDmaTransfer(2, (const void *) &a0->mUnk_364[v3 + (v3 << 1)], (void *) 0x400001c, 4);
        a0->mUnk_360 = a0->mUnk_360 ^ 1;
    } else {
        GX_SetVisibleWnd(0);
        reg_G2_BG2OFS = 0;
        reg_G2_BG3OFS = 0;
    }
    if (!((a0->mUnk_08 & 2) == 0)) {
        pl1 = GX_GetVisiblePlane();
        GX_SetVisiblePlane(pl1 | 8);
    } else {
        pl0 = GX_GetVisiblePlane();
        GX_SetVisiblePlane(pl0 & ~8);
    }
}

static inline struct Unkov003_021166b8 *func_ov003_02108ee0_inline(Unkov003_0211618c *a0, s32 a1) {
    return a1 < a0->mUnk_00 ? (Unkov003_021166b8 *) a0->mUnk_04 + a1 : NULL;
}

// non-matching: regs, sched
void CSkyMenuState::func_ov003_02108ee0() {
    struct Unkov003_0211618c *a = data_ov003_02123148->mUnk_2228;

    Unk020bd32c *d = &data_020bd32c;

    mUnk_0c = 0;
    for (s32 i = 0; i < a->mUnk_00; i++) {
        struct Unkov003_021166b8 *e = func_ov003_02108ee0_inline(a, i);

        if (e->mUnk_25c == 1 && e->mUnk_24 >= 0) {
            struct Unkov003_0210beb8 *c;
            s32 b = e->mUnk_1c;

            c = (Unkov003_0210beb8 *) func_ov003_0210beb8((s32) data_ov003_02126308, b);

            if (c->mUnk_0a != 0x20 || ((Unk020bd32c *) d)->func_0205c3a4(0x24)) {
                if (d->func_0205c3a4_inline()->mUnk_1830[c->mUnk_0a] == 1) {
                    mUnk_10[mUnk_0c].mUnk_00 = b;
                    mUnk_10[mUnk_0c].mUnk_04 = c->mUnk_00;
                    mUnk_10[mUnk_0c].mUnk_08 = e->mUnk_24;
                    mUnk_10[mUnk_0c].mUnk_0c = c->mUnk_08;
                    mUnk_0c++;
                }
            }
        }
    }
}

static inline BOOL func_ov003_02109000_inline(s16 a0, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5) {
    return a0 >= a2 && a0 < (s16) (a2 + a4) && a1 >= a3 && a1 < (s16) (a3 + a5);
}

static inline u16 func_ov003_02109000_inline2(u16 a0, u16 a1) {
    return a0 & a1;
}

// non-matching: regs
s32 CSkyMenuState::func_ov003_02109000() {
    s32 a = 0;
    struct Unk02001d9c *b = data_020aa19c.func_02001d9c();

    if (b->mUnk_0c != 0) {
        s16 e = 0x10;

        if (func_ov003_02109000_inline(b->mUnk_04, b->mUnk_06, 0xe6, 2, 0x18, 0x18) == 1) {
            a = -1;
        } else {
            for (s32 i = 0; i < mUnk_0c; i++) {
                if (func_ov003_02109000_inline(b->mUnk_04, b->mUnk_06, 0x40, e, 0x80, 0x10) == 1) {
                    mUnk_fc = i;
                    a = 1;
                    break;
                }
                e += 0x10;
            }
        }
    } else {
        UnkStruct_020aa0f4 *f = data_020aa0f4.func_0200148c();

        if (func_ov003_02109000_inline2(f->mUnk_06, 1)) {
            a = 1;
        } else if (func_ov003_02109000_inline2(f->mUnk_06, 2)) {
            a = -1;
        } else if (func_ov003_02109000_inline2(f->mUnk_0a, 0x80)) {
            if (++mUnk_fc >= mUnk_0c) {
                mUnk_fc = 0;
            }
        } else if (func_ov003_02109000_inline2(f->mUnk_0a, 0x40)) {
            if (--mUnk_fc < 0) {
                mUnk_fc = mUnk_0c - 1;
            }
        }
    }
    mUnk_358.mUnk_04 = (mUnk_fc << 0x10) + 0xf000;
    if (a != 0) {
        data_020b617c.func_0202208c(4);
    }
    return a;
}
