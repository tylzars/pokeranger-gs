#include "ov002/code_020feddc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_02003060.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0201071c.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "main/code_0205d0e8.h"
#include "main/code_02055f40.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0211e628.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"

const s32 data_ov002_0211fae8[18] = {0x41f, 0x422, 0x411, 0x423, 0x412, 0x418, 0x424, 0x424, 0x424,
                                     0x414, 0x41c, 0x41d, 0x41e, 0x419, 0x415, 0x421, 0x413, 0x420};

s32 func_ov002_020feddc(s32 a0, Unk020031ac pos, s32 angle, s32 range, u32 spread, Unkov002_020ffa38X *center,
                        s32 radius) {
    CFieldContext *v1;
    CFieldContext *v4;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    CFieldContext *v19;
    CFieldPlayer *v20;
    Unk020031ac *v21;
    Unk020031ac *v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    Unkov002_020ffa38X sp28;
    Unkov002_020ffa38X sp20;

    v1 = data_ov002_021260e0;
    v4 = data_ov002_021260e0;
    v9 = 0x2710000;
    v10 = -1;
    v11 = data_ov002_021260e0->func_ov002_020da0e0();
    for (v12 = 0; v12 < v11; v12++) {
        v19 = v4;
        v20 = v19->func_v11(v12);
        if (v20->mUnk_04_0 != 0 && (v11 <= 1 || v4->mUnk_1f30 == v20->mUnk_884)) {
            v21 = v20->func_v11();
            s32 distance = func_02003108(v21->mUnk_00 - center->mUnk_00, v21->mUnk_04 - center->mUnk_04);
            if (radius <= 0 || distance <= radius) {
                v22 = v20->func_v11();
                v23 = v22->mUnk_00 - pos.mUnk_00;
                sp28.mUnk_00 = v23;
                v24 = v22->mUnk_04 - pos.mUnk_04;
                sp28.mUnk_04 = v24;
                v25 = func_02003108(v23, v24);
                if (v25 <= range) {
                    if (spread == 0 && v25 < v9) {
                        v9 = v25;
                        v10 = v12;
                    }
                    if (v25 != 0) {
                        sp20.mUnk_00 = (((s16 *) &FX_SinCosTable_)[(angle >> 4 << 1) + 1]);
                        sp20.mUnk_04 = (((s16 *) &FX_SinCosTable_)[angle >> 4 << 1]);
                        v26 = func_0200316c((struct Unk0200316cB *) &sp20, (struct Unk0200316cB *) &sp28);
                        if (v26 != 0 &&
                            (s32) ((((s64) v26 << 0xc) / (s64) v25)) >
                                (((s16 *) &FX_SinCosTable_)[((u16) ((s32) ((spread >> 1) << 0x10) / 0x168) >> 4 << 1) +
                                                            1]) &&
                            v25 < v9) {
                            v9 = v25;
                            v10 = v12;
                        }
                    } else {
                        v10 = v12;
                        break;
                    }
                }
            }
        }
    }
    return v10;
}

s32 func_ov002_020ff014(Unk020108b8 *a0, s32 a1, s32 a2, u8 *a3, s32 a4) {
    Unk020031ac *v1 __attribute__((aligned(4)));

    struct R6Pair {
        s32 x;
        s32 y;
    };
    v1 = ((CActor *) a0)->func_v11();
    R6Pair sp10 = *(R6Pair *) &v1->mUnk_00;
    return func_ov002_020feddc((s32) a0, *(Unk020031ac *) &sp10, a0->mUnk_124, a1, a2, (Unkov002_020ffa38X *) a3, a4);
}

struct Unkov002_020ff078 {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x48a];
    /* 5b0 */ CActor *mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x284];
    /* 838 */ struct Unkov002_0211e3ccB *mUnk_838;
};

void func_ov002_020ff078(struct Unkov002_020ff078 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct V2 {
        s32 x, y;
    };
    CActor *v1 __attribute__((aligned(4)));
    Unk020031ac *v2;
    s32 v3;
    Unk020031ac *v4;
    s32 v5;
    Unkov002_020ffa38X *v6;
    Unkov002_020ffa38X sp10;

    v1 = a0->mUnk_5b0;
    if (!v1) {
        v2 = ((CActor *) a0)->func_v11();
        s32 tV5 = v2->mUnk_00;
        v3 = v2->mUnk_04;
        sp10.mUnk_00 = tV5;
        sp10.mUnk_04 = v3;
    } else {
        v4 = v1->func_v11();
        s32 tV11 = v4->mUnk_00;
        v5 = v4->mUnk_04;
        sp10.mUnk_00 = tV11;
        sp10.mUnk_04 = v5;
    }
    v6 = &sp10;
    func_ov002_020feddc((s32) a0, *(Unk020031ac *) v6, a0->mUnk_124, a1, a2, (Unkov002_020ffa38X *) a3, a4);
}

