#include "main/code_02050b60.h"
#include "main/code_02053fac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "unk_virtuals.h"
#include "fx_mtx44.h"

void CActorEffect::func_02050b60() {
    mUnk_1e6 = 0;
    mUnk_242 = 0;
    mUnk_240 = 1;
    mUnk_25c = 0;
    mUnk_244 = 0;
    mUnk_248 = 0;
    mUnk_24c = 0;
    mUnk_1ec = 0;
    mUnk_1f4 = 0x1000;
}

void CActorEffect::func_02050b9c() {
    mUnk_1e6 = 0;
    mUnk_242 = 0;
    mUnk_240 = 1;
    mUnk_244 = 0;
    mUnk_248 = 0;
    mUnk_24c = 0;
    mUnk_25c = 0;
    mUnk_1ec = 0;
    mUnk_1f4 = 0x1000;
}

void CActorEffect::func_v2(s32 a1) {
    if (mUnk_1e6 == 4) {
        func_v7();
        return;
    }
    func_02050c00((struct Unk02050bd8_2 *) this, a1);
}

struct Unk02056d9c_3 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cD_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02056d9cC_2 {
    /* 00 */ struct Unk02056d9cD_3 mUnk_00;
};

struct Unk02050bd8_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x18];
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0xc8];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 pad_1e8[0x1];
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 pad_208[0x10];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ u8 pad_220[0x4];
    /* 224 */ struct Unk02056d9c_3 mUnk_224;
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ struct Unk02056d9cC_2 mUnk_250;
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0xb];
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0x5];
    /* 271 */ u8 mUnk_271;
    /* 272 */ u8 pad_272[0x2];
};

void func_02050c00(struct Unk02050bd8_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;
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

    v1 = a0->mUnk_1e6;
    v2 = a0->mUnk_1e0;
    a0->mUnk_1e7 = 5;
    v3 = a0->mUnk_1e6;
    switch (v3) {
        case 1:
            v4 = a0->mUnk_1d4;
            if (v4 > 0) {
                a0->mUnk_1e0 = a0->mUnk_1e0 + a1;
                if (v2 >= a0->mUnk_1d4) {
                    func_02051a1c((struct Unk02051a1cY *) a0);
                }
            } else if (v4 == -2) {
                v6 = a0->mUnk_24 == 0;
                if (v6 != 0) {
                    func_02051a1c((struct Unk02051a1cY *) a0);
                }
                ((CActorEffect *) a0)->func_v26();
            } else if (v4 == -3) {
                v5 = (a0->mUnk_f0 & 0x80000000) != 0;
                if (v5 == 0) {
                    func_02051a1c((struct Unk02051a1cY *) a0);
                }
            } else if (v4 == -4 && ((CActorEffect *) a0)->func_v13() == 0) {
                func_02051a1c((struct Unk02051a1cY *) a0);
            }
            break;
        case 2:
            v7 = a0->mUnk_1d8;
            if (v7 > 0) {
                a0->mUnk_1e0 = a0->mUnk_1e0 + a1;
                if (v2 >= a0->mUnk_1d8) {
                    a0->mUnk_1e0 = 0;
                    ((CActorEffect *) a0)->func_v23(a0->mUnk_1dc);
                }
            } else if (v7 == -2) {
                v9 = a0->mUnk_24 == 0;
                if (v9 != 0) {
                    a0->mUnk_1e0 = 0;
                    ((CActorEffect *) a0)->func_v23(a0->mUnk_1dc);
                }
            } else if (v7 == -3) {
                v8 = (a0->mUnk_f0 & 0x80000000) != 0;
                if (v8 == 0) {
                    ((CActorEffect *) a0)->func_v23(a0->mUnk_1dc);
                }
            } else if (v7 == -4 && ((CActorEffect *) a0)->func_v13() == 0) {
                ((CActorEffect *) a0)->func_v23(a0->mUnk_1dc);
            }
            break;
        case 3:
            if (a0->mUnk_1dc == -2) {
                v10 = a0->mUnk_24 == 0;
                if (v10 != 0) {
                    a0->mUnk_1e0 = 0;
                    a0->mUnk_1e6 = 4;
                }
            } else {
                a0->mUnk_1e0 = a0->mUnk_1e0 + a1;
                if (v2 >= a0->mUnk_1dc) {
                    a0->mUnk_1e0 = 0;
                    a0->mUnk_1e6 = 4;
                }
            }
            break;
    }
    v11 = a0->mUnk_1e6;
    if (v1 != v11) {
        a0->mUnk_1e7 = v11;
    }
    if ((u32) ((a0->mUnk_1e6 + 0xff) & 0xff) <= 2) {
        ((CActor *) a0)->func_0201046c(a1);
        a0->mUnk_218 = ((CActorEffect *) a0)->func_v11()->mUnk_00;
        v12 = a0->mUnk_f4 + a0->mUnk_f8;
        a0->mUnk_21c = ((CActorEffect *) a0)->func_v11()->mUnk_04 - v12;
    }
    ((CActorEffectPokemonSkill *) a0)->func_02050f2c();
    ((UnkVirtuals *) a0)->func_v25(a1);
    ((s32(*)(...)) func_0205167c)(a0, a1);
    if (a0->mUnk_242 == 7) {
        return;
    }
    v13 = a0->mUnk_1f4;
    v14 = a0->mUnk_1f8;
    v15 = FX_Mul(v13, v14);
    a0->mUnk_160 = v15;
    a0->mUnk_164 = v15;
}

s32 CActorEffectPokemonSkill::func_02050f2c() {
    struct Unk02050bd8_2 *a0 = (struct Unk02050bd8_2 *) this;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    s32 v15;

    if (a0->mUnk_1e6 == 1) {
        if (a0->mUnk_1e4 == 1) {
            if (a0->mUnk_1e0 >= a0->mUnk_1d4) {
                a0->mUnk_1f4 = 0x1000;
            } else {
                v3 = a0->mUnk_1e0 << 0xc;
                v4 = a0->mUnk_1d4 << 0xc;
                a0->mUnk_1f4 = (s32) ((((s64) v3 << 0xc) / (s64) v4));
            }
        } else {
            if (a0->mUnk_1e0 >= a0->mUnk_1d4) {
                a0->mUnk_13c = 0x1f;
            } else {
                a0->mUnk_13c = ((a0->mUnk_1e0 << 5) - a0->mUnk_1e0) / a0->mUnk_1d4;
            }
        }
    }
    v7 = a0->mUnk_1e6;
    if (v7 != 3 || (v7 = a0->mUnk_268) != 0) {
        return v7;
    }
    if (a0->mUnk_1e5 == 1) {
        if (a0->mUnk_1e0 >= a0->mUnk_1dc) {
            a0->mUnk_1f4 = 0x1000;
            return 0x1000;
        }
        v10 = a0->mUnk_1dc - a0->mUnk_1e0 << 0xc;
        v11 = a0->mUnk_1dc << 0xc;
        v12 = (s32) ((((s64) v10 << 0xc) / (s64) v11));
        a0->mUnk_1f4 = v12;
        return v12;
    }
    if (a0->mUnk_1e0 >= a0->mUnk_1dc) {
        a0->mUnk_13c = 0;
        return 0;
    }
    v14 = a0->mUnk_1dc - a0->mUnk_1e0;
    v15 = ((v14 << 5) - v14) / a0->mUnk_1dc;
    a0->mUnk_13c = v15;
    return v15;
}
