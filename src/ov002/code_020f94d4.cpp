#include "ov002/code_020f94d4.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"
#include "fx_mtx44.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02013b3c.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0211e628.h"

s32 func_ov002_020f94d4(s32 a0, struct Unkov002_020f94d4Z *a1, struct Unkov002_020f94d4Y *a2, s32 a3,
                        struct Unkov002_020f94d4X *a4, s32 a5, struct Unkov002_020f94d4W *a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020f94d4V b12;

    v1 = -a4->mUnk_04;
    b12.mUnk_00 = -a4->mUnk_00;
    b12.mUnk_04 = v1;
    if (func_ov002_020f95cc(a0, a1, &b12, a2, a3, a5, 0) != 0) {
        v2 = FX_Atan2Idx(a2->mUnk_04 - a1->mUnk_04, a2->mUnk_00 - a1->mUnk_00) >> 4 << 1;
        v3 = FX_SinCosTable_[v2 + 1];
        v4 = FX_SinCosTable_[v2];
        v5 = a4->mUnk_00;
        v6 = a4->mUnk_04;
        if (FX_Mul(v3, v5) + FX_Mul(v4, v6) < -4) {
            if (a6) {
                a6->mUnk_00 = v3;
                a6->mUnk_04 = v4;
            }
            return 1;
        }
    }
    return 0;
}

