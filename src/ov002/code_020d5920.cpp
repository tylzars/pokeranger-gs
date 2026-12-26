#include "ov002/code_020d5920.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02023108.h"
#include "main/code_02059f14.h"
#include "code_020744a4.h"
#include "main/code_02003060.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

void func_ov002_020d5920(CFieldContext *a0, s32 a1) {
    UnkStruct_020db248 *v1;
    CPlayerGauge *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if ((a0->mUnk_1f24 & 2) != 0) {
        v1 = &a0->mUnk_22fc;
        v1->func_v6(a1);
        func_ov002_020d3894((struct Unk0200d1d4_26 *) &a0->mUnk_b0, a1);
        if (a0->mUnk_21c4 != 0) {
            func_020232c8((&data_020b6468), a1);
        }
        if (a0->mUnk_22b8 != 0xa) {
            (a0->mUnk_2184)
                ->func_0205a4dc(a0->mUnk_b0.mUnk_00.mUnk_00 - 0x80000, a0->mUnk_b0.mUnk_00.mUnk_04 - 0x60000);
            v2 = a0->mUnk_2184;
            v2->func_v0(a1);
        }
    }
    if ((a0->mUnk_1dcc.mUnk_0c & 1) != 0) {
        a0->mUnk_1dcc.func_ov002_020dac24(a1);
    }
    v3 = a0->mUnk_22fc.mUnk_24;
    switch (v3) {
        case 0:
        case 2:
            break;
        case 1:
            v4 = a0->mUnk_22fc.mUnk_28 + 1;
            a0->mUnk_22fc.mUnk_28 = v4;
            v5 = a0->mUnk_22fc.mUnk_2c;
            if (v4 < v5) {
                v6 = -(v4 << 4) / v5;
            } else {
                v6 = -16;
                a0->mUnk_22fc.mUnk_24 = 2;
            }
            G2x_SetBlendBrightness_((vu16 *) 0x4000050, 1, v6);
            break;
        case 3:
            v7 = a0->mUnk_22fc.mUnk_28 + 1;
            a0->mUnk_22fc.mUnk_28 = v7;
            v8 = a0->mUnk_22fc.mUnk_2c;
            if (v7 >= v8) {
                v9 = 0;
                a0->mUnk_22fc.mUnk_24 = v9;
            } else {
                v9 = -(v8 - v7 << 4) / v8;
            }
            G2x_SetBlendBrightness_((vu16 *) 0x4000050, 1, v9);
            break;
    }
    a0->mUnk_c50.func_020153b8(a1, a0->mUnk_120.mUnk_00 >> 0xc, a0->mUnk_120.mUnk_04 >> 0xc);
}

void CFieldContext::func_v6() {
    CFieldUpper *v1;

    v1 = mUnk_1f48;
    if (!v1) {
        return;
    }
    v1->func_v6();
}

void CFieldContext::func_v5() {
    CActor *v1;

    if ((func_v16() & 2) != 0) {
        v1 = mUnk_128;
        if (v1->mUnk_04_0 != 0) {
            v1->func_v3();
        }
    }
    if ((func_v16() & 0x2000) != 0) {
        data_ov002_02126138.func_v3();
    }
    func_ov002_020d5b44(this);
}

struct Unk020d5b44Keys {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 6;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 5;
    u32 b15 : 1;
    u32 b16 : 1;
    u32 b17 : 15;
};

void func_ov002_020d5b44(CFieldContext *a0) {
    Unkov026_020df464 *v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    CFieldActorManage *v6;
    CFieldActorManage *v7;
    CFieldActorManage *v8;
    UnkStruct_020db248 *v9;

    if ((a0->func_v16() & 8) != 0) {
        struct Unk020d5b44Keys *k = (struct Unk020d5b44Keys *) data_020bd32c.mUnk_00;
        s32 i = data_020bd32c.mUnk_04;
        if ((k[i].b1 != 0 || a0->mUnk_22b8 == 0xa) && (v3 = a0->mUnk_12c) && v3->mUnk_04_0 != 0 && k[i].b15 == 0) {
            v3->func_v3();
        }
    }
    v4 = a0->func_v16();
    if ((v4 & 0x20) != 0 && (v4 = a0->mUnk_22b8) != 6 && v4 != 5 && v4 != 0xb) {
        struct Unk020d5b44Keys *q = (struct Unk020d5b44Keys *) data_020bd32c.mUnk_00;
        s32 j = data_020bd32c.mUnk_04;
        if (q[j].b8 == 0 && q[j].b9 == 0) {
            data_ov002_0212981c.func_v3();
        }
    }
    if ((a0->func_v16() & 0x80000) != 0 &&
        (u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0xf) >> 0x1f == 0) {
        data_ov002_02129858.func_v3();
    }
    if ((a0->func_v16() & 0x800) != 0) {
        v6 = a0->mUnk_1f38;
        v6->func_v3();
    }
    if ((a0->func_v16() & 0x200) != 0) {
        v7 = a0->mUnk_1f3c;
        v7->func_v3();
    }
    if (a0->mUnk_1f44) {
        if ((a0->func_v16() & 0x80) != 0) {
            v8 = a0->mUnk_1f44;
            v8->func_v3();
        }
    }
    a0->mUnk_1dcc.func_ov002_020daca0();
    v9 = &a0->mUnk_22fc;
    v9->func_v3();
    if (a0->mUnk_21c4 != 0) {
        func_0202359c((&data_020b6468));
    }
    if (a0->mUnk_22b8 == 0xa) {
        return;
    }
    a0->mUnk_2184->func_02059f14();
}

void CFieldContext::func_v17() {
    CFieldUpper *v1;

    v1 = mUnk_1f48;
    if (!v1) {
        return;
    }
    v1->func_v8();
}

void func_ov002_020d5d8c(struct Unkov002_020d5d8cZ *a0, s32 a1) {
    a0->mUnk_1f28 = a1;
}

CFieldWildPokemon *CFieldContext::func_v15() {
    if (mUnk_1f38 != 0) {
        CFieldPokemon *e;
        s32 dy;
        s32 dx;
        s32 n;
        s32 i;
        n = mUnk_1f38->mUnk_0c;
        CFieldPlayer *o = func_v11(-1);
        Unk020031ac p = *o->func_v11();
        for (i = 0; i < n; i++) {
            e = (CFieldPokemon *) mUnk_1f38->func_02012dd0(i);
            if (func_ov002_020fe73c((CFieldWildPokemon *) e) != 0 && (u32) e->mUnk_13c >= 0x1f) {
                Unk020031ac q = *e->func_v11();
                dx = q.mUnk_00 - p.mUnk_00;
                dy = q.mUnk_04 - p.mUnk_04;
                CFieldPlayer *m = func_v11(-1);
                s32 dz = m->mUnk_f0.mUnk_04 + m->mUnk_f0.mUnk_08 - (e->mUnk_f0.mUnk_04 + e->mUnk_f0.mUnk_08);
                u8 rx = e->mUnk_838->mUnk_19;
                if (func_02003228(dx) < rx << 0xc) {
                    dx = q.mUnk_00 - p.mUnk_00;
                    u8 ry = e->mUnk_838->mUnk_19;
                    if (func_02003228(dy) < ry << 0xc && func_02003228(dz) < 0x20000) {
                        dy = q.mUnk_04 - p.mUnk_04;
                        u8 r = e->mUnk_838->mUnk_19;
                        if (func_02003108(dx, dy) < r << 0xc) {
                            return (CFieldWildPokemon *) (s32) e;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

Unk020031ac *CFieldPokemon::func_v11() {
    return (Unk020031ac *) ((s32) this + 0x83c);
}
