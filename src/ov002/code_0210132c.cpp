#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "main/code_02003060.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "ov002/code_02102c8c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "ov002/code_02104334.h"
#include "main/code_02011414.h"
#include "unk_virtuals.h"
#include "main/code_02059f14.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020db61c.h"
#include "main/code_0200ce30.h"
#include "main/code_02058300.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105590.h"
#include "main/code_0205aab0.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea8c0.h"
#include "main/code_02023108.h"

static inline void func_ov002_0210173c_inline(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
}

static inline s32 func_ov002_0210173c_inline2(Unk020031ac a) {
    return func_02003108(a.mUnk_00, a.mUnk_04);
}

s32 UnkStruct_02124524::func_v0(s32 a1, s32 a2) {
    s32 x;
    s32 y;
    s32 d;
    Unk020031ac *p = mUnk_08->func_v11();
    UnkStruct_020ffee4 *b = mUnk_08;

    d = b->mUnk_83c;
    y = p->mUnk_04 - (b->mUnk_f0.mUnk_04 + b->mUnk_f0.mUnk_08);
    x = p->mUnk_00;
    switch (d) {
        case 0:
        case 1:
        case 2:
        case 3:
            return a1 >= x - 0x18000 && a1 < x + 0x18000 && a2 >= y - 0x28000 && a2 < y + 0x8000 ? 0 : 1;
        default:
            return a1 >= x - 0xa000 && a1 >= x + 0xa000 && a2 < y - 0x20000 && a2 >= y + 0x8000 ? 0 : 1;
    }
}

s32 UnkStruct_02124524::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    UnkStruct_020ffee4 *v1;
    UnkStruct_020ffee4 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020d3fe4E *v7;
    struct Unkov002_020d3fe4E *v8;

    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, (s32) &mUnk_10);
    if (a1->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
        if (a1->func_v11(-1)->mUnk_7f4 != 0) {
            v3 = a2 - mUnk_08->func_v11()->mUnk_00;
            v6 = FX_Atan2Idx(a3 - mUnk_08->func_v11()->mUnk_04, v3);
            v4 = mUnk_08->mUnk_124;
            v5 = (u32) (v4 - 0x3000 << 0x10) >> 0x1d;
            if (func_02003228((s16) (v6 - v4)) < 0x3000) {
                mUnk_68 = 1;
            }
            v6 = mUnk_08->mUnk_83c;
            switch (v6) {
                case 0:
                    v7 = &a1->mUnk_2224[v5];
                    if (v7 != 0 && v7->mUnk_04_0 != 0) {
                        mUnk_68 = 1;
                    }
                    break;
                case 2:
                    v8 = &a1->mUnk_2268[v5];
                    if (v8 != 0 && v8->mUnk_04_0 != 0) {
                        mUnk_68 = 1;
                    }
                    break;
            }
        }
    }
    return 1;
}

s32 UnkStruct_02124524::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_08 != NULL) {
        Unk020031ac p = *mUnk_08->func_v11();
        s32 dx = a2 - p.mUnk_00;
        s32 dy = a3 - p.mUnk_04;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            s32 i = FX_Atan2Idx(dy, dx) >> 4;
            mUnk_38 = FX_Mul(data_0209cb44[i * 2 + 1], 0xa000);
            mUnk_3c = FX_Mul(data_0209cb44[i * 2], 0xa000);
            mUnk_24.mUnk_10 = 1;
        }
    }
    return 1;
}

s32 UnkStruct_02124524::func_v3(CFieldContext *a1) {
    mUnk_24.mUnk_10 = 0;
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
    mUnk_60 = 0;
    if (mUnk_5c >= 0x14) {
        mUnk_64 = 0;
    }
    mUnk_5c = 0;
    return 1;
}

void func_ov002_02101680(s32 a0) {
    func_ov002_020ec880((struct Unkov002_020ec880Y *) (&data_ov002_021298b0), (struct Unkov002_020ec880Z *) (a0 + 0x10),
                        1);
}

u16 UnkStruct_02124524::func_v0(u16 a1) {
    return a1 & 0x8f1;
}

u16 UnkStruct_02124524::func_v2(CFieldContext *a1, u16 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((u32) a1->mUnk_1f18 <= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        if ((a2 & 0x10) != 0) {
            v1 += 0xa000;
            v2 = 1;
        } else if ((a2 & 0x20) != 0) {
            v1 -= 0xa000;
            v2 = 1;
        }
        if ((a2 & 0x80) != 0) {
            v3 += 0xa000;
            v2 = 1;
        } else if ((a2 & 0x40) != 0) {
            v3 -= 0xa000;
            v2 = 1;
        }
        if (v2 != 0) {
            mUnk_40 = 1;
            mUnk_44 = v1;
            mUnk_48 = v3;
        }
        return a2 & 0xf0;
    }
    return 0;
}

u16 UnkStruct_02124524::func_v1(CFieldContext *a1, u16 a2) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if ((a2 & 1) &&
            (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            Unk020031ac b = *((UnkStruct_020ffee4 *) mUnk_08)->func_v11();
            UnkStruct_020ffee4 *c = (UnkStruct_020ffee4 *) mUnk_08;
            s32 f = c->mUnk_800 + 0x20000;
            u16 g = c->mUnk_124;
            UnkStruct_02012934 *h = a1->mUnk_1f44;
            CFieldNpc *d = NULL;
            s32 e = 0x100000;
            u32 i;

            for (i = 0; i < h->mUnk_0c; i++) {
                CFieldNpc *j = (CFieldNpc *) h->func_02012dd0(i);
                if (j->mUnk_04_0) {
                    Unk020031ac k;
                    func_ov002_0210173c_inline(k, *j->func_v11(), b);
                    s32 l = func_ov002_0210173c_inline2(k);
                    if (l < e && l <= f + j->mUnk_804) {
                        u16 m = FX_Atan2Idx(k.mUnk_04, k.mUnk_00) - g;
                        if (m <= 0x2000 || m >= 0xe000) {
                            d = j;
                            e = l;
                        }
                    }
                }
            }
            if (d != NULL) {
                d->func_ov002_021063d8(a1);
                return 1;
            }

            UnkStruct_020ed510B *n = a1->mUnk_1f3c;
            s32 p = 0x100000;
            UnkStruct_020ed9e8 *o = NULL;
            for (u32 i = 0; i < n->mUnk_0c; i++) {
                UnkStruct_020ed9e8 *j = (UnkStruct_020ed9e8 *) n->func_02012dd0(i);
                if (j->mUnk_04_0 && j->func_ov002_020ee90c() > 0) {
                    Unk020031ac k;
                    func_ov002_0210173c_inline(k, *j->func_v11(), b);
                    s32 l = func_ov002_0210173c_inline2(k);
                    if (l < p && l <= f + j->func_ov002_020ee90c()) {
                        u16 m = FX_Atan2Idx(k.mUnk_04, k.mUnk_00) - g;
                        if (m <= 0x2000 || m >= 0xe000) {
                            o = j;
                            p = l;
                        }
                    }
                }
            }
            if (o != NULL) {
                o->func_ov002_020ee93c(a1);
                return 1;
            }
        }
        if (a2 & 0x800) {
            UnkStruct_020ffee4 *c = (UnkStruct_020ffee4 *) mUnk_08;
            if (c->mUnk_828 != 0) {
                if (c->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && c->mUnk_7f4 != 0) {
                    mUnk_68 = 1;
                    return 0x800;
                }
                if (c->mUnk_870 == 0 && c->mUnk_7f8 == 0 && c->mUnk_880 == 0) {
                    c->mUnk_870 = 5;
                    func_ov002_021012a4((struct Unkov002_021012a4 *) mUnk_08, -1);
                    return 0x800;
                }
            } else if (!data_020bd32c.func_0205c3a4_inline()->mUnk_00_9 && a1->mUnk_22b8 != 6 && a1->mUnk_22b8 != 5 &&
                       a1->mUnk_22b8 != 11 && ((struct UnkStruct_020eb058 *) &data_ov002_0212981c)->mUnk_0c != 0) {
                switch (c->mUnk_7f4) {
                    case 0:
                    case 1:
                        a1->mUnk_2334.mUnk_00_0 = 1;
                        return 0x800;
                }
            }
        }
    }
    return 0;
}

