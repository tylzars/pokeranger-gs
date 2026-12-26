#include "unk_plain_types.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02055f40.h"
#include "main/code_02003060.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02070df0.h"
#include "fixed_arctangent.h"
#include "ov002/code_020feddc.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0211e628.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"

void func_ov002_020fe19c(CFieldWildPokemon *a0) {
    if (a0->mUnk_bd3 < 0) {
        return;
    }
    CMapPlacementDataLayerRunawayPoint *v1 = (CMapPlacementDataLayerRunawayPoint *) func_0203fdd8(
        (struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 6);
    v1->func_020403a0(a0->mUnk_bd2, a0->mUnk_bd3);
    a0->mUnk_bd3 = -1;
}

s32 func_ov002_020f88ac(...);

struct Unkov002_020fe91cT {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ struct UnkU8x2 mUnk_b0[0x82];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ u16 mUnk_1c4;
    /* 1c6 */ u16 mUnk_1c6;
    /* 1c8 */ u16 mUnk_1c8;
    /* 1ca */ u8 pad_1ca[0x2];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s8 mUnk_1d4;
    /* 1d5 */ u8 mUnk_1d5;
    /* 1d6 */ u8 pad_1d6[0x2];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0;
    /* 1e1 */ s8 mUnk_1e1;
    /* 1e2 */ s8 mUnk_1e2;
    /* 1e3 */ s8 mUnk_1e3;
    /* 1e4 */ s16 mUnk_1e4;
    /* 1e6 */ u8 pad_1e6[0x2];
    /* 1e8 */ struct Unkov002_020fe7dcC mUnk_1e8;
    /* 210 */ s8 mUnk_210;
};

struct Unkov002_020ff078 {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x48a];
    /* 5b0 */ CActor *mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x284];
    /* 838 */ struct Unkov002_0211e3ccB *mUnk_838;
};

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
    class CActor *v1;

    if (func_ov002_020ff2dc(a0)) {
        return;
    }
    v1 = (CActor *) func_ov002_020ff450(a0);
    if (!v1) {
        return;
    }
    v1->func_v6();
    v1->func_v10(((CActor *) a0)->func_v11());
    data_020bd32c.func_0205d2ec(((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 0);
}

static inline u32 IndexOf020ff450(CFieldActorManage *m, Unkov002_020f7d84 *a) {
    u32 i;
    for (i = 0; i < m->mUnk_0c; i++) {
        if ((Unkov002_020f7d84 *) m->func_02012dd0(i) == a) {
            break;
        }
    }
    return i;
}
Unkov002_020f7d84 *func_ov002_020ff450(Unkov002_020f7d84 *a0) {
    CFieldContext *ctx = data_ov002_021260e0;
    CFieldActorManage *m = ctx->mUnk_1f38;
    u32 n = IndexOf020ff450(m, a0);
    if (n >= m->mUnk_0c) {
        return 0;
    }
    UnkStruct_020ed510B *v4 = ctx->mUnk_1f3c;
    for (u32 i = 0; i < v4->mUnk_0c; i++) {
        Unkov002_020f7d84 *v6 = (Unkov002_020f7d84 *) v4->func_02012dd0(i);
        if (v6->mUnk_876 == 0x1f && n == v6->mUnk_85c) {
            return v6;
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
    func_02010968(a1);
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
    UnkS32x2 sp0;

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
    UnkS32x2 sp0;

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
    UnkS32x2 sp0;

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
    func_02010968(a1);
    mUnk_bb4 = a1;
}

void CFieldWildPokemon::func_v62(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    s32 v4;
    UnkS32x2 sp0;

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

    v1 = func_v11();
    FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
    func_v48(9);
}
