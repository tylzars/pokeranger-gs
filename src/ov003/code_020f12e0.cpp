#include "ov003/code_020f12e0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020f752c.h"
#include "main/code_02055370.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023f64.h"
#include "unk_virtuals.h"
#include "ov003/code_020f06f8.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0204f230.h"
#include "ov003/code_020d3f24.h"
#include "main/code_02055f40.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02045bb4.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020dd640.h"

struct Unkov003_020d2284;
void *func_ov003_020ffa44(Unkov003_020d2284 *a0);

void CCapturePokemon::func_ov003_020f12e0(s32 a1, s32 a2) {
    s32 v1;
    CCaptureActorDataManage *v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    CCaptureContext *v6;
    s32 v7;
    struct Unkov003_0211e230 *v8;
    struct Unkov003_020de054 *v9;
    CActor *v10;

    v1 = mUnk_1e8;
    v2 = &data_ov003_0211e4dc;
    mUnk_1e8 = a1;
    v3 = mUnk_1e8;
    if (v3 == 1) {
        v4 = mUnk_248->mUnk_3e;
        mUnk_20e = v4;
        mUnk_20c = v4;
        if (a2 == 0) {
            ::func_02010668((void *) &mUnk_3e20,
                            (void *) (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v2, 0x18e4, 1, 0x65), 0);
            mUnk_3e20.mUnk_148.mUnk_21 = 0;
            v5 = &mUnk_3e20;
            v5->func_v5(1, 1);
            mUnk_211 = 0x3c;
        }
        if (mUnk_369f != 0) {
            ((CActorIcon *) &mUnk_36a0)->func_0204f3a8(2);
        }
        v6 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
        if (v6->func_ov003_020d4088() == 0) {
            return;
        }
        if (!(Unkov003_0211e230 *) func_ov003_020d40cc(v6)) {
            return;
        }
        v8 = data_ov003_0211e230;
        for (v7 = 0; v7 < 4; v7++) {
            v9 = (Unkov003_020de054 *) v8->mUnk_00[v7];
            if (v9 && v9->mUnk_159 == 1) {
                return;
            }
        }
        return;
    }
    if (v3 != 0 || v1 != 1) {
        return;
    }
    ::func_02010668((void *) &mUnk_3e20,
                    (void *) (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v2, 0x18e4, 1, 0x65), 0);
    mUnk_3e20.mUnk_148.mUnk_21 = 1;
    v10 = &mUnk_3e20;
    v10->func_v5(1, 1);
    mUnk_211 = 0x3c;
    if (mUnk_369f == 0) {
        return;
    }
    ((CActorIcon *) &mUnk_36a0)->func_0204f508();
}

static inline void func_020f147c_set(Unkov003_020f147c *a0, Unk020031ac p, Unk020031ac d, s32 h) {
    a0->mUnk_1d4 = p.mUnk_00;
    a0->mUnk_1d8 = p.mUnk_04;
    a0->mUnk_1dc = h;
}

void func_ov003_020f147c(Unkov003_020f147c *a0, s32 a1) {
    a0->mUnk_228 = a1;
    a0->mUnk_160 = a1;
    a0->mUnk_164 = a1;
    s32 h = (s32) (((s64) (a0->mUnk_248->mUnk_44 >> 1 << 0xc) * a0->mUnk_228 + 0x800) >> 12);
    Unk020031ac p;
    Unk020031ac d;
    p.mUnk_00 = 0;
    p.mUnk_04 = 0;
    d.mUnk_00 = 0;
    d.mUnk_04 = 0;
    func_020f147c_set(a0, p, d, h);
}

struct Unkov003_020f14dcZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0xa];
    /* 18 */ u16 mUnk_18[20];
    /* 40 */ u8 mUnk_40[1];
};