void func_ov002_02101b8c(s32 a0, s32 a1) {
    func_ov002_020eccf0((struct Unkov002_020eccf0 *) data_ov002_021298dc, (struct Unkov002_020eccf0B *) (a0 + 0x24), 1);
}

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

s32 UnkStruct_0210132c::func_ov002_02101bac(CFieldContext *a) {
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
    struct CPlayerGauge *v = a->mUnk_2184;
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

void UnkStruct_0210132c::func_ov002_02102c8c(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v5;
    Unk020031ac *v6;
    UnkStruct_0210026c *v7;
    Unk020031ac b8;

    v1 = a2->mUnk_21bc;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v5 = mUnk_40 != 0 || mUnk_34 != 0 ? 2 : 1;
        v6 = mUnk_08->func_v11();
        b8.mUnk_00 = a3->mUnk_00 + v6->mUnk_00;
        b8.mUnk_04 = a3->mUnk_04 + v6->mUnk_04;
        mUnk_08->func_ov002_0210026c(a2->mUnk_1df4, &b8, v5, v1, 1);
        mUnk_4c.mUnk_00 = a3->mUnk_00;
        mUnk_4c.mUnk_04 = a3->mUnk_04;
    } else {
        v7 = mUnk_08;
        if (v7->mUnk_7f4 != 0) {
            v7->func_ov002_021005e0();
            mUnk_4c.mUnk_00 = 0;
            mUnk_4c.mUnk_04 = 0;
        }
    }
    mUnk_54.mUnk_00 = mUnk_4c.mUnk_00;
    mUnk_54.mUnk_04 = mUnk_4c.mUnk_04;
}

void UnkStruct_0210132c::func_ov002_02102d74(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 v1;
    Unk020031ac *v3;
    Unk020031ac b8;

    v1 = a2->mUnk_21bc;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v3 = mUnk_08->func_v11();
        b8.mUnk_00 = a3->mUnk_00 + v3->mUnk_00;
        b8.mUnk_04 = a3->mUnk_04 + v3->mUnk_04;
        mUnk_08->func_ov002_0210026c(a2->mUnk_1df4, &b8, 0x40000, v1, 1);
        mUnk_08->mUnk_14 = 0x1000;
        mUnk_4c.mUnk_00 = a3->mUnk_00;
        mUnk_4c.mUnk_04 = a3->mUnk_04;
    } else {
        mUnk_08->mUnk_14 = 0;
        mUnk_4c.mUnk_00 = 0;
        mUnk_4c.mUnk_04 = 0;
    }
    mUnk_54.mUnk_00 = mUnk_4c.mUnk_00;
    mUnk_54.mUnk_04 = mUnk_4c.mUnk_04;
}

void UnkStruct_0210132c::func_ov002_02102e44(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5, s32 a6,
                                             s32 a7) {
    s32 v2;

    mUnk_08->func_v11();
    if (mUnk_40 != 0) {
        v2 = 2;
        mUnk_08->func_02010968(FX_Atan2Idx(mUnk_44.mUnk_04, mUnk_44.mUnk_00));
    } else if (mUnk_34 == 0) {
        v2 = 1;
    } else {
        v2 = 2;
        mUnk_08->func_02010968(FX_Atan2Idx(mUnk_38.mUnk_04, mUnk_38.mUnk_00));
    }
    func_ov002_02104334(a1, a2, a3, a4, a6, a7, v2, 1, 0);
}

struct Unk02056300_59 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk020126e4C_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_34 *mUnk_08;
    /* 0c */ struct Unk020b617c_34 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_12 mUnk_58[1];
};

struct Unkov002_020ec5d8_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_35 {
    /* 000 */ struct Unkov002_020ec5d8_35 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_34 *mUnk_108;
    /* 10c */ struct Unk020b617c_34 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov003_020f1e6c_74 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_74 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f26f4C *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4D *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_74 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4E *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk02052a1c_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_3 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_3 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20Q *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ struct Unkov003_0210de04C *mUnk_200;
    /* 204 */ u8 pad_204[0xc];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ u8 mUnk_350[0x20];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20R *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unk0204f2c4_74 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_74 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_3 mUnk_1f8;
};

struct Unk02013d90_69 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_0210b5bc_34 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_35 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_35 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_35 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_35 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_35 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_45 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_35 mUnk_148;
};

struct Unk02057ec8F_35 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_35 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_35 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_45 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_35 mUnk_148;
};

