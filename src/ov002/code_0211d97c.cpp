#include "ov002/code_0211d97c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "main/code_02023f64.h"
#include "main/code_02013b3c.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "ov002/code_0210c5e8.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"
#include "main/code_02055f40.h"
#include "main/code_0205c000.h"
#include "ov002/code_0211e628.h"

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

s32 func_ov002_0211d97c(s32 *a0) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_1dfe = *a0;
    return 0;
}

s32 func_ov002_0211d9a4(void) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1dff;
}

s32 func_ov002_0211d9c4(s32 *a0) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_1dff = *a0;
    return 0;
}

s32 func_ov002_0211d9ec(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x80;
    return 0;
}

s32 func_ov002_0211da10(s32 *a0) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_18c4 = *a0;
    return 0;
}

s32 func_ov002_0211da38(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_18c4[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211da58(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1def[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211da78(void) {
    return data_ov002_021260e0->func_ov002_020da0e0();
}

void *func_ov002_0211da90(s32 a0) {
    return data_ov002_021260e0->func_v11(a0);
}

s32 func_ov002_0211dab4(CFieldWildPokemon **a0) {
    Unk0205f25c *v1;
    s32 v3;
    s32 v2;

    v1 = (*a0)->mUnk_838;
    v2 = v1->mUnk_48;
    v3 = v1->mUnk_46;
    if (v2 != 0) {
        v2 = MATH_Rand16_i(&gRandContext, v2);
    }
    return v3 + v2;
}

s32 func_ov002_0211db14(struct Unkov002_0211db14Z *a0) {
    struct Unkov002_020fe6f0Z *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 != 0) {
        func_ov002_020fe6f0((CFieldWildPokemon *) v1, v2);
    }
    return 0;
}

s32 func_ov002_0211db38(struct Unkov002_0211db38B **a0) {
    struct Unkov002_0211db38B *v1;

    v1 = *a0;
    return v1 ? v1->mUnk_ba8 : 0;
}

s32 func_ov002_0211db4c(struct Unkov002_0211db4cB **a0) {
    struct Unkov002_0211db4cB *v1;

    v1 = *a0;
    return v1 ? v1->mUnk_ba4 : 0;
}

s32 func_ov002_0211db60(struct Unkov002_0211db60Z *a0) {
    ((CActor *) a0->mUnk_00)->func_02010968((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211db80(struct Unkov002_0211db80B **a0) {
    return (*a0)->mUnk_124;
}

s32 func_ov002_0211db90(struct Unkov002_0211de58 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_00;
    ((CFieldWildPokemon *) v1)->func_v50(a0->mUnk_04);
    return 0;
}

struct Unkov002_0211dbb0 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211dbb0(struct Unkov002_0211dbb0 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    if (v1) {
        v1->func_02010a04(1, 0);
        v1->func_v5(2, 0);
        func_ov002_020febf0(v1, &sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dc1c(struct Unkov002_0211dbb0 *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    func_ov002_0211dbb0(a0);
    v1->func_v48(0xb);
    return 0;
}

struct Unkov002_0211dc44 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211dc44(struct Unkov002_0211dc44 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (v2 << 0xc) - (v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08);
    v4 = v1->mUnk_838->mUnk_38;
    v1->mUnk_f0.func_02013e58(v2 << 0xc, FX_Sqrt((s32) ((((s64) v3 << 0xc) / (s64) v4))) >> 0xc);
    v1->func_v48(0xc);
    return 0;
}

struct Unkov002_0211dcb4 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211dcb4(struct Unkov002_0211dcb4 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = v2;
    if (v1) {
        v1->func_02010a04(1, 0);
        v1->func_v5(2, 0);
        func_ov002_020fecac(v1, &sp0);
    }
    return 0;
}

struct Unkov002_0211dd18 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211dd18(struct Unkov002_0211dd18 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    if (v1) {
        v1->func_02010a04(1, 0);
        v1->func_v49(&sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dd74(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    if (v1) {
        v1->func_v50(0);
    }
    return 0;
}

s32 func_ov002_0211dd9c(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) a0->mUnk_00;
    if (v1) {
        v1->func_v51((u16) a0->mUnk_04);
    }
    return 0;
}

struct Unkov002_0211ddd0 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211ddd0(struct Unkov002_0211ddd0 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;
    CActor *v3;
    Unk020031ac *v4;
    Unk020031ac *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v2 < 0) {
        return 0;
    }
    v3 = (CActor *) func_ov002_0211da90(v2);
    if (v3 && v3->mUnk_04_0 != 0) {
        v4 = v1->func_v11();
        v5 = v3->func_v11();
        v1->func_v51(FX_Atan2Idx(v5->mUnk_04 - v4->mUnk_04, v5->mUnk_00 - v4->mUnk_00));
    }
    return 0;
}

s32 func_ov002_0211de58(struct Unkov002_0211de58 *a0) {
    func_ov002_020fa070((s32) a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov002_0211de74(s32 *a0) {
    func_ov002_020feb38((CFieldWildPokemon *) (*a0));
}

// non-matching: regs, order
s32 func_ov002_0211de84(CFieldWildPokemon **a0) {
    Unk020031ac *v14;
    u16 v15;

    CFieldWildPokemon *v1 = *a0;
    if (MATH_Rand16_i(&gRandContext, 2) == 1) {
        v1->func_v50(func_ov002_0211dab4(a0));
        return 0;
    }
    s32 v5 = v1->mUnk_838->mUnk_14;
    Unk020031acB sp0(*(Unk020031ac *) &v1->mUnk_7f4);
    if (v5 != 0) {
        sp0.mUnk_00 += (MATH_Rand16_i(&gRandContext, v5 << 1) - v5) << 0xc;
        sp0.mUnk_04 += (MATH_Rand16_i(&gRandContext, v5 << 1) - v5) << 0xc;
    }
    v14 = v1->func_v11();
    v15 = FX_Atan2Idx(sp0.mUnk_04 - v14->mUnk_04, sp0.mUnk_00 - v14->mUnk_00);
    v1->mUnk_bb6 = v15;
    v1->func_02010968(v15);
    v1->func_v49(&sp0, v1->mUnk_838->mUnk_04);
    return 0;
}

s32 func_ov002_0211dfe0(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v48(5);
    return 0;
}

s32 func_ov002_0211e000(struct Unkov002_0211e000B **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v56(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e024(struct Unkov002_0211e024B **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v57(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e048(struct Unkov002_0211e048B **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v52(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e06c(struct Unkov002_0211e06cB **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v54(v1->mUnk_bc4);
    return 0;
}

struct Unkov002_0211e090 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e090(struct Unkov002_0211e090 *a0) {
    CFieldWildPokemon *v1;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_bc4 = -1;
    s32 tV4 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    v1->func_v53(&sp0);
    return 0;
}

struct Unkov002_0211e0d0 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e0d0(struct Unkov002_0211e0d0 *a0) {
    CFieldWildPokemon *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v1->mUnk_bc4 = -1;
    v2 = a0->mUnk_08;
    v1->mUnk_bac = a0->mUnk_04;
    v1->mUnk_bb0 = v2;
    v1->func_v48(0xa);
    return 0;
}

s32 func_ov002_0211e108(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v48(7);
    return 0;
}

s32 func_ov002_0211e128(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v48(8);
    return 0;
}

s32 func_ov002_0211e148(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->func_v48(0x12);
    return 0;
}

s32 func_ov002_0211e168(struct Unkov002_0211e168B **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v59(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e1a0(struct Unkov002_0211e1a0B **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v62(v1->mUnk_bc4);
    return 0;
}

struct Unkov002_0211e1d8 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e1d8(struct Unkov002_0211e1d8 *a0) {
    CFieldWildPokemon *v1;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    s32 tV6 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV6;
    v1->func_v60(&sp0);
    return 0;
}

struct Unkov002_0211e224 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e224(struct Unkov002_0211e224 *a0) {
    CFieldWildPokemon *v1;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    s32 tV6 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV6;
    v1->func_v63(&sp0);
    return 0;
}

s32 func_ov002_0211e270(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v61((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2b0(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v64((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2f0(struct Unkov002_0211e2f0B **a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v48(0xd);
    return 0;
}

struct Unkov002_0211e324 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov002_0211e324(struct Unkov002_0211e324 *a0) {
    Unk020031ac *v4;
    s32 v2;
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    v4 = v1->func_v11();
    func_02003108(v4->mUnk_00 - v2, v4->mUnk_04 - v3);
}

void func_ov002_0211e350(struct Unkov002_0211e350Y **a0) {
    CFieldWildPokemon *v1;
    Unk0205f25c *v2;

    v1 = (CFieldWildPokemon *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((Unk020108b8 *) v1, v2->mUnk_10 << 0xc, v2->mUnk_12, (u8 *) &v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e384(Unk020108b8 **a0) {
    CFieldWildPokemon *v1;
    s32 v3;
    s32 v4;

    v1 = (CFieldWildPokemon *) *a0;
    Unk0205f25c *v2 = v1->mUnk_838;
    v3 = v2->mUnk_12;
    v4 = v2->mUnk_10;
    func_ov002_020ff014((Unk020108b8 *) v1, v4 << 0xc, v3, (u8 *) v1->func_v11(), v2->mUnk_16 << 0xc);
}

void func_ov002_0211e3cc(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;
    s32 v3;
    s32 v4;

    v1 = *a0;
    v3 = v1->mUnk_838->mUnk_12;
    v4 = v1->mUnk_838->mUnk_10;
    func_ov002_020ff078((struct Unkov002_020ff078 *) v1, v4 << 0xc, v3, (s32) v1->func_v11(),
                        v1->mUnk_838->mUnk_16 << 0xc);
}

void func_ov002_0211e414(struct Unkov002_0211e414Y **a0) {
    CFieldWildPokemon *v1;
    Unk0205f25c *v2;

    v1 = (CFieldWildPokemon *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((Unk020108b8 *) v1, v2->mUnk_0c << 0xc, v2->mUnk_0e, (u8 *) &v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e448(struct Unkov002_0211e448Y **a0) {
    CFieldWildPokemon *v1;
    Unk0205f25c *v2;

    v1 = (CFieldWildPokemon *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((Unk020108b8 *) v1, v2->mUnk_20 << 0xc, v2->mUnk_0e, (u8 *) &v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e47c(struct Unkov002_0211e47cY **a0) {
    CFieldWildPokemon *v1;
    Unk0205f25c *v2;

    v1 = (CFieldWildPokemon *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((Unk020108b8 *) v1, v2->mUnk_10 << 0xc, 0, (u8 *) &v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e4b0(void) {
    data_020bd32c.func_0205e3f8();
}

s32 func_ov002_0211e4c4(struct Unkov002_0211de58 *a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) a0->mUnk_00;
    v1->func_v5(a0->mUnk_04, 0);
    return 0;
}

struct Unkov002_0211e4e8 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e4e8(struct Unkov002_0211e4e8 *a0) {
    CFieldWildPokemon *v1;
    CActor *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;

    v1 = a0->mUnk_00;
    v2 = (CActor *) func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->func_v11();
    v4 = v2->func_v11();
    func_02003108(v4->mUnk_00 - v3->mUnk_00, v4->mUnk_04 - v3->mUnk_04);
}

struct Unkov002_0211e540 {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e540(struct Unkov002_0211e540 *a0) {
    CFieldWildPokemon *v1;
    CActor *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;

    v1 = a0->mUnk_00;
    v2 = (CActor *) func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->func_v11();
    v4 = v2->func_v11();
    FX_Atan2Idx(v4->mUnk_04 - v3->mUnk_04, v4->mUnk_00 - v3->mUnk_00);
}

s32 func_ov002_0211e590(s32 *a0) {
    CActor *v1;

    v1 = (CActor *) func_ov002_0211da90(*a0);
    return v1->func_v11()->mUnk_00;
}

s32 func_ov002_0211e5b0(s32 *a0) {
    CActor *v1;

    v1 = (CActor *) func_ov002_0211da90(*a0);
    return v1->func_v11()->mUnk_04;
}

s32 func_ov002_0211e5d0(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    return v1->func_v11()->mUnk_00;
}

s32 func_ov002_0211e5ec(struct Unk01ff8050B ***a0) {
    CFieldWildPokemon *v1;

    v1 = (CFieldWildPokemon *) *a0;
    return v1->func_v11()->mUnk_04;
}

s32 func_ov002_0211e608(struct Unkov002_0211e608Y *a0) {
    a0->mUnk_00->mUnk_bc4 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e618(struct Unkov002_0211e618B **a0) {
    return (*a0)->mUnk_bc4;
}
