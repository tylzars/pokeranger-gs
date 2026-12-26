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
#include "ov002/code_020db61c.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021006d4.h"
#include "main/code_02022000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "ov002/code_020d4140.h"

static inline s32 func_ov002_020fe1ec_inline(s32 a, s32 b) {
    return (s32) (((s64) a << 12) / b);
}

static inline s32 func_ov002_020fe1ec_inline4(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

static inline void func_ov002_020fe1ec_inline2(Unk020031ac &c, const Unk020031ac &a) {
    c.mUnk_00 += a.mUnk_00;
    c.mUnk_04 += a.mUnk_04;
}

static inline void func_ov002_020fe1ec_inline3(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
}

static inline void func_ov002_020fe1ec_inline5(Unk020031ac &c, s32 x, s32 y, s32 b) {
    s32 d[4];
    Vec3 e = {0, 0, 0};

    e.x = x;
    e.y = y;
    b = (u16) ((b << 16) / 360);
    func_02070dfc(d, FX_SinCosTable_[(b >> 4) * 2], FX_SinCosTable_[(b >> 4) * 2 + 1]);
    c.mUnk_00 = MUL_FIXED12_ROUNDED(x, d[0]) + MUL_FIXED12_ROUNDED(y, d[2]);
    c.mUnk_04 = MUL_FIXED12_ROUNDED(x, d[1]) + MUL_FIXED12_ROUNDED(y, d[3]);
}

BOOL CFieldWildPokemon::func_ov002_020fe1ec(Unk020031ac *a1) {
    Unk020031ac p[2];
    Unk020031ac v;
    s32 r;
    s32 k;
    s32 i;
    u16 g;
    UnkStruct_020f8854 *u = data_ov002_021260e0->mUnk_1df4;
    CFieldPlayer *t = data_ov002_021260e0->func_v11(mUnk_bc4);

    func_ov002_020fe1ec_inline3(v, *t->func_v11(), mUnk_b0.mUnk_04);
    r = func_02003108(v.mUnk_00, v.mUnk_04);
    Unk020031ac n = v;
    s32 f[2];
    s32 l[2];
    s32 m = mUnk_838->mUnk_34;
    n.mUnk_00 = -func_ov002_020fe1ec_inline(func_ov002_020fe1ec_inline4(n.mUnk_00, m), r);
    n.mUnk_04 = -func_ov002_020fe1ec_inline(func_ov002_020fe1ec_inline4(n.mUnk_04, m), r);
    for (i = 0; i < 2; i++) {
        l[i] = 0x3e8000;
        g = 0;
        f[i] = 0;
        while (TRUE) {
            func_ov002_020fe1ec_inline5(p[i], n.mUnk_00, n.mUnk_04, g);
            func_ov002_020fe1ec_inline2(p[i], mUnk_b0.mUnk_04);
            if (u->func_ov002_020f88ac(&mUnk_b0.mUnk_04, &p[i], 0x7000, 0, 0, 0, 0, 1)) {
                f[i] = 1;
                if (i == 0) {
                    g = (g + 15) % 360;
                    if (g > 180) {
                        break;
                    }
                } else {
                    g = (g + 345) % 360;
                    if (g < 180) {
                        break;
                    }
                }
            } else {
                Unk020031ac *a = t->func_v11();
                Unk020031ac *b = t->func_v11();
                l[i] = func_02003108(p[i].mUnk_00 - a->mUnk_00, p[i].mUnk_04 - b->mUnk_04);
                break;
            }
        }
    }
    if (l[0] == 0x3e8000 && l[1] == 0x3e8000) {
        return FALSE;
    }
    k = 1;
    if (l[0] > l[1]) {
        k = 0;
    }
    a1->mUnk_00 = p[k].mUnk_00;
    a1->mUnk_04 = p[k].mUnk_04;
    if (f[k] != 0) {
        Unk020031ac *a = t->func_v11();
        Unk020031ac *b = func_v11();
        func_02010968(FX_Atan2Idx(b->mUnk_04 - a->mUnk_04, b->mUnk_00 - a->mUnk_00));
        func_02010a04(0, 0);
    } else {
        func_02010a04(1, 0);
    }
    return TRUE;
}

void func_ov002_020fe6f0(CFieldWildPokemon *a0, s32 a1) {
    a0->mUnk_ba8 = a1;
}

void CFieldWildPokemon::func_v48(s32 a1) {
    mUnk_808 = a1;
    switch (a1) {
        default:
            mUnk_bc5 = 0;
            break;
        case 0x12:
            mUnk_bd0 = 6;
            break;
        case 7:
            mUnk_bd0 = 1;
            break;
        case 8:
            mUnk_bd0 = 4;
            break;
    }
}

s32 func_ov002_020f88ac(...);

s32 func_ov002_020fe73c(CFieldWildPokemon *a0) {
    s32 v1;

    if (a0->mUnk_c00 == 0) {
        return 0;
    }
    if (a0->mUnk_04_0 == 0 || a0->func_v38() == 0) {
        return 0;
    }
    v1 = a0->mUnk_808;
    switch (v1) {
        case 6:
        case 0xa:
        case 0xd:
            switch (a0->mUnk_bc5) {
                case 2:
                case 6:
                    return 0;
            }
    }
    return 1;
}

s32 CFieldWildPokemon::func_ov002_020fe7b8() {
    if (mUnk_20.mUnk_0c != 0) {
        return mUnk_20.mUnk_8c;
    }
    return mUnk_20.mUnk_04 == 0;
}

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

void CFieldWildPokemon::func_v19(struct Unk02010a20T *a1) {
    struct Unkov002_020fe91cT *p1 = (struct Unkov002_020fe91cT *) a1;
    s32 v7 __attribute__((aligned(4)));
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct UnkU8x2 *v2;
    UnkU8x2 *v1;

    CFieldPokemon::func_v19(a1);
    v1 = mUnk_aa0;
    v2 = p1->mUnk_b0;
    v3 = 0x82;
    do {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v3--;
        v2->mUnk_00 = v4;
        v2->mUnk_01 = v5;
        v2++;
    } while (v3 != 0);
    p1->mUnk_1b4 = mUnk_ba4;
    p1->mUnk_1b8 = mUnk_ba8;
    s32 tV17 = mUnk_bac;
    v6 = mUnk_bb0;
    p1->mUnk_1bc = tV17;
    p1->mUnk_1c0 = v6;
    p1->mUnk_1c4 = mUnk_bb4;
    p1->mUnk_1c6 = mUnk_bb6;
    p1->mUnk_1c8 = mUnk_bb8;
    p1->mUnk_1cc = mUnk_bbc;
    p1->mUnk_1d0 = mUnk_bc0;
    p1->mUnk_1d4 = mUnk_bc4;
    p1->mUnk_1d5 = mUnk_bc5;
    p1->mUnk_1d8 = mUnk_bc8;
    p1->mUnk_1dc = mUnk_bcc;
    p1->mUnk_1e0 = mUnk_bd0;
    p1->mUnk_1e1 = mUnk_bd1;
    p1->mUnk_1e2 = mUnk_bd2;
    p1->mUnk_1e3 = mUnk_bd3;
    p1->mUnk_1e4 = mUnk_bd4;
    p1->mUnk_1e8 = mUnk_bd8;
    p1->mUnk_210 = mUnk_c00;
    if (mUnk_838->mUnk_3f == 1) {
        v7 = (s32) mUnk_c04;
        if (v7 == 0) {
            return;
        }
        func_020564c0((struct Unk020564c0Z *) v7, p1->mUnk_b0);
        return;
    }
    ((CFieldWildPokemon *) &mUnk_c08)->func_02056440(p1->mUnk_b0);
}

void CFieldWildPokemon::func_v20(struct Unk02010a20T *a1) {
    struct Unkov002_020fe91cT *p1 = (struct Unkov002_020fe91cT *) a1;
    s32 v8 __attribute__((aligned(4)));
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    UnkU8x2 *v2;
    struct UnkU8x2 *v1;

    CFieldPokemon::func_v20(a1);
    v1 = p1->mUnk_b0;
    v2 = mUnk_aa0;
    v3 = 0x82;
    do {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v3--;
        v2->mUnk_00 = v4;
        v2->mUnk_01 = v5;
        v2++;
    } while (v3 != 0);
    mUnk_ba4 = p1->mUnk_1b4;
    mUnk_ba8 = p1->mUnk_1b8;
    s32 tV17 = p1->mUnk_1bc;
    v6 = p1->mUnk_1c0;
    mUnk_bac = tV17;
    mUnk_bb0 = v6;
    mUnk_bb4 = p1->mUnk_1c4;
    mUnk_bb6 = p1->mUnk_1c6;
    mUnk_bb8 = p1->mUnk_1c8;
    mUnk_bbc = p1->mUnk_1cc;
    mUnk_bc0 = p1->mUnk_1d0;
    mUnk_bc4 = p1->mUnk_1d4;
    mUnk_bc5 = p1->mUnk_1d5;
    mUnk_bc8 = p1->mUnk_1d8;
    mUnk_bcc = p1->mUnk_1dc;
    mUnk_bd0 = p1->mUnk_1e0;
    mUnk_bd1 = p1->mUnk_1e1;
    mUnk_bd2 = p1->mUnk_1e2;
    mUnk_bd3 = p1->mUnk_1e3;
    mUnk_bd4 = p1->mUnk_1e4;
    mUnk_bd8 = p1->mUnk_1e8;
    mUnk_c00 = p1->mUnk_210;
    if (func_ov002_020ff2dc((Unkov002_020f7d84 *) this) != 0) {
        func_v7();
    } else {
        v7 = mUnk_bc0;
        switch (v7) {
            case 0xb:
                if (mUnk_04_0 != 0) {
                    if (func_v38() != 0) {
                        func_ov002_020ff388((struct Unkov002_020f7d84 *) this);
                    } else {
                        func_ov002_020ff3d0((struct Unkov002_020f7d84 *) this);
                    }
                }
                break;
            case 0xc:
                if (func_v38() != 0) {
                    func_ov002_020ff388((struct Unkov002_020f7d84 *) this);
                } else {
                    func_ov002_020ff3d0((struct Unkov002_020f7d84 *) this);
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
                break;
            case 16:
                break;
        }
    }
    if (mUnk_838->mUnk_3f == 1) {
        v8 = (s32) mUnk_c04;
        if (v8 == 0) {
            return;
        }
        ((CPokemonSkill *) v8)->func_0205651c((s32) p1->mUnk_b0);
        return;
    }
    ::func_0205646c((struct Unk0205646c_4 *) &mUnk_c08, (s32) p1->mUnk_b0);
}

s32 func_ov002_020feb38(CFieldWildPokemon *a0) {
    s32 v1;

    v1 = a0->mUnk_808;
    switch (v1) {
        case 2:
        case 4:
            return a0->func_v14();
        case 1:
            return a0->func_v14();
        case 3:
            return 0;
        case 5:
        case 6:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
            return a0->mUnk_bc5 >= 7;
        case 7:
        case 8:
        case 0x12:
            return a0->mUnk_bd0 == 0;
    }
    return 1;
}

void func_ov002_020febf0(CFieldWildPokemon *a0, Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = (a0->func_v11());
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    v3 = (a0->mUnk_7dc & 4) != 0;
    if (v3 == 0) {
        a0->func_v5(2, 0);
    }
    a0->func_02010968(v2);
    a0->mUnk_b0.func_020139a0(a1, a2);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
    a0->mUnk_80c = 2;
    a0->func_v48(2);
    a0->mUnk_bb6 = a0->mUnk_124;
}

void func_ov002_020fecac(CFieldWildPokemon *a0, struct Unk020031ac *a1) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (a0->func_v11());
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    v4 = v2 < 0 ? -v2 : v2;
    if (v4 < 0x8000) {
        v5 = v3 < 0 ? -v3 : v3;
        if (v5 < 0x8000) {
            a0->func_v50(0);
            return;
        }
    }
    a0->func_02010968(FX_Atan2Idx(v3, v2));
    v6 = (a0->mUnk_7dc & 4) != 0;
    if (v6 == 0) {
        a0->func_v5(2, 0);
    }
    a0->func_v12(a1, a0->mUnk_810);
    a0->mUnk_bac = a1->mUnk_00;
    a0->mUnk_bb0 = a1->mUnk_04;
    a0->mUnk_80c = 4;
    a0->func_v48(4);
    a0->mUnk_bb6 = a0->mUnk_124;
}

void CFieldWildPokemon::func_v12(struct Unk020031ac *a1, s32 a2) {
    mUnk_b0.func_020139d8(a1, a2);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
    mUnk_80c = 4;
}

const s32 data_ov002_0211fae8[18] = {0x41f, 0x422, 0x411, 0x423, 0x412, 0x418, 0x424, 0x424, 0x424,
                                     0x414, 0x41c, 0x41d, 0x41e, 0x419, 0x415, 0x421, 0x413, 0x420};

s32 func_ov002_020feddc(s32 a0, Unk020031ac pos, s32 angle, s32 range, u32 spread, UnkS32x2 *center,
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
    UnkS32x2 sp28;
    UnkS32x2 sp20;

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
                        v26 = func_0200316c(&sp20, &sp28);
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
    Unk020031ac *v1;

    struct R6Pair {
        s32 x;
        s32 y;
    };
    v1 = ((CActor *) a0)->func_v11();
    R6Pair sp10 = *(R6Pair *) &v1->mUnk_00;
    return func_ov002_020feddc((s32) a0, *(Unk020031ac *) &sp10, a0->mUnk_124, a1, a2, (UnkS32x2 *) a3, a4);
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
    CActor *v1;
    Unk020031ac *v2;
    Unk020031ac *v4;
    UnkS32x2 *v6;
    UnkS32x2 sp10;

    v1 = a0->mUnk_5b0;
    if (!v1) {
        v2 = ((CActor *) a0)->func_v11();
        s32 tV5 = v2->mUnk_00;
        sp10.mUnk_00 = tV5;
        sp10.mUnk_04 = v2->mUnk_04;
    } else {
        v4 = v1->func_v11();
        s32 tV11 = v4->mUnk_00;
        sp10.mUnk_00 = tV11;
        sp10.mUnk_04 = v4->mUnk_04;
    }
    v6 = &sp10;
    func_ov002_020feddc((s32) a0, *(Unk020031ac *) v6, a0->mUnk_124, a1, a2, (UnkS32x2 *) a3, a4);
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
            if (v2 == ((Unk020bd32c *) v1)->func_0205ccf0(v5, v4)) {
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
        if ((Unkov002_020f7d84 *) v3->func_02012dd0(v2) == a0) {
            break;
        }
    }
    if (v2 >= v3->mUnk_0c) {
        return 0;
    }
    UnkStruct_020ed510B *v4 = v1->mUnk_1f3c;
    for (v5 = 0; v5 < v4->mUnk_0c; v5++) {
        v6 = (Unkov002_020f7d84 *) v4->func_02012dd0(v5);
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

extern "C" s32 func_ov002_020f88ac(...);

void CFieldWildPokemon::func_v64(s32 a1) {
    func_v48(9);
    func_02010968(a1);
    mUnk_bb4 = a1;
    mUnk_bac = 0;
    mUnk_bb0 = 0;
}

CFieldPokemonScriptManage::CFieldPokemonScriptManage() : mUnk_04(0) {}

CFieldPokemonScriptManage::~CFieldPokemonScriptManage() {
    func_ov002_020ffbe0(this);
}

void func_ov002_020ffb2c(CFieldPokemonScriptManage *a0) {
    struct UnkStruct_020ffbc8 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1) {
        delete[] v1;
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = new UnkStruct_020ffbc8[0x14];
    v2 = 0;
    do {
        a0->mUnk_04[v2].mUnk_00 = 0;
        v2++;
    } while (v2 < 0x14);
}

UnkStruct_020ffbc8::~UnkStruct_020ffbc8() {}

UnkStruct_020ffbc8::UnkStruct_020ffbc8() {}

s32 func_ov002_020ffbe0(CFieldPokemonScriptManage *a0) {
    s32 v1;
    struct UnkStruct_020ffbc8 *v2;
    s32 v3;
    struct UnkStruct_020ffbc8 *v4;
    s32 v5;
    struct UnkStruct_020ffbc8 *v6;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 0x14; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
                v3 = 1;
                v4 = &a0->mUnk_04[v1];
                v5 = v4->mUnk_04.mUnk_14;
                if (v5 != 5 && v5 != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    v4->mUnk_04.func_02002150();
                }
            }
        }
        v6 = a0->mUnk_04;
        if (v6) {
            delete[] v6;
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

static inline BOOL isFree020ffc84(struct UnkStruct_020ffbc8 *e) {
    BOOL r = TRUE;
    if (e->mUnk_04.mUnk_14 != 5 && e->mUnk_04.mUnk_14 != 0) {
        r = FALSE;
    }
    return r;
}
s32 func_ov002_020ffc84(CFieldPokemonScriptManage *a0, s32 a1, s32 a2) {
    if (a0->mUnk_04[a1].mUnk_00 != 0) {
        struct UnkStruct_020ffbc8 *e = &a0->mUnk_04[a1];
        if (!isFree020ffc84(e)) {
            return 0;
        }
        e->mUnk_04.func_02002150();
        a0->mUnk_04[a1].mUnk_00 = 0;
    }
    if (data_020aa2d4->func_v0(&a0->mUnk_04[a1].mUnk_04, a2, 0, 0) != 0) {
        a0->mUnk_04[a1].mUnk_00 = 1;
        return 1;
    }
    return 0;
}

struct ScriptBlock *func_ov002_020ffd3c(struct Unkov002_020ffd3c *a0, s32 a1) {
    struct Unkov002_020ffd3cB *v1;
    struct Unkov002_020ffd3cB *v2;

    v1 = a0->mUnk_04;
    v2 = &v1[a1 - 0x411];
    if (v1[a1 - 0x411].mUnk_00 == 0) {
        return 0;
    }
    return func_02021700((CScriptData *) v2->mUnk_04);
}

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}