struct Unkov003_020e3874B_2 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_34 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_35 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_35 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_35 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_45 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_12 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unkov002_020ec880B_59 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_59 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02057ec8B_35 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_45 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02058a20E_2 {
    /* 00 */ struct Unk02058a20P *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_59 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b617c_34 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20K *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_12 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_59 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_69 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_12 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_74 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_59 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_59 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214 *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_34 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_35 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20L *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_59 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20M *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_2 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_35 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_35 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20D *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20E_2 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_020e2d90B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unk020bd32c_34 {
    /* 00 */ struct Unkov026_020df464_7 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_021244c8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_020d4140E_2 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_7 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov027_020db0c4_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_7 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_2 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_7 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_7 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_7 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_7 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov027_020db0c4_2 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_7 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_7 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_7 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_7 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

struct Unkov002_02102f0cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
};

struct Unkov002_02102f0cY {
    /* 000 */ struct Unkov002_02102f0cZ *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[1];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[37];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[10];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[20];
    /* 148 */ u8 mUnk_148[0x6ac];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[17];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 pad_844[11];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
};

struct Unkov002_02102f0cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_02102f0cY *mUnk_08;
    /* 0c */ s32 pad_0c[16];
    /* 4c */ struct Unkov002_021244c8_2 *mUnk_4c;
    /* 50 */ struct Unkov002_021244c8_2 *mUnk_50;
    /* 54 */ struct Unkov002_021244c8_2 *mUnk_54;
    /* 58 */ struct Unkov002_021244c8_2 *mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[1];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 pad_70[1];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

struct Unkov002_02102f0cW {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02102f0cV {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02102f0cU {
    /* 0000 */ struct Unkov002_02102f0cW *mUnk_00;
    /* 0004 */ s32 pad_04[2144];
    /* 2184 */ s32 mUnk_2184;
    /* 2188 */ s32 pad_2188[13];
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 pad_21c0[25];
    /* 2224 */ struct Unkov002_02102f0cV mUnk_2224[1];
};

struct Unkov002_02102f0cT {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02102f0cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02102f0c_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02102f0c_109 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02102f0c_110 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

struct Unkov002_02102f0c_111 {
    /* 00 */ struct Unkov002_021244c8_2 *mUnk_00;
    /* 04 */ struct Unkov002_021244c8_2 *mUnk_04;
};

s32 func_ov002_02104334(...);
s32 func_0202208c(...);
s32 func_ov002_02104cdc(...);

static inline BOOL func_ov002_02102f0c_inline(UnkStruct_0210026c *a) {
    return a->mUnk_20.mUnk_04 == 0;
}

static inline s32 func_ov002_02102f0c_inline2(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

static inline s32 func_ov002_02102f0c_inline3(s32 a, s32 b) {
    return ((s64) a << 12) / b;
}

static inline void func_ov002_02102f0c_inline4(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    s32 d = a.mUnk_00 - b.mUnk_00;
    s32 e = a.mUnk_04 - b.mUnk_04;
    c.mUnk_00 = d;
    c.mUnk_04 = e;
}

struct Unkov002_02102f0cE {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u32 mUnk_04_0 : 1;
    /* 4 */ u32 mUnk_04_1 : 1;
};

static inline struct Unkov002_02102f0cE *func_ov002_02102f0c_inline5(CFieldContext *a, u16 b) {
    return (struct Unkov002_02102f0cE *) &a->mUnk_2224[(u16) (b >> 13)];
}

static inline struct Unkov002_02102f0cE *func_ov002_02103b98_inline(CFieldContext *a, u16 b) {
    return (struct Unkov002_02102f0cE *) &a->mUnk_2268[(u16) (b >> 13)];
}

// non-matching: regs, sched: 11 words differ
void UnkStruct_0210132c::func_ov002_02102f0c(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 step = a2->mUnk_21bc;
    Unk020031ac d;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        (mUnk_08->mUnk_870 == 0 || mUnk_08->mUnk_870 == 4)) {
        mUnk_08->mUnk_870 = 1;
        if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 == 0) {
            func_0205a6a4((struct Unk020b617c_3 *) a2->mUnk_2184, 1, 0);
        }
    }
    d.mUnk_00 = 0;
    d.mUnk_04 = 0;
    switch (mUnk_08->mUnk_870) {
        case 0:
            d = *mUnk_08->func_v11();
            func_ov002_02104334(a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 != 0 || (mUnk_08->mUnk_7f4 != 0 && mUnk_60 <= 5)) {
                func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            } else {
                d.mUnk_00 = 0;
                d.mUnk_04 = 0;
            }
            func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d,
                                a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                func_020114d4((struct Unk020114d4_48 *) &mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
            } else {
                mUnk_08->mUnk_148.func_02011524();
            }
            return;
        case 1:
            ((UnkVirtuals *) mUnk_08)->func_v36();
            mUnk_08->mUnk_870 = 2;
            mUnk_08->func_v5(0x2000, 0);
            mUnk_08->mUnk_874 = 0;
            mUnk_08->mUnk_878 = 0x1b;
            mUnk_08->mUnk_840 = 1;
        case 2:
            if (!func_ov002_02102f0c_inline(mUnk_08)) {
                if (mUnk_08->mUnk_20.mUnk_0c != 0) {
                    mUnk_08->mUnk_870 = 0;
                }
                d.mUnk_00 = mUnk_54.mUnk_00;
                d.mUnk_04 = mUnk_54.mUnk_04;
                d.mUnk_00 = MUL_FIXED12_ROUNDED(d.mUnk_00, data_ov002_021244c8->mUnk_18);
                func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            {
                u16 a = FX_Atan2Idx(mUnk_4c.mUnk_04, mUnk_4c.mUnk_00) - 0x3000;
                struct Unkov002_02102f0cE *e = func_ov002_02102f0c_inline5(a2, a);

                s32 sound = 0xf;

                if (e->mUnk_04_0) {
                    s32 x, y;
                    y = e->mUnk_02 << 12;
                    x = e->mUnk_00 << 12;
                    Unk020031ac *p = mUnk_08->func_v11();
                    s32 dx = x - p->mUnk_00;
                    s32 dy = y - p->mUnk_04;
                    s32 len;

                    mUnk_4c.mUnk_00 = dx;
                    mUnk_4c.mUnk_04 = dy;
                    mUnk_54.mUnk_00 = mUnk_4c.mUnk_00;
                    mUnk_54.mUnk_04 = mUnk_4c.mUnk_04;
                    len = func_02003108(mUnk_4c.mUnk_00, mUnk_4c.mUnk_04);
                    mUnk_08->mUnk_878 = (func_ov002_02102f0c_inline3(len, 0x4800) >> 12) + 1;
                    mUnk_08->mUnk_87c = 1;
                    data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 = e->mUnk_04_1;
                    if (len > 0x100000) {
                        mUnk_6c = 0x30000;
                        sound = 0xf;
                    } else {
                        mUnk_6c = 0x18000;
                    }
                    mUnk_74 = 1;
                    mUnk_78.mUnk_00 = x;
                    mUnk_78.mUnk_04 = y;
                } else {
                    mUnk_08->mUnk_878 = 0x1b;
                    mUnk_08->mUnk_87c = 0;
                    mUnk_6c = 0x18000;
                    mUnk_74 = 0;
                    Unk020031ac *p = mUnk_08->func_v11();
                    mUnk_78.mUnk_00 = p->mUnk_00;
                    mUnk_78.mUnk_04 = p->mUnk_04;
                }
                data_020b617c.func_0202208c(sound);
            }
            func_020114d4((struct Unk020114d4_48 *) &mUnk_08->mUnk_148, 6, 4, 0x7de1, 0);
            mUnk_08->mUnk_7f8 = 0x4800;
        case 3: {
            mUnk_08->mUnk_874 += step;
            s32 n = mUnk_08->mUnk_878;
            s32 t = mUnk_08->mUnk_874;
            s32 now = t * 0x2ccc;
            s32 end = n * 0x2ccc;
            s32 h = func_ov002_02102f0c_inline2(
                func_ov002_02102f0c_inline3(func_ov002_02102f0c_inline2(mUnk_6c * 4, now), end),
                0x1000 - func_ov002_02102f0c_inline3(now, end));

            if (t > n) {
                mUnk_08->mUnk_870 = 4;
                mUnk_08->mUnk_874 = 0;
                mUnk_08->mUnk_f0.mUnk_04 = 0;
                mUnk_08->func_v5(0x8000, 0);
                mUnk_08->mUnk_87c = 0;
                if (mUnk_74 != 0) {
                    mUnk_08->func_v10(&mUnk_78);
                    mUnk_74 = 0;
                }
                data_020b617c.func_0202208c(0x10);
            } else {
                mUnk_08->mUnk_f0.mUnk_04 = h;
                d = *mUnk_08->func_v11();
                func_ov002_02104334(0, a2, a3, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                d.mUnk_00 = mUnk_08->mUnk_b0.mUnk_14 - d.mUnk_00;
                d.mUnk_00 = MUL_FIXED12_ROUNDED(d.mUnk_00, -0x800);
                d.mUnk_04 = 0;
                func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_04);
                return;
            }
        }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                func_02011514((struct Unk020114d4 *) &mUnk_08->mUnk_148, 1);
                if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 == 0) {
                    func_0205a6a4((struct Unk020b617c_3 *) a2->mUnk_2184, 1, 1);
                }
            }
            d = *mUnk_08->func_v11();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            ((UnkStruct_02124524 *) this)->func_ov002_02104cdc(a2);
            return;
    }
}

void UnkStruct_0210132c::func_ov002_021036ac(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    UnkStruct_020b617c *snd = &data_020b617c;
    s32 step = a2->mUnk_21bc;
    Unk020031ac d;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        mUnk_08->mUnk_870 == 0) {
        mUnk_08->mUnk_870 = 1;
        func_0205a6a4((struct Unk020b617c_3 *) a2->mUnk_2184, 1, 0);
    }
    d.mUnk_00 = 0;
    d.mUnk_04 = 0;
    switch (mUnk_08->mUnk_870) {
        case 0:
            d = *mUnk_08->func_v11();
            func_ov002_02104334(a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 != 0 || (mUnk_08->mUnk_7f4 != 0 && mUnk_60 <= 5)) {
                func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            } else {
                d.mUnk_00 = 0;
                d.mUnk_04 = 0;
            }
            func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d,
                                a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                func_020114d4((struct Unk020114d4_48 *) &mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
            } else {
                mUnk_08->mUnk_148.func_02011524();
            }
            return;
        case 1:
            ((UnkVirtuals *) mUnk_08)->func_v36();
            mUnk_08->mUnk_870 = 2;
            mUnk_08->func_v5(0x2000, 0);
            mUnk_08->mUnk_874 = 0;
            mUnk_08->mUnk_878 = 0x19;
            mUnk_08->mUnk_840 = 1;
            snd->func_0202208c(0xa);
        case 2:
            if (!func_ov002_02102f0c_inline(mUnk_08)) {
                d.mUnk_00 = mUnk_54.mUnk_00;
                d.mUnk_04 = mUnk_54.mUnk_04;
                d.mUnk_00 = MUL_FIXED12_ROUNDED(d.mUnk_00, data_ov002_021244c8->mUnk_18);
                func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            func_020114d4((struct Unk020114d4_48 *) &mUnk_08->mUnk_148, 6, 4, 0x680f, 0);
            mUnk_08->mUnk_7f8 = 0x4800;
        case 3:
            mUnk_08->mUnk_874 += step;
            if (mUnk_08->mUnk_874 > mUnk_08->mUnk_878) {
                mUnk_08->mUnk_870 = 4;
                mUnk_08->mUnk_874 = 0;
                mUnk_08->func_v5(0x8000, 0);
            } else {
                Unk020031ac c;

                func_ov002_02104334(0, a2, a3, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                c.mUnk_00 = mUnk_54.mUnk_00;
                c.mUnk_00 = MUL_FIXED12_ROUNDED(c.mUnk_00, -0x800);
                c.mUnk_04 = 0;
                func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &c, data_ov002_021244c8->mUnk_04);
                return;
            }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                func_02011514((struct Unk020114d4 *) &mUnk_08->mUnk_148, 1);
                func_0205a6a4((struct Unk020b617c_3 *) a2->mUnk_2184, 1, 1);
            }
            d = *mUnk_08->func_v11();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            ((UnkStruct_02124524 *) this)->func_ov002_02104cdc(a2);
            return;
    }
}

static inline s32 func_ov002_02103b98_inline2(s32 a, s32 t, s32 n) {
    s32 now = t * 0x2ccc;
    s32 end = n * 0x2ccc;
    return func_ov002_02102f0c_inline2(func_ov002_02102f0c_inline3(func_ov002_02102f0c_inline2(a * 4, now), end),
                                       0x1000 - func_ov002_02102f0c_inline3(now, end));
}

// non-matching: regs, sched: 11 words differ
void UnkStruct_0210132c::func_ov002_02103b98(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 step = a2->mUnk_21bc;
    Unk020031ac d;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        (mUnk_08->mUnk_870 == 0 || mUnk_08->mUnk_870 == 4)) {
        mUnk_08->mUnk_870 = 1;
        if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 == 0) {
            func_0205a6a4((struct Unk020b617c_3 *) a2->mUnk_2184, 1, 0);
        }
    }
    d.mUnk_00 = 0;
    d.mUnk_04 = 0;
    switch (mUnk_08->mUnk_870) {
        case 0:
            d = *mUnk_08->func_v11();
            func_ov002_02104334(a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 != 0 || (mUnk_08->mUnk_7f4 != 0 && mUnk_60 <= 5)) {
                func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            } else {
                d.mUnk_00 = 0;
                d.mUnk_04 = 0;
            }
            func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d,
                                a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                func_020114d4((struct Unk020114d4_48 *) &mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
            } else {
                mUnk_08->mUnk_148.func_02011524();
            }
            return;
        case 1:
            ((UnkVirtuals *) mUnk_08)->func_v36();
            mUnk_08->mUnk_870 = 2;
            mUnk_08->func_v5(0x2000, 0);
            mUnk_08->mUnk_874 = 0;
            mUnk_08->mUnk_878 = 0x19;
            mUnk_08->mUnk_840 = 1;
        case 2:
            if (!func_ov002_02102f0c_inline(mUnk_08)) {
                if (mUnk_08->mUnk_20.mUnk_0c != 0) {
                    mUnk_08->mUnk_870 = 0;
                }
                d.mUnk_00 = mUnk_54.mUnk_00;
                d.mUnk_04 = mUnk_54.mUnk_04;
                d.mUnk_00 = MUL_FIXED12_ROUNDED(d.mUnk_00, data_ov002_021244c8->mUnk_18);
                func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            {
                u16 a = FX_Atan2Idx(mUnk_4c.mUnk_04, mUnk_4c.mUnk_00) - 0x3000;
                struct Unkov002_02102f0cE *e = func_ov002_02103b98_inline(a2, a);
                mUnk_08->mUnk_13c = 0xc;

                if (e->mUnk_04_0) {
                    s32 x, y;
                    y = e->mUnk_02 << 12;
                    x = e->mUnk_00 << 12;
                    Unk020031ac *p = mUnk_08->func_v11();
                    s32 dx = x - p->mUnk_00;
                    s32 dy = y - p->mUnk_04;
                    s32 len;

                    mUnk_4c.mUnk_00 = dx;
                    mUnk_4c.mUnk_04 = dy;
                    mUnk_54.mUnk_00 = mUnk_4c.mUnk_00;
                    mUnk_54.mUnk_04 = mUnk_4c.mUnk_04;
                    len = func_02003108(mUnk_4c.mUnk_00, mUnk_4c.mUnk_04);
                    mUnk_08->mUnk_878 = (func_ov002_02102f0c_inline3(len, 0x4000) >> 12) + 1;
                    mUnk_08->mUnk_87c = 1;
                    data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 = e->mUnk_04_1;
                    mUnk_6c = 0x1c000;
                    mUnk_74 = 1;
                    mUnk_78.mUnk_00 = x;
                    mUnk_78.mUnk_04 = y;
                } else {
                    mUnk_08->mUnk_878 = 0x19;
                    mUnk_08->mUnk_87c = 0;
                    mUnk_6c = 0x1c000;
                    mUnk_74 = 0;
                    Unk020031ac *p = mUnk_08->func_v11();
                    mUnk_78.mUnk_00 = p->mUnk_00;
                    mUnk_78.mUnk_04 = p->mUnk_04;
                }
            }
            data_020b617c.func_0202208c(0x14);
            func_020114d4((struct Unk020114d4_48 *) &mUnk_08->mUnk_148, 6, 4, 0x31e0, 0);
            mUnk_08->mUnk_7f8 = 0x4000;
        case 3: {
            mUnk_08->mUnk_874 += step;
            s32 h = func_ov002_02103b98_inline2(mUnk_6c, mUnk_08->mUnk_874, mUnk_08->mUnk_878);

            if (mUnk_08->mUnk_874 > mUnk_08->mUnk_878) {
                mUnk_08->mUnk_870 = 4;
                mUnk_08->mUnk_874 = 0;
                mUnk_08->mUnk_f0.mUnk_04 = 0;
                mUnk_08->func_v5(0x8000, 0);
                mUnk_08->mUnk_87c = 0;
                if (mUnk_74 != 0) {
                    mUnk_08->func_v10(&mUnk_78);
                    mUnk_74 = 0;
                }
                mUnk_08->mUnk_13c = 0x1f;
                data_020b617c.func_0202208c(0x15);
            } else {
                mUnk_08->mUnk_f0.mUnk_04 = h;
                d = *mUnk_08->func_v11();
                func_ov002_02104334(0, a2, a3, 0x4000, 0, -0x4000, 0x4000, 0, 1);
                d.mUnk_00 = mUnk_08->mUnk_b0.mUnk_14 - d.mUnk_00;
                d.mUnk_00 = MUL_FIXED12_ROUNDED(d.mUnk_00, -0x800);
                d.mUnk_04 = 0;
                func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_04);
                return;
            }
        }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                func_02011514((struct Unk020114d4 *) &mUnk_08->mUnk_148, 1);
                if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 == 0) {
                    func_0205a6a4((struct Unk020b617c_3 *) a2->mUnk_2184, 1, 1);
                }
            }
            d = *mUnk_08->func_v11();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            func_ov002_02104704(this, (struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            ((UnkStruct_02124524 *) this)->func_ov002_02104cdc(a2);
            return;
    }
}

