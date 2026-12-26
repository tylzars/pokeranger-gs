#include "unk_plain_types.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_020f88ac.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "fx_mtx44.h"

UnkStruct_020f8854::~UnkStruct_020f8854() {
    if (mUnk_34) {
        operator delete[](mUnk_34);
        mUnk_34 = 0;
    }
    if (mUnk_30) {
        operator delete[](mUnk_30);
        mUnk_30 = 0;
    }
    if (mUnk_0c) {
        operator delete[](mUnk_0c);
        mUnk_0c = 0;
    }
}

static inline s32 func_ov002_020f88ac_inline(s32 a, s32 b) {
    return (s32) (((s64) a << 12) / b);
}

static inline void func_ov002_020f88ac_inline3(Unk020031ac &c, s32 a, s32 b) {
    c.mUnk_00 = a;
    c.mUnk_04 = b;
}

static inline void func_ov002_020f88ac_inline4(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
}

static inline void func_ov002_020f88ac_inline5(Unk020031ac &c, const Unk020031ac &a, s32 b) {
    c.mUnk_00 = MUL_FIXED12_ROUNDED(a.mUnk_00, b);
    c.mUnk_04 = MUL_FIXED12_ROUNDED(a.mUnk_04, b);
}

static inline void func_ov002_020f88ac_inline6(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 + b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 + b.mUnk_04;
}

static inline void func_ov002_020f88ac_inline7(Unk020031ac &c, const Unk020031ac &a) {
    c = a;
}

static inline s32 func_ov002_020f88ac_inline8(s32 a, s32 b, s32 c, s32 d) {
    return FX_Mul(a, -d) + FX_Mul(b, c);
}

