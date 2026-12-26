#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0211a6a8.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "main/code_02041f14.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "ov003/code_020f37b8.h"
#include "unk_plain_types.h"
#include "ov003/code_02108580.h"
#include "registers.h"
#include "code_020793dc.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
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
#include "ov003/code_0210919c.h"
#include "dma_busy_and_transfer_wait.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_0210b67c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "ov003/code_0211a514.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c43c.h"
#include "main/code_02060010.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_020fb4a8.h"

typedef s32 (*FN)(...);

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];

CSkyMenuState data_ov003_021258dc;

CSkyMenuState::CSkyMenuState() {}

void CSkyMenuState::func_v0(CStaffrollContext *a1) {
    a1->func_ov003_02101ce0();
    MIi_CpuClear16(0, mUnk_364, 0x600);
    mUnk_360 = 0;
    mUnk_968 = 0;
    mUnk_964 = 0;
    mUnk_96c = 0;
    mUnk_970 = 0;
    func_ov003_02108424();
    a1->mUnk_e48 &= ~1;
    func_ov003_02108ee0();
    a1->mUnk_23b4 = mUnk_10[0].mUnk_00;
    a1->func_ov003_021019e8(0x100010e);
    mUnk_fc = 0;
    mUnk_974 = (mUnk_0c << 4) + 0x20 >> 1;
    mUnk_358.mUnk_00 = 0x38000;
    mUnk_358.mUnk_04 = 0xf000;
    a1->mUnk_cfc.func_ov003_02101e2c(0, 0x18, 0xc, 0x10000);
    G3X_SetClearColor(0, 1, 0x7fff, 0x3f, 0);
    mUnk_04 = 0;
}

void CSkyMenuState::func_ov003_02108424() {
    CSkyMenuState *menu = this;
    CBGText *v1;

    menu->mUnk_b0.func_02006544(3, 5, 1);
    v1 = &menu->mUnk_b0;
    v1->func_v2(1);
    menu->mUnk_b0.func_02006818(0, 0xd, 0x14, 0xb, 2, 0x1a, -1, 0, 0xc, 0x1000115, 0);
    menu->mUnk_300.mUnk_00 = 3;
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_04, 0x2519, 0);
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_3c, 0x251a, 0);
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_20, 0x251b, 0);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_54, 0xa02);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_38, 0xa01);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_00, 0xa03);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_1c, 0xa04);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_54, 0x252d);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_38, 0x252e);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_00, 0x252f);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_1c, 0x2530);
}

s8 data_ov003_0211d098[8] = "descent";

static inline BOOL func_ov003_02108580_inline(s32 a0) {
    return a0 == 5;
}

s32 CSkyMenuState::func_ov003_02108580() {
    class UnkStruct_020aa770 *d;
    struct UnkS32x4 *a;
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
    mUnk_300.func_0200a910(0, 0, 0);
    mUnk_300.func_0200aa00(0x140, 0x140, 0x60);
    mUnk_300.func_0200a988(0, 0, 0);
    mUnk_300.func_0200a8e0();
    mUnk_300.func_0200a900();
    d = &data_020aa770;
    a = mUnk_10;
    for (s32 i = 0; i < mUnk_0c; i++) {
        mUnk_b0.func_v3(0, 0, i * 16 + 1, 1,
                        d->func_0200918c(0x100010a, a[i].mUnk_04), 0);
    }
    b = 0x2000;
    c = 0x100;
    b += func_0200ac1c(&mUnk_100[0], 0, 0, b, 0);
    c += func_0200aca8(&mUnk_100[0], 0, 0, c, 0x20);
    func_0200abe0(&mUnk_100[0]);
    func_0200abec((s32) &mUnk_100[0]);
    func_0200ac1c(&mUnk_100[1], 0, 0, b, 0);
    func_0200aca8(&mUnk_100[1], 0, 0, c, 0x20);
    func_0200abe0(&mUnk_100[1]);
    func_0200abec((s32) &mUnk_100[1]);
    mUnk_1f0[0].mUnk_00 = &mUnk_100[0];
    func_0200b888(&mUnk_1f0[0], 0, 0x1000, 0);
    mUnk_1f0[1].mUnk_00 = &mUnk_100[1];
    func_0200b888(&mUnk_1f0[1], 0, 0x1000, 0);
    return 1;
}