// non-matching: regs, sched
s32 func_ov002_020f95cc(s32 a0, struct Unkov002_020f94d4Z *a1, struct Unkov002_020f94d4V *a2,
                        struct Unkov002_020f94d4Y *a3, s32 a4, s32 a5, struct Unkov002_020f94d4W *a6) {
    s32 v1 = a2->mUnk_00;
    s32 v2 = a2->mUnk_04;
    s32 v3 = a1->mUnk_00 - a3->mUnk_00;
    s32 v4 = a1->mUnk_04 - a3->mUnk_04;
    s32 v5 = FX_Mul(v1, v1) + FX_Mul(v2, v2);
    s32 v6 = FX_Mul(v3, v1) + FX_Mul(v4, v2);
    s32 v7 = FX_Mul(v3, v3) + FX_Mul(v4, v4) - FX_Mul(a4, a4);
    if (v7 <= 0 || v6 <= 0) {
        s32 v8 = FX_Mul(v6, v6) - FX_Mul(v5, v7);
        if (v8 >= 0) {
            s32 v9 = (s32) (((s64) (-v6 - FX_Sqrt(v8)) << 12) / v5);
            if (v9 < 0) {
                v9 = 0;
            }
            if (v9 <= 0x1000) {
                if (a5) {
                    *(s32 *) a5 = v9;
                }
                if (a6) {
                    s32 x = FX_Mul(a2->mUnk_00, v9);
                    s32 y = FX_Mul(a2->mUnk_04, v9);
                    a6->mUnk_00 = a1->mUnk_00 + x;
                    a6->mUnk_04 = a1->mUnk_04 + y;
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov002_020f97a4(struct Unkov002_020f97a4 *a0, s32 a1, s32 a2) {
    u32 v1;
    s32 v2;

    v1 = a0->mUnk_10;
    v2 = (u32) (a0->mUnk_14 * a1 + a0->mUnk_18 * a2) % v1;
    if (v2 < 0) {
        v2 += v1;
    }
    return v2;
}

static inline struct Unkov002_020f97d4Z func_ov002_020f97d4_inline() {
    struct Unkov002_020f97d4Z a;
    s32 *b = (s32 *) &a;

    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    return a;
}

CFieldPokemon::CFieldPokemon()
    : mUnk_804(0), mUnk_808(1), mUnk_80c(1), mUnk_810(0x1ccc), mUnk_814(func_ov002_020f97d4_inline()), mUnk_85c(0),
      mUnk_85f(0), mUnk_860_0(0), mUnk_860_1(0), mUnk_860_2(1) {
    mUnk_824.mUnk_04 = this;
    mUnk_824.mUnk_0c = 0x2000;
    mUnk_7dc |= 0x80;
}

struct Unkov002_020f99b4Z;
struct Unkov002_020fa0f4Z;

void func_ov002_020f99b4(struct Unkov002_020f99b4Z *p0) {
    CFieldPokemon *a0 = (CFieldPokemon *) p0;
    Unkov002_020f97d4Z *v1 __attribute__((aligned(4)));
    Unkov002_020f97d4Z sp0;

    a0->mUnk_804 = 0;
    a0->mUnk_810 = 0x1ccc;
    v1 = &sp0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    a0->mUnk_814.mUnk_00 = 0;
    a0->mUnk_814.mUnk_04 = sp0.mUnk_04;
    a0->mUnk_814.mUnk_08 = sp0.mUnk_08;
    a0->mUnk_814.mUnk_0c = sp0.mUnk_0c;
    a0->mUnk_85c = 0;
    a0->mUnk_808 = 1;
    a0->mUnk_80c = 1;
    a0->mUnk_860_0 = 0;
    a0->mUnk_85f = 0;
    a0->mUnk_860_1 = 0;
    a0->mUnk_860_2 = 1;
    a0->mUnk_7dc = a0->mUnk_7dc | 0x80;
    a0->mUnk_85e = 0;
    a0->mUnk_838 = 0;
    a0->mUnk_83c.mUnk_00 = 0;
    a0->mUnk_83c.mUnk_04 = 0;
    a0->mUnk_844 = 0;
    a0->mUnk_848 = 0;
    a0->mUnk_84c.mUnk_00 = 0;
    a0->mUnk_84c.mUnk_04 = 0;
    a0->mUnk_854 = 0;
    a0->mUnk_858 = 0;
    a0->mUnk_860_0 = 0;
    a0->mUnk_824.mUnk_0c = 0x2000;
}

void CFieldPokemon::func_v4() {
    CFieldActor::func_v4();
    func_ov002_020f99b4();
}

struct Unkov002_020d3894B_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020fa14c(...);
s32 func_ov002_020fa138(...);

void CFieldPokemon::func_v2(s32 a1) {
    CFieldCompanionState *v1 __attribute__((aligned(4)));
    struct Unk0205f25c *v2;
    s32 v4;
    CFieldContext *v5;

    v1 = mUnk_804;
    if (v1 && mUnk_860_0 == 0 && (mUnk_7e0 != 0) == 0) {
        ((UnkVirtuals *) v1)->func_v1(a1, this);
    }
    CFieldActor::func_v2(a1);
    v2 = mUnk_838;
    if (v2 && (mUnk_7e0 != 0) == 0) {
        v4 = v2->mUnk_3f;
        if (mUnk_860_1 != 0 || mUnk_860_3 != 0) {
            switch (v4) {
                case 1:
                case 3:
                case 4:
                case 5:
                    v4 = 0;
                    break;
            }
        }
        switch (v4) {
            case 3:
                func_ov002_020fa160(a1);
                break;
            case 5:
                ((s32(*)(...))::func_ov002_020fa5ac)(this, a1);
                break;
            case 4:
                func_ov002_020fa338(a1);
                break;
            case 2:
                ::func_ov002_020fa76c((Unk020108b8 *) this, a1);
                break;
            case 1:
                ::func_ov002_020fa14c(this, a1);
                break;
            case 0:
            case 6:
            default:
                ::func_ov002_020fa138(this, a1);
                break;
        }
    } else {
        func_ov002_020fa138(a1);
    }
    if (mUnk_860_2 != 0) {
        v5 = data_ov002_021260e0;
        Unk020031ac p = *(Unk020031ac *) &v5->mUnk_b0.mUnk_70;
        if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) < 0xc0000 &&
            func_02003228(p.mUnk_04 - func_v11()->mUnk_04) < 0xa0000) {
            data_ov002_021298b0.func_ov002_020ec880(&mUnk_824, 1);
        }
    }
    if (mUnk_5e0.mUnk_04_0 == 0) {
        return;
    }
    Unk020031ac off = *func_v11();
    Unk020031ac pos;
    off.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    off.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.func_v10(&pos);
}

void CFieldPokemon::func_ov002_020f9d0c(s32 b, s32 c, s32 d, s32 e) {
    mUnk_814.mUnk_00 = (b << 12) - ((d << 12) >> 1);
    mUnk_814.mUnk_04 = (c << 12) - ((e << 12) >> 1);
    mUnk_814.mUnk_08 = d << 12;
    mUnk_814.mUnk_0c = e << 12;
}

static inline BOOL func_ov002_020f9d40_inline(const Unkov002_020f97d4Z &a, const struct Unk020031ac &b) {
    if (b.mUnk_00 >= a.mUnk_00 && b.mUnk_00 < a.mUnk_00 + a.mUnk_08 && b.mUnk_04 >= a.mUnk_04 &&
        b.mUnk_04 < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldPokemon::func_v0(s32 a1, s32 a2) {
    Unkov002_020f97d4Z v1 = *&mUnk_814;
    s32 v2;

    v1.mUnk_00 += func_v11()->mUnk_00;
    v2 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    v1.mUnk_04 += func_v11()->mUnk_04 - v2;
    return func_ov002_020f9d40_inline(v1, Unk020031acB(a1, a2));
}

s32 CFieldPokemon::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) mUnk_804;
    if (v1) {
        (*v1)->mUnk_0c(v1, a1, this);
    }
    return 1;
}

s32 CFieldPokemon::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) mUnk_804;
    if (v1) {
        (*v1)->mUnk_10(v1, a1, this);
    }
    return 0;
}

void CFieldPokemon::func_v5(CFieldContext *a1, s32 a2, s32 a3) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) mUnk_804;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_14(v1, a1, this);
}