static inline s32 func_ov002_02104334_inline(struct Unk020031ac a) {
    return func_02003108(a.mUnk_00, a.mUnk_04);
}

// non-matching: size, frame: 4 bytes smaller (0x3cc vs 0x3d0); 39 words differ (first +0xa0)
void UnkStruct_0210132c::func_ov002_02104334(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5, s32 a6,
                                             s32 a7, s32 a8, s32 a9) {
    CFieldContext *g = a2;
    struct Unk020031ac *p = a3;
    s32 d = g->mUnk_21bc;
    s32 h = mUnk_08->mUnk_7f8;
    struct Unk020031ac v;
    struct Unk020031ac r;

    if (a1 != 0) {
        if (a8 != 0) {
            s64 m = func_ov002_02104334_inline(mUnk_4c);
            s32 x = MUL_FIXED12_ROUNDED(mUnk_4c.mUnk_00, h);
            s32 y = MUL_FIXED12_ROUNDED(mUnk_4c.mUnk_04, h);
            s64 n = func_ov002_02104334_inline(*p);
            s32 k = a5 * d;
            s32 z = p->mUnk_00;
            s32 w = p->mUnk_04;
            z = MUL_FIXED12_ROUNDED(z, k);
            w = MUL_FIXED12_ROUNDED(w, k);

            v.mUnk_00 = ((s64) z << 12) / n;
            v.mUnk_04 = ((s64) w << 12) / n;
            v.mUnk_00 += (s32) (((s64) x << 12) / m);
            v.mUnk_04 += (s32) (((s64) y << 12) / m);
            h = func_ov002_02104334_inline(v);
            mUnk_4c = v;
            if (h > a4) {
                h = a4;
            }
            mUnk_08->mUnk_7f8 = h;

            struct Unk020031ac *q = mUnk_08->func_v11();
            struct Unk020031ac u;

            u.mUnk_00 = v.mUnk_00 + q->mUnk_00;
            u.mUnk_04 = v.mUnk_04 + q->mUnk_04;
            mUnk_08->func_ov002_0210026c(g->mUnk_1df4, &u, a7, d, a9);
            mUnk_08->func_v11();
        } else {
            h += a5 * d;
            mUnk_4c.mUnk_00 = p->mUnk_00;
            mUnk_4c.mUnk_04 = p->mUnk_04;
            if (h > a4) {
                h = a4;
            }
            mUnk_08->mUnk_7f8 = h;

            struct Unk020031ac *q = mUnk_08->func_v11();
            struct Unk020031ac u;

            u.mUnk_00 = p->mUnk_00 + q->mUnk_00;
            u.mUnk_04 = p->mUnk_04 + q->mUnk_04;
            mUnk_08->func_ov002_0210026c(g->mUnk_1df4, &u, a7, d, a9);
            q = mUnk_08->func_v11();

            UnkStruct_0210026c *o = mUnk_08;
            s32 y = o->mUnk_b0.mUnk_18;
            s32 w = q->mUnk_04;

            mUnk_54.mUnk_00 = o->mUnk_b0.mUnk_14 - q->mUnk_00;
            mUnk_54.mUnk_04 = y - w;
        }
    } else if (mUnk_08->mUnk_7f4 != 0) {
        if (mUnk_60 > 5) {
            h -= a6 * d;
        }
        if (h > a4) {
            h = a4;
        }
        if (h > 0) {
            struct Unk020031ac *q = mUnk_08->func_v11();

            r.mUnk_00 = q->mUnk_00 + mUnk_4c.mUnk_00;
            r.mUnk_04 = q->mUnk_04 + mUnk_4c.mUnk_04;
            mUnk_08->mUnk_7f8 = h;
            q = mUnk_08->func_v11();

            s32 x = q->mUnk_00;
            s32 y = q->mUnk_04;

            mUnk_08->func_ov002_0210026c(mUnk_08->mUnk_87c != 0 ? NULL : g->mUnk_1df4, &r, a7, d, a9);

            UnkStruct_0210026c *o = mUnk_08;
            s32 w = o->mUnk_b0.mUnk_18;

            mUnk_54.mUnk_00 = o->mUnk_b0.mUnk_14 - x;
            mUnk_54.mUnk_04 = w - y;
        } else {
            mUnk_08->mUnk_7f8 = 0;
            mUnk_08->func_ov002_021005e0();
            mUnk_54.mUnk_00 = 0;
            mUnk_54.mUnk_04 = 0;
        }
    } else {
        mUnk_08->mUnk_7f8 = 0;
        mUnk_54.mUnk_00 = 0;
        mUnk_54.mUnk_04 = 0;
    }
}

