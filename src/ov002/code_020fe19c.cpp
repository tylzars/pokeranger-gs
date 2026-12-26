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

void func_ov002_020fe19c(CFieldWildPokemon *a0) {
    if (a0->mUnk_bd3 < 0) {
        return;
    }
    CMapPlacementDataLayerRunawayPoint *v1 = (CMapPlacementDataLayerRunawayPoint *) func_0203fdd8(
        (struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 6);
    v1->func_020403a0(a0->mUnk_bd2, a0->mUnk_bd3);
    a0->mUnk_bd3 = -1;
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
    struct Unkov002_020fe7b8Z *a0 = (struct Unkov002_020fe7b8Z *) this;
    if (a0->mUnk_2c != 0) {
        return a0->mUnk_ac;
    }
    return a0->mUnk_24 == 0;
}

struct Unkov002_020fe91cT {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ struct Unkov002_020fe7dcV mUnk_b0[0x82];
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
    struct Unkov002_020fe7dcV *v2;
    Unkov002_020fe7dcB *v1;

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
    Unkov002_020fe7dcB *v2;
    struct Unkov002_020fe7dcV *v1;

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
    func_02010968(a0, v2);
    func_020139a0((struct Unk020139a0 *) &a0->mUnk_b0, (struct Unk020139a0B *) a1, a2);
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
    func_02010968(a0, FX_Atan2Idx(v3, v2));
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
    func_020139d8((struct Unk020139d8 *) &mUnk_b0, a1, a2);
    mUnk_bac = a1->mUnk_00;
    mUnk_bb0 = a1->mUnk_04;
    mUnk_80c = 4;
}