void CFieldPokemon::func_v0(CFieldActor *a1, s32 a2) {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) mUnk_804;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_18(v1, a1, a2);
}

extern class Unkov002_020e8ef8 data_ov002_02129248;

extern class Unkov002_020e8ef8 data_ov002_02129248;

void CFieldPokemon::func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct Unk02010668 *a6, s32 a7) {
    Unk02010668 *p6 = a6;
    CFieldPokemon *a0 = this;
    struct Unkov002_020d3894B_14 sp0;

    a0->func_v9(a1, a2);
    a0->func_02010668(p6, 0);
    a0->func_v6();
    a0->func_v5(a7, 0);
    a0->func_02010968(a3);
    sp0.mUnk_00 = a4;
    sp0.mUnk_04 = a5;
    a0->func_v37((struct Unkov002_020f9f3cB *) &sp0, 0x10000);
    func_ov002_020e8f80(&data_ov002_02129248, (struct Unk020bd31c *) this);
}

void CFieldPokemon::func_v37(struct Unkov002_020f9f3cB *a1, s32 a2) {
    s64 v1;

    v1 = ((s64) a2 * a2 + 0x800);
    mUnk_7f4 = a1->mUnk_00;
    mUnk_7f8 = a1->mUnk_04;
    mUnk_7fc = a2;
    mUnk_800 = (s32) (v1 >> 12);
}

void CFieldPokemon::func_v35(s32 a1) {
    func_v6();
}

s32 CFieldPokemon::func_ov002_020f9f84() {
    CFieldPokemon *a0 = this;
    CFieldCompanionState *v1;

    if (a0->mUnk_85e != 0) {
        a0->mUnk_85e = 0;
        func_ov002_020fa070((s32) this, (s32) 0);
        v1 = a0->mUnk_804;
        if (v1) {
            ((UnkVirtuals *) v1)->func_v8();
        }
        a0->func_v5(1, 0);
        a0->mUnk_b0.func_020139a0_inline();
        return 1;
    }
    return 0;
}