void func_ov003_020f14dc(s32 a0, CCaptureActorDataManage *a1) {
    struct Unkov003_020f14dcZ *v1;

    v1 = (Unkov003_020f14dcZ *) func_02041f5c((s32) &data_020b7c78, (s32) a0);
    s32 color = 0x4c;
    for (s32 i = 0; i < 4; i++) {
        if (v1->mUnk_40[i] >= 0xf) {
            color = 0x6c;
            break;
        }
    }
    func_0200e9cc(a1, v1->mUnk_0c + 0x6b7, -1, color, 0, 0, 0, 0, 0, 0);
    for (s32 i = 0; i < 4; i++) {
        if (v1->mUnk_18[i] != 0) {
            func_020565c4(v1->mUnk_18[i], (CCaptureActorDataManage *) a1);
        }
    }
}

void func_ov003_020f158c(Unkov003_020f158cZ *a0, CCapturePokemonState *a1) {
    void *v1;

    v1 = a0->mUnk_71c;
    if (v1 != 0) {
        func_0200119c(v1);
        a0->mUnk_71c = 0;
    }
    a0->mUnk_71c = a1;
}

// non-matching: size, frame
static inline s32 func_020f12e0_mul(s32 x, s32 y) {
    return (s32) (((s64) x * y + 0x800) >> 12);
}

void func_ov003_020f15b8(s32 a0, s32 a1, s32 a2, s32 a3) {
    CCapturePokemon *pokemon = (CCapturePokemon *) a0;

    pokemon->mUnk_3a78.func_v7();
    if (a1 == -1 || !pokemon->mUnk_2c38) {
        return;
    }
    pokemon->mUnk_224 = a1;
    func_ov003_020f803c((Unkov003_020f803c *) pokemon->mUnk_2c38, a1, (Unkov003_020f803cB *) pokemon, a3, a2);
    pokemon->mUnk_222 = pokemon->mUnk_2c38->mUnk_0c[a1];
    struct Unkov003_020f8084B *skill = pokemon->mUnk_2c38 != 0 ? pokemon->mUnk_2c38->mUnk_30 : 0;
    if (skill == 0) {
        return;
    }
    if (func_02055e38(skill) == 0) {
        return;
    }
    u16 m = skill->mUnk_180->mUnk_00;
    u16 n = pokemon->mUnk_250[a1].mUnk_06;
    Unk020031ac pos = *pokemon->func_v11();
    s32 r = m * n;
    pos.mUnk_00 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[(pokemon->mUnk_124 >> 4 << 1) + 1], r);
    pos.mUnk_04 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[pokemon->mUnk_124 >> 4 << 1], r);
    pokemon->mUnk_b0.func_020139a0(&pos, n);
}

void func_ov003_020f1720(CCapturePokemon *a0, s32 a1, s32 a2, s32 a3) {
    Unkov003_020f8084 *v1;
    CActor *v2;

    if (a1 == -1 || !((v1 = a0->mUnk_2c38))) {
        return;
    }
    v2 = &a0->mUnk_3a78;
    v2->func_v7();
    func_ov003_020f8084((Unkov003_020f8084X *) a0->mUnk_2c38, a1, (Unkov003_020f8084W *) a0, a3, a2);
    a0->mUnk_222 = a0->mUnk_2c38->mUnk_0c[a1];
}

