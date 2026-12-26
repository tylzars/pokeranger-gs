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
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_02102c8c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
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
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02058300.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0205aab0.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02023108.h"

static inline void func_ov002_0210173c_inline(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
}

static inline s32 func_ov002_0210173c_inline2(Unk020031ac a) {
    return func_02003108(a.mUnk_00, a.mUnk_04);
}

s32 CFieldPlayerControl::func_v0(s32 a1, s32 a2) {
    s32 x;
    s32 y;
    s32 d;
    Unk020031ac *p = mUnk_08->func_v11();
    CFieldPlayer *b = mUnk_08;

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

s32 CFieldPlayerControl::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    CFieldPlayer *v1;
    CFieldPlayer *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020d3fe4E *v7;
    struct Unkov002_020d3fe4E *v8;

    data_ov002_021298b0.func_ov002_020ecc30(&mUnk_10);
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

s32 CFieldPlayerControl::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_08 != NULL) {
        Unk020031ac p = *mUnk_08->func_v11();
        s32 dx = a2 - p.mUnk_00;
        s32 dy = a3 - p.mUnk_04;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            s32 i = FX_Atan2Idx(dy, dx) >> 4;
            mUnk_38.mUnk_00 = FX_Mul(FX_SinCosTable_[i * 2 + 1], 0xa000);
            mUnk_38.mUnk_04 = FX_Mul(FX_SinCosTable_[i * 2], 0xa000);
            mUnk_24.mUnk_10 = 1;
        }
    }
    return 1;
}

s32 CFieldPlayerControl::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    mUnk_24.mUnk_10 = 0;
    data_ov002_021298b0.func_ov002_020ecc30(0);
    mUnk_60 = 0;
    if (mUnk_5c >= 0x14) {
        mUnk_64 = 0;
    }
    mUnk_5c = 0;
    return 1;
}

void CFieldPlayerControl::func_ov002_02101680() {
    data_ov002_021298b0.func_ov002_020ec880(&mUnk_10, 1);
}

u16 CFieldPlayerControl::func_v0(u16 a1) {
    return a1 & 0x8f1;
}

u16 CFieldPlayerControl::func_v2(CFieldContext *a1, u16 a2) {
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
            mUnk_44.mUnk_00 = v1;
            mUnk_44.mUnk_04 = v3;
        }
        return a2 & 0xf0;
    }
    return 0;
}

