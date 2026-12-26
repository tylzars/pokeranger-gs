#include "unk_plain_types.h"
#include "ov002/code_020d1b80_ov002.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "gx_inlines.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0204e55c.h"
#include "code_0208cf78.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "main/code_02062d28.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0205c43c.h"
#include "ov002/code_021180a8.h"
#include "ov002/code_02118d84.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_0211a728.h"
#include "ov002/code_0211b408.h"
#include "ov002/code_0211bfe4.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_0211d97c.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_0211f2f8.h"

s32 func_ov002_020d1b80(s32 a0) {
    if (a0 != 0) {
        ((s32(*)(...)) a0)();
    }
    return ~a0;
}

CFieldScene::CFieldScene() : mUnk_18(0) {}

CFieldScene::~CFieldScene() {}

void CFieldScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetBankForSubOBJ(0x100);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(3, 0);
}

static inline BOOL func_ov002_020d1cec_inline6(s32 a) {
    BOOL b = a != 0;
    if (b) {
        b = a % 0xb65 == 0;
    }
    return b;
}

inline void CFieldScene::func_ov002_020d1cec_inline(s32 a) {
    mUnk_10 = (CFieldState *) mUnk_14->func_v14(a);
    mUnk_14->mUnk_1f14 = a;
}

void CFieldScene::LoadResource() {
    s32 a = 0xdeff4d;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    a += (~(u32) func_ov002_020d3758 ==
          func_ov000_020d0460((void (*)(void)) func_ov002_020d1b80, func_ov002_020d3758, 0)) *
         0x3a1;
    data_020aa2d4->func_02002960(0, "FieldScene.cpp", 233, __FUNCTION__);
    data_020aa770.func_0200910c(0x100010e);
    data_020aa770.func_0200910c(0x100010a);
    a -= (~(u32) func_ov002_020d3778 ==
          func_ov000_020d0514((void (*)(void)) func_ov002_020d1b80, (void (*)(void)) func_ov002_020d3778, 0)) *
         0x40d9a;
    data_020aa770.func_0200910c(0x10000e4);
    data_020aa770.func_0200910c(0x1000106);
    a += (~(u32) func_ov002_020d3758 ==
          func_ov000_020d0550((void (*)(void)) func_ov002_020d1b80, func_ov002_020d3758, 0)) *
         0xf43;
    data_020aa770.func_0200910c(0x1000109);
    data_020aa770.func_0200910c(0x100003d);
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    data_020bd444.func_0205f40c();
    data_020bd444.func_0205f41c(0x9b5);
    s32 b = data_020bd32c.func_0205c3a4_inline()->mUnk_2c;
    Unk0203f478 *c = data_020b7954.func_0203f478(b);
    CFieldContext *d;
    if (func_ov002_020d1cec_inline6(a)) {
        d = new CFieldContext();
    } else {
        d = new CFieldContextP();
    }
    d->func_ov002_020d3f9c();
    mUnk_14 = data_ov002_021260e0;

    Unk020bd32c *e = &data_020bd32c;
    char f[32];
    e->func_0205c588(f);
    BOOL g = FALSE;
    Unk020bd32cA *u = e->func_0205c3a4_inline();
    BOOL h = u->mUnk_00_2;
    if (u->func_ov002_020d1cec_inline4() == 0 && !e->mUnk_08_3) {
        if (c->mUnk_05 == 1 || (u->mUnk_2e == 2 && u->mUnk_00_7)) {
            func_0208cf78((u8 *) f, (s8 *) "sGameOverSea", 32);
        } else {
            func_0208cf78((u8 *) f, (s8 *) "sGameOver", 32);
            data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
        }
        h = TRUE;
        mUnk_14->mUnk_22ac = 1;
        g = TRUE;
    }
    e->mUnk_08_3 = 0;
    BOOL i = FALSE;
    if (f[0] != 0) {
        mUnk_14->func_ov002_020d8568(f, h, 0);
        func_ov002_020d1cec_inline(7);
        e->func_0205c5c8();
    } else if (mUnk_04 == 7) {
        s32 v;
        switch (data_020bd2ac.func_0204efd4()) {
            case 0:
            case 1:
            case 2:
                func_ov002_020d1cec_inline(5);
                i = TRUE;
                break;
            case 3:
                v = data_020bd2ac.func_0204eff4();
                data_020bd32c.func_0205c3a4_inline()->mUnk_30 = v;
                mUnk_14->func_ov002_020d8568("sRideRatys", FALSE, 0);
                func_ov002_020d1cec_inline(7);
                break;
            case 24:
                func_ov002_020d1cec_inline(20);
                break;
            default:
                if (data_020bd2ac.func_0204efd4() >= 10) {
                    char j[32];
                    v = data_020bd2ac.func_0204efd4() - 10;
                    OS_SPrintf(j, "sSecSign%02d", v);
                    mUnk_14->func_ov002_020d8568(j, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else if (data_020bd2ac.func_0204efd4() >= 5) {
                    char k[32];
                    v = data_020bd2ac.func_0204efd4() - 5;
                    OS_SPrintf(k, "sLegSign%02d", v);
                    mUnk_14->func_ov002_020d8568(k, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else {
                    mUnk_14->func_ov002_020d8568("sRetNoSign", FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                }
                break;
        }
    } else {
        func_ov002_020d1cec_inline(1);
    }

    if (!g) {
        UnkStruct_020b617c *l = &data_020b617c;
        if (l->func_02021a6c()) {
            l->func_02021a14();
            l->func_02021a48(0);
        } else if (l->func_02021c0c()) {
            l->func_02021bd0(0);
        } else if (l->func_02021af8()) {
            l->func_02021a8c();
            l->func_02021ac8(0);
        } else if (!data_020bd32c.func_0205c3a4(31)) {
            l->func_020218b4();
            l->func_02021900(0);
        } else {
            data_020bd32c.func_0205c43c(31, 0);
        }
    }

    Unk020d6408G *m = mUnk_14->func_v31();
    MIi_CpuClearFast(0, m, sizeof(Unk020d6408G));
    data_020b7954.func_ov002_020d1cec_inline(b, m);
    if (i) {
        switch (data_020bd2ac.func_0204efd4()) {
            case 0:
                m->mUnk_a8 = data_020bd32c.func_0205c3a4_inline2() ? 0x6ae : 0x6a3;
                break;
            case 1:
                m->mUnk_a8 = data_020bd32c.func_0205c3a4_inline2() ? 0x6af : 0x6a4;
                break;
            case 2:
                m->mUnk_a8 = data_020bd32c.func_0205c3a4_inline2() ? 0x6b0 : 0x6a5;
                break;
            default:
                m->mUnk_a8 = -1;
                break;
        }
    } else {
        switch (data_020bd32c.func_0205c3a4_inline()->mUnk_2e) {
            case 0:
                m->mUnk_a8 = data_020bd32c.func_0205c3a4_inline2() ? 0x6ae : 0x6a3;
                break;
            case 1:
                m->mUnk_a8 = data_020bd32c.func_0205c3a4_inline2() ? 0x6af : 0x6a4;
                break;
            case 2:
                m->mUnk_a8 = data_020bd32c.func_0205c3a4_inline2() ? 0x6b0 : 0x6a5;
                break;
            default:
                m->mUnk_a8 = -1;
                break;
        }
    }
    m->mUnk_00 = 1;
    m->mUnk_08 = data_020bd32c.func_0205c3a4_inline()->mUnk_24;
    m->mUnk_5e = data_020bd32c.func_0205c3a4_inline()->mUnk_2f << 8;
    m->mUnk_48 = (m->mUnk_54 << 16) | 0x20000000;
    m->mUnk_4c = (m->mUnk_54 << 16) | 0x30000000;
    InitData((s32) m, TRUE);

    CFieldActorManage *n;
    CFieldActorManage *p;
    u32 q;
    CFieldActorManage *o;
    n = mUnk_14->mUnk_1f38;
    o = mUnk_14->mUnk_1f44;
    p = mUnk_14->mUnk_1f3c;
    if (e->mUnk_08_0) {
        ((CFieldPlayer *) mUnk_14->func_v11(-1))->func_v34(0, 0, 0, 0, 60, 16);
        e->mUnk_08_0 = 0;
    }
    if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_3) {
        mUnk_14->func_ov002_020d9f5c(mUnk_04 == 26);
    }
    if (!data_020bd32c.func_0205c3a4_inline()->mUnk_00_3 || mUnk_04 == 26 || mUnk_04 == 48 ||
        data_020bd32c.func_0205c3a4_inline()->mUnk_00_11) {
        e->func_0205c668();
        mUnk_14->mUnk_2048.func_ov002_02105abc();
        data_020bd32c.func_0205c3a4_inline()->mUnk_00_3 = 1;
        for (s32 q = 0; q < 4; q++) {
            for (s32 r = 0; r < e->func_0205cbb4(q); r++) {
                u32 s = e->func_0205ccf0(r, q);
                if (((s >> 16) & 0xfff) == data_020bd32c.func_0205c3a4_inline()->mUnk_2c) {
                    data_020bd32c.func_0205c3a4_inline()->mUnk_1ce8 |= 1 << (s & 0xffff);
                }
            }
        }
        data_020bd32c.func_0205c3a4_inline()->mUnk_00_11 = 0;
    } else {
        mUnk_14->mUnk_2048.func_ov002_02105b14();
        mUnk_14->func_ov002_020da68c();
        for (q = 0; q < o->mUnk_0c; q++) {
            CActor *r = o->func_02012dd0(q);
            if (r != 0) {
                if (data_020bd32c.func_0205c3a4_inline()->func_ov002_020d1cec_inline(q)) {
                    r->func_v6();
                } else {
                    r->func_v7();
                }
            }
        }
        for (q = 0; q < p->mUnk_0c; q++) {
            CActor *r = p->func_02012dd0(q);
            if (r != 0) {
                r->func_v10(e->func_0205cffc(q));
            }
        }
    }
    for (s32 q = 0; q < 32; q++) {
        if (data_020bd32c.func_0205c3a4_inline()->func_ov002_020d1cec_inline2(q)) {
            CActor *r = n->func_02012dd0(q);
            if (r != 0) {
                r->func_v7();
            }
        }
        if (data_020bd32c.func_0205c3a4_inline()->func_ov002_020d1cec_inline3(q)) {
            CActor *r = n->func_02012dd0(q);
            if (r != 0) {
                ((CFieldPokemon *) r)->func_ov002_020f9ff8();
            }
        }
    }

    UnkStruct_020b61b0 *t = &data_020b61b0;
    if (mUnk_14->mUnk_1f14 != 7 && mUnk_14->mUnk_1f14 != 20) {
        t->func_020224f0(0, 30, 0);
        t->func_020224f0(1, 30, 0);
    } else {
        t->func_02022538(0, 0, 0);
        t->func_02022538(1, 0, 0);
    }
    mUnk_14->mUnk_21c0 = 0;
}

Unk020c20cc data_ov002_02125860[296] = {
    (Unk020c20cc) func_ov002_02118680,         (Unk020c20cc) func_ov002_0211869c, (Unk020c20cc) func_ov002_021186bc,
    (Unk020c20cc) func_ov002_021186e4,         (Unk020c20cc) func_ov002_0211870c, (Unk020c20cc) func_ov002_0211874c,
    (Unk020c20cc) func_ov002_0211879c,         (Unk020c20cc) func_ov002_021187d0, (Unk020c20cc) func_ov002_02118800,
    (Unk020c20cc) func_ov002_02118830,         (Unk020c20cc) func_ov002_0211887c, (Unk020c20cc) func_ov002_021188d4,
    (Unk020c20cc) func_ov002_02118914,         (Unk020c20cc) func_ov002_0211894c, (Unk020c20cc) func_ov002_02118984,
    (Unk020c20cc) func_ov002_0211899c,         (Unk020c20cc) func_ov002_021189b8, (Unk020c20cc) func_ov002_021189d0,
    (Unk020c20cc) func_ov002_021189e8,         (Unk020c20cc) func_ov002_02118a04, (Unk020c20cc) func_ov002_02118a20,
    (Unk020c20cc) func_ov002_02118a3c,         (Unk020c20cc) func_ov002_02118a54, (Unk020c20cc) func_ov002_02118a70,
    (Unk020c20cc) func_ov002_02118a8c,         (Unk020c20cc) func_ov002_02118aa8, (Unk020c20cc) func_ov002_02118ac4,
    (Unk020c20cc) func_ov002_02118ae0,         (Unk020c20cc) func_ov002_02118afc, (Unk020c20cc) func_ov002_02118b18,
    (Unk020c20cc) func_ov002_02118b34,         (Unk020c20cc) func_ov002_02118b50, (Unk020c20cc) func_ov002_02118b6c,
    (Unk020c20cc) func_ov002_02118b88,         (Unk020c20cc) func_ov002_02118ba4, (Unk020c20cc) func_ov002_02118bbc,
    (Unk020c20cc) func_ov002_02118be4,         (Unk020c20cc) func_ov002_02118bec, (Unk020c20cc) func_ov002_02118bf4,
    (Unk020c20cc) func_ov002_02118c0c,         (Unk020c20cc) func_ov002_02118c28, (Unk020c20cc) func_ov002_02118c3c,
    (Unk020c20cc) func_ov002_02118cac,         (Unk020c20cc) func_ov002_02118cc8, (Unk020c20cc) func_ov002_02118d04,
    (Unk020c20cc) func_ov002_02118d44,         (Unk020c20cc) func_ov002_02118d84, (Unk020c20cc) func_ov002_02118de8,
    (Unk020c20cc) func_ov002_02118dfc,         (Unk020c20cc) func_ov002_02118e14, (Unk020c20cc) func_ov002_02118e48,
    (Unk020c20cc) func_ov002_02118e64,         (Unk020c20cc) func_ov002_02118e7c, (Unk020c20cc) func_ov002_02118e94,
    (Unk020c20cc) func_ov002_02118eb0,         (Unk020c20cc) func_ov002_02118ec8, (Unk020c20cc) func_ov002_02118ee4,
    (Unk020c20cc) func_ov002_02118efc,         (Unk020c20cc) func_ov002_02118f04, (Unk020c20cc) func_ov002_02118f18,
    (Unk020c20cc) func_ov002_02118f2c,         (Unk020c20cc) func_ov002_02118f44, (Unk020c20cc) func_ov002_02118f5c,
    (Unk020c20cc) func_ov002_02118f74,         (Unk020c20cc) func_ov002_02118f94, (Unk020c20cc) func_ov002_02118fac,
    (Unk020c20cc) func_ov002_02118fcc,         (Unk020c20cc) func_ov002_02118fe4, (Unk020c20cc) func_ov002_02119004,
    (Unk020c20cc) func_ov002_0211901c,         (Unk020c20cc) func_ov002_02119040, (Unk020c20cc) func_ov002_02119068,
    (Unk020c20cc) func_ov002_02119094,         (Unk020c20cc) func_ov002_021190b8, (Unk020c20cc) func_ov002_021190d4,
    (Unk020c20cc) func_ov002_021190ec,         (Unk020c20cc) func_ov002_02119108, (Unk020c20cc) func_ov002_02119120,
    (Unk020c20cc) func_ov002_02119178,         (Unk020c20cc) func_ov002_021191d4, (Unk020c20cc) func_ov002_0211922c,
    (Unk020c20cc) func_ov002_02119284,         (Unk020c20cc) func_ov002_021192b8, (Unk020c20cc) func_ov002_02119314,
    (Unk020c20cc) func_ov002_02119350,         (Unk020c20cc) func_ov002_02119384, (Unk020c20cc) func_ov002_021193b8,
    (Unk020c20cc) func_ov002_021193ec,         (Unk020c20cc) func_ov002_02119478, (Unk020c20cc) func_ov002_021194a4,
    (Unk020c20cc) func_ov002_021194d0,         (Unk020c20cc) func_ov002_02119520, (Unk020c20cc) func_ov002_02119568,
    (Unk020c20cc) func_ov002_02119594,         (Unk020c20cc) func_ov002_02119604, (Unk020c20cc) func_ov002_02119644,
    (Unk020c20cc) func_ov002_02119688,         (Unk020c20cc) func_ov002_021196b8, (Unk020c20cc) func_ov002_021196e4,
    (Unk020c20cc) func_ov002_02119710,         (Unk020c20cc) func_ov002_0211973c, (Unk020c20cc) func_ov002_0211976c,
    (Unk020c20cc) func_ov002_02119794,         (Unk020c20cc) func_ov002_02119814, (Unk020c20cc) func_ov002_02119898,
    (Unk020c20cc) func_ov002_021198d4,         (Unk020c20cc) func_ov002_021198f8, (Unk020c20cc) func_ov002_0211993c,
    (Unk020c20cc) func_ov002_0211997c,         (Unk020c20cc) func_ov002_021199bc, (Unk020c20cc) func_ov002_021199e0,
    (Unk020c20cc) func_ov002_02119a50,         (Unk020c20cc) func_ov002_02119ac4, (Unk020c20cc) func_ov002_02119afc,
    (Unk020c20cc) func_ov002_02119b58,         (Unk020c20cc) func_ov002_02119bb0, (Unk020c20cc) func_ov002_02119bec,
    (Unk020c20cc) func_ov002_02119c7c,         (Unk020c20cc) func_ov002_02119cb4, (Unk020c20cc) func_ov002_02119cdc,
    (Unk020c20cc) func_ov002_02119ce4,         (Unk020c20cc) func_ov002_02119d14, (Unk020c20cc) func_ov002_02119d38,
    (Unk020c20cc) func_ov002_02119d74,         (Unk020c20cc) func_ov002_02119dd0, (Unk020c20cc) func_ov002_02119dd8,
    (Unk020c20cc) func_ov002_02119e28,         (Unk020c20cc) func_ov002_02119e94, (Unk020c20cc) func_ov002_02119ec0,
    (Unk020c20cc) func_ov002_02119f00,         (Unk020c20cc) func_ov002_02119f40, (Unk020c20cc) func_ov002_02119fc0,
    (Unk020c20cc) func_ov002_02119fec,         (Unk020c20cc) func_ov002_0211a018, (Unk020c20cc) func_ov002_0211a060,
    (Unk020c20cc) func_ov002_0211a09c,         (Unk020c20cc) func_ov002_0211a0d8, (Unk020c20cc) func_ov002_0211a114,
    (Unk020c20cc) func_ov002_0211a158,         (Unk020c20cc) func_ov002_0211a178, (Unk020c20cc) func_ov002_0211a198,
    (Unk020c20cc) func_ov002_0211a20c,         (Unk020c20cc) func_ov002_0211a240, (Unk020c20cc) func_ov002_0211a268,
    (Unk020c20cc) func_ov002_0211a294,         (Unk020c20cc) func_ov002_0211a2b4, (Unk020c20cc) func_ov002_0211a2d4,
    (Unk020c20cc) func_ov002_0211a2fc,         (Unk020c20cc) func_ov002_0211a358, (Unk020c20cc) func_ov002_0211a378,
    (Unk020c20cc) func_ov002_0211a398,         (Unk020c20cc) func_ov002_0211a3c8, (Unk020c20cc) func_ov002_0211a42c,
    (Unk020c20cc) func_ov002_0211a450,         (Unk020c20cc) func_ov002_0211a468, (Unk020c20cc) func_ov002_0211a494,
    (Unk020c20cc) func_ov002_0211a4c0,         (Unk020c20cc) func_ov002_0211a4e0, (Unk020c20cc) func_ov002_0211a510,
    (Unk020c20cc) func_ov002_0211a528,         (Unk020c20cc) func_ov002_0211a53c, (Unk020c20cc) func_ov002_0211a554,
    (Unk020c20cc) func_ov002_0211a56c,         (Unk020c20cc) func_ov002_0211a584, (Unk020c20cc) func_ov002_0211a5a4,
    (Unk020c20cc) func_ov002_0211a5c4,         (Unk020c20cc) func_ov002_0211a5f4, (Unk020c20cc) func_ov002_0211a624,
    (Unk020c20cc) func_ov002_0211a63c,         (Unk020c20cc) func_ov002_0211a658, (Unk020c20cc) func_ov002_0211a670,
    (Unk020c20cc) func_ov002_0211a688,         (Unk020c20cc) func_ov002_0211a6a4, (Unk020c20cc) func_ov002_0211a6bc,
    (Unk020c20cc) func_ov002_0211a728,         (Unk020c20cc) func_ov002_0211a7b8, (Unk020c20cc) func_ov002_0211a7c8,
    (Unk020c20cc) func_ov002_0211a7e0,         (Unk020c20cc) func_ov002_0211a7f8, (Unk020c20cc) func_ov002_0211a814,
    (Unk020c20cc) func_ov002_0211a830,         (Unk020c20cc) func_ov002_0211a84c, (Unk020c20cc) func_ov002_0211a860,
    (Unk020c20cc) func_ov002_0211a878,         (Unk020c20cc) func_ov002_0211a8c4, (Unk020c20cc) func_ov002_0211a928,
    (Unk020c20cc) func_ov002_0211a944,         (Unk020c20cc) func_ov002_0211a94c, (Unk020c20cc) func_ov002_0211a954,
    (Unk020c20cc) func_ov002_0211a95c,         (Unk020c20cc) func_ov002_0211a980, (Unk020c20cc) func_ov002_0211a988,
    (Unk020c20cc) func_ov002_0211a9b4,         (Unk020c20cc) func_ov002_0211aa04, (Unk020c20cc) func_ov002_0211aa30,
    (Unk020c20cc) func_ov002_0211aa54,         (Unk020c20cc) func_ov002_0211aa78, (Unk020c20cc) func_ov002_0211aadc,
    (Unk020c20cc) func_ov002_0211aafc,         (Unk020c20cc) func_ov002_0211ab24, (Unk020c20cc) func_ov002_0211ad20,
    (Unk020c20cc) func_ov002_0211afcc,         (Unk020c20cc) func_ov002_0211b0ac, (Unk020c20cc) func_ov002_0211b100,
    (Unk020c20cc) func_ov002_0211b140,         (Unk020c20cc) func_ov002_0211b17c, (Unk020c20cc) func_ov002_0211b184,
    (Unk020c20cc) func_ov002_0211b18c,         (Unk020c20cc) func_ov002_0211b1b4, (Unk020c20cc) func_ov002_0211b1cc,
    (Unk020c20cc) func_ov002_0211b1e8,         (Unk020c20cc) func_ov002_0211b22c, (Unk020c20cc) func_ov002_0211b290,
    (Unk020c20cc) func_ov002_0211b2d4,         (Unk020c20cc) func_ov002_0211b2ec, (Unk020c20cc) func_ov002_0211b310,
    (Unk020c20cc) func_ov002_0211b32c,         (Unk020c20cc) func_ov002_0211b390, (Unk020c20cc) func_ov002_0211b3f4,
    (Unk020c20cc) func_ov002_0211b408,         (Unk020c20cc) func_ov002_0211b41c, (Unk020c20cc) func_ov002_0211b464,
    (Unk020c20cc) func_ov002_0211b4ac,         (Unk020c20cc) func_ov002_0211b4e4, (Unk020c20cc) func_ov002_0211b534,
    (Unk020c20cc) func_ov002_0211b574,         (Unk020c20cc) func_ov002_0211b590, (Unk020c20cc) func_ov002_0211b618,
    (Unk020c20cc) func_ov002_0211b670,         (Unk020c20cc) func_ov002_0211b678, (Unk020c20cc) func_ov002_0211b700,
    (Unk020c20cc) func_ov002_0211b778,         (Unk020c20cc) func_ov002_0211b7f0, (Unk020c20cc) func_ov002_0211b850,
    (Unk020c20cc) func_ov002_0211b88c,         (Unk020c20cc) func_ov002_0211b954, (Unk020c20cc) func_ov002_0211ba40,
    (Unk020c20cc) func_ov002_0211bb00,         (Unk020c20cc) func_ov002_0211bb14, (Unk020c20cc) func_ov002_0211bc44,
    (Unk020c20cc) func_ov002_0211bc4c,         (Unk020c20cc) func_ov002_0211bc54, (Unk020c20cc) func_ov002_0211bc5c,
    (Unk020c20cc) func_ov002_0211bc64,         (Unk020c20cc) func_ov002_0211bc7c, (Unk020c20cc) func_ov002_0211bce4,
    (Unk020c20cc) func_ov002_0211bd8c,         (Unk020c20cc) func_ov002_0211bd94, (Unk020c20cc) func_ov002_0211bdb4,
    (Unk020c20cc) func_ov002_0211be38,         (Unk020c20cc) func_ov002_0211be40, (Unk020c20cc) func_ov002_0211be48,
    (Unk020c20cc) func_ov002_0211be6c,         (Unk020c20cc) func_ov002_0211be74, (Unk020c20cc) func_ov002_0211be7c,
    (Unk020c20cc) func_ov002_0211bf00,         (Unk020c20cc) func_ov002_0211bf7c, (Unk020c20cc) func_ov002_0211bfa0,
    (Unk020c20cc) func_ov002_0211bfc4,         (Unk020c20cc) func_ov002_0211bfe4, (Unk020c20cc) func_ov002_0211c11c,
    (Unk020c20cc) func_ov002_0211c1ec,         (Unk020c20cc) func_ov002_0211c20c, (Unk020c20cc) func_ov002_0211c270,
    (Unk020c20cc) func_ov002_0211c290,         (Unk020c20cc) func_ov002_0211c2b0, (Unk020c20cc) func_ov002_0211c31c,
    (Unk020c20cc) func_ov002_0211c37c,         (Unk020c20cc) func_ov002_0211c58c, (Unk020c20cc) func_ov002_0211c5cc,
    (Unk020c20cc) func_ov002_0211c628,         (Unk020c20cc) func_ov002_0211c600, (Unk020c20cc) func_ov002_0211c648,
    (Unk020c20cc) func_ov002_0211c694,         (Unk020c20cc) func_ov002_0211c6cc, (Unk020c20cc) func_ov002_0211c6ec,
    (Unk020c20cc) func_ov002_0211c754,         (Unk020c20cc) func_ov002_0211c7d4, (Unk020c20cc) func_ov002_0211c7ec,
    (Unk020c20cc) func_ov002_0211c808,         (Unk020c20cc) func_ov002_0211c870, (Unk020c20cc) func_ov002_0211c904,
    (Unk020c20cc) func_ov002_0211c920,         (Unk020c20cc) func_ov002_0211c93c, (Unk020c20cc) func_ov002_0211c998,
    (Unk020c20cc) func_ov002_0211c9c8,         (Unk020c20cc) func_ov002_0211c9f8, (Unk020c20cc) func_ov002_0211ca14,
    (Unk020c20cc) func_ov002_0211ca34,         (Unk020c20cc) func_ov002_0211caa0, (Unk020c20cc) func_ov002_0211cad8,
    (Unk020c20cc) func_ov002_0211caf8,         (Unk020c20cc) func_ov002_0211cb58, (Unk020c20cc) func_ov002_0211cb6c,
    (Unk020c20cc) _syscall_debug_message_load, (Unk020c20cc) func_ov002_0211cc0c,
};

Unk020c20cc data_ov002_02125d3c[78] = {
    (Unk020c20cc) func_ov002_0211cc28, (Unk020c20cc) func_ov002_0211cc70, (Unk020c20cc) func_ov002_0211ccb8,
    (Unk020c20cc) func_ov002_0211cd10, (Unk020c20cc) func_ov002_0211cd68, (Unk020c20cc) func_ov002_0211cd88,
    (Unk020c20cc) func_ov002_0211cdd4, (Unk020c20cc) func_ov002_0211cec8, (Unk020c20cc) func_ov002_0211cef8,
    (Unk020c20cc) func_ov002_0211cf28, (Unk020c20cc) func_ov002_0211cfa0, (Unk020c20cc) func_ov002_0211cfd0,
    (Unk020c20cc) func_ov002_0211d000, (Unk020c20cc) func_ov002_0211cf4c, (Unk020c20cc) func_ov002_0211cf74,
    (Unk020c20cc) func_ov002_0211ce44, (Unk020c20cc) func_ov002_0211d024, (Unk020c20cc) func_ov002_0211d054,
    (Unk020c20cc) func_ov002_0211d084, (Unk020c20cc) func_ov002_0211d118, (Unk020c20cc) func_ov002_0211d158,
    (Unk020c20cc) func_ov002_0211d190, (Unk020c20cc) func_ov002_0211d1d4, (Unk020c20cc) func_ov002_0211d1f4,
    (Unk020c20cc) func_ov002_0211d20c, (Unk020c20cc) func_ov002_0211d228, (Unk020c20cc) func_ov002_0211d244,
    (Unk020c20cc) func_ov002_0211d270, (Unk020c20cc) func_ov002_0211d2b0, (Unk020c20cc) func_ov002_0211d2e8,
    (Unk020c20cc) func_ov002_0211d310, (Unk020c20cc) func_ov002_0211d338, (Unk020c20cc) func_ov002_0211d34c,
    (Unk020c20cc) func_ov002_0211d3ac, (Unk020c20cc) func_ov002_0211d3dc, (Unk020c20cc) func_ov002_0211d3fc,
    (Unk020c20cc) func_ov002_0211d434, (Unk020c20cc) func_ov002_0211d454, (Unk020c20cc) func_ov002_0211d488,
    (Unk020c20cc) func_ov002_0211d4bc, (Unk020c20cc) func_ov002_0211d4f0, (Unk020c20cc) func_ov002_0211d514,
    (Unk020c20cc) func_ov002_0211d538, (Unk020c20cc) func_ov002_0211d560, (Unk020c20cc) func_ov002_0211d584,
    (Unk020c20cc) func_ov002_0211d5a8, (Unk020c20cc) func_ov002_0211d5f0, (Unk020c20cc) func_ov002_0211d614,
    (Unk020c20cc) func_ov002_0211d62c, (Unk020c20cc) func_ov002_0211d654, (Unk020c20cc) func_ov002_0211d684,
    (Unk020c20cc) func_ov002_0211d6ac, (Unk020c20cc) func_ov002_0211d6c8, (Unk020c20cc) func_ov002_0211d6e0,
    (Unk020c20cc) func_ov002_0211d74c, (Unk020c20cc) func_ov002_0211d764, (Unk020c20cc) func_ov002_0211d77c,
    (Unk020c20cc) func_ov002_0211d7d8, (Unk020c20cc) func_ov002_0211d7f8, (Unk020c20cc) func_ov002_0211d818,
    (Unk020c20cc) func_ov002_0211d838, (Unk020c20cc) func_ov002_0211d854, (Unk020c20cc) func_ov002_0211d86c,
    (Unk020c20cc) func_ov002_0211d884, (Unk020c20cc) func_ov002_0211d89c, (Unk020c20cc) func_ov002_0211d8b8,
    (Unk020c20cc) func_ov002_0211d8d4, (Unk020c20cc) func_ov002_0211d8e8, (Unk020c20cc) func_ov002_0211d904,
    (Unk020c20cc) func_ov002_0211d91c, (Unk020c20cc) func_ov002_0211d95c, (Unk020c20cc) func_ov002_0211d97c,
    (Unk020c20cc) func_ov002_0211d9a4, (Unk020c20cc) func_ov002_0211d9c4, (Unk020c20cc) func_ov002_0211d9ec,
    (Unk020c20cc) func_ov002_0211da10, (Unk020c20cc) func_ov002_0211da38, (Unk020c20cc) func_ov002_0211da58,
};

Unk020c20cc data_ov002_02125e74[90] = {
    (Unk020c20cc) func_ov002_0211db14, (Unk020c20cc) func_ov002_0211db38, (Unk020c20cc) func_ov002_0211db4c,
    (Unk020c20cc) func_ov002_0211db90, (Unk020c20cc) func_ov002_0211dbb0, (Unk020c20cc) func_ov002_0211dcb4,
    (Unk020c20cc) func_ov002_0211dd18, (Unk020c20cc) func_ov002_0211dc1c, (Unk020c20cc) func_ov002_0211dc44,
    (Unk020c20cc) func_ov002_0211dd74, (Unk020c20cc) func_ov002_0211dd9c, (Unk020c20cc) func_ov002_0211ddd0,
    (Unk020c20cc) func_ov002_0211de58, (Unk020c20cc) func_ov002_0211de74, (Unk020c20cc) func_ov002_0211de84,
    (Unk020c20cc) func_ov002_0211dfe0, (Unk020c20cc) func_ov002_0211e000, (Unk020c20cc) func_ov002_0211e024,
    (Unk020c20cc) func_ov002_0211e048, (Unk020c20cc) func_ov002_0211e06c, (Unk020c20cc) func_ov002_0211e090,
    (Unk020c20cc) func_ov002_0211e0d0, (Unk020c20cc) func_ov002_0211e108, (Unk020c20cc) func_ov002_0211e128,
    (Unk020c20cc) func_ov002_0211e148, (Unk020c20cc) func_ov002_0211e168, (Unk020c20cc) func_ov002_0211e1a0,
    (Unk020c20cc) func_ov002_0211e1d8, (Unk020c20cc) func_ov002_0211e224, (Unk020c20cc) func_ov002_0211e270,
    (Unk020c20cc) func_ov002_0211e2b0, (Unk020c20cc) func_ov002_0211e2f0, (Unk020c20cc) func_ov002_0211e324,
    (Unk020c20cc) func_ov002_0211e350, (Unk020c20cc) func_ov002_0211e384, (Unk020c20cc) func_ov002_0211e3cc,
    (Unk020c20cc) func_ov002_0211e414, (Unk020c20cc) func_ov002_0211e448, (Unk020c20cc) func_ov002_0211e47c,
    (Unk020c20cc) func_ov002_0211e4b0, (Unk020c20cc) func_ov002_0211e4c4, (Unk020c20cc) func_ov002_0211e4e8,
    (Unk020c20cc) func_ov002_0211e540, (Unk020c20cc) func_ov002_0211e590, (Unk020c20cc) func_ov002_0211e5b0,
    (Unk020c20cc) func_ov002_0211e5d0, (Unk020c20cc) func_ov002_0211e5ec, (Unk020c20cc) func_ov002_0211e608,
    (Unk020c20cc) func_ov002_0211e618, (Unk020c20cc) func_ov002_0211e628, (Unk020c20cc) func_ov002_0211e680,
    (Unk020c20cc) func_ov002_0211e698, (Unk020c20cc) func_ov002_0211e6a8, (Unk020c20cc) func_ov002_0211e6b8,
    (Unk020c20cc) func_ov002_0211e70c, (Unk020c20cc) func_ov002_0211e778, (Unk020c20cc) func_ov002_0211e788,
    (Unk020c20cc) func_ov002_0211e798, (Unk020c20cc) func_ov002_0211e7b0, (Unk020c20cc) func_ov002_0211e7bc,
    (Unk020c20cc) func_ov002_0211e7d4, (Unk020c20cc) func_ov002_0211db60, (Unk020c20cc) func_ov002_0211db80,
    (Unk020c20cc) func_ov002_0211e7e0, (Unk020c20cc) func_ov002_0211e7f4, (Unk020c20cc) func_ov002_0211e80c,
    (Unk020c20cc) func_ov002_0211e8e8, (Unk020c20cc) func_ov002_0211e8a0, (Unk020c20cc) func_ov002_0211e888,
    (Unk020c20cc) func_ov002_0211e8f8, (Unk020c20cc) func_ov002_0211e914, (Unk020c20cc) func_ov002_0211e924,
    (Unk020c20cc) func_ov002_0211e948, (Unk020c20cc) func_ov002_0211e958, (Unk020c20cc) func_ov002_0211e96c,
    (Unk020c20cc) func_ov002_0211dab4, (Unk020c20cc) func_ov002_0211e9a4, (Unk020c20cc) func_ov002_0211e9b8,
    (Unk020c20cc) func_ov002_0211e9c8, (Unk020c20cc) func_ov002_0211ea04, (Unk020c20cc) func_ov002_0211ea54,
    (Unk020c20cc) func_ov002_0211ea6c, (Unk020c20cc) func_ov002_0211ea8c, (Unk020c20cc) func_ov002_0211eaa0,
    (Unk020c20cc) func_ov002_0211eab4, (Unk020c20cc) func_ov002_0211ead4, (Unk020c20cc) func_ov002_0211eaec,
    (Unk020c20cc) func_ov002_0211eb20, (Unk020c20cc) func_ov002_0211eb3c, (Unk020c20cc) func_ov002_0211eb10,
};

Unk020c20cc data_ov002_02125fdc[57] = {
    (Unk020c20cc) func_ov002_0211ec94, (Unk020c20cc) func_ov002_0211ec9c, (Unk020c20cc) func_ov002_0211efac,
    (Unk020c20cc) func_ov002_0211f030, (Unk020c20cc) func_ov002_0211f078, (Unk020c20cc) func_ov002_0211f1cc,
    (Unk020c20cc) func_ov002_0211f1ec, (Unk020c20cc) func_ov002_0211f210, (Unk020c20cc) func_ov002_0211f234,
    (Unk020c20cc) func_ov002_0211f0ec, (Unk020c20cc) func_ov002_0211f054, (Unk020c20cc) func_ov002_0211f160,
    (Unk020c20cc) func_ov002_0211f258, (Unk020c20cc) func_ov002_0211f274, (Unk020c20cc) func_ov002_0211f2b0,
    (Unk020c20cc) func_ov002_0211f2c4, (Unk020c20cc) func_ov002_0211f2dc, (Unk020c20cc) func_ov002_0211f340,
    (Unk020c20cc) func_ov002_0211f2f8, (Unk020c20cc) func_ov002_0211f3a4, (Unk020c20cc) func_ov002_0211f3d8,
    (Unk020c20cc) func_ov002_0211f45c, (Unk020c20cc) func_ov002_0211f4c8, (Unk020c20cc) func_ov002_0211f4e8,
    (Unk020c20cc) func_ov002_0211f50c, (Unk020c20cc) func_ov002_0211f528, (Unk020c20cc) func_ov002_0211f558,
    (Unk020c20cc) func_ov002_0211f58c, (Unk020c20cc) func_ov002_0211f5ac, (Unk020c20cc) func_ov002_0211f5cc,
    (Unk020c20cc) func_ov002_0211f614, (Unk020c20cc) func_ov002_0211f62c, (Unk020c20cc) func_ov002_0211f64c,
    (Unk020c20cc) func_ov002_0211f668, (Unk020c20cc) func_ov002_0211eca4, (Unk020c20cc) func_ov002_0211ecac,
    (Unk020c20cc) func_ov002_0211ecc0, (Unk020c20cc) func_ov002_0211ecd4, (Unk020c20cc) func_ov002_0211ed1c,
    (Unk020c20cc) func_ov002_0211ed5c, (Unk020c20cc) func_ov002_0211eda8, (Unk020c20cc) func_ov002_0211ede4,
    (Unk020c20cc) func_ov002_0211ee14, (Unk020c20cc) func_ov002_0211ee1c, (Unk020c20cc) func_ov002_0211ee24,
    (Unk020c20cc) func_ov002_0211ee40, (Unk020c20cc) func_ov002_0211ee5c, (Unk020c20cc) func_ov002_0211ee80,
    (Unk020c20cc) func_ov002_0211ee88, (Unk020c20cc) func_ov002_0211ee90, (Unk020c20cc) func_ov002_0211ef40,
    (Unk020c20cc) func_ov002_0211ef94, (Unk020c20cc) func_ov002_0211f6c4, (Unk020c20cc) func_ov002_0211f788,
    (Unk020c20cc) func_ov002_0211f7ec, (Unk020c20cc) func_ov002_0211f838, (Unk020c20cc) func_ov002_0211f850,
};

Unk020c20cc data_ov002_021260c0[8] = {
    (Unk020c20cc) func_ov002_0211f8b4,
    (Unk020c20cc) func_ov002_0211f90c,
    (Unk020c20cc) func_ov002_0211f93c,
    (Unk020c20cc) func_ov002_0211f994,
    NULL,
    NULL,
    NULL,
    NULL,
};

void func_ov002_020d2f50(void) {}

static inline void func_ov002_020d31d4_inline_j(struct Unk020031ac a0) {
    struct Unkov002_020d31d4B *p;

    p = (struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_00[data_020bd32c.mUnk_04];
    p->mUnk_24 = a0.mUnk_00;
    p->mUnk_28 = a0.mUnk_04;
}

s32 CFieldScene::func_v2() {
    s32 r;
    s32 d;
    CFieldContext *v;
    CActorManage *q;
    CActor *e;
    s32 i;
    s32 t;
    u16 c;

    r = -2;
    d = (s32) &data_020bd32c;
    mUnk_14->mUnk_21c0++;
    v = mUnk_14;
    if (v->mUnk_21bc == 1 || !(v->mUnk_21c0 & 1)) {
        func_ov002_020d31d4_inline_j(*v->func_v11(-1)->func_v11());
        t = mUnk_14->func_v11(-1)->mUnk_124 >> 8;
        ((struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)
             ->mUnk_00[((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_04])
            ->mUnk_2f = t;
        c = mUnk_14->mUnk_1f30;
        ((struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)
             ->mUnk_00[((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_04])
            ->mUnk_2c = c;
        data_020b4da4.func_0201d5b4();
        r = ::func_ov002_020d337c(this, mUnk_14, 0);
    } else {
        data_020ab588.mUnk_97fc.mUnk_00_0 = 0;
    }
    q = (CActorManage *) mUnk_14->mUnk_1f3c;
    for (i = 0; i < (u32) q->mUnk_0c; i++) {
        e = q->func_02012dd0(i);
        if (e) {
            func_0205cfc8(d, i, (const struct UnkS32x2 *) e->func_v11());
        }
    }
    if (r == 3) {
        func_02064f0c(&data_020c1c74);
    }
    if (r != -2) {
        ((CFieldContext *) mUnk_14)->func_ov002_020da5d4();
    }
    return r;
}

CFieldActorEffectManage::~CFieldActorEffectManage() {}

struct Unk020d6408G *CFieldContext::func_v31() {
    return &mUnk_04;
}

void CFieldScene::InitData(s32 a1, s32 a2) {
    struct Unk020d6408G *v1;
    CFieldContext *v3;

    SetSyscallPage(3, (u8 *) data_ov002_02125860);
    SetSyscallPage(4, (u8 *) data_ov002_02125d3c);
    SetSyscallPage(6, (u8 *) data_ov002_02125e74);
    SetSyscallPage(0xa, (u8 *) data_ov002_02125fdc);
    SetSyscallPage(0x10, (u8 *) data_ov002_021260c0);
    if (a2 != 0) {
        data_020b4da4.Init(1, 0, 1);
    }
    data_020b617c.func_02021c8c();
    v1 = (struct Unk020d6408G *) a1;
    mUnk_14->func_v2(v1);
    mUnk_10->func_v0(mUnk_14);
    v3 = mUnk_14;
    v3->mUnk_1f18 = 0;
    v3->mUnk_1f1c = 0;
    v1->mUnk_59 = -1;
    v1->mUnk_5a = mUnk_14->func_v11(-1)->func_v11()->mUnk_00 >> 0xc;
    v1->mUnk_5c = mUnk_14->func_v11(-1)->func_v11()->mUnk_04 >> 0xc;
    mUnk_14->func_v9((struct Unk02022d24Y *) v1);
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(1, "FieldScene.cpp", 0x2b5, __FUNCTION__);
}

void CFieldScene::ReleaseResource() {
    CFieldState *v1;

    ((CBinaryFileLoadManage *) data_020aa2d4)->func_020028bc();
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, "FieldScene.cpp", 0x2c6, __FUNCTION__);
    v1 = mUnk_10;
    if (v1 != 0) {
        v1->func_v4(mUnk_14);
    }
    mUnk_14->func_v3();
    mUnk_14 = 0;
    func_0206515c();
    if (data_ov002_021260e0->mUnk_1f2c != 0x29) {
        data_020b617c.func_02021c30(0x14);
    }
    func_0201da34((s32) &data_020b4da4);
    data_020aa770.func_02009094();
    func_ov002_020d3fac();
    data_020ab588.mUnk_97fc.mUnk_00_0 = 1;
    ((UnkStruct_020bd444 *) (((s32) &data_020bd444)))->func_0205f410();
}

static inline void func_ov002_020d31d4_inline(struct Unk020031ac a0) {
    struct Unkov002_020d31d4B *p;

    p = (struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_00[data_020bd32c.mUnk_04];
    p->mUnk_24 = a0.mUnk_00;
    p->mUnk_28 = a0.mUnk_04;
}

s32 func_ov002_020d337c(CFieldScene *a0, CFieldContext *a1, s32 a2) {
    s32 v2;
    CFieldState *v3;
    CFieldState *v4;
    CFieldState *v5;
    s32 v6;
    CFieldState *v7;
    CFieldState *v8;
    CFieldState *v9;
    s32 v10;

    s32 v1 = a1->mUnk_21bc;
    v2 = -2;
    ((CFieldContext *) a1)->func_ov002_020d5d8c(0);
    a1->mUnk_2334.mUnk_00_0 = 0;
    a1->mUnk_2334.mUnk_00_1 = 0;
    a1->mUnk_2334.mUnk_00_2 = 0;
    a1->mUnk_2334.mUnk_00_3 = 0;
    a1->mUnk_2334.mUnk_00_4 = 0;

    a1->mUnk_2338 = 0;
    a1->mUnk_2334.mUnk_00_5 = 0;
    a1->mUnk_233c = 0;
    a1->mUnk_2334.mUnk_00_6 = 0;
    a1->mUnk_2340 = 0;
    a1->mUnk_2334.mUnk_00_7 = 0;
    a1->mUnk_2344 = 0;
    v3 = a0->mUnk_10;
    if (v3) {
        v3->func_v5(a1, v1);
    }
    ((CFieldContext *) a1)->func_ov002_020d5170(v1);
    v4 = a0->mUnk_10;
    if (v4) {
        v4->Proc(a1, v1);
    }
    a1->func_v4(v1, (UnkStruct_020422a4 *) a2);
    v5 = a0->mUnk_10;
    if (v5) {
        v5->func_v2(a1, v1);
    }
    v6 = a1->mUnk_1f18;
    if (v6 != 0) {
        data_020ab588.mUnk_97fc.mUnk_00_0 = 1;
        a1->mUnk_21bc = 1;
        a1->mUnk_21c0 = 0;
        v7 = (CFieldState *) a1->func_v14(v6);
        v8 = v7;
        if (v8) {
            v7 = a0->mUnk_10;
            if (v8 != v7) {
                if (v7) {
                    v7->func_v4(a1);
                }
                a0->mUnk_10 = v8;
                a1->mUnk_1f14 = v6;
                v9 = a0->mUnk_10;
                if (v9) {
                    v9->func_v0(a1);
                }
            }
        }
        a1->mUnk_1f18 = 0;
        a1->mUnk_1f1c = 0;
        data_ov002_021298b0.func_ov002_020ec858();
        func_ov002_020eccd4((struct Unkov002_020eccd4 *) &data_ov002_021298dc);
    }
    v10 = a1->mUnk_1f2c;
    if (v10 >= 0) {
        v2 = v10;
    }
    return v2;
}

void CFieldState::func_v5(CFieldContext *a1, s32 a2) {}

void CFieldState::func_v2(CFieldContext *a1, s32 a2) {}

void CFieldScene::func_v3() {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    ((CActorManage *) &data_020c15a8)->func_v3();
    v1 = mUnk_14;
    if (v1->mUnk_21bc != 1) {
        v2 = v1->mUnk_21c0;
        if ((v2 & 1) == 0 && v2 != 0) {
            return;
        }
    }
    func_ov002_020d3660();
    data_020b4da4.func_0201dd18();
    v3 = 0;
    v4 = (*(struct Unk020bd32c_12 *) &data_020bd32c).mUnk_00->mUnk_1a8[data_020bd32c.mUnk_04];
    v5 = data_020bd32c.func_0205d16c();
    switch (v5) {
        case 1:
        case 3:
            v4 += 0x3b;
            v3 = 1;
            break;
        case 2:
        case 4:
            v3 = 1;
            break;
    }
    if (v3 != 0) {
        mUnk_14->mUnk_2184->mUnk_2228 = 1;
        mUnk_14->mUnk_2184->func_0205a868(v4);
        return;
    }
    mUnk_14->mUnk_2184->mUnk_2228 = 0;
}

void CFieldScene::func_ov002_020d3660() {
    Unk0200ce64 *v1;
    CFieldContext *v2;
    CFieldState *v3;

    v1 = &data_020ab4a0;
    v2 = mUnk_14;
    G3X_Reset();
    func_0200ce88(v1);
    v1->func_0200cee4((struct Unk0200d0a8 *) &v2->mUnk_b0);
    ((CLargeBmpMapBase *) &v2->mUnk_c50)->func_020153d4((struct Unk020031ac *) &v2->mUnk_b0);
    v2->func_v5();
    v3 = mUnk_10;
    if (v3) {
        v3->func_v3();
    }
    func_0200cf88(v1);
    func_0200cef8(v1);
}

void CFieldScene::func_v4() {
    mUnk_14->func_v6();
}

void CFieldScene::func_v7(s32 a1) {
    CFieldContext *v1;

    data_020b4da4.func_0201d6b4();
    v1 = mUnk_14;
    if (v1 == 0) {
        return;
    }
    v1->func_v17();
}

void CFieldScene::func_v6() {
    CFieldContext *v1;
    s32 v2;

    v1 = mUnk_14;
    if (v1->mUnk_21bc != 1) {
        v2 = v1->mUnk_21c0;
        if ((v2 & 1) == 0 && v2 != 0) {
            return;
        }
    }
    reg_G3_SWAP_BUFFERS = 1;
}

void func_ov002_020d3758(void) {
    func_0200e3c0((s32) data_020ab588.mUnk_97f0, (void (*)(...)) func_0203e6e4);
}

void func_ov002_020d3778(s32 a0, s32 (*a1)(...)) {
    a1 = (s32(*)(...))(data_020b4d94 ? *data_020b4d94 : 0);
    func_0200e3c0((s32) data_020ab588.mUnk_97f0, (void (*)(...)) a1);
}

void UnkStruct_020d3894::func_ov002_020d37a8() {
    mUnk_14 = 0;
    s32 b0[4] = {0, 0, 8388608, 8388608};
    mUnk_4c.mUnk_00 = b0[0];
    mUnk_4c.mUnk_04 = b0[1];
    mUnk_4c.mUnk_08 = b0[2];
    mUnk_4c.mUnk_0c = b0[3];
    func_ov002_020d3bc8();
}

void UnkStruct_020d3894::func_ov002_020d3800(const struct Unk020031ac &a1, s32 a2) {
    s32 v1;
    s32 v2;

    mUnk_14 = 0;
    mUnk_30 = 0;
    mUnk_34 = a2;
    if (a2 == 0) {
        func_ov002_020d3a54(a1);
        mUnk_18.mUnk_00 = a1.mUnk_00;
        mUnk_18.mUnk_04 = a1.mUnk_04;
        return;
    }
    mUnk_20 = a1.mUnk_00;
    mUnk_24 = a1.mUnk_04;
    mUnk_18.mUnk_00 = mUnk_70.mUnk_00;
    v1 = mUnk_70.mUnk_04;
    mUnk_18.mUnk_04 = v1;
    v2 = mUnk_24 - v1;
    mUnk_28 = (mUnk_20 - mUnk_18.mUnk_00) / a2;
    mUnk_2c = v2 / a2;
}

static inline void func_ov002_020d3894_approach(s32 *cur, s32 d, const s32 &target, const s32 &step) {
    if (d > step) {
        *cur += step;
    } else if (d >= -step) {
        *cur = target;
    } else {
        *cur -= step;
    }
}

// non-matching: size
void UnkStruct_020d3894::func_ov002_020d3894(s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    Unk020031ac *v7;
    s32 v11;
    u16 v12;
    u16 v13;
    s32 v14;
    s32 v15;
    s32 v17;

    if (mUnk_14) {
        v3 = mUnk_38 - mUnk_40.mUnk_00;
        v4 = mUnk_3c - mUnk_40.mUnk_04;
        func_ov002_020d3894_approach(&mUnk_40.mUnk_00, v3, mUnk_38, mUnk_48);
        func_ov002_020d3894_approach(&mUnk_40.mUnk_04, v4, mUnk_3c, mUnk_48);
        v7 = mUnk_14->func_v11();
        mUnk_18.mUnk_00 = v7->mUnk_00 + mUnk_40.mUnk_00;
        mUnk_18.mUnk_04 = v7->mUnk_04 + mUnk_40.mUnk_04;
    } else if (mUnk_34 != 0) {
        v1 = mUnk_30 + a1;
        mUnk_30 = v1;
        if (v1 >= mUnk_34) {
            mUnk_34 = 0;
            mUnk_18.mUnk_00 = mUnk_20;
            mUnk_18.mUnk_04 = mUnk_24;
        } else {
            mUnk_18.mUnk_00 = mUnk_28 * a1 + mUnk_18.mUnk_00;
            mUnk_18.mUnk_04 = mUnk_2c * a1 + mUnk_18.mUnk_04;
        }
    }
    func_ov002_020d3a54(mUnk_18);
    v11 = mUnk_6c;
    if (v11 == 0) {
        return;
    }
    v12 = mUnk_64;
    v13 = mUnk_66;
    v14 = mUnk_68;
    if (v13 > v12) {
        v15 = v14 != 0 ? v13 - 0x10000 - v12 : v13 - v12;
    } else {
        v15 = v14 != 0 ? v13 - v12 : v13 + 0x10000 - v12;
    }
    v2 = v15 / v11;
    v17 = mUnk_6c - 1;
    mUnk_6c = v17;
    mUnk_64 = v17 == 0 ? mUnk_66 : (u16) (mUnk_64 + (u16) v2);
    func_0200d1d4((struct Unk0200d080 *) this, mUnk_64);
}
