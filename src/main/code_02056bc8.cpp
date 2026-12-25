#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055370.h"
#include "main/code_0205dd9c.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "unk_virtuals.h"
#include "main/code_02050b60.h"

void CActorEffectPokemonSkill::func_v27() {
    s32 v1;

    CActorEffect::func_v27();
    v1 = (s32) mUnk_1c;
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
    a1->mUnk_bc = *(struct Unk02056c88Z *) &mUnk_224;
    a1->mUnk_d8 = mUnk_240;
    a1->mUnk_da = mUnk_242;
    a1->mUnk_dc = mUnk_244;
    a1->mUnk_e0 = mUnk_248;
    a1->mUnk_e4 = mUnk_24c;
    a1->mUnk_e8 = *(struct Unk02056c88Y *) mUnk_250;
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
    *(struct Unk02056c88Z *) &mUnk_224 = a1->mUnk_bc;
    mUnk_240 = a1->mUnk_d8;
    mUnk_242 = a1->mUnk_da;
    mUnk_244 = a1->mUnk_dc;
    mUnk_248 = a1->mUnk_e0;
    mUnk_24c = a1->mUnk_e4;
    *(struct Unk02056c88Y *) mUnk_250 = a1->mUnk_e8;
    mUnk_25c = a1->mUnk_f4;
    mUnk_271 = a1->mUnk_f8;
    if (a1->mUnk_f9 != 0) {
        func_v6();
        func_v27();
        v4 = a1->mUnk_a0;
        func_02053858_inline2(v4);
        CActor::func_v20(a1);
        func_02050f2c((struct Unk02050bd8_2 *) this);
        func_02056a44(this);
        return;
    }
    func_v7();
}

struct Unk02056f20Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CActorEffectPokemonSkill::func_02056f20(struct Unk02056f20B *a1) {
    struct Unk02056f20Z *v1;
    s32 v2;

    a1->mUnk_00 = mUnk_1d4;
    a1->mUnk_04 = mUnk_1d8;
    a1->mUnk_08 = mUnk_1dc;
    a1->mUnk_0c = mUnk_1e0;
    a1->mUnk_10 = mUnk_1e6;
    a1->mUnk_11 = mUnk_1e7;
    v1 = (Unk02056f20Z *) (func_v11());
    a1->mUnk_14 = v1->mUnk_00;
    a1->mUnk_18 = v1->mUnk_04;
    a1->mUnk_12 = mUnk_271;
    v2 = mUnk_04_0 != 0;
    a1->mUnk_13 = v2;
    a1->mUnk_1c = mUnk_20.mUnk_88;
}

struct Unk02056fa4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

void CActorEffectPokemonSkill::func_02056fa4(struct Unk02056fa4 *a1) {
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
        func_0205209c((struct Unk0205209cZ *) this);
        func_v5(1, 0);
        v2 = a1->mUnk_1c;
        while (v2 > 0) {
            if (v2 >= 0x1000) {
                func_02011948((struct Unk02012214 *) &mUnk_20, 0x1000, 1);
                v2 -= 0x1000;
            } else {
                func_02011948((struct Unk02012214 *) &mUnk_20, v2, 1);
                v2 = 0;
            }
        }
        mUnk_1f4 = 0x1000;
        mUnk_13c = 0x1f;
        func_02050f2c((struct Unk02050bd8_2 *) this);
        func_02056a44(this);
        return;
    }
    func_v7();
}

CActorEffectPokemonSkill::~CActorEffectPokemonSkill() {}