u16 CFieldPlayerControl::func_v1(CFieldContext *a1, u16 a2) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if ((a2 & 1) &&
            (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            Unk020031ac b = *(mUnk_08)->func_v11();
            CFieldPlayer *c = mUnk_08;
            s32 f = c->mUnk_800 + 0x20000;
            u16 g = c->mUnk_124;
            CFieldActorManage *h = a1->mUnk_1f44;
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
            CFieldTargetObject *o = NULL;
            for (u32 i = 0; i < n->mUnk_0c; i++) {
                CFieldTargetObject *j = (CFieldTargetObject *) n->func_02012dd0(i);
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
            CFieldPlayer *c = mUnk_08;
            if (c->mUnk_828 != 0) {
                if (c->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && c->mUnk_7f4 != 0) {
                    mUnk_68 = 1;
                    return 0x800;
                }
                if (c->mUnk_870 == 0 && c->mUnk_7f8 == 0 && c->mUnk_880 == 0) {
                    c->mUnk_870 = 5;
                    func_ov002_021012a4(mUnk_08, -1);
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

void CFieldPlayerControl::func_ov002_02101b8c(CFieldContext *a1) {
    func_ov002_020eccf0((struct Unkov002_020eccf0 *) data_ov002_021298dc, (struct Unkov002_020eccf0B *) &mUnk_24, 1);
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

s32 CFieldPlayerControl::func_v9(CFieldContext *a) {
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
            } else if (mUnk_24.mUnk_10 != 0) {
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
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_00 - 0x8000), -s, s);
                        mUnk_08->func_v9(w + mUnk_08->func_v11()->mUnk_00, mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, 0, -s);
                        m = s;
                        break;
                    }
                    case 24: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_04 - 0x8000), -s, s);
                        mUnk_08->func_v9(mUnk_08->func_v11()->mUnk_00, w + mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, s, 0);
                        m = s;
                        break;
                    }
                    case 25: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_00 - 0x8000), -s, s);
                        mUnk_08->func_v9(w + mUnk_08->func_v11()->mUnk_00, mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, 0, s);
                        m = s;
                        break;
                    }
                    case 26: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->func_v11()->mUnk_04 - 0x8000), -s, s);
                        mUnk_08->func_v9(mUnk_08->func_v11()->mUnk_00, w + mUnk_08->func_v11()->mUnk_04);
                        func_ov002_02101bac_inline5(k, -s, 0);
                        m = s;
                        break;
                    }
                    case 27: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, w, -w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 28: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, w, w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 29: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, -w, w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 30: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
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
                k.mUnk_00 += MUL_FIXED12_ROUNDED(t, FX_SinCosTable_[u * 2 + 1]);
                k.mUnk_04 += MUL_FIXED12_ROUNDED(t, FX_SinCosTable_[u * 2]);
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
        if (mUnk_40 != 0 || mUnk_24.mUnk_10 != 0 || mUnk_68 != 0) {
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
    mUnk_24.mUnk_10 = 0;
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

void CFieldPlayerControl::func_ov002_02102c8c(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v5;
    Unk020031ac *v6;
    CFieldPlayer *v7;
    Unk020031ac b8;

    v1 = a2->mUnk_21bc;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v5 = mUnk_40 != 0 || mUnk_24.mUnk_10 != 0 ? 2 : 1;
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

void CFieldPlayerControl::func_ov002_02102d74(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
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

void CFieldPlayerControl::func_ov002_02102e44(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5, s32 a6,
                                              s32 a7) {
    s32 v2;

    mUnk_08->func_v11();
    if (mUnk_40 != 0) {
        v2 = 2;
        mUnk_08->func_02010968(FX_Atan2Idx(mUnk_44.mUnk_04, mUnk_44.mUnk_00));
    } else if (mUnk_24.mUnk_10 == 0) {
        v2 = 1;
    } else {
        v2 = 2;
        mUnk_08->func_02010968(FX_Atan2Idx(mUnk_38.mUnk_04, mUnk_38.mUnk_00));
    }
    func_ov002_02104334(a1, a2, a3, a4, a6, a7, v2, 1, 0);
}

s32 func_ov002_02104334(...);
s32 func_0202208c(...);
s32 func_ov002_02104cdc(...);

static inline BOOL func_ov002_02102f0c_inline(CFieldPlayer *a) {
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

void CFieldPlayerControl::func_ov002_02102f0c(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 step = a2->mUnk_21bc;
    Unk020031ac d;
    UnkStruct_020b617c *player = &data_020b617c;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        (mUnk_08->mUnk_870 == 0 || mUnk_08->mUnk_870 == 4)) {
        mUnk_08->mUnk_870 = 1;
        if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 == 0) {
            ((CPlayerGauge *) a2->mUnk_2184)->func_0205a6a4(1, 0);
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
            func_ov002_02104704((struct Unkov002_02104704 *) a2, &d,
                                a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                func_020114d4((Unk020114d4 *) &mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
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
                func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, 0x2ccc);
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
                player->func_0202208c(sound);
            }
            func_020114d4((Unk020114d4 *) &mUnk_08->mUnk_148, 6, 4, 0x7de1, 0);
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
                player->func_0202208c(0x10);
            } else {
                mUnk_08->mUnk_f0.mUnk_04 = h;
                d = *mUnk_08->func_v11();
                func_ov002_02104334(0, a2, a3, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                d.mUnk_00 = mUnk_08->mUnk_b0.mUnk_14 - d.mUnk_00;
                d.mUnk_00 = MUL_FIXED12_ROUNDED(d.mUnk_00, -0x800);
                d.mUnk_04 = 0;
                func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_04);
                return;
            }
        }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                func_02011514((struct Unk020114d4 *) &mUnk_08->mUnk_148, 1);
                if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_7 == 0) {
                    ((CPlayerGauge *) a2->mUnk_2184)->func_0205a6a4(1, 1);
                }
            }
            d = *mUnk_08->func_v11();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_ov002_02104cdc(a2);
            return;
    }
}

void CFieldPlayerControl::func_ov002_021036ac(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    UnkStruct_020b617c *snd = &data_020b617c;
    s32 step = a2->mUnk_21bc;
    Unk020031ac d;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        mUnk_08->mUnk_870 == 0) {
        mUnk_08->mUnk_870 = 1;
        ((CPlayerGauge *) a2->mUnk_2184)->func_0205a6a4(1, 0);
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
            func_ov002_02104704((struct Unkov002_02104704 *) a2, &d,
                                a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                func_020114d4((Unk020114d4 *) &mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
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
                func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            func_020114d4((Unk020114d4 *) &mUnk_08->mUnk_148, 6, 4, 0x680f, 0);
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
                func_ov002_02104704((struct Unkov002_02104704 *) a2, &c, data_ov002_021244c8->mUnk_04);
                return;
            }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                func_02011514((struct Unk020114d4 *) &mUnk_08->mUnk_148, 1);
                ((CPlayerGauge *) a2->mUnk_2184)->func_0205a6a4(1, 1);
            }
            d = *mUnk_08->func_v11();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_ov002_02104cdc(a2);
            return;
    }
}