void func_ov003_020f1798(s32 a0, s32 a1, s32 a2, s32 a3) {
    CCapturePokemon *pokemon = (CCapturePokemon *) a0;
    Unk020031ac *pos = (Unk020031ac *) a2;

    pokemon->mUnk_3a78.func_v7();
    if (!pokemon->mUnk_2c38) {
        return;
    }
    pokemon->mUnk_224 = a1;
    func_ov003_020f80cc((Unkov003_020f80cc *) pokemon->mUnk_2c38, a1, pokemon, (void *) a2, a3);
    pokemon->mUnk_222 = pokemon->mUnk_2c38->mUnk_0c[a1];
    struct Unkov003_020f8084B *skill = pokemon->mUnk_2c38 != 0 ? pokemon->mUnk_2c38->mUnk_30 : 0;
    if (skill == 0) {
        return;
    }
    if (func_02055e38(skill) == 0) {
        return;
    }
    u16 m = skill->mUnk_180->mUnk_00;
    u16 n = pokemon->mUnk_250[a1].mUnk_06;
    *pos = *pokemon->func_v11();
    s32 r = m * n;
    pos->mUnk_00 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[(pokemon->mUnk_124 >> 4 << 1) + 1], r);
    pos->mUnk_04 += func_020f12e0_mul(((s16 *) &FX_SinCosTable_)[pokemon->mUnk_124 >> 4 << 1], r);
    pokemon->mUnk_b0.func_020139a0(pos, n);
}

void func_ov003_020f1904(CCapturePokemon *a0, s32 a1) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;

    switch (a1) {
        case 0:
            v1 = &a0->mUnk_3a78;
            v1->func_v5(0x10, 1);
            break;
        case 1:
            v2 = &a0->mUnk_3a78;
            v2->func_v5(0x20, 1);
            break;
        case 2:
            v3 = &a0->mUnk_3a78;
            v3->func_v5(0x40, 1);
            break;
        case 3:
            v4 = &a0->mUnk_3a78;
            v4->func_v5(0x80, 1);
            break;
        default:
            v5 = &a0->mUnk_3a78;
            v5->func_v5(0x80, 1);
            break;
    }
    a0->mUnk_3a78.mUnk_13c = 0x1f;
    func_02013d90((Unk02013d90_24 *) &a0->mUnk_3a78.mUnk_f0, 0x10000, 8, 0);
    a0->mUnk_369e = 0x26;
    v6 = &a0->mUnk_3a78;
    v6->func_v6();
}

struct Unkov003_020f1a0cT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CCapturePokemon::func_ov003_020f1a0c() {
    struct Unkov003_020d1d38W *v1;
    s32 v2;
    s32 v3;
    struct Unk02012f04B *v4;
    s32 v5;
    s32 v6;
    Unk020b974c *v7;
    Unkov003_020f8084 *v8;
    struct Unkov003_020f1a0cT sp0;

    mUnk_218 = 0x3c;
    func_v5(1, 0);
    ::func_02010a04((CSkyCapturePokemon *) this, 1, 0);
    mUnk_14 = 0;
    mUnk_b0.func_020139a0_inline();
    ::func_02010968(this, mUnk_124);
    mUnk_23c = 0;
    mUnk_238 = 0;
    mUnk_21a = 1;
    mUnk_3ff4->func_0202208c(0x142);
    v1 = (Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    v2 = data_ov003_0211e22c->mUnk_1e;
    v3 = (v1->mUnk_06 & 1) != 0 ? 0xf0 : v2 * 6 + 0x3c;
    func_ov003_020f8770((Unkov003_020f8770X *) &mUnk_2fe4, (Unkov003_020f8770V *) this, (u16) v3);
    v4 = data_ov003_0211e22c;
    v4->mUnk_1e = v4->mUnk_1e + 1;
    if ((v1->mUnk_06 & 1) != 0) {
        v5 = func_v11()->mUnk_04;
        sp0.mUnk_00 = func_v11()->mUnk_00;
        sp0.mUnk_04 = v5;
        v6 = data_020b6468.func_02023648(0xa4);
        data_020b6468.func_02025dfc(0xa4, v6, (void *) &sp0);
        data_020b6468.func_02025e2c(0xa4, v6, 0x845);
        if ((s32) func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224)) == 0) {
            func_ov003_020ffa44((Unkov003_020d2284 *) (*(s32 *) &data_ov003_0211e224));
            data_020b874c.mUnk_f90 = 0;
        }
    }
    if ((s32) func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224)) == 0) {
        func_ov003_020ffa44((Unkov003_020d2284 *) (*(s32 *) &data_ov003_0211e224));
        v7 = &data_020b974c;
        v7->mUnk_190 = v7->mUnk_190 + mUnk_248->mUnk_34;
        data_ov003_0211e22c->mUnk_1c = mUnk_248->mUnk_34;
        data_020b797c.mUnk_15c = 1;
    }
    v8 = mUnk_2c38;
    if (v8 == 0) {
        return;
    }
    func_ov003_020f8188((Unkov003_020f8188 *) v8);
    mUnk_2c38 = 0;
}