s32 func_020570ec(struct Unk020570ecV *a0) {
    s32 v1;
    struct Unk020570ecW *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    CActor *v19;
    CActor *v20;
    CActor *v21;
    struct Unk020570ecU b28;
    struct Unk020570ecU b20;
    struct Unk020570ecU b12;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 1:
            func_02054900(v2, a0->mUnk_08);
            break;
        case 2:
            func_02054cbc((struct Unk02054cbcV *) v2, (u16) a0->mUnk_08);
            break;
        case 3:
            func_02054e98((CPokemonSkill *) v2, a0->mUnk_08);
            break;
        case 4:
            func_02054fc4((struct Unk02054fc4Z *) v2, a0->mUnk_08);
            break;
        case 0x14:
            func_02054fe4((CPokemonSkill *) v2, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 5:
            b28.mUnk_00 = a0->mUnk_08;
            b28.mUnk_04 = a0->mUnk_0c;
            func_02055154((struct Unk02055154V *) v2, (struct Unk02055154U *) (&b28));
            break;
        case 0xc:
            func_02054d8c((struct Unk02054900_m *) v2, a0->mUnk_08);
            break;
        case 0xd:
            (void) func_02055370((struct Unk02055370 *) v2, a0->mUnk_08);
            break;
        case 0x28:
            (void) ((CPokemonSkill *) v2)->func_020555d0(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, (u16) a0->mUnk_14);
            break;
        case 0x29:
            (void) func_02055830((struct Unk02055830 *) v2, a0->mUnk_08, a0->mUnk_0c, (u16) a0->mUnk_10, a0->mUnk_14,
                                 a0->mUnk_18, (u16) a0->mUnk_1c);
            break;
        case 0xf:
            func_020559c0((struct Unk020559c0 *) v2, a0->mUnk_08, (s16) a0->mUnk_0c);
            break;
        case 0xe:
            b20.mUnk_00 = a0->mUnk_08;
            b20.mUnk_04 = a0->mUnk_0c;
            func_020551f0((struct Unk020551f0U *) v2, (struct Unk020551f0T *) (&b20), a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x16:
            b12.mUnk_00 = a0->mUnk_08;
            b12.mUnk_04 = a0->mUnk_0c;
            func_020552ac((struct Unk020552ac *) v2, (struct Unk02054900 *) &b12, a0->mUnk_10, a0->mUnk_14,
                          a0->mUnk_18);
            break;
        case 0x10:
            func_02055b04((struct Unk02055b04 *) v2, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14,
                          (u16) a0->mUnk_18, (u16) a0->mUnk_1c);
            break;
        case 0x27:
            ((CPokemonSkill *) v2)->func_02055bec(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, (u16) a0->mUnk_14);
            break;
        case 0x21:
            v3 = a0->mUnk_08;
            v4 = a0->mUnk_0c;
            v2->mUnk_4c = 1;
            v2->mUnk_44 = v3;
            v2->mUnk_48 = v4;
            break;
        case 0x22:
            v5 = a0->mUnk_08;
            v2->mUnk_4c = 1;
            v2->mUnk_44 = v5;
            v2->mUnk_48 = 0;
            break;
        case 0x24:
            v6 = a0->mUnk_0c;
            v7 = a0->mUnk_10;
            v2->mUnk_50 = a0->mUnk_08;
            v2->mUnk_54 = v6;
            v2->mUnk_58 = v7;
            v2->mUnk_5c = 1;
            break;
        case 0x25:
            v8 = a0->mUnk_0c;
            v9 = a0->mUnk_10;
            v2->mUnk_50 = a0->mUnk_08;
            v2->mUnk_54 = v8;
            v2->mUnk_58 = v9;
            v2->mUnk_5c = 2;
            break;
        case 0x23:
            v2->mUnk_60 = a0->mUnk_08;
            break;
        case 0x26:
            v2->mUnk_18 = a0->mUnk_08;
            break;
        case 0x1a:
            v2->mUnk_6c = v2->mUnk_6c | 1;
            break;
        case 0x1b:
            v10 = a0->mUnk_08;
            v11 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 2;
            v2->mUnk_64 = v10;
            v2->mUnk_68 = v11;
            break;
        case 0x1c:
            v12 = a0->mUnk_08;
            v13 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 4;
            v2->mUnk_64 = v12;
            v2->mUnk_68 = v13;
            break;
        case 0x1d:
            v14 = a0->mUnk_0c;
            if (a0->mUnk_08 != 0) {
                v2->mUnk_6c = v2->mUnk_6c | 0x10;
            }
            if (v14 != 0) {
                v2->mUnk_6c = v2->mUnk_6c | 0x20;
            }
            break;
        case 0x1e:
            if (a0->mUnk_08 == 2) {
                v2->mUnk_6c = v2->mUnk_6c | 8;
            }
            break;
        case 0x1f:
            v15 = a0->mUnk_08;
            v2->mUnk_6c = v2->mUnk_6c | 0x40;
            v2->mUnk_6e = v15;
            break;
        case 0x20:
            v16 = a0->mUnk_08;
            v17 = a0->mUnk_0c;
            v2->mUnk_6c = v2->mUnk_6c | 1;
            v2->mUnk_70 = v16;
            v2->mUnk_71 = v17;
            break;
        case 6:
            return v2->mUnk_180->mUnk_04;
        case 7:
            v18 = a0->mUnk_08;
            if (v18 < v2->mUnk_18c) {
                return (s32) &v2->mUnk_198[v18];
            }
            return 0;
        case 8:
            v19 = v2->mUnk_188;
            if (!v19) {
                return 0;
            }
            return v19->func_v11()->mUnk_00;
        case 9:
            v20 = v2->mUnk_188;
            if (!v20) {
                return 0;
            }
            return v20->func_v11()->mUnk_04;
        case 0xa:
            return v2->mUnk_188->mUnk_124;
        case 0xb:
            v21 = v2->mUnk_188;
            return v21->mUnk_f0.mUnk_04 + v21->mUnk_f0.mUnk_08;
        case 0x11:
            return v2->mUnk_180->mUnk_1a[a0->mUnk_08];
        case 0x15:
            return v2->mUnk_180->mUnk_00;
        case 0x12:
            return v2->mUnk_11;
        case 0x17:
            return v2->mUnk_14[a0->mUnk_08];
        case 0x18:
            v2->mUnk_12 = a0->mUnk_08;
            break;
        case 0x19:
            return v2->mUnk_12;
        case 0x13:
            return func_0200326c((u8) a0->mUnk_04_1);
        case 0x2a:
            return v2->mUnk_74;
        case 0x2b:
            return v2->mUnk_78;
    }
    return 0;
}

s32 func_02057630(struct Unk02057630 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 0:
            (*v2)->mUnk_24(v2, a0->mUnk_08, a0->mUnk_0c);
            break;
        case 1:
            (*v2)->mUnk_5c(v2, 0);
            break;
    }
    return 0;
}

