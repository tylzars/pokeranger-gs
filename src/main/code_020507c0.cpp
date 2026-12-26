#include "unk_plain_types.h"
#include "main/code_0204f000.h"
#include "main/code_0204f230.h"
#include "main/code_02000b98.h"
#include "main/code_0204fea8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "fx_sincos.h"
#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "code_02094ec4.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02043bdc.h"
#include "main/code_020422a4.h"
#include "main/code_0204d88c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204b960.h"
#include "main/code_02010000.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02050b60.h"
#include "main/code_02053fac.h"
#include "main/code_0200910c.h"
#include "main/code_0205167c.h"
#include "unk_virtuals.h"
#include "fx_mtx44.h"
#include "main/code_0205103c.h"
#include "main/code_0201071c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02012314.h"
#include "main/code_02028e3c.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"

CActorEffect::CActorEffect() {
    mUnk_1e8 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_260[i] = 0;
    }
    func_02050b60();
}

CActorEffect::~CActorEffect() {
    func_02050b9c();
}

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

struct Unk02056d9c_3 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cC_2 {
    /* 00 */ struct UnkS32x3 mUnk_00;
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

void CActorEffect::func_v2(s32 a1) {
    if (mUnk_1e6 == 4) {
        func_v7();
        return;
    }
    func_02050c00((struct Unk02050bd8_2 *) this, a1);
}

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
        ((CActor *) a0)->CActor::func_v2(a1);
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
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    s32 v15;

    if (mUnk_1e6 == 1) {
        if (mUnk_1e4 == 1) {
            if (mUnk_1e0 >= mUnk_1d4) {
                mUnk_1f4 = 0x1000;
            } else {
                v3 = mUnk_1e0 << 0xc;
                v4 = mUnk_1d4 << 0xc;
                mUnk_1f4 = (s32) ((((s64) v3 << 0xc) / (s64) v4));
            }
        } else {
            if (mUnk_1e0 >= mUnk_1d4) {
                mUnk_13c = 0x1f;
            } else {
                mUnk_13c = ((mUnk_1e0 << 5) - mUnk_1e0) / mUnk_1d4;
            }
        }
    }
    v7 = mUnk_1e6;
    if (v7 != 3 || (v7 = mUnk_260[2]) != 0) {
        return v7;
    }
    if (mUnk_1e5 == 1) {
        if (mUnk_1e0 >= mUnk_1dc) {
            mUnk_1f4 = 0x1000;
            return 0x1000;
        }
        v10 = mUnk_1dc - mUnk_1e0 << 0xc;
        v11 = mUnk_1dc << 0xc;
        v12 = (s32) ((((s64) v10 << 0xc) / (s64) v11));
        mUnk_1f4 = v12;
        return v12;
    }
    if (mUnk_1e0 >= mUnk_1dc) {
        mUnk_13c = 0;
        return 0;
    }
    v14 = mUnk_1dc - mUnk_1e0;
    v15 = ((v14 << 5) - v14) / mUnk_1dc;
    mUnk_13c = v15;
    return v15;
}

static inline s32 func_0205103c_inline5(u16 a) {
    return FX_SinIdx(a);
}

static inline s32 func_0205103c_inline6(u16 a) {
    return FX_CosIdx(a);
}

static inline void func_0205103c_inline(struct Unk0205103c *a, u16 b) {
    a->mUnk_16a = b;
    a->mUnk_16c = func_0205103c_inline5(a->mUnk_16a);
    a->mUnk_170 = func_0205103c_inline6(a->mUnk_16a);
}

static inline BOOL func_0205103c_inline2(struct Unk0205103c *a) {
    return (a->mUnk_f0 & 0x80000000) != 0;
}

static inline void func_0205103c_inline3(struct Unk0205103c *a, u16 b, s32 c) {
    s32 d = func_0205103c_inline6(b);
    a->mUnk_210.mUnk_00 = a->mUnk_208.mUnk_00 + FX_Mul(d, c);
    d = func_0205103c_inline5(b);
    a->mUnk_210.mUnk_04 = a->mUnk_208.mUnk_04 + FX_Mul(d, c);
}

