#include "main/code_02053858.h"
#include "fx_mtx44.h"
#include "main/code_02022000.h"
#include "main/code_02055370.h"

s32 UnkStruct_02052d68::func_v10(s32 a1) {
    Unk020031ac h;
    if (func_02053fac() == 0) {
        return 1;
    }
    if (mUnk_0f == 0) {
        return 0;
    }
    mUnk_19 = 0;
    for (s32 i = 0; i < mUnk_18c; i++) {
        mUnk_80[i] = 0;
    }
    mUnk_84 = 0;
    if (mUnk_17c != 0) {
        mUnk_17c--;
    }
    for (s32 i = 0; i < mUnk_18c; i++) {
        BOOL b = mUnk_198[i].func_02053858_inline();
        if (mUnk_16 == 1) {
            BOOL c = FALSE;
            if (mUnk_198[i].func_v13()) {
                c = TRUE;
            }
            mUnk_198[i].func_v2(a1);
            if (mUnk_198[i].mUnk_1e7 != 5) {
                func_v13((struct Unk02055da8B *) &mUnk_198[i]);
            }
            if (c && !mUnk_198[i].func_v13()) {
                mUnk_80[mUnk_84++] = &mUnk_198[i];
            }
        } else {
            mUnk_198[i].func_v2(a1);
            if (mUnk_198[i].mUnk_1e7 != 5) {
                func_v13((struct Unk02055da8B *) &mUnk_198[i]);
            }
        }
        if (b == TRUE && !mUnk_198[i].func_02053858_inline()) {
            mUnk_19 |= 2;
        }
        if (mUnk_198[i].func_02053858_inline()) {
            if (mUnk_198[i].mUnk_242 == 5 || mUnk_198[i].mUnk_242 == 6 || mUnk_198[i].mUnk_242 == 8) {
                if (mUnk_17c == 0) {
                    if (mUnk_198[i].mUnk_1e7 == 2) {
                        if (mUnk_180->mUnk_0e) {
                            data_020b617c.func_0202208c(mUnk_180->mUnk_0e);
                            mUnk_17c = 10;
                        }
                        if (mUnk_198[i].func_02053858_inline3()) {
                            mUnk_19 |= 4;
                        }
                        if (mUnk_198[i].mUnk_242 == 8) {
                            mUnk_198[i].func_02053858_inline2(0);
                        }
                    } else if ((mUnk_17 & 8) && mUnk_198[i].mUnk_1e6 == 2) {
                        if (mUnk_180->mUnk_0e) {
                            data_020b617c.func_0202208c(mUnk_180->mUnk_0e);
                            mUnk_17c = 10;
                        }
                    }
                }
                if (mUnk_19c && mUnk_198[i].mUnk_1e6 == 1) {
                    mUnk_19c[i].func_v2(a1);
                    s32 d = FX_Mul(mUnk_184->mUnk_00, mUnk_184->mUnk_23 << 12);
                    Unk020031ac *p = mUnk_198[i].func_v11();
                    Unk020031ac *q = mUnk_198[i].func_v11();
                    mUnk_19c[i].func_v9(p->mUnk_00, q->mUnk_04 + d);
                    s32 e = mUnk_198[i].mUnk_f0.mUnk_04 + mUnk_198[i].mUnk_f0.mUnk_08;
                    if (e <= 0x60000) {
                        s32 f = ((s64) (0x60000 - e) << 12) / 0x60000;
                        s32 g = FX_Mul(FX_Mul(mUnk_20 * (mUnk_184->mUnk_23 << 1), f), mUnk_198[i].mUnk_148.mUnk_18);
                        mUnk_19c[i].func_02053858_inline4(g, g);
                    } else {
                        mUnk_19c[i].func_02053858_inline4(0, 0);
                    }
                }
            } else if (mUnk_17c == 0 && (mUnk_17 & 4) && (u32) (mUnk_198[i].mUnk_1e6 - 1) <= 1) {
                data_020b617c.func_0202208c(mUnk_180->mUnk_0c);
                mUnk_17c = 10;
            }
            if (mUnk_198[i].mUnk_242 == 9 && mUnk_188) {
                switch (mUnk_18) {
                    case 0: {
                        Unk020031ac r;
                        Unk020031ac *k = mUnk_188->func_v11();
                        r.mUnk_00 = k->mUnk_00;
                        r.mUnk_04 = k->mUnk_04 - mUnk_188->mUnk_20.mUnk_2c;
                        h = r;
                        break;
                    }
                    case 1: {
                        Unk020031ac r;
                        struct UnkStruct_020126e4B *l = func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 1);
                        if (l) {
                            r.mUnk_00 = l->mUnk_00;
                            h.mUnk_04 = l->mUnk_02;
                            r.mUnk_00 = mUnk_188->func_v11()->mUnk_00 + (r.mUnk_00 << 4);
                            UnkStruct_020103f4 *o = mUnk_188;
                            r.mUnk_04 = o->func_v11()->mUnk_04 + (h.mUnk_04 << 4);
                            r.mUnk_04 = r.mUnk_04 + o->mUnk_20.mUnk_24.mUnk_04 - o->mUnk_20.mUnk_2c;
                            h = r;
                        } else {
                            Unk020031ac *k = mUnk_188->func_v11();
                            r.mUnk_00 = k->mUnk_00;
                            r.mUnk_04 = k->mUnk_04 - mUnk_188->mUnk_20.mUnk_2c;
                            h = r;
                        }
                        break;
                    }
                    case 2: {
                        Unk020031ac r;
                        struct UnkStruct_020126e4B *l = func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 2);
                        if (l) {
                            h.mUnk_00 = l->mUnk_00;
                            h.mUnk_04 = l->mUnk_02;
                            r.mUnk_00 = mUnk_188->func_v11()->mUnk_00 + (h.mUnk_00 << 4);
                            UnkStruct_020103f4 *o = mUnk_188;
                            r.mUnk_04 = o->func_v11()->mUnk_04 + (h.mUnk_04 << 4);
                            r.mUnk_04 = r.mUnk_04 + o->mUnk_20.mUnk_24.mUnk_04 - o->mUnk_20.mUnk_2c;
                        } else {
                            Unk020031ac *k = mUnk_188->func_v11();
                            r.mUnk_00 = k->mUnk_00;
                            r.mUnk_04 = k->mUnk_04 - mUnk_188->mUnk_20.mUnk_2c;
                        }
                        h = r;
                        break;
                    }
                }
                mUnk_198[i].func_02053858_inline5(h.mUnk_00, h.mUnk_04);
                mUnk_198[i].mUnk_f0.mUnk_04 = mUnk_188->mUnk_f0.mUnk_04 + mUnk_188->mUnk_f0.mUnk_08;
            }
        }
    }
    if (mUnk_184 && mUnk_184->mUnk_12) {
        ((UnkStruct_020103f4 *) &mUnk_1a0)->func_v2(a1);
    }
    if (!(mUnk_17 & 1)) {
        if (mUnk_188 && func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 1)) {
            mUnk_17 |= 1;
        }
    } else if (!func_v11(a1)) {
        for (s32 i = 0; i < mUnk_18c; i++) {
            if (mUnk_198[i].mUnk_04_0) {
                mUnk_1c = 1;
                return 1;
            }
        }
        UnkStruct_020b617c *p = &data_020b617c;
        if (mUnk_17 & 4) {
            p->func_020220ac(mUnk_180->mUnk_0c, 0);
        }
        if (mUnk_17 & 8) {
            p->func_020220ac(mUnk_180->mUnk_0e, 0);
        }
        mUnk_0f = 0;
        return 0;
    }
    return 1;
}