void func_02057684(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        data_020bd32c.func_0205e43c(0, 0);
    }
    func_0202299c((struct Unk0202299c *) func_020227d8(), v1);
}

void func_020576b8(s32 *a0) {
    func_02022a04((struct Unk020228b8 *) func_020227d8(), *a0);
}

void func_020576d0(s32 *a0) {
    func_02022ad4((struct Unk0202299c *) func_020227d8(), *a0);
}

void func_020576e8(void) {
    func_02022b3c((struct Unk020228b8_2 *) (struct Unk020228b8 *) func_020227d8());
}

s32 func_020576f8(void) {
    return func_020227d8()->mUnk_248;
}

void func_02057708(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        data_020bd32c.func_0205e43c(0, 0);
    }
    func_020228ec((struct Unk020228ec *) func_020227d8(), v1);
}

void func_0205773c(s32 *a0) {
    func_02022944((struct Unk020228ec *) func_020227d8(), *a0);
}

s32 func_02057754(void) {
    func_02022b84((struct Unk020228b8 *) func_020227d8());
    return 0;
}

s32 func_02057768(struct Unk02057768Z *a0) {
    func_0201ccb8((struct Unk0201ccb8Z *) &data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02057784(struct Unk02057784 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_020577c0(struct Unk02057784 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02057800(struct Unk02057784 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

s32 func_02057840(struct Unk02057784 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 1);
    return 0;
}