static inline void func_0205103c_inline4(CActorEffect *a, struct Unk0205103c *b, u16 c, s32 d) {
    s32 e = func_0205103c_inline6(c);
    s32 f = func_0205103c_inline5(c);
    a->func_v9(b->mUnk_200.mUnk_00 + FX_Mul(e, d), b->mUnk_200.mUnk_04 + FX_Mul(f, d));
}

void CActorEffect::func_v25() {
    struct Unk0205103c *a = (struct Unk0205103c *) this;

    if (a->mUnk_240 == 0 && a->mUnk_1ec != 0) {
        func_0205103c_inline(a, a->mUnk_1ec + a->mUnk_16a);
    }
    if (a->mUnk_24c == 1) {
        if (a->mUnk_1f0 == a->mUnk_248) {
            a->mUnk_244 = 0;
            a->mUnk_248 = 0;
            a->mUnk_24c = 0;
        } else {
            a->mUnk_1f0 += a->mUnk_244;
            if (a->mUnk_244 >= 0) {
                if (a->mUnk_1f0 >= a->mUnk_248) {
                    a->mUnk_1f0 = a->mUnk_248;
                }
            } else if (a->mUnk_1f0 <= a->mUnk_248) {
                a->mUnk_1f0 = a->mUnk_248;
            }
        }
    }
    switch (a->mUnk_242) {
        case 0:
            break;
        case 1:
            if (a->mUnk_24c == 1) {
                a->mUnk_b0.func_02013a88(a->mUnk_124, a->mUnk_1f0);
            }
            break;
        case 4: {
            struct Unk0205f634 *b = &a->mUnk_224_B;
            b->mUnk_04 += b->mUnk_06;
            a->mUnk_b0.func_02013a88(b->mUnk_04, a->mUnk_1f0);
            if (a->mUnk_240 != 0) {
                func_0205103c_inline(a, b->mUnk_04 - 0x4000);
            }
            break;
        }
        case 9:
            if (a->mUnk_1fc != a->mUnk_224_E.mUnk_0c) {
                a->mUnk_1fc += a->mUnk_224_E.mUnk_10;
                if (a->mUnk_1fc >= a->mUnk_224_E.mUnk_0c) {
                    a->mUnk_1fc = a->mUnk_224_E.mUnk_0c;
                }
                s32 b = a->mUnk_1fc;
                s32 c = FX_Mul(b, a->mUnk_224_E.mUnk_14);
                a->mUnk_b0.mUnk_2c = b;
                a->mUnk_b0.mUnk_30 = c;
            }
            break;
        case 10: {
            struct Unk0205103cF *b = &a->mUnk_224_F;
            b->mUnk_04 += b->mUnk_08;
            s32 c = func_0205103c_inline6(b->mUnk_0c);
            a->mUnk_200.mUnk_00 += FX_Mul(c, a->mUnk_1f0);
            c = func_0205103c_inline5(b->mUnk_0c);
            a->mUnk_200.mUnk_04 += FX_Mul(c, a->mUnk_1f0);
            a->mUnk_1ea += b->mUnk_0e;
            c = func_0205103c_inline5(a->mUnk_1ea);
            func_0205103c_inline4(this, a, b->mUnk_0c + 0x4000, FX_Mul(c, b->mUnk_04));
            break;
        }
    }
    if (a->mUnk_1e6 == 2) {
        switch (a->mUnk_242) {
            case 0:
                break;
            case 5: {
                struct Unk0205103cC *b = &a->mUnk_224_C;
                if (!func_0205103c_inline2(a)) {
                    a->mUnk_b0.func_02013a88(b->mUnk_08, 0);
                }
                break;
            }
            case 6:
            case 8:
                a = (struct Unk0205103c *) this;
                break;
            case 7: {
                struct Unk0205103cD *b = &a->mUnk_224_D;
                if (a->mUnk_160 < b->mUnk_10) {
                    a->mUnk_1ea += b->mUnk_16;
                    func_02010968(a->mUnk_1ea);
                    func_0205103c_inline(a, a->mUnk_1ea);
                    s32 c = b->mUnk_0c + a->mUnk_160;
                    if (c >= b->mUnk_10) {
                        c = b->mUnk_10;
                    }
                    a->mUnk_160 = c;
                    a->mUnk_164 = 0x1000;
                    func_0205103c_inline3(a, a->mUnk_1ea, c << 7);
                } else if (b->mUnk_16 != 0) {
                    a->mUnk_1ea += b->mUnk_16;
                    func_02010968(a->mUnk_1ea);
                    func_0205103c_inline(a, a->mUnk_1ea);
                    func_0205103c_inline3(a, a->mUnk_1ea, b->mUnk_10 << 7);
                }
                break;
            }
        }
    }
    if (a->mUnk_1e6 == 3) {
        switch (a->mUnk_242) {
            case 7: {
                struct Unk0205103cD *b = &a->mUnk_224_D;
                a->mUnk_b0.func_02013a88(b->mUnk_14, b->mUnk_08);
                a->mUnk_208 = *(struct UnkS32x2 *) func_v11();
                func_0205103c_inline3(a, a->mUnk_124, a->mUnk_160 << 7);
                break;
            }
        }
    }
}