s32 func_ov002_020f9ff8(CFieldPokemon *p0) {
    CFieldPokemon *a0 = p0;
    s32 v1;
    CFieldCompanionState *v2;

    v1 = a0->mUnk_85e;
    if (v1 != 0) {
        a0->mUnk_85e = 0;
        func_ov002_020fa070((s32) p0, (s32) 0);
        v2 = a0->mUnk_804;
        if (v2) {
            ((UnkVirtuals *) v2)->func_v8();
        }
        a0->func_v5(1, 0);
        a0->mUnk_b0.func_020139a0_inline();
        return 1;
    }
    func_ov002_020fa070((s32) p0, (s32) v1);
    return 0;
}

s32 func_ov002_020fa070(s32 a0, s32 a1) {
    switch (a1) {
        case 0:
            ((&((CFieldPokemon *) a0)->mUnk_1d8))->func_0204f508();
            break;
        case 3:
            func_ov002_020fa0f4((struct Unkov002_020fa0f4Z *) a0, 1);
            break;
        case 2:
            func_ov002_020fa0f4((struct Unkov002_020fa0f4Z *) a0, 3);
            break;
        case 1:
            func_ov002_020fa0f4((struct Unkov002_020fa0f4Z *) a0, 2);
            break;
        case 4:
            func_ov002_020fa0f4((struct Unkov002_020fa0f4Z *) a0, 2);
            break;
        case 5:
            func_ov002_020fa0f4((struct Unkov002_020fa0f4Z *) a0, 0);
            break;
        case 6:
            func_ov002_020fa0f4((struct Unkov002_020fa0f4Z *) a0, 0);
            break;
    }
    return 1;
}

void func_ov002_020fa0f4(struct Unkov002_020fa0f4Z *p0, s32 a1) {
    CFieldPokemon *a0 = (CFieldPokemon *) p0;
    if (a1 == a0->mUnk_1d8.mUnk_3b4) {
        return;
    }
    a0->mUnk_1d8.func_0204f3a8(a1);
}

void CFieldPokemon::func_ov002_020fa110() {
    struct Unk0205f25c *v1;

    v1 = mUnk_838;
    if (v1 == 0) {
        return;
    }
    data_020b617c.func_020220cc(v1->mUnk_2e, 0x40);
}

void CFieldPokemon::func_ov002_020fa138(s32 a1) {
    mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
    mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
}

void CFieldPokemon::func_ov002_020fa14c(s32 a1) {
    mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
    mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
}

static inline void func_ov002_020fa160_dist(const Unk020031ac &a, Unk020031ac b) {
    func_02003108(a.mUnk_00 - b.mUnk_00, a.mUnk_04 - b.mUnk_04);
}

void CFieldPokemon::func_ov002_020fa160(s32 a1) {
    Unk020031ac cur = *(Unk020031ac *) &mUnk_83c;
    Unk020031ac target = *(Unk020031ac *) &mUnk_b0.mUnk_04;
    CFieldPlayer *v6 = data_ov002_021260e0->func_v11(0);
    func_ov002_020fa160_dist(target, *(Unk020031ac *) v6->func_v11());
    switch (mUnk_844) {
        default:
            mUnk_13c = 0x1f;
            if (cur.mUnk_00 != target.mUnk_00 || cur.mUnk_04 != target.mUnk_04) {
                mUnk_848 = 0;
                mUnk_844 = 1;
                return;
            }
            break;
        case 1:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x1e) {
                mUnk_13c = 0;
                mUnk_848 = 0;
                mUnk_844 = 2;
                return;
            }
            mUnk_13c = (0x1e - mUnk_848) * 31 / 0x1e;
            break;
        case 2:
            mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
            mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
            mUnk_848 = 0;
            mUnk_844 = 3;
            return;
        case 3:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x1e) {
                mUnk_13c = 0x1f;
                mUnk_848 = 0;
                mUnk_844 = 4;
                return;
            }
            mUnk_13c = mUnk_848 * 31 / 0x1e;
            break;
        case 4:
            mUnk_13c = 0x1f;
            mUnk_844 = 0;
            return;
        case 5:
            break;
    }
}

