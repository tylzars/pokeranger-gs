#include "ov002/code_020d1cec.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0204e55c.h"
#include "code_0208cf78.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f99b4.h"

char data_ov002_02120908[] = "FieldScene.cpp";

char data_ov002_02120898[16] = "LoadResource";
char data_ov002_02120918[16] = "sGameOverSea";
char data_ov002_02120928[12] = "sGameOver";
char data_ov002_02120934[12] = "sRideRatys";
char data_ov002_02120940[16] = "sSecSign%02d";
char data_ov002_02120950[16] = "sLegSign%02d";
char data_ov002_02120960[12] = "sRetNoSign";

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

void CFieldScene::func_v10() {
    s32 a = 0xdeff4d;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    a += (~(u32) func_ov002_020d3758 ==
          func_ov000_020d0460((void (*)(void)) func_ov002_020d1b80, func_ov002_020d3758, 0)) *
         0x3a1;
    data_020aa2d4->func_02002960(0, (void *) data_ov002_02120908, 233, (void *) data_ov002_02120898);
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
            func_0208cf78((u8 *) f, (s8 *) data_ov002_02120918, 32);
        } else {
            func_0208cf78((u8 *) f, (s8 *) data_ov002_02120928, 32);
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
                mUnk_14->func_ov002_020d8568(data_ov002_02120934, FALSE, 0);
                func_ov002_020d1cec_inline(7);
                break;
            case 24:
                func_ov002_020d1cec_inline(20);
                break;
            default:
                if (data_020bd2ac.func_0204efd4() >= 10) {
                    char j[32];
                    v = data_020bd2ac.func_0204efd4() - 10;
                    OS_SPrintf(j, data_ov002_02120940, v);
                    mUnk_14->func_ov002_020d8568(j, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else if (data_020bd2ac.func_0204efd4() >= 5) {
                    char k[32];
                    v = data_020bd2ac.func_0204efd4() - 5;
                    OS_SPrintf(k, data_ov002_02120950, v);
                    mUnk_14->func_ov002_020d8568(k, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else {
                    mUnk_14->func_ov002_020d8568(data_ov002_02120960, FALSE, 0);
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
    func_ov002_020d2f70((s32) m, TRUE);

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