struct Unkov002_0210b5bc_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_3 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_3 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_3 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_3 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_3 mUnk_148;
};

struct Unk02057ec8F_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_3 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_3 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_3 mUnk_148;
};

struct Unkov003_020e3874B_3 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_2 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_3 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_3 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_3 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_3 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_3 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_3 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_3 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_2 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_3 {
    /* 000 */ struct Unkov002_020ec5d8_3 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_2 *mUnk_108;
    /* 10c */ struct Unk020b617c_2 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_3 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_2 *mUnk_08;
    /* 0c */ struct Unk020b617c_2 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_4 mUnk_58[1];
};

struct Unk02013d90_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_10 {
    /* 00 */ struct Unk020a1e78_5 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_4 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_4 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_10 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_10 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_4 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_4 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_4 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_4 mUnk_1f8;
};

struct Unk020b617c_2 {
    /* 0000 */ struct Unk020a1e78_5 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_10 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_4 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_4 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_3 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_3 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_2 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_3 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_3 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_3 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_3 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_3 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_2 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk020a1e78_5 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_02101bac {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk020b617c_2 *mUnk_08;
    /* 0c */ u8 pad_0c[0x28];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ struct Unkov002_021244c8 *mUnk_54;
    /* 58 */ struct Unkov002_021244c8 *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s32 mUnk_70;
};

struct Unkov002_020d3894B_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_5 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_5 mUnk_70;
};