static inline s32 func_ov002_02103b98_inline2(s32 a, s32 t, s32 n) {
    s32 now = t * 0x2ccc;
    s32 end = n * 0x2ccc;
    return func_ov002_02102f0c_inline2(func_ov002_02102f0c_inline3(func_ov002_02102f0c_inline2(a * 4, now), end),
                                       0x1000 - func_ov002_02102f0c_inline3(now, end));
}

void CFieldPlayerControl::func_ov002_02103b98(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 step = a2->mUnk_21bc;
    Unk020031ac d;
    Unk020bd32c *b = &data_020bd32c;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        (mUnk_08->mUnk_870 == 0 || mUnk_08->mUnk_870 == 4)) {
        mUnk_08->mUnk_870 = 1;
        if (b->func_0205c3a4_inline()->mUnk_00_7 == 0) {
            ((CPlayerGauge *) a2->mUnk_2184)->func_0205a6a4(1, 0);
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
            func_ov002_02104704((struct Unkov002_02104704 *) a2, &d,
                                a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->func_v11(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                func_020114d4((Unk020114d4 *) &mUnk_08->mUnk_148, 2, 2, 0x7fff, 0);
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
                func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, 0x2ccc);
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
            func_020114d4((Unk020114d4 *) &mUnk_08->mUnk_148, 6, 4, 0x31e0, 0);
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
                func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_04);
                return;
            }
        }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                func_02011514((struct Unk020114d4 *) &mUnk_08->mUnk_148, 1);
                if (b->func_0205c3a4_inline()->mUnk_00_7 == 0) {
                    ((CPlayerGauge *) a2->mUnk_2184)->func_0205a6a4(1, 1);
                }
            }
            d = *mUnk_08->func_v11();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, *(Unk020031ac *) &mUnk_08->mUnk_b0.mUnk_14, d);
            func_ov002_02104704((struct Unkov002_02104704 *) a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_ov002_02104cdc(a2);
            return;
    }
}

static inline s32 func_ov002_02104334_inline(struct Unk020031ac a) {
    return func_02003108(a.mUnk_00, a.mUnk_04);
}

// non-matching: frame, regs, order
void CFieldPlayerControl::func_ov002_02104334(BOOL a1, CFieldContext *a2, Unk020031ac *a3, s32 a4, s32 a5, s32 a6,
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
            s32 n = func_ov002_02104334_inline(*p);
            s32 z = p->mUnk_00;
            s32 w = p->mUnk_04;
            s32 k = a5 * d;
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
            mUnk_4c = *p;
            h += a5 * d;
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

            CFieldPlayer *o = mUnk_08;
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

            CFieldPlayer *o = mUnk_08;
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

static inline s32 func_ov002_02104704_inline2(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_ov002_02104704_inline(s32 a0, s32 a1) {
    return ((s64) a0 << 12) / (s64) a1;
}

void CFieldPlayerControl::func_ov002_02104704(struct Unkov002_02104704 *a1, struct Unk020031ac *a2, s32 a3) {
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
        ((UnkStruct_020d3894 *) a1->mUnk_b0)->func_ov002_020d3bb0(v3, MUL_FIXED12_ROUNDED(a3, a1->mUnk_21bc << 12));
        return;
    }
    v4 = MUL_FIXED12_ROUNDED(a3, a1->mUnk_21bc << 12);
    ((UnkStruct_020d3894 *) a1->mUnk_b0)->func_ov002_020d3bb0(Unk020031acB(0, 0), v4);
}

void func_ov002_021048f4(CFieldPlayerControl *a0) {
    CFieldPlayer *v1;

    a0->mUnk_24.mUnk_10 = 0;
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
    func_ov002_02100c50((CFieldPlayer *) a0->mUnk_08);
}

static inline s32 func_ov002_0210496c_inline(const UnkStruct_02013d90 &a) {
    return a.mUnk_04 + a.mUnk_08;
}

static inline void func_ov002_0210496c_inline2(Unk020031ac &c, s32 a, s32 b) {
    c.mUnk_00 = a;
    c.mUnk_04 = b;
}

void CFieldPlayerControl::func_ov002_0210496c(CFieldContext *a) {
    s32 c;
    CFieldPlayer *b = mUnk_08;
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
            ((UnkStruct_020d3894 *) &a->mUnk_b0)->func_ov002_020d3bb0(*(const struct Unk020031ac *) &d, (s32) 0x200000);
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
                ((UnkStruct_020d3894 *) &a->mUnk_b0)->func_ov002_020d3bc8();
                mUnk_08->mUnk_854 = 2;
                mUnk_08->func_v5(0x200, 0);
                func_ov002_020f7a40((CFieldActor *) mUnk_08, 1, 0);
            } else {
                mUnk_08->mUnk_834.mUnk_04 += mUnk_08->mUnk_864;
                if (mUnk_08->mUnk_834.mUnk_04 > 0x4000) {
                    mUnk_08->mUnk_834.mUnk_04 = 0x4000;
                }
                Unk020031ac e;
                func_ov002_0210496c_inline2(e, 0, -func_ov002_0210496c_inline(mUnk_08->mUnk_f0));
                ((UnkStruct_020d3894 *) &a->mUnk_b0)
                    ->func_ov002_020d3bb0(*(const struct Unk020031ac *) &e, (s32) 0x200000);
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
                func_ov002_020eb058(&data_ov002_0212981c, 0, 6);
            } else {
                func_ov002_020eb058(&data_ov002_0212981c, 0, 7);
            }
            data_020bd32c.func_0205c3a4_inline()->mUnk_00_9 = 0;
            data_020bd32c.func_0205c3a4_inline()->mUnk_00_15 = 0;
            data_020bd32c.func_0205c3a4_inline()->mUnk_00_16 = 0;
            return;
    }
}

