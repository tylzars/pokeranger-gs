#include "ov003/code_020f6994.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02054830.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02055370.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "main/code_020646d4.h"
#include "ov003/code_020f752c.h"
#include "main/code_0200e724.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "array_delete.h"
#include "ov003/code_020d18d8.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"
#include "main/code_0205f000.h"
#include "main/code_020096fc.h"
#include "ov003/code_020da4c8.h"

void *func_0205f25c(void *a0, s32 a1);

typedef s32 (*FN)(...);

extern u8 data_020b7c78[];

s32 data_ov003_0211be40[157] = {
    0x53d, 0x53e, 0x53f, 0x540, 0x541, 0x542, 0x543, 0x544, 0x545, 0x546, 0x547, 0x548, 0x549, 0x54a, 0x54b, 0x54c,
    0x54d, 0x54e, 0x54f, 0x550, 0x551, 0x552, 0x553, 0x554, 0x555, 0x556, 0x557, 0x559, 0x558, 0x55a, 0x55b, 0x55d,
    0x55e, 0x55f, 0x560, 0x561, 0x562, 0x563, 0x564, 0x565, 0x567, 0x566, 0x568, 0x569, 0x56a, 0x56b, 0x56c, 0x56d,
    0x56e, 0x56f, 0x570, 0x571, 0x572, 0x573, 0x574, 0x575, 0x576, 0x577, 0x578, 0x579, 0x587, 0x588, 0x589, 0x58b,
    0x58a, 0x58c, 0x58d, 0x58e, 0x58f, 0x590, 0x5b9, 0x5b3, 0x594, 0x5b2, 0x5b5, 0x591, 0x5b7, 0x592, 0x5a3, 0x5a6,
    0x5a2, 0x5b6, 0x595, 0x5a7, 0x5a8, 0x5a9, 0x5aa, 0x5ab, 0x5ac, 0x5ad, 0x5ae, 0x5a4, 0x5b4, 0x5b0, 0x5b1, 0x5b8,
    0x5a0, 0x59f, 0x5a1, 0x5a5, 0x596, 0x597, 0x598, 0x599, 0x59a, 0x59b, 0x59c, 0x59d, 0x59e, 0x5ba, 0x57a, 0x57b,
    0x5d4, 0x5d5, 0x5d6, 0x5d7, 0x5d8, 0x5d9, 0x5da, 0x5db, 0x5dc, 0x57c, 0x57d, 0x57e, 0x57f, 0x580, 0x581, 0x582,
    0x583, 0x584, 0x585, 0x586, 0x5d3, 0x5bb, 0x5bc, 0x5bd, 0x5be, 0x5bf, 0x5c0, 0x5c1, 0x5c2, 0x5c3, 0x5c4, 0x5c5,
    0x5c6, 0x5c7, 0x5c8, 0x5c9, 0x5ca, 0x5cb, 0x5cc, 0x5cd, 0x5ce, 0x5cf, 0x5d0, 0x5d1, 0x5d2};

struct Unkov003_020f752cP {
    Unkov003_020f752cP() {
        mUnk_00 = 0;
        mUnk_04 = 0;
    }
    ~Unkov003_020f752cP() {}
    s32 mUnk_00;
    s32 mUnk_04;
};

typedef s32 (*FN)(...);

s32 func_ov003_020f79d8(s32 a0) {
    return data_ov003_0211be40[a0];
}

CCapturePokemonScriptManage::CCapturePokemonScriptManage() : mUnk_04(0) {}

CCapturePokemonScriptManage::~CCapturePokemonScriptManage() {
    func_ov003_020f7ae0();
}

struct Unkov003_020f7ae0 {
    Unkov003_020f7ae0();
    ~Unkov003_020f7ae0();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CScriptData mUnk_04;
};

void func_ov003_020f7a48(CCapturePokemonScriptManage *a0) {
    struct Unkov003_020f7ae0 *v1;
    struct Unkov003_020f7ae0 *v2;

    v1 = a0->mUnk_04;
    if (v1) {
        delete[] v1;
        a0->mUnk_04 = 0;
    }
    v2 = new Unkov003_020f7ae0[1];
    a0->mUnk_04 = v2;
    v2->mUnk_00 = 0;
}

Unkov003_020f7ae0::~Unkov003_020f7ae0() {}

Unkov003_020f7ae0::Unkov003_020f7ae0() {}

static inline s32 func_ov003_020f7ae0_inline(Unkov003_020f7ae0 *a0) {
    return a0->mUnk_04.mUnk_14 == 5 || a0->mUnk_04.mUnk_14 == 0;
}