void CFieldPokemon::func_ov002_020fa338(s32 a1) {
    Unk020031ac cur = *(Unk020031ac *) &mUnk_83c;
    Unk020031ac target = *(Unk020031ac *) &mUnk_b0.mUnk_04;
    CFieldPlayer *v6 = data_ov002_021260e0->func_v11(0);
    func_ov002_020fa160_dist(target, *(Unk020031ac *) v6->func_v11());
    switch (mUnk_844) {
        default:
            mUnk_148.mUnk_18 = 0x1000;
            mUnk_148.mUnk_1c = 0x1000;
            if (cur.mUnk_00 != target.mUnk_00 || cur.mUnk_04 != target.mUnk_04) {
                mUnk_848 = 0;
                mUnk_844 = 1;
                return;
            }
            break;
        case 1:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x14) {
                mUnk_13c = 0;
                mUnk_848 = 0;
                mUnk_844 = 2;
                return;
            }
            {
                s32 y = (s32) (4096.0f * (1.0f + 0.05f * (float) mUnk_848));
                s32 x = (s32) (4096.0f * (0.05f * (float) (0x14 - mUnk_848)));
                mUnk_148.mUnk_18 = x;
                mUnk_148.mUnk_1c = y;
            }
            break;
        case 2:
            mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
            mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
            mUnk_848 = 0;
            mUnk_844 = 3;
            mUnk_13c = 0x1f;
            return;
        case 3:
            mUnk_848 += a1;
            if (mUnk_848 >= 0x14) {
                mUnk_148.mUnk_18 = 0x1000;
                mUnk_148.mUnk_1c = 0x1000;
                mUnk_848 = 0;
                mUnk_844 = 4;
                return;
            }
            {
                s32 y = (s32) (4096.0f * (1.0f + 0.05f * (float) (0x14 - mUnk_848)));
                s32 x = (s32) (4096.0f * (0.05f * (float) mUnk_848));
                mUnk_148.mUnk_18 = x;
                mUnk_148.mUnk_1c = y;
            }
            break;
        case 4:
            mUnk_148.mUnk_18 = 0x1000;
            mUnk_148.mUnk_1c = 0x1000;
            mUnk_844 = 0;
            return;
        case 5:
            break;
    }
}

struct Unkov002_020fa5acZ {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[5];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[35];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[456];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[23];
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
};

static inline BOOL same020fa5ac(const Unk020031ac &a, const Unk020031ac &b) {
    return a.mUnk_00 == b.mUnk_00 && a.mUnk_04 == b.mUnk_04;
}
static inline void dist020fa5ac(const Unk020031ac &a, const Unk020031ac &b) {
    func_02003108(a.mUnk_00 - b.mUnk_00, a.mUnk_04 - b.mUnk_04);
}
static inline BOOL done020fa5ac(s32 a) {
    return a == 0;
}
void func_ov002_020fa5ac(struct Unkov002_020fa5acZ *a0) {
    CFieldContext *v1 = data_ov002_021260e0;
    Unk020031ac cur = *(Unk020031ac *) &a0->mUnk_83c;
    Unk020031ac dst = *(Unk020031ac *) &a0->mUnk_b4;
    CFieldPlayer *v6 = v1->func_v11(0);
    Unk020031ac pos = *(v6->func_v11());

    dist020fa5ac(dst, pos);
    switch (a0->mUnk_844) {
        case 0:
        default:
            if (cur.mUnk_00 == dst.mUnk_00 && cur.mUnk_04 == dst.mUnk_04) {
                return;
            }
            a0->mUnk_7dc = a0->mUnk_7dc | 4;
            ((CActor *) a0)->CActor::func_v5(0x1000000, 1);
            a0->mUnk_844 = 1;
            break;
        case 1:
            if (a0->mUnk_0c != 0x1000000) {
                a0->mUnk_844 = 2;
            } else if (done020fa5ac(a0->mUnk_24)) {
                a0->mUnk_844 = 2;
            }
            break;
        case 2:
            *(Unk020031ac *) &a0->mUnk_83c = *(Unk020031ac *) &a0->mUnk_b4;
            a0->mUnk_7dc = a0->mUnk_7dc | 4;
            ((CActor *) a0)->CActor::func_v5(0x4000000, 1);
            a0->mUnk_844 = 3;
            break;
        case 3:
            if (a0->mUnk_0c != 0x4000000) {
                a0->mUnk_844 = 4;
            } else if (done020fa5ac(a0->mUnk_24)) {
                a0->mUnk_844 = 4;
            }
            break;
        case 4:
            ((CActor *) a0)->CActor::func_v5(1, 1);
            a0->mUnk_844 = 0;
            break;
        case 5:
            break;
    }
}

