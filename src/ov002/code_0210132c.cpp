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

s32 UnkStruct_02124524::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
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

s32 UnkStruct_02124524::func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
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

s32 UnkStruct_02124524::func_v3(UnkStruct_020d3fe4 *a1) {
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

u16 UnkStruct_02124524::func_v2(UnkStruct_020d3fe4 *a1, u16 a2) {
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

u16 UnkStruct_02124524::func_v1(UnkStruct_020d3fe4 *a1, u16 a2) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if ((a2 & 1) &&
            (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            Unk020031ac b = *((UnkStruct_020ffee4 *) mUnk_08)->func_v11();
            UnkStruct_020ffee4 *c = (UnkStruct_020ffee4 *) mUnk_08;
            s32 f = c->mUnk_800 + 0x20000;
            u16 g = c->mUnk_124;
            UnkStruct_02012934 *h = a1->mUnk_1f44;
            UnkStruct_02105db8 *d = NULL;
            s32 e = 0x100000;
            u32 i;

            for (i = 0; i < h->mUnk_0c; i++) {
                UnkStruct_02105db8 *j = (UnkStruct_02105db8 *) h->func_02012dd0(i);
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