struct Unk02056d9c_4 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cC_3 {
    /* 00 */ struct UnkS32x3 mUnk_00;
};

struct Unk02050bd8_3 {
    /* 000 */ struct Unk02050c00 *mUnk_00;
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
    /* 224 */ struct Unk02056d9c_4 mUnk_224;
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ struct Unk02056d9cC_3 mUnk_250;
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0xb];
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0x5];
    /* 271 */ u8 mUnk_271;
    /* 272 */ u8 pad_272[0x2];
};

void func_0205167c(struct Unk02050bd8_3 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_25c;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_1f8;
            if (a0->mUnk_1e9 == 0) {
                v4 = v2 + a0->mUnk_250.mUnk_00.mUnk_08;
                a0->mUnk_1f8 = v4;
                v5 = a0->mUnk_250.mUnk_00.mUnk_04;
                if (v4 < v5) {
                    return;
                }
                a0->mUnk_1f8 = v5;
                a0->mUnk_1e9 = 1;
                return;
            }
            v6 = v2 - a0->mUnk_250.mUnk_00.mUnk_08;
            a0->mUnk_1f8 = v6;
            v7 = a0->mUnk_250.mUnk_00.mUnk_00;
            if (v6 > v7) {
                return;
            }
            a0->mUnk_1f8 = v7;
            a0->mUnk_1e9 = 0;
            break;
        case 2:
            v8 = a0->mUnk_250.mUnk_00.mUnk_08;
            if (v8 > 0) {
                v9 = a0->mUnk_1f8 + v8;
                a0->mUnk_1f8 = v9;
                v10 = a0->mUnk_250.mUnk_00.mUnk_04;
                if (v9 < v10) {
                    return;
                }
                a0->mUnk_1f8 = v10;
                a0->mUnk_25c = 0;
                return;
            }
            if (v8 < 0) {
                v11 = a0->mUnk_1f8 + v8;
                a0->mUnk_1f8 = v11;
                v12 = a0->mUnk_250.mUnk_00.mUnk_04;
                if (v11 > v12) {
                    return;
                }
                a0->mUnk_1f8 = v12;
                a0->mUnk_25c = 0;
                return;
            }
            a0->mUnk_1f8 = a0->mUnk_250.mUnk_00.mUnk_04;
            a0->mUnk_25c = 0;
            break;
    }
}

void CActorEffect::func_v3() {
    if ((u32) ((mUnk_1e6 + 0xff) & 0xff) > 2) {
        return;
    }
    CActor::func_v3();
}

s32 func_02051784(struct Unk02051784Z *a0, s32 a1, void *a2) {
    a0->mUnk_260[a1] = a2;
    return 1;
}

void func_02051794(s32 a0, void *a1) {
    MIi_CpuCopyFast(a1, (void *) (a0 + 0x224), 0x20);
}

void func_020517b0(s32 a0, void *a1) {
    MIi_CpuCopyFast(a1, (void *) (a0 + 0x244), 0xc);
}

void func_020517cc(s32 a0, void *a1) {
    MIi_CpuCopyFast(a1, (void *) (a0 + 0x250), 0x10);
}