s32 CCapturePokemonScriptManage::func_ov003_020f7ae0() {
    s32 i;

    if (mUnk_04 != 0) {
        for (i = 0; i < 1; i++) {
            if (mUnk_04[i].mUnk_00 != 0) {
                mUnk_04[i].mUnk_00 = 0;
            }
            if (!func_ov003_020f7ae0_inline(&mUnk_04[i])) {
                return 0;
            }
            func_02002150((Unk02002150Z *) &mUnk_04[i].mUnk_04);
        }
        if (mUnk_04 != 0) {
            delete[] mUnk_04;
            mUnk_04 = 0;
        }
    }
    return 1;
}

s32 func_ov003_020f7b88(CCapturePokemonScriptManage *a0, s32 a1, s32 a2) {
    if (!func_ov003_020f7ae0_inline(&a0->mUnk_04[a1])) {
        return 0;
    }
    func_02002150((Unk02002150Z *) &a0->mUnk_04[a1].mUnk_04);
    if (data_020aa2d4->func_v0(&a0->mUnk_04[a1].mUnk_04, a2, 0, 0)) {
        a0->mUnk_04[a1].mUnk_00 = 1;
        return 1;
    }
    return 0;
}

s32 func_ov003_020f7c28(CCapturePokemonScriptManage *a0) {
    s32 v1;
    struct Unkov003_020f7ae0 *v2;
    s32 v3;
    struct Unkov003_020f7ae0 *v4;
    s32 v5;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 1; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
            }
            v4 = &a0->mUnk_04[v1];
            v3 = 1;
            v5 = v4->mUnk_04.mUnk_14;
            if (v5 != 5 && v5 != 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                return 0;
            }
            func_02002150((Unk02002150Z *) &v4->mUnk_04);
        }
    }
    return 1;
}

static inline BOOL func_ov003_020f7ca8_inline(Unkov003_020f7ca8B *a0) {
    return a0->mUnk_18 == 5;
}

struct Unk02021700B *func_ov003_020f7ca8(Unkov003_020f7ca8 *a0, s32 a1) {
    for (s32 i = 0; i < 1; i++) {
        if (a0->mUnk_04[i].mUnk_00 != 0 && func_ov003_020f7ca8_inline(&a0->mUnk_04[i]) &&
            a1 == a0->mUnk_04[i].mUnk_14) {
            return (Unk02021700B *) func_02021700((Unk02021700 *) &a0->mUnk_04[i].mUnk_04);
        }
    }
    return NULL;
}

Unkov003_020f7d70::Unkov003_020f7d70() {
    for (s32 i = 0; i < 6; i++) {
        mUnk_18[i] = NULL;
    }
    mUnk_30 = 0;
    mUnk_34 = 0;
}

Unkov003_020f7d70::~Unkov003_020f7d70() {
    func_ov003_020f7d70(this);
}

void func_ov003_020f7d64(Unkov003_020f7d70 *a0) {
    func_ov003_020f7d70(a0);
}

void func_ov003_020f7d70(Unkov003_020f7d70 *a0) {
    s32 v1;
    void *v2;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2 != 0) {
            data_ov003_021222c0.func_ov003_020f8478(v2);
            a0->mUnk_18[v1] = 0;
        }
    }
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

struct Unkov003_020f7dc4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov003_020f7dc4(Unkov003_020f8084 *a0, s32 a1) {
    s32 v1;
    CPokemonSkill *v2;
    s32 v3;
    CPokemonSkill *v5;
    s32 v6;
    CPokemonSkill *v7;
    Unkov003_020d2284 *v8;
    CPokemonSkill *v9;
    struct Unkov003_020f7dc4Z sp0;

    sp0.mUnk_00 = -0x40000;
    sp0.mUnk_04 = -0x40000;
    sp0.mUnk_08 = 0x180000;
    sp0.mUnk_0c = 0x180000;
    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            v2->func_02053fac();
        }
    }
    v3 = 0;
    do {
        v5 = a0->mUnk_18[v3];
        if (v5) {
            v6 = v5->mUnk_0f;
            if (v6 != 0) {
                v5->func_v10(a1);
                func_02055e5c((Unk02055e5c *) a0->mUnk_18[v3], (Unk02055e5cB *) (&sp0));
                v7 = a0->mUnk_18[v3];
                if ((v7->mUnk_19 & 4) != 0) {
                    v8 = data_ov003_0211e224.mUnk_00;
                    v8->mUnk_5c = v7->mUnk_71;
                    v8->mUnk_58 = v7->mUnk_70 << 0xc;
                }
            }
        }
        v3++;
    } while (v3 < 6);
    v9 = (CPokemonSkill *) a0->mUnk_30;
    if (!v9) {
        return;
    }
    if (v9->mUnk_0f == 0) {
        a0->mUnk_30 = 0;
    }
}

void func_ov003_020f7ebc(Unkov003_020f7ebc *a0) {
    s32 v1;
    struct Unkov003_020f7ebcB *v2;
    s32 v3;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            v3 = v2->mUnk_0f;
            if (v3 != 0) {
                v2->mUnk_00->mUnk_30(v2);
            }
        }
    }
}