BOOL UnkStruct_020f8854::func_ov002_020f88ac(const Unk020031ac *a, const Unk020031ac *b, s32 c, s32 d, Unk020031ac *e,
                                             s32 *f, Unk020031ac *g, s32 h) {
    struct UnkU16x2 *v1[64];
    s32 v2[64];
    struct Unk020f88acC v3;
    Unk020031ac v4;
    Unk020031ac v5;
    s32 v6;
    s32 t;
    s32 m;
    s32 i;

    if (a->mUnk_00 == b->mUnk_00 && a->mUnk_04 == b->mUnk_04) {
        return FALSE;
    }
    m = 3;
    if (d & 1) {
        m = 1;
    } else if (d & 2) {
        m = 2;
    }
    Unk020031ac v7 = *b;
    v6 = 0;
    t = 0x7fffffff;
    data_ov002_02129914.func_ov002_020f8558();
    data_ov002_0212991c.func_ov002_020f8558();
    for (i = 0; i < h; i++) {
        s32 x0, x1, y0, y1;
        s32 v8;
        func_ov002_020f88ac_inline7(v4, v7);
        if (a->mUnk_00 <= v7.mUnk_00) {
            x0 = a->mUnk_00 - c;
            x1 = v7.mUnk_00 + c;
        } else {
            x0 = v7.mUnk_00 - c;
            x1 = a->mUnk_00 + c;
        }
        if (a->mUnk_04 <= v7.mUnk_04) {
            y0 = a->mUnk_04 - c;
            y1 = v7.mUnk_04 + c;
        } else {
            y0 = v7.mUnk_04 - c;
            y1 = a->mUnk_04 + c;
        }
        mUnk_1c = x0 >> mUnk_00->mUnk_08 >> 12;
        mUnk_24 = y0 >> mUnk_00->mUnk_08 >> 12;
        mUnk_20 = x1 >> mUnk_00->mUnk_08 >> 12;
        mUnk_28 = y1 >> mUnk_00->mUnk_08 >> 12;
        t = 0x7fffffff;
        v8 = 0;
        for (s32 y = mUnk_24; y <= mUnk_28; y++) {
            for (s32 x = mUnk_1c; x <= mUnk_20; x++) {
                s32 k = func_ov002_020f97a4(x, y);
                if (mUnk_00->mUnk_1c->mUnk_0c[k].mUnk_00 != 0) {
                    v1[v8] = &mUnk_00->mUnk_1c->mUnk_0c[k];
                    v2[v8] = v1[v8]->mUnk_02;
                    v8++;
                }
            }
        }
        Unk020031ac v9;
        func_ov002_020f88ac_inline4(v9, v7, *a);
        if (v8 > 0) {
            u16 *v10 = mUnk_00->mUnk_1c->mUnk_14;
            while (TRUE) {
                u32 v11 = 0xffff;
                for (s32 j = 0; j < v8; j++) {
                    if (v2[j] < v1[j]->mUnk_02 + v1[j]->mUnk_00) {
                        if (v10[v2[j]] < v11) {
                            v11 = v10[v2[j]];
                        }
                    }
                }
                if (v11 == 0xffff) {
                    if (t != 0x7fffffff) {
                        Unk020031ac u;
                        func_ov002_020f88ac_inline5(u, v9, t);
                        func_ov002_020f88ac_inline6(u, *a, u);
                        v4 = u;
                    }
                    break;
                }
                for (s32 j = 0; j < v8; j++) {
                    if (v11 == v10[v2[j]]) {
                        v2[j]++;
                    }
                }
                struct UnkU16x3 *v12 = &mUnk_00->mUnk_18[v11];
                if (v12->mUnk_04 > m) {
                    continue;
                }
                struct UnkU16x2 *v13 = &mUnk_00->mUnk_10[v12->mUnk_00];
                struct UnkU16x2 *v14 = &mUnk_00->mUnk_10[v12->mUnk_02];
                struct Unk020f88acH *v15 = &mUnk_0c[v11];
                s32 v16 = v15->mUnk_0c;
                s32 v17 =
                    FX_Mul(v15->mUnk_00.mUnk_00, a->mUnk_00) + FX_Mul(v15->mUnk_00.mUnk_04, a->mUnk_04) - v15->mUnk_08;
                if (v17 <= c) {
                    if (v17 < 0) {
                        continue;
                    }
                    if (FX_Mul(v15->mUnk_00.mUnk_00, v9.mUnk_00) + FX_Mul(v15->mUnk_00.mUnk_04, v9.mUnk_04) >= -4) {
                        continue;
                    }
                    s32 s = func_ov002_020f88ac_inline8(a->mUnk_00 - (v13->mUnk_00 << 12),
                                                        a->mUnk_04 - (v13->mUnk_02 << 12), v15->mUnk_00.mUnk_00,
                                                        v15->mUnk_00.mUnk_04);
                    if (s >= 0 && s <= v16) {
                        t = 0;
                        v5.mUnk_00 = v15->mUnk_00.mUnk_00;
                        v5.mUnk_04 = v15->mUnk_00.mUnk_04;
                    } else if (s < 0 && s >= -c) {
                        Unk020031ac p;
                        s32 v24;
                        Unk020031ac v23;
                        func_ov002_020f88ac_inline3(p, v13->mUnk_00 << 12, v13->mUnk_02 << 12);
                        if (func_ov002_020f94d4((UnkS32x2 *) &p, (UnkS32x2 *) a, c, (UnkS32x2 *) &v9, &v24,
                                                (UnkS32x2 *) &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    } else if (s > v16 && s <= v16 + c) {
                        Unk020031ac p;
                        s32 v24;
                        Unk020031ac v23;
                        func_ov002_020f88ac_inline3(p, v14->mUnk_00 << 12, v14->mUnk_02 << 12);
                        if (func_ov002_020f94d4((UnkS32x2 *) &p, (UnkS32x2 *) a, c, (UnkS32x2 *) &v9, &v24,
                                                (UnkS32x2 *) &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    }
                } else {
                    s32 q = FX_Mul(v15->mUnk_00.mUnk_00, v9.mUnk_00) + FX_Mul(v15->mUnk_00.mUnk_04, v9.mUnk_04);
                    if (q >= -4) {
                        continue;
                    }
                    s32 v25 = func_ov002_020f88ac_inline(c - v17, q);
                    if (v25 > 0x1000) {
                        continue;
                    }
                    s32 s = func_ov002_020f88ac_inline8(a->mUnk_00 + FX_Mul(v25, v9.mUnk_00) - (v13->mUnk_00 << 12),
                                                        a->mUnk_04 + FX_Mul(v25, v9.mUnk_04) - (v13->mUnk_02 << 12),
                                                        v15->mUnk_00.mUnk_00, v15->mUnk_00.mUnk_04);
                    if (s >= 0 && s <= v16) {
                        if (v25 < t) {
                            t = v25;
                            v5 = v15->mUnk_00;
                        }
                    } else if (s < 0 && s >= -c) {
                        Unk020031ac p;
                        s32 v24;
                        Unk020031ac v23;
                        func_ov002_020f88ac_inline3(p, v13->mUnk_00 << 12, v13->mUnk_02 << 12);
                        if (func_ov002_020f94d4((UnkS32x2 *) &p, (UnkS32x2 *) a, c, (UnkS32x2 *) &v9, &v24,
                                                (UnkS32x2 *) &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    } else if (s > v16 && s <= v16 + c) {
                        Unk020031ac p;
                        s32 v24;
                        Unk020031ac v23;
                        func_ov002_020f88ac_inline3(p, v14->mUnk_00 << 12, v14->mUnk_02 << 12);
                        if (func_ov002_020f94d4((UnkS32x2 *) &p, (UnkS32x2 *) a, c, (UnkS32x2 *) &v9, &v24,
                                                (UnkS32x2 *) &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    }
                }
            }
        }
        Unk020031ac v20;
        Unk020031ac v21;
        s32 v22;
        v3.mUnk_00 = *a;
        v3.mUnk_08 = v4;
        if (data_ov002_02129914.func_ov002_020f80d0((UnkS32x4 *) &v3, (s32) c, 0, (UnkS32x2 *) &v20, (UnkS32x4 *) &v21,
                                                    &v22)) {
            if (v22 < t) {
                Unk020031ac w;
                Unk020031ac u;
                func_ov002_020f88ac_inline4(w, v3.mUnk_08, v3.mUnk_00);
                func_ov002_020f88ac_inline5(u, w, v22);
                func_ov002_020f88ac_inline6(u, *a, u);
                v4 = u;
                t = v22;
                func_ov002_020f88ac_inline7(v5, v21);
            }
        }
        v3.mUnk_08 = v4;
        if (d & 4) {
            if (data_ov002_0212991c.func_ov002_020f80d0((UnkS32x4 *) &v3, (s32) c, 0, (UnkS32x2 *) &v20,
                                                        (UnkS32x4 *) &v21, &v22)) {
                if (v22 < t) {
                    Unk020031ac w;
                    Unk020031ac u;
                    func_ov002_020f88ac_inline4(w, v3.mUnk_08, v3.mUnk_00);
                    func_ov002_020f88ac_inline5(u, w, v22);
                    func_ov002_020f88ac_inline6(u, *a, u);
                    v4 = u;
                    t = v22;
                    func_ov002_020f88ac_inline7(v5, v21);
                }
            }
        }
        if (t > 0x800) {
            v6 = v6 || t != 0x7fffffff;
            break;
        }
        v6 = 1;
        s32 s = FX_Mul(-v5.mUnk_04, v9.mUnk_00) + FX_Mul(v5.mUnk_00, v9.mUnk_04);
        if (s == 0) {
            break;
        }
        Unk020031ac w;
        func_ov002_020f88ac_inline3(w, FX_Mul(-v5.mUnk_04, s), FX_Mul(v5.mUnk_00, s));
        func_ov002_020f88ac_inline6(v4, *a, w);
        v7 = v4;
    }
    if (v6) {
        if (e != NULL) {
            if (t < 0x800) {
                t = 0;
                *e = *a;
            } else {
                *e = v4;
            }
        }
        if (f != NULL) {
            *f = t;
        }
        if (g != NULL) {
            *g = v5;
        }
        return TRUE;
    }
    return FALSE;
}
