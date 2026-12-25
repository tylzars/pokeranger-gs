#include "ov002/code_02101bac.h"
#include "main/code_02003060.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"

static inline s32 func_ov002_02101bac_inline3(s32 a, s32 b, s32 c) {
    if (a < b) {
        a = b;
    } else if (a > c) {
        a = c;
    }
    return a;
}

static inline void func_ov002_02101bac_inline4(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    s32 d = a.mUnk_00 + b.mUnk_00;
    s32 e = a.mUnk_04 + b.mUnk_04;
    c.mUnk_00 = d;
    c.mUnk_04 = e;
}

static inline void func_ov002_02101bac_inline5(Unk020031ac &c, s32 a, s32 b) {
    c.mUnk_00 = a;
    c.mUnk_04 = b;
}

static inline s32 func_ov002_02101bac_inline6(Unk020031ac a) {
    return func_02003108(a.mUnk_00, a.mUnk_04);
}

s32 UnkStruct_0210132c::func_ov002_02101bac(UnkStruct_020d3fe4 *a) {
    s32 b = 0;
    s32 c = 0;
    s32 d = 0;
    s32 e = 0;
    s32 f = a->mUnk_21bc;
    s32 g = 0xffff;
    UnkStruct_02040d1c *h = (UnkStruct_02040d1c *) func_0203fdd8((struct Unk0203f8f4Z *) &a->mUnk_1f74, 8);
    if (h != NULL) {
        e = h->func_02040d1c(h->func_02040df8(mUnk_08->func_v11()));
    }
    UnkStruct_02040834 *i = (UnkStruct_02040834 *) func_0203fdd8((struct Unk0203f8f4Z *) &a->mUnk_1f74, 9);
    if (i != NULL) {
        i->func_02040834(i->func_02040910(mUnk_08->func_v11()));
    }
    BOOL j = FALSE;
    Unk020031ac k;
    k.mUnk_00 = 0;
    k.mUnk_04 = 0;
    switch (a->func_v11(-1)->mUnk_7f4) {
        case 3:
            func_ov002_02101bac_inline4(k, *mUnk_08->func_v11(), mUnk_08->mUnk_834);
            if (mUnk_08->mUnk_834.mUnk_00 != 0 || mUnk_08->mUnk_834.mUnk_04 != 0) {
                mUnk_08->mUnk_7f8 = 0x3800;
            }
            if (mUnk_08->func_020109d8(mUnk_08->mUnk_84c)) {
                mUnk_08->func_ov002_0210026c(a->mUnk_1df4, &k, mUnk_08->mUnk_84c, f, 1);
            } else {
                mUnk_08->func_ov002_0210026c(a->mUnk_1df4, &k, 1, f, 1);
            }
            mUnk_08->mUnk_7f4 = 3;
            break;
        case 5:
            mUnk_08->mUnk_7f4 = 5;
            break;
        case 6:
            func_ov002_0210496c(a);
            break;
        case 9:
            mUnk_08->mUnk_7f4 = 9;
            break;
        default: {
            k.mUnk_00 = 0;
            k.mUnk_04 = 0;
            if (mUnk_40 != 0) {
                j = TRUE;
                k = mUnk_44;
                d = 2;
            } else if (mUnk_34 != 0) {
                j = TRUE;
                k = mUnk_38;
                d = 1;
            }
            s32 x = func_ov002_02101bac_inline6(k);
            s32 m;
            switch (mUnk_08->mUnk_83c) {
                case 0:
                    m = 0x2ccc;
                    break;
                case 1:
                    m = 0x2ccc;
                    break;
                case 2:
                    m = 0x2ccc;
                    break;
                default:
                    if (a->mUnk_22b8 == 1) {
                        m = 0x1333;
                    } else if (e == 14 || e == 31) {
                        m = 0x1000;
                    } else {
                        m = mUnk_08->mUnk_7fc;
                    }
                    if (a->mUnk_22b8 == 11) {
                        m /= 2;
                    }
                    break;
            }
            if (x != 0) {
                s32 n = ((s64) m << 12) / x;
                k.mUnk_00 = MUL_FIXED12_ROUNDED(k.mUnk_00, n);
                k.mUnk_04 = MUL_FIXED12_ROUNDED(k.mUnk_04, n);
            }
            s32 o;
            if (j) {
                o = FX_Atan2Idx(k.mUnk_04, k.mUnk_00);
                g = (o & 0xe000) + ((o & 0x1000) ? 0x2000 : 0);
            }
            BOOL p = FALSE;
            if (i != NULL) {
                switch (i->func_02040834(i->func_02040910(mUnk_08->func_v11()))) {
                    case 51:
                        if (g == 0 || g == 0xe000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0, 0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x10000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 52:
                        if (g == 0x8000 || g == 0xa000 || g == 0x6000) {
                            mUnk_08->func_ov002_02100c6c(0x8000, -0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x10000, 8,
                                                         0);
                            p = TRUE;
                        }
                        break;
                    case 53:
                        if (g == 0x4000 || g == 0x6000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0x4000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x28000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 54:
                        if (g == 0xc000 || g == 0xa000 || g == 0xe000) {
                            mUnk_08->func_ov002_02100c6c(0xc000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x28000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 55:
                        if (g == 0 || g == 0xe000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0, 0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x20000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 56:
                        if (g == 0x8000 || g == 0xa000 || g == 0x6000) {
                            mUnk_08->func_ov002_02100c6c(0x8000, -0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x20000, 8,
                                                         0);
                            p = TRUE;
                        }
                        break;
                    case 57:
                        if (g == 0x4000 || g == 0x6000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0x4000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x38000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 58:
                        if (g == 0xc000 || g == 0xa000 || g == 0xe000) {
                            mUnk_08->func_ov002_02100c6c(0xc000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x38000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 59:
                        if (g == 0 || g == 0xe000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0, 0x2000, -0x2000, 0x333, 0x3000, 0x20000, 0x10000, 16, 1);
                            p = TRUE;
                        }
                        break;
                    case 60:
                        if (g == 0x8000 || g == 0xa000 || g == 0x6000) {
                            mUnk_08->func_ov002_02100c6c(0x8000, -0x2000, -0x2000, 0x333, 0x3000, 0x20000, 0x10000, 16,
                                                         1);
                            p = TRUE;
                        }
                        break;
                    case 61:
                        if (g == 0x4000 || g == 0x6000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0x4000, 0, -0x2000, 0x333, 0x3000, 0, 0x20000, 16, 1);
                            p = TRUE;
                        }
                        break;
                    case 62:
                        if (g == 0xc000 || g == 0xa000 || g == 0xe000) {
                            mUnk_08->func_ov002_02100c6c(0xc000, 0, -0x2000, 0x333, 0x3000, 0, 0x20000, 16, 1);
                            p = TRUE;
                        }
                        break;
                }
            }
            if (p) {
                break;
            }
            if (h != NULL) {
                s32 q = h->func_02040d1c(h->func_02040df8(mUnk_08->func_v11()));
                s32 s = data_020bd32c.func_0205c3a4_inline()->mUnk_1e08;
                s32 r = data_020bd32c.func_0205c3a4_inline()->mUnk_1e04;
                switch (q) {
                    case 15:
                        k.mUnk_04 -= r;
                        j = TRUE;
                        break;
                    case 16:
                        k.mUnk_00 += r;
                        j = TRUE;
                        break;
                    case 17:
                        k.mUnk_04 += r;
                        j = TRUE;
                        break;
                    case 18:
                        k.mUnk_00 -= r;
                        j = TRUE;
                        break;
                    case 19: {
                        s32 w = MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mUnk_00 += w;
                        k.mUnk_04 -= w;
                        j = TRUE;
                        break;
                    }
                    case 20: {
                        s32 w = MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mUnk_00 += w;
                        k.mUnk_04 += w;
                        j = TRUE;
                        break;
                    }
                    case 21: {
                        s32 w = MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mUnk_00 -= w;
                        k.mUnk_04 += w;
                        j = TRUE;
                        break;
                    }
                    case 22: {
                        s32 w = -MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mUnk_00 += w;
                        k.mUnk_04 += w;
                        j = TRUE;
                        break;
                    }
                    case 23: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_00 - 0x8000), -s, s);
                        mUnk_08->func_v9(w + mUnk_08->func_v11()->mUnk_00, mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, 0, -s);
                        m = s;
                        break;
                    }
                    case 24: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_04 - 0x8000), -s, s);
                        mUnk_08->func_v9(mUnk_08->func_v11()->mUnk_00, w + mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, s, 0);
                        m = s;
                        break;
                    }
                    case 25: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_00 - 0x8000), -s, s);
                        mUnk_08->func_v9(w + mUnk_08->func_v11()->mUnk_00, mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, 0, s);
                        m = s;
                        break;
                    }
                    case 26: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_04 - 0x8000), -s, s);
                        mUnk_08->func_v9(mUnk_08->func_v11()->mUnk_00, w + mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, -s, 0);
                        m = s;
                        break;
                    }
                    case 27: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, w, -w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 28: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, w, w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 29: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, -w, w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 30: {
                        mUnk_40 = 0;
                        mUnk_34 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, -w, -w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 12:
                        b = 1;
                        break;
                    case 14:
                    case 31:
                        c = 1;
                        break;
                }
            }
            Unk020bd32cA *y = data_020bd32c.func_0205c3a4_inline();
            s32 t = y->mUnk_1e00;
            if (t != 0) {
                s32 u = y->mUnk_1dfc >> 4;
                k.mUnk_00 += MUL_FIXED12_ROUNDED(t, data_0209cb44[u * 2 + 1]);
                k.mUnk_04 += MUL_FIXED12_ROUNDED(t, data_0209cb44[u * 2]);
                j = TRUE;
            }
            if (j) {
                m = func_ov002_02101bac_inline6(k);
            }
            mUnk_08->mUnk_14 = 0x1000;
            switch (mUnk_08->mUnk_83c) {
                case 0:
                    func_ov002_02102f0c(j, a, &k, m, 0);
                    break;
                case 1:
                    func_ov002_021036ac(j, a, &k, m, 0);
                    break;
                case 2:
                    func_ov002_02103b98(j, a, &k, m, 0);
                    break;
                default:
                    if (a->mUnk_22b8 == 1) {
                        func_ov002_02102e44(j, a, &k, m, 0, 0x199, 0xcc);
                    } else if (b) {
                        func_ov002_02102e44(j, a, &k, m, 0, 0x199, 0x51);
                    } else if (c) {
                        func_ov002_02102d74(j, a, &k, m, 0);
                    } else {
                        func_ov002_02102c8c(j, a, &k, m, 0);
                    }
                    break;
            }
            break;
        }
    }
    struct UnkStruct_0205a4dc *v = a->mUnk_2184;
    if (v->mUnk_1614 != 2) {
        if (mUnk_40 != 0 || mUnk_34 != 0 || mUnk_68 != 0) {
            v->func_ov002_02101bac_inline();
            mUnk_70 = 0;
        } else if (v->mUnk_1614 == 3 && mUnk_08->mUnk_870 == 0) {
            if (mUnk_70++ >= 13) {
                a->mUnk_2184->func_ov002_02101bac_inline2();
                mUnk_70 = 0;
            }
        }
    }
    mUnk_40 = 0;
    mUnk_34 = 0;
    mUnk_68 = 0;
    if (mUnk_5c < 360) {
        mUnk_5c += f;
    }
    if (mUnk_60 < 360) {
        mUnk_60 += f;
    }
    if (j && d == 0) {
        d = 3;
    }
    return d;
}
