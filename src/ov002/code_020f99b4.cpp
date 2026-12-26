#include "ov002/code_020f99b4.h"
#include "ov002/code_020db61c.h"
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

struct Unk0200d1d4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_14 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020d3894B_14 mUnk_70;
};

struct Unkov002_020f6de4_10 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ Unkov002_020f4d20 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ Unkov002_020f162cC mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70 mUnk_2000;
};

struct Unkov002_021260e0_11 {
    /* 0000 */ Unkov002_0211fb68B mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_14 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_10 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670 mUnk_5000;
};

s32 func_ov002_020fa14c(...);
s32 func_ov002_020fa138(...);

void CFieldPokemon::func_v2(s32 a1) {
    struct UnkStruct_020ea134 *v1 __attribute__((aligned(4)));
    struct Unk0205f25c *v2;
    s32 v4;
    struct Unkov002_021260e0_11 *v5;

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
        v5 = (*(struct Unkov002_021260e0_11 **) &data_ov002_021260e0);
        Unk020031ac p = *(Unk020031ac *) &v5->mUnk_b0.mUnk_70;
        if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) < 0xc0000 &&
            func_02003228(p.mUnk_04 - func_v11()->mUnk_04) < 0xa0000) {
            ::func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0,
                                  (struct Unkov002_020ec880Z *) &mUnk_824, 1);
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

extern u8 data_ov002_02129248[];

extern u8 data_ov002_02129248[];

void CFieldPokemon::func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct Unk02010668 *a6, s32 a7) {
    Unk02010668 *p6 = a6;
    CFieldPokemon *a0 = this;
    struct Unkov002_020d3894B_14 sp0;

    a0->func_v9(a1, a2);
    a0->func_02010668(p6, 0);
    a0->func_v6();
    a0->func_v5(a7, 0);
    ::func_02010968(a0, a3);
    sp0.mUnk_00 = a4;
    sp0.mUnk_04 = a5;
    a0->func_v37((struct Unkov002_020f9f3cB *) &sp0, 0x10000);
    func_ov002_020e8f80((struct Unkov002_020e8ef8 *) data_ov002_02129248, (struct Unk020bd31c *) this);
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
    struct UnkStruct_020ea134 *v1;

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
    struct UnkStruct_020ea134 *v2;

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