struct Unk020f1c34E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04;
    /* 08 */ Unk020031ac mUnk_08;
    /* 10 */ Unk020031ac mUnk_10;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[2];
};

struct Unk020f1c34O {
    /* 0000 */ u8 pad_00[0x3520];
    /* 3520 */ Unk020f1c34E mUnk_3520[8];
};

void CCapturePokemon::func_ov003_020f1c34() {
    for (s32 i = 0; i < 8; i++) {
        s32 y = func_v11()->mUnk_04 - (data_020c20bc_inline(0x40) << 0xc);
        s32 x = func_v11()->mUnk_00;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_08.mUnk_00 = x;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_08.mUnk_04 = y;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_00 = 0x200;
        s32 v = data_020c20bc_inline(3) << 0xc;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_18 = 0;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_1c = v;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_10.mUnk_00 = 0;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_10.mUnk_04 = -0x1000;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_20 = 0x4cc;
        ((Unk020f1c34O *) this)->mUnk_3520[i].mUnk_24 = 0x4cc;
    }
    mUnk_369c = 0x1e;
}

s32 func_ov003_020d3c10(CCaptureContext *a0, s32 a1);

struct Unkov003_020f1d14B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

static inline struct Unkov003_020f1d14B *func_ov003_020f1d14_inline() {
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020f1d14B *a = ((Unkov003_020f1d14B **) data_ov003_0211e230)[i];

        if (a != NULL && a->mUnk_159 == 1) {
            return a;
        }
    }
    return NULL;
}

void func_ov003_020f1d14(Unkov003_020f0fa4Z *a0) {
    CCaptureContext *v1;

    ((UnkVirtuals *) func_ov003_020f1d14_inline())->func_v14(a0);
    v1 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
    if ((Unkov003_0211e230 *) func_ov003_020d40cc(v1)) {
        func_ov003_020d3c10((CCaptureContext *) v1, a0->mUnk_1e6);
    }
}

s32 func_ov003_020f1d94(Unkov003_020f0fa4 *a0, s32 a1, s32 a2, s32 a3) {
    CCaptureContext *v1;
    u32 v3;
    s32 v4;

    v1 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
    if (v1->func_ov003_020d4088() != 0) {
        return 0;
    }
    if ((Unkov003_0211e230 *) func_ov003_020d40cc(v1)) {
        if ((a0->mUnk_4c.mUnk_1fc->mUnk_00 & 4) == 0) {
            return 0;
        }
    } else if ((a0->mUnk_4c.mUnk_1fc->mUnk_00 & 4) == 0) {
        return 0;
    }
    v3 = a0->mUnk_4c.mUnk_1c4;
    if (v3 >= 8) {
        return 0;
    }
    v4 = a0->mUnk_4c.mUnk_1a0[v3];
    if (v4 == 0) {
        return 0;
    }
    if (a1 >= v4 && a2 < v4) {
        if (a3 != 0) {
            a0->mUnk_4c.mUnk_1c4 = v3 + 1;
            ((CCapturePokemon *) a0)->func_ov003_020f12e0(1, 0);
        }
        return 1;
    }
    return 0;
}

s32 CCapturePokemon::func_ov003_020f1e60() {
    Unkov003_020f0b38 *a0 = (Unkov003_020f0b38 *) this;
    return a0->mUnk_248->mUnk_0e;
}