struct Unk0203fdd8_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_02101bacB {
    /* 0000 */ struct Unkov002_02101bacC *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct Unk0200d1d4_5 mUnk_b0;
    /* 0128 */ u8 pad_128[0x1ccc];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x17c];
    /* 1f74 */ struct Unk0203fdd8_5 mUnk_1f74;
    /* 1f80 */ u8 pad_1f80[0x204];
    /* 2184 */ struct Unk020b617c_2 *mUnk_2184;
    /* 2188 */ u8 pad_2188[0x34];
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ u8 pad_21c0[0xf8];
    /* 22b8 */ u16 mUnk_22b8;
};

struct Unkov002_02104334 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104334Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104334Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104334X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104334W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104334V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104334U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_02104334T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104704Z_2 {
    /* 0000 */ s32 pad_00[44];
    /* 00b0 */ u8 mUnk_b0[0x210c];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_02104704Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104704X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104704W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_02104704V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[2];
    /* 0c */ s32 mUnk_0c;
};

static inline s32 func_ov002_02104704_inline2(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_ov002_02104704_inline(s32 a0, s32 a1) {
    return ((s64) a0 << 12) / (s64) a1;
}

void func_ov002_02104704(void *a0, struct Unkov002_02104704 *a1, struct Unk020031ac *a2, s32 a3) {
    Unk020031ac v1 = *a2;
    s32 v2 = a1->mUnk_21bc;
    s32 v4;

    if (v2 != 1) {
        v1.mUnk_00 = func_ov002_02104704_inline(v1.mUnk_00, v2 << 12);
        v1.mUnk_04 = func_ov002_02104704_inline(v1.mUnk_04, v2 << 12);
    }
    v4 = func_02003228(v1.mUnk_00);
    if (v4 > func_ov002_02104704_inline(*(const s32 *) &data_ov002_021244c8->mUnk_0c, v2 << 12)) {
        Unk020031ac v3;

        if (a2->mUnk_00 > 0) {
            v3.mUnk_00 = func_ov002_02104704_inline2(
                v1.mUnk_00 - func_ov002_02104704_inline(data_ov002_021244c8->mUnk_0c, a1->mUnk_21bc << 12),
                data_ov002_021244c8->mUnk_00);
        } else {
            v3.mUnk_00 = func_ov002_02104704_inline2(
                v1.mUnk_00 + func_ov002_02104704_inline(data_ov002_021244c8->mUnk_0c, a1->mUnk_21bc << 12),
                data_ov002_021244c8->mUnk_00);
        }
        v3.mUnk_04 = 0;
        func_ov002_020d3bb0((struct UnkStruct_020d3894 *) a1->mUnk_b0, v3,
                            MUL_FIXED12_ROUNDED(a3, a1->mUnk_21bc << 12));
        return;
    }
    v4 = MUL_FIXED12_ROUNDED(a3, a1->mUnk_21bc << 12);
    func_ov002_020d3bb0((struct UnkStruct_020d3894 *) a1->mUnk_b0, Unk020031acB(0, 0), v4);
}

void func_ov002_021048f4(UnkStruct_0210132c *a0) {
    UnkStruct_0210026c *v1;

    a0->mUnk_34 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_4c.mUnk_00 = 0;
    a0->mUnk_4c.mUnk_04 = 0;
    a0->mUnk_54.mUnk_00 = a0->mUnk_4c.mUnk_00;
    a0->mUnk_54.mUnk_04 = a0->mUnk_4c.mUnk_04;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_64 = 0;
    a0->mUnk_68 = 0;
    if (a0->mUnk_08 == 0) {
        return;
    }
    func_02011524((struct Unk02011524 *) &a0->mUnk_08->mUnk_148);
    a0->mUnk_08->func_ov002_021005e0();
    v1 = a0->mUnk_08;
    if (v1->mUnk_828 != 0) {
        v1->mUnk_7f8 = 0;
    }
    func_ov002_02100c50((struct Unkov002_02100c50Z *) a0->mUnk_08);
}

static inline s32 func_ov002_0210496c_inline(const UnkStruct_02013d90 &a) {
    return a.mUnk_04 + a.mUnk_08;
}

static inline void func_ov002_0210496c_inline2(Unk020031ac &c, s32 a, s32 b) {
    c.mUnk_00 = a;
    c.mUnk_04 = b;
}

void UnkStruct_0210132c::func_ov002_0210496c(CFieldContext *a) {
    s32 c;
    UnkStruct_0210026c *b = mUnk_08;
    c = a->mUnk_21bc;
    switch (b->mUnk_854) {
        case 0: {
            Unk020031ac *g = b->func_v11();
            mUnk_08->func_v9(g->mUnk_00 + c * b->mUnk_834.mUnk_00, b->func_v11()->mUnk_04);
            mUnk_08->mUnk_f0.mUnk_04 = func_ov002_0210496c_inline(mUnk_08->mUnk_f0) - c * mUnk_08->mUnk_834.mUnk_04;
            mUnk_08->mUnk_834.mUnk_04 += c * mUnk_08->mUnk_864;
            if (mUnk_08->mUnk_834.mUnk_04 > mUnk_08->mUnk_868) {
                mUnk_08->mUnk_834.mUnk_04 = mUnk_08->mUnk_868;
            }
            s32 f = mUnk_08->mUnk_85c;
            mUnk_08->mUnk_85c = f + func_02003228(c * mUnk_08->mUnk_834.mUnk_00);
            if ((mUnk_08->mUnk_834.mUnk_00 != 0 && mUnk_08->mUnk_85c >= mUnk_08->mUnk_860) ||
                (mUnk_08->mUnk_834.mUnk_00 == 0 && func_ov002_0210496c_inline(mUnk_08->mUnk_f0) <= mUnk_08->mUnk_858)) {
                if (mUnk_08->mUnk_834.mUnk_04 < mUnk_08->mUnk_868) {
                    mUnk_08->mUnk_834.mUnk_04 = mUnk_08->mUnk_868;
                }
                mUnk_08->mUnk_854 = 1;
            }
            Unk020031ac d;
            func_ov002_0210496c_inline2(d, 0, -func_ov002_0210496c_inline(mUnk_08->mUnk_f0));
            func_ov002_020d3bb0((struct UnkStruct_020d3894 *) &a->mUnk_b0,
                                *(const struct Unk020031ac *) ((struct Unkov002_020d3bb0B *) &d), (s32) 0x200000);
            return;
        }
        case 3:
            b->mUnk_874 += c;
            if (mUnk_08->mUnk_874 < mUnk_08->mUnk_878) {
                return;
            }
            mUnk_08->mUnk_834.mUnk_04 = mUnk_08->mUnk_868;
            mUnk_08->mUnk_854 = 1;
            mUnk_08->func_v5(0x100, 0);
            data_020b617c.func_0202208c(8);
            return;
        case 1: {
            b->mUnk_f0.mUnk_04 = func_ov002_0210496c_inline(b->mUnk_f0) - c * b->mUnk_834.mUnk_04;
            if (func_ov002_0210496c_inline(mUnk_08->mUnk_f0) <= 0) {
                mUnk_08->mUnk_f0.mUnk_04 = 0;
                func_ov002_020d3bc8(&a->mUnk_b0);
                mUnk_08->mUnk_854 = 2;
                mUnk_08->func_v5(0x200, 0);
                func_ov002_020f7a40((struct Unkov002_020f7a40Y *) mUnk_08, 1, 0);
            } else {
                mUnk_08->mUnk_834.mUnk_04 += mUnk_08->mUnk_864;
                if (mUnk_08->mUnk_834.mUnk_04 > 0x4000) {
                    mUnk_08->mUnk_834.mUnk_04 = 0x4000;
                }
                Unk020031ac e;
                func_ov002_0210496c_inline2(e, 0, -func_ov002_0210496c_inline(mUnk_08->mUnk_f0));
                func_ov002_020d3bb0((struct UnkStruct_020d3894 *) &a->mUnk_b0,
                                    *(const struct Unk020031ac *) ((struct Unkov002_020d3bb0B *) &e), (s32) 0x200000);
                return;
            }
        }
        case 2:
            mUnk_08->mUnk_86c -= c;
            if (mUnk_08->mUnk_86c > 0) {
                return;
            }
            mUnk_08->func_ov002_021005e0();
            if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_8) {
                func_ov002_020eb058((struct Unkov002_020eb058Z *) &data_ov002_0212981c, 0, 6);
            } else {
                func_ov002_020eb058((struct Unkov002_020eb058Z *) &data_ov002_0212981c, 0, 7);
            }
            data_020bd32c.func_0205c3a4_inline()->mUnk_00_9 = 0;
            data_020bd32c.func_0205c3a4_inline()->mUnk_00_15 = 0;
            data_020bd32c.func_0205c3a4_inline()->mUnk_00_16 = 0;
            return;
    }
}