void func_ov003_020f7efc(Unkov003_020f8084 *a0, s32 a1, u16 a2, s32 a3) {
    CPokemonSkill *v1;
    s32 v2;
    CPokemonSkill *v4;
    CPokemonSkill *v5;

    v1 = a0->mUnk_18[a1];
    if (v1) {
        data_ov003_021222c0.func_ov003_020f8478((void *) v1);
        a0->mUnk_18[a1] = 0;
    }
    a0->mUnk_18[a1] = (CPokemonSkill *) func_ov003_020f8424((Unkov003_0211e228 *) &data_ov003_021222c0);
    a0->mUnk_00[a1] = a2;
    v2 = (s32) func_0200e61c((Unkov003_0211e4dc *) &data_ov003_0211e4dc, 0x18dc, 1, 0x45);
    if (a3 != 0) {
        a0->mUnk_18[a1]->func_02053038(a2);
        v4 = a0->mUnk_18[a1];
        v4->mUnk_17 = v4->mUnk_17 | 0x10;
        a0->mUnk_18[a1]->func_02053650((Unk02010668 *) v2, 0xb, 0);
        return;
    }
    a0->mUnk_18[a1]->func_020530b4(a2);
    v5 = a0->mUnk_18[a1];
    v5->mUnk_17 = v5->mUnk_17 | 0x10;
    a0->mUnk_18[a1]->func_02053650((Unk02010668 *) v2, 0xb, 0);
}

void func_ov003_020f7fe8(Unkov003_020f7fe8 *a0) {
    s32 v1;
    CPokemonSkill *v2;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            func_020532f0((Unk020532f0 *) v2);
            data_ov003_021222c0.func_ov003_020f8478(a0->mUnk_18[v1]);
            a0->mUnk_18[v1] = 0;
        }
    }
}

void func_ov003_020f803c(Unkov003_020f803c *a0, s32 a1, Unkov003_020f803cB *a2, s32 a3, s32 a4) {
    struct Unkov003_020f803cC *v1;
    struct Unkov003_020f803cC *v2;

    v1 = a0->mUnk_18[a1];
    a0->mUnk_30 = v1;
    if (!v1) {
        return;
    }
    v1->mUnk_11 = a4;
    a0->mUnk_30->mUnk_14 = a3;
    v2 = a0->mUnk_30;
    v2->mUnk_00->mUnk_08(v2, a2, a2->mUnk_124);
}

void func_ov003_020f8084(Unkov003_020f8084X *a0, s32 a1, Unkov003_020f8084W *a2, s32 a3, s32 a4) {
    struct Unkov003_020f8084Y *v1;
    struct Unkov003_020f8084Y *v2;

    v1 = a0->mUnk_18[a1];
    a0->mUnk_30 = v1;
    if (!v1) {
        return;
    }
    v1->mUnk_11 = a4;
    a0->mUnk_30->mUnk_14 = a3;
    v2 = a0->mUnk_30;
    v2->mUnk_00->mUnk_0c(v2, a2, a2->mUnk_124);
}

void func_ov003_020f80cc(Unkov003_020f80cc *a0, s32 a1, CCapturePokemon *a2, void *a3, s32 a4) {
    struct Unkov003_020f80ccB *v1;
    struct Unkov003_020f80ccB *v2;

    v1 = a0->mUnk_18[a1];
    a0->mUnk_30 = v1;
    if (!v1) {
        return;
    }
    v1->mUnk_11 = a4;
    a0->mUnk_30->mUnk_14 = 0;
    v2 = a0->mUnk_30;
    v2->mUnk_00->mUnk_10(v2, a2, a3);
}

s32 func_ov003_020f8114(Unkov003_020f8084 *a0) {
    struct Unkov003_020f8084B *v1;

    v1 = a0->mUnk_30;
    if (v1) {
        v1->mUnk_00->mUnk_24(v1);
    }
    a0->mUnk_30 = 0;
    return 0;
}

void func_ov003_020f8140(Unkov003_020f8140 *a0) {
    s32 v1;
    struct Unkov003_020f8140B *v2;
    s32 v3;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = a0->mUnk_18[v1];
        if (v2) {
            v3 = v2->mUnk_0f;
            if (v3 != 0) {
                v2->mUnk_00->mUnk_24(v2);
            }
        }
    }
    a0->mUnk_30 = 0;
}

void func_ov003_020f8188(Unkov003_020f8188 *a0) {
    s32 v1;
    struct Unk02054640V *v2;

    v1 = 0;
    a0->mUnk_34 = v1;
    do {
        v2 = a0->mUnk_18[v1];
        if (v2 != 0) {
            func_02054640(v2);
        }
        v1++;
    } while (v1 < 6);
}

Unkov003_0211e228::Unkov003_0211e228() : mUnk_1c0(0) {}