s32 func_ov002_020ff110(CFieldWildPokemon *self, s32 a1, s32 a2) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    Unk020031ac *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(a1);
    if (v2->mUnk_840 == 0) {
        v3 = v2->func_v11();
        struct Unk020031ac w = *v3;
        v6 = self->func_v11();
        v7 = w.mUnk_00 - v6->mUnk_00;
        w.mUnk_00 = v7;
        v8 = w.mUnk_04 - v6->mUnk_04;
        w.mUnk_04 = v8;
        v9 = func_02003108(v7, v8);
        v10 = self->mUnk_838->mUnk_22;
        v11 = v2->mUnk_f0.mUnk_04 + v2->mUnk_f0.mUnk_08 - (self->mUnk_f0.mUnk_04 + self->mUnk_f0.mUnk_08);
        if (v9 <= v10 << 0xc && func_02003228(v11) < 0x20000) {
            if (v2->func_v34(w.mUnk_00, v8, 0x14, a2, 0x1e, 0x10) != 0) {
                data_020b617c.func_0202208c(0x1d);
                return 1;
            }
        }
    }
    return 0;
}

void CFieldWildPokemon::func_ov002_020ff234(s32 a1) {
    struct Unkov002_020e914c *a0 = (struct Unkov002_020e914c *) this;
    struct Unkov002_020ffd3c *v1;
    s32 v2;

    a0->mUnk_bc0 = a1;
    v1 = a0->mUnk_a9c;
    v2 = data_ov002_0211fae8[a1];
    if (v1 == 0) {
        return;
    }
    func_ov002_020fb4dc(this, func_ov002_020ffd3c(v1, v2));
}

void func_ov002_020ff26c(struct Unkov002_020ff26c *a0, s32 a1, s32 a2) {
    switch (a1) {
        default:
            if (a1 == 2) {
                a0->mUnk_a98 = a2;
            }
            break;
        case 0:
            a0->mUnk_a90 = a2;
            break;
        case 1:
            a0->mUnk_a94 = a2;
            break;
    }
}

void CFieldWildPokemon::func_v36(s32 a1) {
    struct Unkov002_020e914c *a0 = (struct Unkov002_020e914c *) this;
    s32 v1;
    s32 v2;

    a0->mUnk_85f = a1;
    v1 = a0->mUnk_85f;
    switch (v1) {
        case 0:
        default:
            v2 = a0->mUnk_a90;
            break;
        case 1:
            v2 = a0->mUnk_a94;
            break;
        case 2:
            v2 = a0->mUnk_a98;
            break;
    }
    ((CFieldWildPokemon *) a0)->func_ov002_020ff234(v2);
}