struct Unkov002_02104cdc {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ u8 mUnk_20[0x84];
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ u8 pad_a8[0x7c];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x716];
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0xb];
    /* 848 */ s32 mUnk_848;
    /* 84c */ u8 pad_84c[0x24];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
};

struct Unkov002_02104cdcB {
    /* 0000 */ u8 pad_00[0x10c];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ u8 pad_114[0x20a8];
    /* 21bc */ s32 mUnk_21bc;
};

// non-matching: size, frame: 8 bytes smaller (0x30c vs 0x314); 81 words differ (first +0xc)
void UnkStruct_02124524::func_ov002_02104cdc(void *a1) {
    struct Unkov002_02104cdc *v6 = (struct Unkov002_02104cdc *) mUnk_08;
    s32 v5 = v6->mUnk_870;
    s32 v1 = ((struct Unkov002_02104cdcB *) a1)->mUnk_21bc;
    s32 v7;

    switch (v5) {
        case 5:
            ((s32(*)(...)) func_02010968)((void *) mUnk_08,
                                          (u16) (((v6->mUnk_124 + 0x4000) & 0x8000) ? 0x6000 : 0x2000));
            ((UnkVirtuals *) mUnk_08)->func_v5(0x200000, 0);
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 6;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_878 = 0x14;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 = 0;
        case 6:
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 = v1 + ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874;
            v7 = ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_878;
            if (((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 < v7) {
                return;
            }
            ((UnkVirtuals *) mUnk_08)->func_v5(0x400000, 0);
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 7;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_878 = 0x28;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 = 0;
        case 7:
            if (((struct Unkov002_02104cdc *) mUnk_08)->mUnk_a4 & 2) {
                switch (((struct Unkov002_02104cdc *) mUnk_08)->mUnk_83c) {
                    case 0:
                        data_020b617c.func_020220cc(0xf3, 0x40);
                        break;
                    case 1:
                        data_020b617c.func_020220cc(0xf4, 0x40);
                        break;
                    case 2:
                        data_020b617c.func_020220cc(0xf5, 0x40);
                        break;
                    case 3:
                        data_020b617c.func_020220cc(0x17c, 0x40);
                        break;
                }
                UnkStruct_02023088 v2;
                s32 *v3;
                s16 *v4;

                v2.mUnk_02 = 0xe;
                v3 = (s32 *) ((UnkVirtuals *) mUnk_08)->func_v11();
                v2.mUnk_34.mUnk_00 = v3[0];
                v2.mUnk_34.mUnk_04 = v3[1];
                v4 = (s16 *) func_020126e4((struct Unk02012214 *) ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_20, 1);
                if (v4) {
                    v2.mUnk_34.mUnk_00 += v4[0] << 4;
                    v2.mUnk_34.mUnk_04 += (v4[1] - v4[2]) << 4;
                }
                func_020237f0(&data_020b6468, &v2);
                ((struct Unkov002_02104cdcB *) a1)->mUnk_10c = 1;
                ((struct Unkov002_02104cdcB *) a1)->mUnk_110 = 2;
                ((UnkVirtuals *) mUnk_08)->func_v36();
                ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_848 = -1;
                ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 8;
            }
        case 8:
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 = v1 + ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874;
            v7 = ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_878;
            if (((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 < v7) {
                return;
            }
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_878 = 0x14;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 = 0;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 9;
        case 9:
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 = v1 + ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874;
            v7 = ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_878;
            if (((struct Unkov002_02104cdc *) mUnk_08)->mUnk_874 < v7) {
                return;
            }
            ((struct Unkov002_02104cdcB *) a1)->mUnk_10c = 0;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_848 = 0;
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 0xa;
            func_ov002_021005e0(mUnk_08);
        case 10:
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 0;
            return;
        default:
            ((struct Unkov002_02104cdc *) mUnk_08)->mUnk_870 = 0;
            break;
    }
}

struct Unkov002_0210496cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0210496cY {
    /* 000 */ struct Unkov002_0210496cZ *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[462];
    /* 834 */ s32 mUnk_834;
    /* 838 */ s32 mUnk_838;
    /* 83c */ s32 pad_83c[6];
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 pad_870[1];
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
};

struct Unkov002_0210496cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_0210496cY *mUnk_08;
};

struct Unkov002_0210496cW {
    /* 0000 */ s32 pad_00[44];
    /* 00b0 */ u8 mUnk_b0[0x210c];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_0210496cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0210496cU {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_0202208c(...);

struct Unkov002_0210b5bc_6 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_7 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_7 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_7 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_7 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_7 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_10 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_7 mUnk_148;
};

struct Unk02057ec8F_7 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_7 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_7 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_10 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_7 mUnk_148;
};

struct Unkov003_020e3874B_7 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_6 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_7 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_7 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_7 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_10 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_7 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_7 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_10 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_9 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_6 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_7 {
    /* 000 */ struct Unkov002_020ec5d8_7 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_6 *mUnk_108;
    /* 10c */ struct Unk020b617c_6 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_7 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_6 *mUnk_08;
    /* 0c */ struct Unk020b617c_6 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_9 mUnk_58[1];
};

struct Unk02013d90_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_22 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_10 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_10 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_10 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_22 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_22 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_8 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_8 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_8 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_8 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_10 mUnk_1f8;
};

struct Unk020b617c_6 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_22 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_9 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_8 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_8 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_9 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_8 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_7 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_7 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_6 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_7 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_7 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_7 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_7 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_7 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_6 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk02012ae0_13 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_12 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_13 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_13 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_12 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_12 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_13 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c_6 *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_13 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_12 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_22 mUnk_260;
    /* 298 */ struct Unk02012ae0_13 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_5 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_13 mUnk_400;
};

struct Unk020b6468_5 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_5 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unk020126e4B_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

struct Unkov002_02104cdcZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
};