struct Unk020fa76cPos {
    s32 x, y;
};
static inline void move020fa76c(Unk020108b8 *a0, const struct Unk020fa76cPos &a, const struct Unk020fa76cPos &b) {
    a0->mUnk_854 = (b.x - a.x) / 0x20;
    a0->mUnk_858 = (b.y - a.y) / 0x20;
    a0->mUnk_844 = 1;
    a0->mUnk_848 = 0x20;
    ((UnkStruct_02013d90 *) &a0->mUnk_f0)->func_02013d90(0x14000, 0x20, 0);
    ((CActor *) a0)->func_02010968(FX_Atan2Idx(a0->mUnk_858, a0->mUnk_854));
    ((CActor *) a0)->func_02010a04(0, 0);
    a0->mUnk_3f4.mUnk_3e8 = a0->mUnk_3f4.mUnk_3e8 | 4;
    ((CActor *) a0)->CActor::func_v5(2, 1);
}
void func_ov002_020fa76c(Unk020108b8 *a0, s32 a1) {
    struct Unk020fa76cPos cur = *(struct Unk020fa76cPos *) &a0->mUnk_83c;
    struct Unk020fa76cPos dst = *(struct Unk020fa76cPos *) &a0->mUnk_b0.mUnk_04;

    switch (a0->mUnk_844) {
        default:
            a0->mUnk_848 = 0;
            a0->mUnk_844 = 0;
            break;
        case 0:
            if (cur.x == dst.x && cur.y == dst.y) {
                return;
            }
            a0->mUnk_848 += a1;
            if (a0->mUnk_848 < 0x1e) {
                return;
            }
            a0->mUnk_84c = cur.x;
            a0->mUnk_850 = cur.y;
            move020fa76c(a0, cur, dst);
            break;
        case 1:
            a0->mUnk_848 -= a1;
            a0->mUnk_84c += a0->mUnk_854 * a1;
            a0->mUnk_850 += a0->mUnk_858 * a1;
            *(struct Unk020fa76cPos *) &a0->mUnk_83c = *(struct Unk020fa76cPos *) &a0->mUnk_84c;
            if (a0->mUnk_848 > 0) {
                return;
            }
            {
                s32 dx = (a0->mUnk_84c >> 0xc) - (dst.x >> 0xc);
                s32 dy = (a0->mUnk_850 >> 0xc) - (dst.y >> 0xc);
                if (dx >= -1 && dx <= 1 && dy >= -1 && dy <= 1) {
                    *(struct Unk020fa76cPos *) &a0->mUnk_83c = dst;
                    a0->mUnk_844 = 0;
                    a0->mUnk_3f4.mUnk_3e8 = a0->mUnk_3f4.mUnk_3e8 & ~4;
                    ((CActor *) a0)->CActor::func_v5(1, 0);
                } else {
                    a0->mUnk_844 = 2;
                    a0->mUnk_848 = 0xa;
                }
            }
            ((CActor *) a0)->func_02010a04(1, 0);
            break;
        case 2:
            if (a0->mUnk_848 <= 0) {
                if (a0->mUnk_84c != dst.x || a0->mUnk_850 != dst.y) {
                    move020fa76c(a0, cur, dst);
                } else {
                    a0->mUnk_848 = 0xa;
                    a0->mUnk_844 = 0;
                    a0->mUnk_3f4.mUnk_3e8 = a0->mUnk_3f4.mUnk_3e8 & ~4;
                    ((CActor *) a0)->CActor::func_v5(1, 0);
                }
            } else {
                a0->mUnk_848 -= a1;
            }
            break;
        case 5:
            break;
    }
}

