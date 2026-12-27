#include "unk_plain_types.h"
#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055370.h"
#include "main/code_02053858.h"
#include "main/code_0205dd9c.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "unk_virtuals.h"
#include "main/code_02050b60.h"

void CActorEffectPokemonSkill::func_02056878(struct Unk02055da8C *a1) {
    mUnk_26c = a1;
    if (a1) {
        mUnk_1e4 = a1->mUnk_20;
        mUnk_1e5 = mUnk_26c->mUnk_21;
    }
    mUnk_271 = 0;
    mUnk_270 = 0;
}

void CActorEffectPokemonSkill::func_v2(s32 a1) {
    s32 v1;

    if (mUnk_242 == 7) {
        mUnk_271 |= 1;
    }
    v1 = mUnk_270;
    if (v1 != 0) {
        mUnk_270 = v1 - 1;
    }
    CActorEffect::func_v2(a1);
    func_020568f4();
    func_02056a44();
}

void CActorEffectPokemonSkill::func_020568f4() {
    struct Unk02055da8C *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    if ((mUnk_271 & 1) == 0 && (v2 = mUnk_26c)) {
        v3 = mUnk_1e6;
        v4 = mUnk_148.mUnk_18;
        v5 = mUnk_148.mUnk_1c;
        switch (v3) {
            case 1:
                v6 = v2->mUnk_00;
                v7 = v2->mUnk_02;
                v4 = (s32) (((s64) v4 * v6 + 0x800) >> 12);
                v5 = (s32) (((s64) v5 * v7 + 0x800) >> 12);
                break;
            case 2:
                v8 = v2->mUnk_04;
                v9 = v2->mUnk_06;
                v4 = (s32) (((s64) v4 * v8 + 0x800) >> 12);
                v10 = ((s64) v5 * v9 + 0x800);
                mUnk_148.mUnk_18 = v4;
                v5 = (s32) (v10 >> 12);
                mUnk_148.mUnk_1c = v5;
                break;
            case 3:
                v11 = v2->mUnk_08;
                v12 = v2->mUnk_0a;
                v4 = (s32) (((s64) v4 * v11 + 0x800) >> 12);
                v5 = (s32) (((s64) v5 * v12 + 0x800) >> 12);
                break;
        }
        v13 = mUnk_271;
        if ((v13 & 4) != 0) {
            v4 *= -1;
        }
        if ((v13 & 8) != 0) {
            v5 *= -1;
        }
        mUnk_148.mUnk_18 = v4;
        mUnk_148.mUnk_1c = v5;
        return;
    }
    if ((mUnk_271 & 0xc) == 0) {
        return;
    }
    v14 = mUnk_148.mUnk_18;
    v15 = mUnk_148.mUnk_1c;
    if ((mUnk_271 & 4) != 0) {
        v14 *= -1;
    }
    if ((mUnk_271 & 8) != 0) {
        v15 *= -1;
    }
    mUnk_148.mUnk_18 = v14;
    mUnk_148.mUnk_1c = v15;
}

void CActorEffectPokemonSkill::func_02056a44() {
    s32 v1;

    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s32 v12;

    v1 = mUnk_1e6;
    if ((u32) ((v1 + 0xff) & 0xff) > 2) {
        return;
    }
    if (v1 == 1) {
        mUnk_218 = func_v11()->mUnk_00 + (mUnk_26c->mUnk_1a * 0x1000);
        v3 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
        mUnk_21c = func_v11()->mUnk_04 - v3 + (mUnk_26c->mUnk_1c * 0x1000);
        v4 = mUnk_26c->mUnk_14 * 0x1000;
        v5 = mUnk_148.mUnk_18;
        v6 = (s64) v4 * v5;
        v7 = (s32) ((v6 + 0x800) >> 12);
        if (v7 < 0) {
            v7 = -v7;
        }
        mUnk_220 = v7;
        return;
    }
    mUnk_218 = func_v11()->mUnk_00 + (mUnk_26c->mUnk_1b * 0x1000);
    v8 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    mUnk_21c = func_v11()->mUnk_04 - v8 + (mUnk_26c->mUnk_1d << 0xc);
    v9 = mUnk_26c->mUnk_15 << 0xc;
    v10 = mUnk_148.mUnk_18;
    v11 = (s64) v9 * v10;
    v12 = (s32) ((v11 + 0x800) >> 12);
    if (v12 < 0) {
        v12 = -v12;
    }
    mUnk_220 = v12;
}

void CActorEffectPokemonSkill::func_v26() {
    Unk02010668 *v1;

    CActorEffect::func_v26();
    v1 = mUnk_1c;
    if (v1 == mUnk_260[0]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_16;
        return;
    }
    if (v1 == mUnk_260[1]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_17;
        return;
    }
    if (v1 == mUnk_260[2]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_18;
    }
}

void CActorEffectPokemonSkill::func_v27() {
    Unk02010668 *v1;

    CActorEffect::func_v27();
    v1 = mUnk_1c;
    if (v1 == mUnk_260[0]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_16;
        return;
    }
    if (v1 == mUnk_260[1]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_17;
        return;
    }
    if (v1 == mUnk_260[2]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_18;
    }
}

s32 func_02056c28(struct Unk02056c28 *a0, s32 a1) {
    if ((a0->mUnk_271 & 2) == 0 || a0->mUnk_270 != 0) {
        return 0;
    }
    if (a0->mUnk_220 == 0) {
        return 0;
    }
    return (u32) (a0->mUnk_1e6 - 1) <= 1;
}