static inline void setAngle020517e8(struct Unk020517e8 *a0, u16 ang) {
    a0->mUnk_16a = ang;
    a0->mUnk_16c = (FX_SinCosTable_)[(a0->mUnk_16a >> 4) * 2];
    a0->mUnk_170 = (FX_SinCosTable_)[(a0->mUnk_16a >> 4) * 2 + 1];
}
void func_020517e8(struct Unk020517e8 *a0, s32 a1) {
    ((CActor *) a0)->func_02010968(a1);
    if (a0->mUnk_240 != 0 && a0->mUnk_28 == 0) {
        setAngle020517e8(a0, a1 - 0x4000);
        return;
    }
    setAngle020517e8(a0, 0);
}

s32 CActorEffect::func_v22(s32 a1, s32 a2, s32 a3) {
    if (a1) {
        mUnk_1e6 = 1;
    } else if (a2) {
        mUnk_1e6 = 2;
    } else if (a3) {
        mUnk_1e6 = 3;
    } else {
        mUnk_1e6 = 4;
    }
    mUnk_1e0 = 0;
    mUnk_1d4 = a1;
    mUnk_1d8 = a2;
    mUnk_1dc = a3;
    mUnk_1f4 = 0x1000;
    mUnk_13c = 0x1f;
    if (a1) {
        if (mUnk_1e4 == 1) {
            mUnk_1f4 = 0;
        } else {
            mUnk_13c = 0;
        }
    }
    func_02010668(0, 0);
    func_v26();
    func_02051c24();
    func_0205209c();
    if (mUnk_242 != 7) {
        mUnk_148.mUnk_1c = mUnk_148.mUnk_18 = (s32) (((s64) mUnk_1f4 * mUnk_1f8 + 0x800) >> 12);
    }
    if (mUnk_1e6 == 4) {
        return 0;
    }
    func_v6();
    return 1;
}

s32 CActorEffect::func_v23(s32 a1) {
    s32 v1;

    v1 = a1 != 0 ? 3 : 4;
    mUnk_1e6 = v1;
    if (mUnk_242 == 3) {
        mUnk_b0.func_020139a0_inline();
    }
    if (mUnk_242 == 7) {
        mUnk_1f4 = 0x1000;
    }
    mUnk_13c = 0x1f;
    func_v26();
    mUnk_1e0 = 0;
    mUnk_1dc = a1;
    return 1;
}

void func_02051a1c(struct Unk02051a1cY *a0) {
    a0->mUnk_1e0 = 0;
    if (a0->mUnk_1d8 != 0) {
        a0->mUnk_1e6 = 2;
        a0->mUnk_00->mUnk_68(a0);
        return;
    }
    a0->mUnk_00->mUnk_5c(a0, a0->mUnk_1dc);
}