s32 CFieldPokemon::func_v13() {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 1;
    v3 = 0;
    if (mUnk_b0.mUnk_00 != 0 && mUnk_b0.mUnk_00 != 6) {
        v3 = 1;
    }
    if (v3 == 0) {
        v4 = mUnk_844;
        if (v4 == 0) {
            v2 = 0;
        }
    }
    return v2;
}

s32 CFieldPokemon::func_v14() {
    s32 v1;

    v1 = mUnk_b0.mUnk_3c >= mUnk_b0.mUnk_38;
    if (v1 != 0 && mUnk_844 == 0) {
        return 1;
    }
    return 0;
}

void CFieldPokemon::func_v19(struct Unk02010a20T *a1) {
    struct Unkov002_020faaec *v1;

    v1 = (struct Unkov002_020faaec *) a1;
    CActor::func_v19(a1);
    v1->mUnk_88 = mUnk_83c.mUnk_00;
    v1->mUnk_8c = mUnk_83c.mUnk_04;
    v1->mUnk_90 = mUnk_844;
    v1->mUnk_94 = mUnk_848;
    v1->mUnk_98 = mUnk_84c.mUnk_00;
    v1->mUnk_9c = mUnk_84c.mUnk_04;
    v1->mUnk_a0 = mUnk_854;
    v1->mUnk_a4 = mUnk_858;
    v1->mUnk_a8 = mUnk_808;
    v1->mUnk_ac = mUnk_80c;
}

struct Unkov002_020fe91cE {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov002_020fab50 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ struct Unkov002_020fe91cE mUnk_b0;
    /* 0b2 */ u8 pad_b2[0x102];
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
    /* 1e8 */ struct Unkov002_020fe91cD mUnk_1e8;
    /* 210 */ s8 mUnk_210;
};

void CFieldPokemon::func_v20(struct Unk02010a20T *a1) {
    struct Unkov002_020fab50 *p1 = (struct Unkov002_020fab50 *) a1;

    CFieldActor::func_v20((struct Unk02010a20T *) p1);
    mUnk_83c.mUnk_00 = p1->mUnk_88;
    mUnk_83c.mUnk_04 = p1->mUnk_8c;
    mUnk_844 = p1->mUnk_90;
    mUnk_848 = p1->mUnk_94;
    mUnk_84c.mUnk_00 = p1->mUnk_98;
    mUnk_84c.mUnk_04 = p1->mUnk_9c;
    mUnk_854 = p1->mUnk_a0;
    mUnk_858 = p1->mUnk_a4;
    mUnk_808 = p1->mUnk_a8;
    mUnk_80c = p1->mUnk_ac;
    if (mUnk_5e0.mUnk_04_0 == 0) {
        return;
    }
    Unk020031ac off = *func_v11();
    Unk020031ac pos;
    off.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    off.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.func_v10(&pos);
}

struct Unkov002_020f78bc_2 {
    /* 000 */ struct Unkov002_020f78bcB *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114d4 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x610];
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ s32 mUnk_7e4;
    /* 7e8 */ s32 mUnk_7e8;
    /* 7ec */ u8 pad_7ec[0x58];
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
};

struct Unkov002_020fac2cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020fac2c(struct Unkov002_020f78bc_2 *a0, struct Unkov002_020fac2cZ a1) {
    s32 ret = ((CFieldActor *) a0)->CFieldActor::func_v22(*(struct Unk020031ac *) &a1);
    if (ret == 0) {
        return ret;
    }
    a0->mUnk_844 = 0;
    a0->mUnk_848 = 0;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_148.mUnk_1c = 0x1000;
    return ret;
}