struct Unkov002_02104cdcB {
    /* 0000 */ u8 pad_00[0x10c];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ u8 pad_114[0x20a8];
    /* 21bc */ s32 mUnk_21bc;
};

void CFieldPlayerControl::func_ov002_02104cdc(void *a1) {
    s32 v1 = ((struct Unkov002_02104cdcB *) a1)->mUnk_21bc;

    switch (mUnk_08->mUnk_870) {
        case 5:
            mUnk_08->func_02010968((u16) (((mUnk_08->mUnk_124 + 0x4000) & 0x8000) ? 0x6000 : 0x2000));
            mUnk_08->func_v5(0x200000, 0);
            mUnk_08->set_870_inline(6);
            mUnk_08->set_878_inline(0x14);
            mUnk_08->set_874_inline(0);
        case 6:
            mUnk_08->set_874_inline(v1 + mUnk_08->get_874_inline());
            if (mUnk_08->get_874_inline() < mUnk_08->get_878_inline()) {
                return;
            }
            mUnk_08->func_v5(0x400000, 0);
            mUnk_08->set_870_inline(7);
            mUnk_08->set_878_inline(0x28);
            mUnk_08->set_874_inline(0);
        case 7:
            if (mUnk_08->mUnk_20.mUnk_84 & 2) {
                switch (mUnk_08->mUnk_83c) {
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
                UnkStruct_02023088 v2 __attribute__((aligned(4)));
                s16 *v4;

                v2.mUnk_02 = 0xe;
                *(Unk020031ac *) &v2.mUnk_34 = *mUnk_08->func_v11();
                v4 = (s16 *) func_020126e4((struct Unk02012214 *) &mUnk_08->mUnk_20, 1);
                if (v4) {
                    v2.mUnk_34.mUnk_00 += v4[0] << 4;
                    v2.mUnk_34.mUnk_04 += (v4[1] - v4[2]) << 4;
                }
                data_020b6468.func_020237f0((UnkStruct_02023088 *) (&v2));
                ((struct Unkov002_02104cdcB *) a1)->mUnk_10c = 1;
                ((struct Unkov002_02104cdcB *) a1)->mUnk_110 = 2;
                ((UnkVirtuals *) mUnk_08)->func_v36();
                mUnk_08->set_848_inline(-1);
                mUnk_08->set_870_inline(8);
            }
        case 8:
            mUnk_08->set_874_inline(v1 + mUnk_08->get_874_inline());
            if (mUnk_08->get_874_inline() < mUnk_08->get_878_inline()) {
                return;
            }
            mUnk_08->set_878_inline(0x14);
            mUnk_08->set_874_inline(0);
            mUnk_08->set_870_inline(9);
        case 9:
            mUnk_08->set_874_inline(v1 + mUnk_08->get_874_inline());
            if (mUnk_08->get_874_inline() < mUnk_08->get_878_inline()) {
                return;
            }
            ((struct Unkov002_02104cdcB *) a1)->mUnk_10c = 0;
            mUnk_08->set_848_inline(0);
            mUnk_08->set_870_inline(0xa);
            mUnk_08->func_ov002_021005e0();
        case 10:
            mUnk_08->set_870_inline(0);
            return;
        default:
            mUnk_08->set_870_inline(0);
            break;
    }
}
s32 func_0202208c(...);

s32 func_020220cc(...);
s32 func_02023088(...);