s32 func_02056c70(struct Unk02056c28 *a0) {
    struct Unk02056c70 *v1;

    v1 = a0->mUnk_26c;
    return v1 ? v1->mUnk_15 << 0xc : 0;
}

void CActorEffectPokemonSkill::func_v19(struct Unk02010a20T *a1) {
    CActor::func_v19(a1);
    a1->mUnk_88 = mUnk_1d4;
    a1->mUnk_8c = mUnk_1d8;
    a1->mUnk_90 = mUnk_1dc;
    a1->mUnk_94 = mUnk_1e0;
    a1->mUnk_98 = mUnk_1e6;
    a1->mUnk_99 = mUnk_1e7;
    a1->mUnk_9a = mUnk_1e9;
    a1->mUnk_9c = mUnk_1ea;
    a1->mUnk_9e = mUnk_1ec;
    a1->mUnk_a0 = mUnk_148.mUnk_22;
    a1->mUnk_a4 = mUnk_1f0;
    a1->mUnk_a8 = mUnk_1f4;
    a1->mUnk_ac = mUnk_1f8;
    a1->mUnk_b0 = mUnk_1fc;
    a1->mUnk_b4 = mUnk_200.mUnk_00;
    a1->mUnk_b8 = mUnk_200.mUnk_04;
    a1->mUnk_bc = mUnk_224;
    a1->mUnk_d8 = mUnk_240;
    a1->mUnk_da = mUnk_242;
    a1->mUnk_dc = mUnk_244;
    a1->mUnk_e0 = mUnk_248;
    a1->mUnk_e4 = mUnk_24c;
    a1->mUnk_e8 = mUnk_250;
    a1->mUnk_f4 = mUnk_25c;
    a1->mUnk_f8 = mUnk_271;
    a1->mUnk_f9 = mUnk_04_0 != 0;
}

void CActorEffectPokemonSkill::func_v20(struct Unk02010a20T *a1) {
    u16 v4;

    mUnk_1d4 = a1->mUnk_88;
    mUnk_1d8 = a1->mUnk_8c;
    mUnk_1dc = a1->mUnk_90;
    mUnk_1e0 = a1->mUnk_94;
    mUnk_1e6 = a1->mUnk_98;
    mUnk_1e7 = a1->mUnk_99;
    mUnk_1e9 = a1->mUnk_9a;
    mUnk_1ea = a1->mUnk_9c;
    mUnk_1ec = a1->mUnk_9e;
    mUnk_1f0 = a1->mUnk_a4;
    mUnk_1f4 = a1->mUnk_a8;
    mUnk_1f8 = a1->mUnk_ac;
    mUnk_1fc = a1->mUnk_b0;
    mUnk_200.mUnk_00 = a1->mUnk_b4;
    mUnk_200.mUnk_04 = a1->mUnk_b8;
    mUnk_224 = a1->mUnk_bc;
    mUnk_240 = a1->mUnk_d8;
    mUnk_242 = a1->mUnk_da;
    mUnk_244 = a1->mUnk_dc;
    mUnk_248 = a1->mUnk_e0;
    mUnk_24c = a1->mUnk_e4;
    mUnk_250 = a1->mUnk_e8;
    mUnk_25c = a1->mUnk_f4;
    mUnk_271 = a1->mUnk_f8;
    if (a1->mUnk_f9 != 0) {
        func_v6();
        func_v27();
        v4 = a1->mUnk_a0;
        func_02053858_inline2(v4);
        CActor::func_v20(a1);
        func_02050f2c();
        func_02056a44();
        return;
    }
    func_v7();
}

void CActorEffectPokemonSkill::func_02056f20(struct Unk02056f20B *a1) {
    struct Unk020031ac *v1;
    s32 v2;

    a1->mUnk_00 = mUnk_1d4;
    a1->mUnk_04 = mUnk_1d8;
    a1->mUnk_08 = mUnk_1dc;
    a1->mUnk_0c = mUnk_1e0;
    a1->mUnk_10 = mUnk_1e6;
    a1->mUnk_11 = mUnk_1e7;
    v1 = (func_v11());
    a1->mUnk_14 = v1->mUnk_00;
    a1->mUnk_18 = v1->mUnk_04;
    a1->mUnk_12 = mUnk_271;
    v2 = mUnk_04_0 != 0;
    a1->mUnk_13 = v2;
    a1->mUnk_1c = mUnk_20.mUnk_88;
}

void CActorEffectPokemonSkill::func_02056fa4(Unk02056f20B *a1) {
    s32 v2;

    mUnk_1d4 = a1->mUnk_00;
    mUnk_1d8 = a1->mUnk_04;
    mUnk_1dc = a1->mUnk_08;
    mUnk_1e0 = a1->mUnk_0c;
    mUnk_1e6 = a1->mUnk_10;
    mUnk_1e7 = a1->mUnk_11;
    func_v9(a1->mUnk_14, a1->mUnk_18);
    mUnk_271 = a1->mUnk_12;
    if (a1->mUnk_13 != 0) {
        func_v6();
        func_v27();
        func_0205209c();
        func_v5(1, 0);
        v2 = a1->mUnk_1c;
        while (v2 > 0) {
            if (v2 >= 0x1000) {
                mUnk_20.func_02011948(0x1000, 1);
                v2 -= 0x1000;
            } else {
                mUnk_20.func_02011948(v2, 1);
                v2 = 0;
            }
        }
        mUnk_1f4 = 0x1000;
        mUnk_13c = 0x1f;
        func_02050f2c();
        func_02056a44();
        return;
    }
    func_v7();
}
