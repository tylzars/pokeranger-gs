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
        delete[] mUnk_34;
        mUnk_34 = 0;
    }
    if (mUnk_30) {
        delete[] mUnk_30;
        mUnk_30 = 0;
    }
    if (mUnk_0c) {
        delete[] mUnk_0c;
        mUnk_0c = 0;
    }
}

static inline s32 func_ov002_020f88ac_inline(s32 a, s32 b) {
    return ((s64) a << 12) / b;
}

static inline void func_ov002_020f88ac_inline3(Vec2 &c, s32 a, s32 b) {
    c.mX = a;
    c.mY = b;
}

static inline void func_ov002_020f88ac_inline4(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX - b.mX;
    c.mY = a.mY - b.mY;
}

static inline void func_ov002_020f88ac_inline5(Vec2 &c, const Vec2 &a, s32 b) {
    c.mX = MUL_FIXED12_ROUNDED(a.mX, b);
    c.mY = MUL_FIXED12_ROUNDED(a.mY, b);
}

static inline void func_ov002_020f88ac_inline6(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX + b.mX;
    c.mY = a.mY + b.mY;
}

static inline void func_ov002_020f88ac_inline7(Vec2 &c, const Vec2 &a) {
    c = a;
}

static inline s32 func_ov002_020f88ac_inline8(s32 a, s32 b, s32 c, s32 d) {
    return FX_Mul(a, -d) + FX_Mul(b, c);
}

BOOL UnkStruct_020f8854::func_ov002_020f88ac(const Vec2 *a, const Vec2 *b, s32 c, s32 d, Vec2 *e, s32 *f, Vec2 *g,
                                             s32 h) {
    struct UnkU16x2 *v1[64];
    s32 v2[64];
    struct Unk020f88acC v3;
    Vec2 v4;
    Vec2 v5;
    s32 v6;
    s32 t;
    s32 m;
    s32 i;

    if (a->mX == b->mX && a->mY == b->mY) {
        return FALSE;
    }
    m = 3;
    if (d & 1) {
        m = 1;
    } else if (d & 2) {
        m = 2;
    }
    Vec2 v7 = *b;
    v6 = 0;
    t = 0x7fffffff;
    data_ov002_02129914.func_ov002_020f8558();
    data_ov002_0212991c.func_ov002_020f8558();
    for (i = 0; i < h; i++) {
        s32 x0, x1, y0, y1;
        s32 v8;
        func_ov002_020f88ac_inline7(v4, v7);
        if (a->mX <= v7.mX) {
            x0 = a->mX - c;
            x1 = v7.mX + c;
        } else {
            x0 = v7.mX - c;
            x1 = a->mX + c;
        }
        if (a->mY <= v7.mY) {
            y0 = a->mY - c;
            y1 = v7.mY + c;
        } else {
            y0 = v7.mY - c;
            y1 = a->mY + c;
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
        Vec2 v9;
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
                        Vec2 u;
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
                s32 v17 = FX_Mul(v15->mUnk_00.mX, a->mX) + FX_Mul(v15->mUnk_00.mY, a->mY) - v15->mUnk_08;
                if (v17 <= c) {
                    if (v17 < 0) {
                        continue;
                    }
                    if (FX_Mul(v15->mUnk_00.mX, v9.mX) + FX_Mul(v15->mUnk_00.mY, v9.mY) >= -4) {
                        continue;
                    }
                    s32 s = func_ov002_020f88ac_inline8(a->mX - (v13->mUnk_00 << 12), a->mY - (v13->mUnk_02 << 12),
                                                        v15->mUnk_00.mX, v15->mUnk_00.mY);
                    if (s >= 0 && s <= v16) {
                        t = 0;
                        v5.mX = v15->mUnk_00.mX;
                        v5.mY = v15->mUnk_00.mY;
                    } else if (s < 0 && s >= -c) {
                        Vec2 p;
                        s32 v24;
                        Vec2 v23;
                        func_ov002_020f88ac_inline3(p, v13->mUnk_00 << 12, v13->mUnk_02 << 12);
                        if (func_ov002_020f94d4(&p, (Vec2 *) a, c, &v9, &v24, &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    } else if (s > v16 && s <= v16 + c) {
                        Vec2 p;
                        s32 v24;
                        Vec2 v23;
                        func_ov002_020f88ac_inline3(p, v14->mUnk_00 << 12, v14->mUnk_02 << 12);
                        if (func_ov002_020f94d4(&p, (Vec2 *) a, c, &v9, &v24, &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    }
                } else {
                    s32 q = FX_Mul(v15->mUnk_00.mX, v9.mX) + FX_Mul(v15->mUnk_00.mY, v9.mY);
                    if (q >= -4) {
                        continue;
                    }
                    s32 v25 = func_ov002_020f88ac_inline(c - v17, q);
                    if (v25 > 0x1000) {
                        continue;
                    }
                    s32 s = func_ov002_020f88ac_inline8(a->mX + FX_Mul(v25, v9.mX) - (v13->mUnk_00 << 12),
                                                        a->mY + FX_Mul(v25, v9.mY) - (v13->mUnk_02 << 12),
                                                        v15->mUnk_00.mX, v15->mUnk_00.mY);
                    if (s >= 0 && s <= v16) {
                        if (v25 < t) {
                            t = v25;
                            v5 = v15->mUnk_00;
                        }
                    } else if (s < 0 && s >= -c) {
                        Vec2 p;
                        s32 v24;
                        Vec2 v23;
                        func_ov002_020f88ac_inline3(p, v13->mUnk_00 << 12, v13->mUnk_02 << 12);
                        if (func_ov002_020f94d4(&p, (Vec2 *) a, c, &v9, &v24, &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    } else if (s > v16 && s <= v16 + c) {
                        Vec2 p;
                        s32 v24;
                        Vec2 v23;
                        func_ov002_020f88ac_inline3(p, v14->mUnk_00 << 12, v14->mUnk_02 << 12);
                        if (func_ov002_020f94d4(&p, (Vec2 *) a, c, &v9, &v24, &v23)) {
                            if (v24 < t) {
                                t = v24;
                                v5 = v23;
                            }
                        }
                    }
                }
            }
        }
        Vec2 v20;
        Vec2 v21;
        s32 v22;
        v3.mUnk_00 = *a;
        v3.mUnk_08 = v4;
        if (data_ov002_02129914.func_ov002_020f80d0((UnkS32x4 *) &v3, c, 0, &v20, (UnkS32x4 *) &v21, &v22)) {
            if (v22 < t) {
                Vec2 w;
                Vec2 u;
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
            if (data_ov002_0212991c.func_ov002_020f80d0((UnkS32x4 *) &v3, c, 0, &v20, (UnkS32x4 *) &v21, &v22)) {
                if (v22 < t) {
                    Vec2 w;
                    Vec2 u;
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
        s32 s = FX_Mul(-v5.mY, v9.mX) + FX_Mul(v5.mX, v9.mY);
        if (s == 0) {
            break;
        }
        Vec2 w;
        func_ov002_020f88ac_inline3(w, FX_Mul(-v5.mY, s), FX_Mul(v5.mX, s));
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