struct Unkov002_02104cdcY {
    /* 000 */ struct Unkov002_02104cdcZ *mUnk_00;
    /* 004 */ s32 pad_04[7];
    /* 020 */ u8 mUnk_20[0x84];
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 pad_a8[31];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x716];
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0xb];
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 pad_84c[9];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
};

struct Unkov002_02104cdcX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov002_02104cdcY *mUnk_08;
};

struct Unkov002_02104cdcW {
    /* 0000 */ s32 pad_00[67];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 pad_114[2090];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_02104cdcV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02104cdcU {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

s32 func_020220cc(...);
s32 func_02023088(...);

CFieldPlayerGauge::CFieldPlayerGauge() {
    mUnk_2dcc.mUnk_04 = this;
    mUnk_2dcc.mUnk_0c = 0x9000;
    mUnk_2de0.mUnk_04 = this;
}

void CFieldPlayerGauge::func_v0(s32 a1) {
    CPlayerGauge::func_v0(a1);
    func_ov002_020ec880((struct Unkov002_020ec880Y *) ((s32) &data_ov002_021298b0),
                        (struct Unkov002_020ec880Z *) ((s32) this + 0x2dcc), 1);
    func_ov002_020eccf0((struct Unkov002_020eccf0 *) ((s32) data_ov002_021298dc),
                        (struct Unkov002_020eccf0B *) ((s32) this + 0x2de0), 1);
}

struct Unkov002_0211fb68B_6 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f4d20_6 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_22 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_22 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_22 mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_6 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4_5 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_6 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_8 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_6 mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70_7 mUnk_2000;
};

struct Unkov002_020d3894B_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_7 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_7 mUnk_70;
};

struct Unkov002_020f4670_6 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_6 {
    /* 0000 */ struct Unkov002_0211fb68B_6 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_7 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_5 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670_6 mUnk_5000;
};

static inline BOOL func_ov002_021051b4_inline(CFieldContext *a1) {
    BOOL b = TRUE;
    if (a1->mUnk_1f14 != 1 || a1->mUnk_1f18 != 0) {
        b = FALSE;
    } else if (a1->func_v11(-1)->mUnk_83c < 0) {
        if (a1->func_v11(-1)->mUnk_7f4 != 0 && a1->func_v11(-1)->mUnk_7f4 != 1) {
            b = FALSE;
        }
    } else if (a1->func_v11(-1)->mUnk_870 != 0) {
        b = FALSE;
    }
    return b;
}

s32 CFieldPlayerGauge::func_v0(s32 a1, s32 a2) {
    struct Unk0200d140B v2;
    struct Unk0200d140C v1;

    v2.mUnk_00 = a1;
    v2.mUnk_04 = a2;
    func_0200d140((struct Unk0200d140 *) ((u8 *) data_ov002_021260e0 + 0xb0), &v2, &v1);
    mUnk_2de0.mUnk_10 = func_0205adb4((struct Unk020bd31c *) this, v1.mUnk_00 >> 12, v1.mUnk_04 >> 12, 0);
    switch (mUnk_2de0.mUnk_10) {
        case 1:
            return 1;
        case 2:
            return 1;
    }
    return 0;
}

s32 CFieldPlayerGauge::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (func_ov002_021051b4_inline(a1)) {
        func_0205add8((struct Unk020b617c_33 *) this, mUnk_2de0.mUnk_10);
        switch (mUnk_2de0.mUnk_10) {
            case 1:
                if (mUnk_160c == 0) {
                    a1->mUnk_2334.mUnk_00_3 = 1;
                } else {
                    a1->mUnk_2334.mUnk_00_2 = 1;
                }
                break;
            case 2:
                a1->mUnk_2334.mUnk_00_1 = 1;
                break;
        }
    }
    return 1;
}

s32 CFieldPlayerGauge::func_v3(CFieldContext *a1) {
    return 1;
}

void CFieldPlayerGauge::func_v5(CFieldContext *a1) {}

s32 CFieldPlayerGauge::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

u16 CFieldPlayerGauge::func_v0(u16 a1) {
    return 0x300;
}

u16 CFieldPlayerGauge::func_v1(CFieldContext *a1, u16 a2) {
    if (mUnk_1614 == 1 && func_ov002_021051b4_inline(a1)) {
        if (func_0205a7c0((struct Unk0205a7c0Z *) this, 2) != 0 && (a2 & 0x100)) {
            func_0205add8((struct Unk020b617c_33 *) this, 2);
            a1->mUnk_2334.mUnk_00_1 = 1;
            return 0x100;
        }
        if (func_0205a7c0((struct Unk0205a7c0Z *) this, 1) != 0 && (a2 & 0x200)) {
            func_0205add8((struct Unk020b617c_33 *) this, 1);
            if (mUnk_160c == 0) {
                a1->mUnk_2334.mUnk_00_3 = 1;
            } else {
                a1->mUnk_2334.mUnk_00_2 = 1;
            }
            return 0x200;
        }
    }
    return 0;
}

u16 CFieldPlayerGauge::func_v2(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CFieldPlayerGauge::func_v3(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CFieldPlayerGauge::func_v4(CFieldContext *a1, u16 a2) {
    return 0;
}

struct Unkov002_02105514 *func_ov002_02105514(struct Unkov002_02105514 *a0) {
    struct Unkov002_0210575c b0 = {0, 0, 0, 0};

    a0->mUnk_00 = 0;
    a0->mUnk_04 = b0.mUnk_04;
    a0->mUnk_08 = b0.mUnk_08;
    a0->mUnk_0c = b0.mUnk_0c;
    a0->mUnk_10 = 1;
    a0->mUnk_14 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_18 = 2;
    func_ov002_0210575c(a0);
    return a0;
}

struct Unkov002_021057e0 *func_ov002_0210557c(struct Unkov002_021057e0 *a0) {
    func_ov002_021057e0((struct Unkov002_021057e0_2 *) a0);
    return a0;
}