void CFieldPokemon::func_v39() {
    s32 v1;
    CMapPlacementDataLayerFloorAttribute *v2;
    struct Unkov002_020fac80 *v3;

    v1 = 0;
    v2 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8(
        (struct Unk0203f8f4Z *) ((u8 *) data_ov002_021260e0 + 0x1f74), 8);
    if (v2 != 0) {
        v1 = (v2)->func_02040d1c(v2->func_02040df8(func_v11()));
    }
    UnkStruct_02023088 b;
    v3 = (struct Unkov002_020fac80 *) func_v11();
    b.mUnk_34.mUnk_00 = v3->mUnk_00;
    b.mUnk_34.mUnk_04 = v3->mUnk_04;
    switch (v1) {
        case 2:
        case 5:
            b.mUnk_02 = 0x90;
            data_020b6468.func_020237f0((&b));
            b.mUnk_02 = 0x91;
            data_020b6468.func_020237f0((&b));
            break;
        case 1:
            b.mUnk_02 = 0x8e;
            data_020b6468.func_020237f0((&b));
            break;
        case 0:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0xb:
            b.mUnk_02 = 0x8d;
            data_020b6468.func_020237f0((&b));
            break;
        case 6:
        case 7:
        case 0xa:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            break;
    }
}

void func_ov002_020fae00(struct Unkov002_020fae00 *a0, s32 a1, s32 a2) {
    if (a2 == 0 && !a0->mUnk_860_3 && !a0->mUnk_860_1 && a0->mUnk_838 &&
        (a0->mUnk_838->mUnk_3f == 5 || a0->mUnk_838->mUnk_3f == 2) && a0->mUnk_844 != 0 && (u32) (a1 - 1) <= 1 &&
        a0->mUnk_0c != 0) {
        return;
    }
    ((CActor *) a0)->CActor::func_v5(a1, a2);
}

void CFieldPokemon::func_v8(s32 a1, s32 a2, s32 a3) {
    struct Unk0205f25c *v1;

    CFieldActor::func_v8(a1, a2, a3);
    v1 = mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mUnk_3f != 5 && v1->mUnk_3f != 4 && v1->mUnk_3f != 3) && mUnk_844 != 0) || mUnk_860_3 ||
        mUnk_860_1) {
        mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
        mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
        mUnk_844 = 0;
    }
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::func_v9(s32 a1, s32 a2) {
    struct Unk0205f25c *v1;

    CFieldActor::func_v9(a1, a2);
    v1 = mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mUnk_3f != 5 && v1->mUnk_3f != 4 && v1->mUnk_3f != 3) && mUnk_844 != 0) || mUnk_860_3 ||
        mUnk_860_1) {
        mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
        mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
        mUnk_844 = 0;
    }
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::func_v10(struct Unk020031ac *a1) {
    s32 p1 = (s32) a1;
    struct Unk0205f25c *v1;

    CFieldActor::func_v10(a1);
    v1 = mUnk_838;
    if (v1 && v1->mUnk_3f == 2 && mUnk_844 != 0) {
        return;
    }
    if (!(v1 && !(v1->mUnk_3f != 5 && v1->mUnk_3f != 4 && v1->mUnk_3f != 3) && mUnk_844 != 0) || mUnk_860_3 ||
        mUnk_860_1) {
        mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
        mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
        mUnk_844 = 0;
    }
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
}

void CFieldPokemon::func_ov002_020fb074() {
    mUnk_83c.mUnk_00 = mUnk_b0.mUnk_04.mUnk_00;
    mUnk_83c.mUnk_04 = mUnk_b0.mUnk_04.mUnk_04;
    mUnk_844 = 0;
    mUnk_84c.mUnk_00 = mUnk_83c.mUnk_00;
    mUnk_84c.mUnk_04 = mUnk_83c.mUnk_04;
    mUnk_854 = 0;
    mUnk_858 = 0;
    mUnk_13c = 0x1f;
    mUnk_148.mUnk_18 = 0x1000;
    mUnk_148.mUnk_1c = 0x1000;
}

void CFieldPokemon::func_v23() {
    func_ov002_020fa110();
}

void CFieldPokemon::func_v36(s32 a1) {
    mUnk_85f = a1;
}

CFieldWildPokemon::CFieldWildPokemon() {
    this->func_v4();
    mUnk_c04 = 0;
}