void CSkyMenuState::Proc(class CSkyContext *a1, s32 a2) {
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
                                    data_020aa770.func_0200918c(0x100010a, mUnk_10[mUnk_fc].mUnk_04), 0);
                    mUnk_978 = 20;
                    mUnk_04 = 7;
                    break;
                case -1:
                    func_0200b888(&mUnk_1f0[0], 1, 0x1000, 0);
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
                p1->mUnk_cfc.func_ov003_02101e2c(0x18, 0, 10, 0x10000);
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
                ((UnkStruct_0201c520 *) a)->func_0201df04(0, mUnk_10[mUnk_fc].mUnk_04);
                ((UnkStruct_0201c520 *) a)->func_0201cccc(0x100010e, 0x15, 0, 1, 0, 1, 1, 0);
                mUnk_968 = 0;
                mUnk_04 = 8;
            }
            break;
        case 8:
            func_ov003_021092d0(mUnk_0c << 4, 16, 10);
            if (((UnkStruct_0201c520 *) a)->func_0201ceac() == 0 && ((UnkStruct_0201c520 *) a)->func_0201cfa4() == 0) {
                ((UnkStruct_0201c520 *) a)->func_0201cec8();
                if (((UnkStruct_0201c520 *) a)->func_0201d5ac() == 1) {
                    data_020bd518 = mUnk_10[mUnk_fc].mUnk_08;
                    data_020b617c.func_0202208c(0x1c8);
                    p1->mUnk_e50 = 0x1a;
                    func_ov003_0210576c((u8 *) &p1->mUnk_1fd0, data_ov003_0211d098);
                    mUnk_04 = 4;
                } else {
                    mUnk_b0.func_v3(0, 0, mUnk_fc * 16 + 1, 1,
                                    data_020aa770.func_0200918c(0x100010a, mUnk_10[mUnk_fc].mUnk_04), 0);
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
        func_0200b2c0(&mUnk_1f0[i]);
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

void CSkyMenuState::func_v5(CSkyContext *a1) {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    MI_StopDma(2);
    reg_G2_BG3OFS = 0;
    GX_SetVisibleWnd(0);
    func_ov003_02108c90_inline2(func_ov003_02108c90_inline() & ~8);
    func_0200650c(&mUnk_b0);
    mUnk_300.func_0200a8f0();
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
    func_0200b91c(&mUnk_1f0[0], func_ov003_02108d38_inline(), data_020aa7d4, &a);
    func_0200b91c(&mUnk_1f0[1], func_ov003_02108d38_inline(), data_020aa7d4, &mUnk_358);
}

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

static inline Unkov003_0211644c *func_ov003_02108ee0_inline(Unkov003_0211617c *a0, s32 a1) {
    return a1 < a0->mUnk_00 ? a0->mUnk_04 + a1 : NULL;
}

// A stage number; as an enum its copy keeps its own load
enum Unkov003_02108ee0Stage {
    UNKOV003_02108EE0_STAGE_0 = 0,
    UNKOV003_02108EE0_STAGE_20 = 0x20,
    UNKOV003_02108EE0_STAGE_300 = 0x300
};

void CSkyMenuState::func_ov003_02108ee0() {
    Unkov003_0211617c *a = data_ov003_02123148->mUnk_2228;

    Unk020bd32c *d = &data_020bd32c;

    mUnk_0c = 0;
    for (s32 i = 0; i < a->mUnk_00; i++) {
        Unkov003_0211644c *e = func_ov003_02108ee0_inline(a, i);

        if (e->mUnk_25c == 1 && e->mUnk_24 >= 0) {
            struct Unkov003_0210beb8 *c;
            s32 b = e->mUnk_1c;

            c = (Unkov003_0210beb8 *) func_ov003_0210beb8((s32) &data_ov003_02126308, b);

            if (c->mUnk_0a != 0x20 || (d)->func_0205c3a4(0x24)) {
                Unkov003_02108ee0Stage k = (Unkov003_02108ee0Stage) c->mUnk_0a;
                if (d->func_0205c3a4_inline()->mUnk_1830[k] == 1) {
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

static inline BOOL func_ov003_02109000_inline(s16 a0, s16 a1, s32 a2, s32 a3, s16 a4, s16 a5) {
    if (a0 >= a2 && a0 < (s16) (a2 + a4) && a1 >= a3 && a1 < (s16) (a3 + a5)) {
        return 1;
    }
    return 0;
}

static inline u16 func_ov003_02109000_inline2(u16 a0, u16 a1) {
    return a0 & a1;
}

s32 CSkyMenuState::func_ov003_02109000() {
    s32 a = 0;
    s32 i;
    CTouchPanel *b = gGameData.func_02001d9c();

    if (b->mUnk_0c != 0) {
        s16 x = b->mUnk_04;
        s16 y = b->mUnk_06;
        s16 e = 0x10;

        if (func_ov003_02109000_inline(x, y, 0xe6, 2, 0x18, 0x18) == 1) {
            a = -1;
        } else {
            for (i = 0; i < mUnk_0c; i++) {
                if (func_ov003_02109000_inline(x, y, 0x40, e, 0x80, 0x10) == 1) {
                    mUnk_fc = i;
                    a = 1;
                    break;
                }
                e += 0x10;
            }
        }
    } else {
        CPadKey *f = gChapterProgress.func_0200148c();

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

struct Unkov003_0210919cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_0210919cY {
    /* 00 */ struct Unkov003_0210919cZ mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[59];
    /* fc */ s32 mUnk_fc;
};

struct Unkov003_0210919cX {
    /* 000 */ struct Unkov003_0210919cY mUnk_00[3];
    /* 300 */ s32 pad_300[24];
    /* 360 */ s32 mUnk_360;
    /* 364 */ struct UnkS16x2 mUnk_364[2][0xc0];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
};

s32 func_ov003_0210919c(Unkov003_0210919cX *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 i;
    s16 v6;

    v1 = a0->mUnk_968;
    v2 = 0;
    if (v1 >= a3) {
        a0->mUnk_964 = a2;
        v2 = 1;
    } else {
        v1++;
        a0->mUnk_968 = v1;
        a0->mUnk_964 = a1 + v1 * (a2 - a1) / a3;
        a0->mUnk_00[0].mUnk_08 |= 4;
    }
    a0->mUnk_96c = a0->mUnk_974 - (a0->mUnk_964 >> 1);
    a0->mUnk_970 = a0->mUnk_974 + (a0->mUnk_964 >> 1);
    v6 = (a0->mUnk_964 >> 1) - (a0->mUnk_974 - 8);
    for (i = 8; i < a0->mUnk_974; i++) {
        a0->mUnk_364[a0->mUnk_360][i].mUnk_00 = 0;
        a0->mUnk_364[a0->mUnk_360][i].mUnk_02 = v6;
    }
    for (i = a0->mUnk_974; i < 0xc0; i++) {
        a0->mUnk_364[a0->mUnk_360][i].mUnk_00 = 0;
        a0->mUnk_364[a0->mUnk_360][i].mUnk_02 = -v6;
    }
    return v2;
}

s32 CSkyMenuState::func_ov003_021092d0(s32 a1, s32 a2, s32 a3) {
    s32 done = 0;
    s32 i;

    if (mUnk_968 >= a3) {
        mUnk_964 = a2;
        done = 1;
    } else {
        mUnk_968++;
        mUnk_964 = a1 + mUnk_968 * (a2 - a1) / a3;
        mUnk_08 |= 4;
    }
    mUnk_96c = 8;
    mUnk_970 = mUnk_964 + mUnk_96c + 0x10;
    for (s32 j = 0; j < 0x10; j++) {
        mUnk_364[mUnk_360][j].mUnk_00 = 0;
        mUnk_364[mUnk_360][j].mUnk_02 = 0;
    }
    s16 scroll = (mUnk_0c << 4) - mUnk_964;
    if ((mUnk_0c << 4) - mUnk_964 > mUnk_fc << 4) {
        scroll = mUnk_fc << 4;
    }
    for (i = 0x10; i < mUnk_964 + 0x10; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = scroll;
    }
    scroll = (mUnk_0c << 4) - mUnk_964;
    for (i = mUnk_964 + 0x10; i < 0xc0; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = scroll;
    }
    return done;
}

void CSkyMenuState::func_ov003_0210945c() {
    u16 *screen = (u16 *) func_0200d52c((Unk0200d52c *) &mUnk_300.mUnk_20);
    s32 i;

    for (i = 0; i < mUnk_0c; i++) {
        u16 *dst = &screen[(i * 2 + 2) * 32 + 9];
        u16 *src = mUnk_10[i].mUnk_0c == 0 ? &screen[24 * 32] : &screen[24 * 32 + 2];
        dst[0] = src[0];
        dst[1] = src[1];
        dst[32] = src[32];
        dst[33] = src[33];
    }
    MIi_CpuCopy16(&screen[22 * 32], &screen[(mUnk_0c * 2 + 2) * 32], 0x40);
    for (s32 y = mUnk_0c * 2 + 3; y < 0x18; y++) {
        MIi_CpuCopy16(screen, &screen[y * 32], 0x40);
    }
    DC_FlushRange((const void *) screen, func_0200d540((Unk0200d540 *) &mUnk_300.mUnk_20));
}

CSkyMenuState::~CSkyMenuState() {}

struct Unkov003_021095c4B {
    /* 0000 */ u8 pad_00[0xdf4];
    /* 0df4 */ CSkyUpper mUnk_df4;
    /* 0e08 */ u8 pad_e08[0x15a8];
    /* 23b0 */ struct Unkov003_021095c4D *mUnk_23b0;
};

struct Unkov003_021095c4D {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ struct Unkov003_020fb8a8C mUnk_8c;
};

s32 func_02021c7c(...);
s32 func_02021b1c(...);