void CActorEffect::func_v26() {
    switch (mUnk_1e6) {
        case 1:
            if (mUnk_260[0]) {
                func_02010668((void *) mUnk_260[0], 0);
                func_v5(1, 1);
            } else if (mUnk_260[1]) {
                func_02010668((void *) mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
        case 2:
            if ((s32) mUnk_1c != mUnk_260[1] && mUnk_260[1]) {
                func_02010668((void *) mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
        case 3:
            if (mUnk_260[2]) {
                func_02010668((void *) mUnk_260[2], 0);
                func_v5(1, 0);
            } else if ((s32) mUnk_1c != mUnk_260[1] && mUnk_260[1]) {
                func_02010668((void *) mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
    }
}

void CActorEffect::func_v27() {
    s32 v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;

    v1 = mUnk_1e6;
    switch (v1) {
        case 1:
            v2 = (void *) mUnk_260[0];
            if (v2 != 0) {
                func_02010668(v2, 0);
                return;
            }
            v3 = (void *) mUnk_260[1];
            if (v3 == 0) {
                return;
            }
            func_02010668(v3, 0);
            break;
        case 2:
            v4 = (void *) mUnk_260[1];
            if (v4 == 0) {
                return;
            }
            func_02010668(v4, 0);
            break;
        case 3:
            v5 = (void *) mUnk_260[2];
            if (v5 != 0) {
                func_02010668(v5, 0);
                return;
            }
            v6 = (void *) mUnk_260[1];
            if (v6 == 0) {
                return;
            }
            func_02010668(v6, 0);
            break;
    }
}

static inline void func_02051c24_inline(CActorEffect *a0, const u16 &a1) {
    if (a0->mUnk_240 != 0) {
        a0->mUnk_148.mUnk_22 = a1 - 0x4000;
        a0->mUnk_148.mUnk_24 = FX_SinIdx(a0->mUnk_148.mUnk_22);
        a0->mUnk_148.mUnk_28 = FX_CosIdx(a0->mUnk_148.mUnk_22);
    } else {
        a0->func_02010968(a1);
    }
}

void CActorEffect::func_02051c24() {
    Unk020031ac b24;
    Unk020031ac b16;
    Unk020031ac b8;

    mUnk_1f0 = 0;
    switch (mUnk_242) {
        case 1: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            mUnk_b0.func_02013a88(v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 2: {
            UnkStruct_020507c0C *v1 = &mUnk_224.mUnk_00_2;
            s32 v2 = v1->mUnk_04.mUnk_00;
            s32 v3 = v1->mUnk_04.mUnk_04;
            b24.mUnk_00 = v2;
            b24.mUnk_04 = v3;
            func_v12(&b24, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_0c);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 4: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            mUnk_b0.func_02013a88(v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 5: {
            UnkStruct_020507c0D *v1 = &mUnk_224.mUnk_00_3;
            mUnk_b0.func_02013a88(v1->mUnk_08, v1->mUnk_00);
            mUnk_f0.func_02013d90(v1->mUnk_04, v1->mUnk_0a, 0);
            func_02051c24_inline(this, v1->mUnk_08);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 6: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            s32 v2 = v1->mUnk_00;
            s32 v3 = (v1->mUnk_04 + 1) * v1->mUnk_04 / 2;
            mUnk_f0.func_02013e78(v2, 0, 0, ((s64) v2 << 12) / (v3 << 12));
            break;
        }
        case 8: {
            Unk0200d0a8 *v1 = &mUnk_224.mUnk_00_4;
            func_v9(v1->mUnk_00 - v1->mUnk_08, v1->mUnk_04);
            u16 v2 = v1->mUnk_10;
            s32 v3 = v1->mUnk_04;
            b8.mUnk_00 = v1->mUnk_00;
            b8.mUnk_04 = v3;
            mUnk_b0.func_020139a0(&b8, v2);
            mUnk_f0.func_02013e58(v1->mUnk_0c, v1->mUnk_10);
            break;
        }
        case 7:
            mUnk_1ea = mUnk_224.mUnk_00_5.mUnk_14;
            mUnk_148.mUnk_18 = 0;
            mUnk_148.mUnk_1c = 0x1000;
            func_02010968(mUnk_1ea);
            mUnk_148.func_02011524_inline(mUnk_1ea);
            mUnk_208 = *func_v11();
            mUnk_210 = *func_v11();
            break;
        case 9: {
            UnkStruct_020507c0G *v1 = &mUnk_224.mUnk_00_6;
            mUnk_1fc = v1->mUnk_08;
            s32 v2 = v1->mUnk_04;
            b16.mUnk_00 = v1->mUnk_00;
            b16.mUnk_04 = v2;
            mUnk_b0.func_02013af8(&b16, mUnk_1fc, FX_Mul(mUnk_1fc, v1->mUnk_14), v1->mUnk_18,
                                  v1->mUnk_1a);
            break;
        }
        case 10:
            mUnk_200.mUnk_00 = func_v11()->mUnk_00;
            mUnk_200.mUnk_04 = func_v11()->mUnk_04;
            mUnk_1f0 = mUnk_224.mUnk_00;
            break;
    }
}

void CActorEffect::func_0205209c() {
    s32 v1;

    mUnk_1f8 = 0x1000;
    v1 = mUnk_25c;
    if (v1 != 1) {
        if (v1 == 2) {
            mUnk_1f8 = mUnk_250[0];
        }
        return;
    }
    mUnk_1f8 = mUnk_250[0];
    mUnk_1e9 = 0;
}

struct Unk020520d4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x11c];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
};

void CActorEffect::func_v24() {
    struct Unk020520d4 *a0 = (struct Unk020520d4 *) this;
    s32 v1;

    a0->mUnk_218 = ((CActor *) a0)->func_v11()->mUnk_00;
    v1 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_21c = ((CActor *) a0)->func_v11()->mUnk_04 - v1;
}