struct Unk020bd32c_12 {
    /* 00 */ Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

s32 func_ov002_020ff2dc(Unkov002_020f7d84 *a0) {
    struct Unk020bd32c_12 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (Unk020bd32c_12 *) (&data_020bd32c);
    v2 = a0->mUnk_08;
    v3 = 1;
    if ((v1->mUnk_00->mUnk_1ce8[v1->mUnk_04] & (1 << (u16) v2)) == 0) {
        v3 = 0;
    }
    if (v3 != 0) {
        return 1;
    }
    for (v4 = 0; v4 < 4; v4++) {
        for (v5 = 0; v5 < ((Unk020bd32c *) v1)->func_0205cbb4(v4); v5++) {
            if (v2 == func_0205ccf0(v1, v5, v4)) {
                return 1;
            }
        }
    }
    return 0;
}

Unkov002_020f7d84 *func_ov002_020ff450(Unkov002_020f7d84 *a0);

void func_ov002_020ff388(struct Unkov002_020f7d84 *a0) {
    Unkov002_020f7d84 *v1;

    v1 = func_ov002_020ff450(a0);
    if (!v1) {
        return;
    }
    ((CActor *) v1)->func_v7();
    data_020bd32c.func_0205d2ec(((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 1);
}

void func_ov002_020ff3d0(struct Unkov002_020f7d84 *a0) {
    Unkov002_020f7d84 *v1;

    if (func_ov002_020ff2dc(a0)) {
        return;
    }
    v1 = func_ov002_020ff450(a0);
    if (!v1) {
        return;
    }
    ((CActor *) v1)->func_v6();
    ((CActor *) v1)->func_v10(((CActor *) a0)->func_v11());
    data_020bd32c.func_0205d2ec(((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 0);
}

// non-matching: regs
Unkov002_020f7d84 *func_ov002_020ff450(Unkov002_020f7d84 *a0) {
    CFieldContext *v1;
    u32 v2;
    CFieldActorManage *v3;
    u32 v5;
    Unkov002_020f7d84 *v6;
    s32 v7;
    s32 v8;

    v1 = data_ov002_021260e0;
    v3 = v1->mUnk_1f38;
    for (v2 = 0; v2 < v3->mUnk_0c; v2++) {
        if ((Unkov002_020f7d84 *) func_02012dd0((struct Unk02012dd0Z *) v3, v2) == a0) {
            break;
        }
    }
    if (v2 >= v3->mUnk_0c) {
        return 0;
    }
    UnkStruct_020ed510B *v4 = v1->mUnk_1f3c;
    for (v5 = 0; v5 < v4->mUnk_0c; v5++) {
        v6 = (Unkov002_020f7d84 *) func_02012dd0((struct Unk02012dd0Z *) v4, v5);
        v7 = v6->mUnk_876;
        if (v7 == 0x1f) {
            v8 = v6->mUnk_85c;
            if (v2 == v8) {
                return v6;
            }
        }
    }
    return 0;
}

void CFieldWildPokemon::func_v49(Unk020031ac *a1, s32 a2) {
    func_v5(2, 0);
    func_v12(a1, a2);
    func_v48(4);
}

void CFieldWildPokemon::func_v50(s32 a1) {
    s32 v1;

    v1 = (mUnk_7dc & 4) != 0;
    if (v1 == 0) {
        func_v5(1, 0);
    }
    mUnk_b0.mUnk_00 = 6;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = a1;
    mUnk_80c = 1;
    func_v48(1);
}

void CFieldWildPokemon::func_v51(s32 a1) {
    s32 v1;

    v1 = (mUnk_7dc & 4) != 0;
    if (v1 == 0) {
        func_v5(1, 0);
    }
    ::func_02010968(this, a1);
    mUnk_b0.mUnk_00 = 6;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_80c = 1;
    func_v48(1);
}

void CFieldWildPokemon::func_v56(s32 a1) {
    func_v48(0xf);
}

void CFieldWildPokemon::func_v57(s32 a1) {
    CFieldWildPokemon *a0 = this;
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Unk020031ac *v11;
    s32 v12;
    Unkov002_020ffa38X sp0;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(a1);
    v3 = a0->func_v11();
    v4 = v2->func_v11();
    v5 = v4->mUnk_04 - v3->mUnk_04;
    v6 = v4->mUnk_00 - v3->mUnk_00;
    sp0.mUnk_00 = v6;
    sp0.mUnk_04 = v5;
    v7 = func_02003108(v6, v5);
    if (v7 < 0x1000) {
        sp0.mUnk_00 = 0;
        sp0.mUnk_04 = 0;
    } else {
        v8 = (s32) (((s64) sp0.mUnk_00 * (a0->mUnk_838->mUnk_28 << 0xc) + 0x800) >> 12);
        sp0.mUnk_00 = v8;
        v9 = (s32) (((s64) sp0.mUnk_04 * (a0->mUnk_838->mUnk_28 << 0xc) + 0x800) >> 12);
        sp0.mUnk_04 = v9;
        v10 = (s32) (((s64) v8 * a0->mUnk_838->mUnk_1c + 0x800) >> 12);
        sp0.mUnk_00 = v10;
        sp0.mUnk_04 = (s32) (((s64) v9 * a0->mUnk_838->mUnk_1c + 0x800) >> 12);
        sp0.mUnk_00 = (s32) ((((s64) v10 << 0xc) / (s64) v7));
        sp0.mUnk_04 = (s32) ((((s64) sp0.mUnk_04 << 0xc) / (s64) v7));
    }
    v11 = a0->func_v11();
    v12 = sp0.mUnk_04 + v11->mUnk_04;
    sp0.mUnk_00 = sp0.mUnk_00 + v11->mUnk_00;
    sp0.mUnk_04 = v12;
    func_v58((Unk020031ac *) &sp0);
}

void CFieldWildPokemon::func_v58(Unk020031ac *a1) {
    func_v48(6);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
}

void CFieldWildPokemon::func_v52(s32 a1) {
    func_v48(0x11);
}

void CFieldWildPokemon::func_v53(Unk020031ac *a1) {
    func_v48(0x11);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
}

void CFieldWildPokemon::func_v54(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    s32 v4;
    Unkov002_020ffa38X sp0;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(a1);
    v3 = v2->func_v11();
    v4 = v3->mUnk_00;
    sp0.mUnk_04 = v3->mUnk_04;
    sp0.mUnk_00 = v4;
    func_v55((Unk020031ac *) &sp0);
}

void CFieldWildPokemon::func_v55(Unk020031ac *a1) {
    func_v48(0xa);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
}

void CFieldWildPokemon::func_v59(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    s32 v4;
    Unkov002_020ffa38X sp0;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(a1);
    v3 = v2->func_v11();
    v4 = v3->mUnk_00;
    sp0.mUnk_04 = v3->mUnk_04;
    sp0.mUnk_00 = v4;
    func_v60((Unk020031ac *) &sp0);
}

void CFieldWildPokemon::func_v60(Unk020031ac *a1) {
    Unk020031ac *v1;

    v1 = func_v11();
    func_v61(FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00));
}

void CFieldWildPokemon::func_v61(s32 a1) {
    func_v48(0x10);
    ::func_02010968(this, a1);
    mUnk_bb4 = a1;
}

void CFieldWildPokemon::func_v62(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    s32 v4;
    Unkov002_020ffa38X sp0;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(a1);
    v3 = v2->func_v11();
    v4 = v3->mUnk_00;
    sp0.mUnk_04 = v3->mUnk_04;
    sp0.mUnk_00 = v4;
    func_v63((Unk020031ac *) &sp0);
}

void CFieldWildPokemon::func_v63(Unk020031ac *a1) {
    Unk020031ac *v1;

    v1 = ((CActor *) this)->func_v11();
    FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
    func_v48(9);
}
