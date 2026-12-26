#include "unk_plain_types.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_02055f40.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200fbcc.h"
#include "main/code_02000b98.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021006d4.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "ov002/code_020d4140.h"

extern "C" s32 func_ov002_020f88ac(...);

void CFieldWildPokemon::func_v64(s32 a1) {
    func_v48(9);
    func_02010968(a1);
    mUnk_bb4 = a1;
    mUnk_bac = 0;
    mUnk_bb0 = 0;
}

CFieldPokemonScriptManage::CFieldPokemonScriptManage() : mUnk_04(0) {}

CFieldPokemonScriptManage::~CFieldPokemonScriptManage() {
    func_ov002_020ffbe0(this);
}

void func_ov002_020ffb2c(CFieldPokemonScriptManage *a0) {
    struct UnkStruct_020ffbc8 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1) {
        delete[] v1;
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = new UnkStruct_020ffbc8[0x14];
    v2 = 0;
    do {
        a0->mUnk_04[v2].mUnk_00 = 0;
        v2++;
    } while (v2 < 0x14);
}

UnkStruct_020ffbc8::~UnkStruct_020ffbc8() {}

UnkStruct_020ffbc8::UnkStruct_020ffbc8() {}

s32 func_ov002_020ffbe0(CFieldPokemonScriptManage *a0) {
    s32 v1;
    struct UnkStruct_020ffbc8 *v2;
    s32 v3;
    struct UnkStruct_020ffbc8 *v4;
    s32 v5;
    struct UnkStruct_020ffbc8 *v6;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 0x14; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
                v3 = 1;
                v4 = &a0->mUnk_04[v1];
                v5 = v4->mUnk_04.mUnk_14;
                if (v5 != 5 && v5 != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    v4->mUnk_04.func_02002150();
                }
            }
        }
        v6 = a0->mUnk_04;
        if (v6) {
            delete[] v6;
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

static inline BOOL isFree020ffc84(struct UnkStruct_020ffbc8 *e) {
    BOOL r = TRUE;
    if (e->mUnk_04.mUnk_14 != 5 && e->mUnk_04.mUnk_14 != 0) {
        r = FALSE;
    }
    return r;
}
s32 func_ov002_020ffc84(CFieldPokemonScriptManage *a0, s32 a1, s32 a2) {
    if (a0->mUnk_04[a1].mUnk_00 != 0) {
        struct UnkStruct_020ffbc8 *e = &a0->mUnk_04[a1];
        if (!isFree020ffc84(e)) {
            return 0;
        }
        e->mUnk_04.func_02002150();
        a0->mUnk_04[a1].mUnk_00 = 0;
    }
    if (data_020aa2d4->func_v0(&a0->mUnk_04[a1].mUnk_04, a2, 0, 0) != 0) {
        a0->mUnk_04[a1].mUnk_00 = 1;
        return 1;
    }
    return 0;
}

struct Unk02021700B *func_ov002_020ffd3c(struct Unkov002_020ffd3c *a0, s32 a1) {
    struct Unkov002_020ffd3cB *v1;
    struct Unkov002_020ffd3cB *v2;

    v1 = a0->mUnk_04;
    v2 = &v1[a1 - 0x411];
    if (v1[a1 - 0x411].mUnk_00 == 0) {
        return 0;
    }
    return (struct Unk02021700B *) func_02021700((CScriptData *) v2->mUnk_04);
}

void CFieldWildPokemonManage::func_v3() {
    u32 v1;
    CFieldWildPokemon *v2;

    CFieldActorManage::func_v3();
    if (!mUnk_08) {
        return;
    }
    v1 = 0;
    for (; v1 < mUnk_04; v1++) {
        v2 = (CFieldWildPokemon *) mUnk_08[v1];
        if (v2 && v2->mUnk_04_0 != 0) {
            v2->mUnk_c08.func_v12();
        }
    }
}

static inline s32 func_ov002_020fffb4_inline_j(const u16 *a) {
    return !a;
}

CFieldPlayer::CFieldPlayer()
    : mUnk_7f4(0), mUnk_7f8(0x1ccc), mUnk_7fc(0x1ccc), mUnk_800(0x7000), mUnk_804(0x14000), mUnk_828(0), mUnk_830(0),
      mUnk_83c(-1), mUnk_840(0) {
    mUnk_808.mUnk_04 = this;
    mUnk_808.mUnk_0c = 0x8000;
    mUnk_7dc |= 0x81;
    mUnk_82c = 0;
    mUnk_880 = 0;
    mUnk_824 = 0;
}

void CFieldPlayer::func_v2(s32 a1) {
    s32 v1;
    CMapPlacementDataLayerFloorAttribute *v2;

    ::func_ov002_02100188(this, a1);
    v1 = mUnk_1c->mUnk_00;
    if (v1 == 0x6a1 || v1 == 0x6ac) {
        if (mUnk_0c == 1) {
            mUnk_830 += a1;
            if (mUnk_830 >= 0x1e0) {
                func_v5(8, 0);
                mUnk_830 = 0;
            }
        } else if (mUnk_0c == 8 && func_ov002_020fffb4_inline_j(mUnk_20.mUnk_04)) {
            func_v5(1, 0);
        } else {
            mUnk_830 = 0;
        }
    }
    if (data_ov002_021260e0->mUnk_1f14 == 1) {
        data_ov002_021298b0.func_ov002_020ec880(&mUnk_808, 1);
    }
    if (mUnk_880 > 0) {
        mUnk_880 -= a1;
    }
    if (mUnk_83c != 2) {
        return;
    }
    v2 = (CMapPlacementDataLayerFloorAttribute *) ::func_0203fdd8(
        (struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 8);
    if (!v2) {
        return;
    }
    if (v2->func_02040d1c(v2->func_02040df8(func_v11())) == 2) {
        if ((void *) mUnk_5e0.mUnk_1c != mUnk_824) {
            ((CActor *) &mUnk_5e0)->func_02010668(mUnk_824, 0);
            mUnk_5e0.func_v5(1, 1);
        }
    } else {
        if ((void *) mUnk_5e0.mUnk_1c != data_ov002_021260f0.mUnk_38) {
            ((CActor *) &mUnk_5e0)->func_02010668(data_ov002_021260f0.mUnk_38, 0);
            mUnk_5e0.func_v5(1, 1);
        }
    }
}

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}

void func_ov002_02100188(CFieldPlayer *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_7f4 == 3) {
        v1 = a0->mUnk_82c - a1;
        a0->mUnk_82c = v1;
        if (v1 <= 0) {
            func_ov002_021005e0(a0);
            a0->mUnk_1d8.func_0204f508();
            a0->mUnk_82c = 0;
            a0->func_v16();
        } else if ((v1 & 4) != 0) {
            a0->func_v15(0x1f);
        } else {
            a0->func_v16();
        }
    }
    v2 = a0->mUnk_848;
    if (v2 > 0) {
        v3 = v2 - a1;
        a0->mUnk_848 = v3;
        if (v3 <= 0) {
            a0->mUnk_848 = 0;
        }
        v4 = a0->mUnk_848;
        if (v4 > 0 && a0->mUnk_7f4 != 3) {
            if ((v4 & 4) != 0) {
                a0->mUnk_13c = 0x10;
            } else {
                a0->mUnk_13c = 0x1f;
            }
        } else {
            a0->mUnk_13c = 0x1f;
        }
    }
    a0->CFieldActor::func_v2(a1);
}

static inline s32 abs0210026c(s32 a) {
    return a < 0 ? -a : a;
}
static inline s32 mul0210026c(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline void func_ov002_0210026c_set(CFieldPlayer *a0, s32 a1, s32 a2) {
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_14 = a1;
    a0->mUnk_b0.mUnk_18 = a2;
}

void CFieldPlayer::func_ov002_0210026c(UnkStruct_020f8854 *a1, Unk020031ac *a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    Unk020031ac *v2;
    s32 v5;
    s32 v6;
    s32 v10;
    s32 v16;
    Unk020031ac hit;
    Unk020031ac target;
    Unk020031ac delta;
    s32 angle;

    v1 = 0;
    v2 = func_v11();
    delta.mUnk_00 = a2->mUnk_00 - v2->mUnk_00;
    delta.mUnk_04 = a2->mUnk_04 - v2->mUnk_04;
    v5 = FX_Atan2Idx(delta.mUnk_04, delta.mUnk_00);
    v6 = mUnk_7f8 * a4;
    target.mUnk_00 = v2->mUnk_00 + mul0210026c(v6, FX_SinCosTable_[(v5 >> 4 << 1) + 1]);
    target.mUnk_04 = v2->mUnk_04 + mul0210026c(v6, FX_SinCosTable_[v5 >> 4 << 1]);
    v10 = 0;
    if (((UnkStruct_020f80d0 *) ((struct Unkov002_020f83c4D **) (&data_ov002_02129914)))
            ->func_ov002_020f83c4((struct UnkS32x2 *) v2, mUnk_828 != 0 ? 0xe000 : 0x7000,
                                  (struct UnkS32x2 *) (&hit)) != 0) {
        delta.mUnk_00 = hit.mUnk_00 - v2->mUnk_00;
        delta.mUnk_04 = hit.mUnk_04 - v2->mUnk_04;
        Unk020031ac d = delta;
        v16 = func_02003108(d.mUnk_00, d.mUnk_04);
        if (v16 > 0x1000) {
            s32 dx = mul0210026c((s32) (((s64) delta.mUnk_00 << 0xc) / v16), 0x1000);
            s32 dy = mul0210026c((s32) (((s64) delta.mUnk_04 << 0xc) / v16), 0x1000);
            s32 hitX = v2->mUnk_00 + dx;
            s32 hitY = v2->mUnk_04 + dy;
            delta.mUnk_00 = dx;
            delta.mUnk_04 = dy;
            hit.mUnk_00 = hitX;
            hit.mUnk_04 = hitY;
        }
        target = hit;
        v10 = 1;
    }
    if (v10 != 0) {
        delta.mUnk_00 = target.mUnk_00 - v2->mUnk_00;
        delta.mUnk_04 = target.mUnk_04 - v2->mUnk_04;
    } else {
        if (a1 != 0) {
            if (func_ov002_020f88ac(a1, v2, &target, mUnk_828 != 0 ? 0xe000 : 0x7000, 2, &hit, &angle, 0, 2) != 0) {
                target = hit;
                v1 = 1;
            }
        }
        if (v1 != 0) {
            delta.mUnk_00 = target.mUnk_00 - v2->mUnk_00;
            delta.mUnk_04 = target.mUnk_04 - v2->mUnk_04;
        }
    }
    if (a3 != 0) {
        func_v5(a3, 0);
    }
    if (a3 == 2) {
        mUnk_7f4 = 1;
    }
    if (abs0210026c(delta.mUnk_00) < 0xcc && abs0210026c(delta.mUnk_04) < 0xcc) {
        if (a5 != 0) {
            func_02010968(v5);
        }
        Unk020031ac *pos = func_v11();
        func_ov002_0210026c_set(this, pos->mUnk_00, pos->mUnk_04);
        return;
    }
    if (mUnk_7f4 != 3) {
        if (a5 != 0) {
            func_02010968(v5);
        }
    }
    func_ov002_0210026c_set(this, target.mUnk_00, target.mUnk_04);
}

s32 func_ov002_021005e0(CFieldPlayer *a0) {
    CMapPlacementDataLayerFloorAttribute *v1;
    s32 v2;
    s32 v3;

    a0->mUnk_7f4 = 0;
    v1 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74,
                                                                8);
    v2 = 1;
    if (v1) {
        v3 = v1->func_02040d1c(v1->func_02040df8(a0->func_v11()));
        if (v3 == 0xe || v3 == 0x1f) {
            v2 = 0;
        }
    }
    if (v2) {
        a0->func_v5(1, 0);
    }
    a0->mUnk_7f8 = 0;
    return 0;
}

void func_ov002_02100678(struct Unkov002_02100678Y *a0) {
    a0->mUnk_7f4 = 4;
    ((CActor *) a0)->func_v5(1, 0);
}

void func_ov002_0210069c(CFieldPlayer *a0) {
    a0->mUnk_7f4 = 3;
    a0->func_v5(0x10, 0);
    a0->mUnk_848 = 0;
    a0->mUnk_84c = 0x10;
}

CFieldWildPokemonManage data_ov002_0212992c;

s32 CFieldPlayer::func_v0(s32 a1, s32 a2) {
    s32 x;
    s32 y;
    s32 d;
    Unk020031ac *p = func_v11();

    d = mUnk_83c;
    y = p->mUnk_04 - (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08);
    x = p->mUnk_00;
    switch (d) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (a1 >= x - 0x18000 && a1 < x + 0x18000 && a2 >= y - 0x28000 && a2 < y + 0x8000) {
                return 1;
            }
            return 0;
        default:
            if (a1 >= x - 0xa000 && a1 < x + 0xa000 && a2 >= y - 0x20000 && a2 < y + 0x8000) {
                return 1;
            }
            return 0;
    }
}

s32 CFieldPlayer::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if (mUnk_83c < 0) {
            if (!data_020bd32c.func_0205c3a4_inline()->mUnk_00_9 && a1->mUnk_22b8 != 6 && a1->mUnk_22b8 != 5 &&
                a1->mUnk_22b8 != 11 && ((struct UnkStruct_020eb058 *) &data_ov002_0212981c)->mUnk_0c != 0) {
                switch (mUnk_7f4) {
                    case 0:
                    case 1:
                        a1->mUnk_2334.mUnk_00_0 = 1;
                        return 1;
                }
            }
        } else if (mUnk_870 == 0 && mUnk_7f8 == 0 && mUnk_880 == 0) {
            mUnk_870 = 5;
            mUnk_880 = 0x3c;
            return 1;
        }
    }
    return 1;
}

s32 CFieldPlayer::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

s32 CFieldPlayer::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

void CFieldPlayer::func_v5(CFieldContext *a1, s32 a2, s32 a3) {}

static inline BOOL func_ov002_02100890_inline(s32 a) {
    return a != 0;
}

s32 CFieldPlayer::func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    CFieldContext *g = data_ov002_021260e0;
    if (mUnk_7f4 != 3 && mUnk_7f4 != 6 && g->func_v22(-1) != 0 && !func_ov002_02100890_inline(mUnk_848) &&
        (mUnk_83c != 2 || mUnk_840 == 0)) {
        if (mUnk_83c >= 0 && mUnk_840 != 0) {
            Unk020bd32cA *h = data_020bd32c.func_0205c3a4_inline();
            if (!h->mUnk_00_5 && g->mUnk_22b8 == 0 && !h->mUnk_00_7) {
                g->mUnk_2184->func_0205a6a4(1, 1);
            }
        }
        mUnk_870 = 0;
        mUnk_874 = 0;
        mUnk_878 = 0;
        mUnk_840 = 0;
        s32 i = g->func_v22(-1);
        s32 j = (i << 12) / g->func_v21(-1);
        s32 k = (i > d ? i - d : 0) & 0xff;
        s32 l = (k << 12) / g->func_v21(-1);
        g->func_v26(k, -1);
        if (j > 0x333 && l <= 0x333) {
            data_020b617c.func_0202208c(0x26);
        } else if (j > 0x666 && l <= 0x666) {
            data_020b617c.func_0202208c(0x25);
        }
        if (d > 0) {
            ((CActorIcon *) &mUnk_1d8)->func_0204f3a8(d + 100);
        }
        mUnk_f0.mUnk_04 = 0;
        CMapPlacementDataLayerFloorAttribute *m =
            (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &g->mUnk_1f74, 8);
        s32 n = 0;
        if (m != NULL) {
            n = m->func_02040d1c(m->func_02040df8(func_v11()));
        }
        if (n == 14 || n == 31) {
            func_ov002_02100c6c(0x4000, 0, -0x2000, 0x333, 0x3000, 0, 0x10000, 0x10, 2);
            mUnk_14 = 0x1000;
        } else {
            mUnk_7f4 = 3;
            mUnk_82c = c;
            if (a == 0 && b == 0) {
                mUnk_834.mUnk_00 = 0;
                mUnk_834.mUnk_04 = 0;
            } else {
                s32 o = func_02003108(a, b);
                mUnk_834.mUnk_00 = ((s64) MUL_FIXED12_ROUNDED(a, 0x3800) << 12) / o;
                mUnk_834.mUnk_04 = ((s64) MUL_FIXED12_ROUNDED(b, 0x3800) << 12) / o;
            }
            if (e < 0) {
                mUnk_848 = e;
            } else {
                if (e < c) {
                    e = c;
                }
                mUnk_848 = e;
            }
            mUnk_84c = f;
        }
        return 1;
    }
    return 0;
}

s32 func_ov002_02100c18(CFieldPlayer *a0) {
    if (a0->mUnk_7f4 == 5) {
        return 0;
    }
    a0->mUnk_7f4 = 5;
    a0->func_v5(0x40, 0);
    return 1;
}

void func_ov002_02100c50(CFieldPlayer *a0) {
    a0->mUnk_870 = 0;
    a0->mUnk_874 = 0;
    a0->mUnk_878 = 0;
    a0->mUnk_87c = 0;
    a0->mUnk_840 = 0;
}

s32 func_ov002_02100c6c(CFieldPlayer *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 v1;
    CFieldContext *v4;
    s32 v7;
    CMapPlacementDataLayerWallAttribute *v8;
    CMapPlacementDataLayerFloorAttribute *v9;
    s32 v10;
    s32 *v11;
    Unk020031ac *v12;
    Unk020031ac *v13;
    Unk020031ac *v14;
    s32 v15;
    Unk020031ac *v16;
    s32 v17;
    s32 v18;
    Unk020031ac *v19;
    Unk020031ac sp1c;
    Unk020031ac sp14;

    v1 = a1;
    v7 = a2 >= 0 ? a6 : -a6;
    v4 = data_ov002_021260e0;
    v8 = (CMapPlacementDataLayerWallAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &v4->mUnk_1f74, 9);
    v9 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &v4->mUnk_1f74, 8);
    if (v8) {
        v10 = v8->mUnk_10;
        if (a2 != 0) {
            v11 = (s32 *) a0->func_v11();
            v7 = (v10 * ((v7 + *v11 >> 0xc) / v10) + v10 / 2 << 0xc) - a0->func_v11()->mUnk_00;
            a6 = v7 >= 0 ? v7 : -v7;
        }
        v12 = (Unk020031ac *) a0->func_v11();
        v13 = (Unk020031ac *) a0->func_v11();
        a7 = (v10 * ((a7 + v12->mUnk_04 >> 0xc) / v10) + v10 / 2 << 0xc) - v13->mUnk_04;
    }
    a0->mUnk_850 = v1;
    a0->mUnk_7f4 = 6;
    a0->func_02010968((u16) v1);
    if (a9 == 2) {
        a0->mUnk_854 = 3;
        a0->mUnk_874 = 0;
        a0->mUnk_878 = 0x1e;
        a0->func_v5(0x800, 0);
    } else {
        a0->mUnk_854 = 0;
        a0->func_v5(0x100, 0);
        data_020b617c.func_0202208c(8);
    }
    a0->mUnk_834.mUnk_00 = a2;
    a0->mUnk_834.mUnk_04 = a3;
    a0->mUnk_860 = a6;
    a0->mUnk_858 = a7;
    a0->mUnk_864 = a4;
    a0->mUnk_868 = a5;
    a0->mUnk_86c = a8;
    a0->mUnk_85c = 0;
    v14 = (a0->func_v11());
    v15 = v14->mUnk_00 + v7;
    sp1c.mUnk_04 = v14->mUnk_04 + a7;
    sp1c.mUnk_00 = v15;
    v16 = &sp1c;
    if (a9 != 0 && v8) {
        v17 = v8->func_02040834(v8->func_02040910(v16));
        v18 = 0;
        if (v9) {
            v18 = v9->func_02040d1c(v9->func_02040df8(&sp1c));
        }
        v19 = &sp1c;
        while (func_02040980(v17) != 0 || v17 == 0x3d || v18 == 0xe || v18 == 0x1f || func_02040980(v17) != 0) {
            sp1c.mUnk_04 = sp1c.mUnk_04 + 0x10000;
            a0->mUnk_858 = a0->mUnk_858 + 0x10000;
            a7 += 0x10000;
            v17 = v8->func_02040834(v8->func_02040910(v19));
            if (v9) {
                v18 = v9->func_02040d1c(v9->func_02040df8(v19));
            }
        }
    }
    a0->func_v9(a0->func_v11()->mUnk_00, sp1c.mUnk_04);
    a0->mUnk_f0.mUnk_04 = a7;
    sp14.mUnk_00 = 0;
    sp14.mUnk_04 = -a7;
    v4->mUnk_b0.func_ov002_020d3bb0(sp14, (s32) 0x200000);
    return 1;
}

void CFieldPlayer::func_v35() {
    mUnk_82c = 0;
    mUnk_840 = 0;
    mUnk_848 = 0;
    mUnk_880 = 0;
    func_v17(0x7fff);
    mUnk_13c = 0x1f;
    mUnk_1d8.func_0204f508();
    func_v16();
    func_ov002_021005e0();
}

void CFieldPlayer::func_v36() {
    mUnk_82c = 0;
    mUnk_848 = 0;
    func_v17(0x7fff);
    mUnk_13c = 0x1f;
    mUnk_1d8.func_0204f508();
    func_v16();
}

s32 func_ov002_02101068(CFieldPlayer *a0) {
    return a0->mUnk_870 == 9;
}

void func_ov002_0210107c(CFieldPlayer *a0) {
    s32 v1;
    CActor *v2;

    a0->func_02010668(a0->mUnk_81c, (s32) a0->mUnk_888);
    a0->mUnk_7c4 = 0x4cc;
    a0->mUnk_7c8 = 0x4cc;
    a0->mUnk_7ba = 0;
    v1 = (s32) data_ov002_021260f0.mUnk_38;
    if (v1 == 0) {
        return;
    }
    ((CActor *) &a0->mUnk_5e0)->func_02010668((void *) v1, 0);
    v2 = &a0->mUnk_5e0;
    v2->func_v5(1, 0);
}

void func_ov002_021010e4(CFieldPlayer *a0) {
    s32 v1;
    Unk0205f25c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    CActor *v6;

    a0->func_02010668(a0->mUnk_820, (s32) a0->mUnk_88c);
    v1 = (int) (a0->mUnk_820->mUnk_00);
    switch (v1) {
        case 0x6a3:
        case 0x6ae:
        default:
            v2 = data_020bd37c.func_0205f25c(0xb5);
            break;
        case 0x6a4:
        case 0x6af:
            v2 = data_020bd37c.func_0205f25c(0xba);
            break;
        case 0x6a5:
        case 0x6b0:
            v2 = data_020bd37c.func_0205f25c(0xbb);
            break;
    }
    v3 = v2->mUnk_4e << 0xc;
    v4 = v3 / 0x40;
    a0->mUnk_7c4 = v4;
    a0->mUnk_7c8 = v4;
    a0->mUnk_7ba = 4;
    v5 = (s32) data_ov002_021260f0.mUnk_38;
    if (v5 == 0) {
        return;
    }
    ((CActor *) &a0->mUnk_5e0)->func_02010668((void *) v5, 0);
    v6 = &a0->mUnk_5e0;
    v6->func_v5(1, 0);
}

s32 CFieldPlayer::func_v24() {
    Unk02010668 *v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_1c;
    v2 = 2;
    if (v1) {
        v3 = v1->mUnk_00;
        switch (v3) {
            case 0x6a1:
            case 0x6ac:
                v2 |= 0x40000;
                break;
            case 0x6a2:
            case 0x6ad:
                v2 |= 1;
                break;
        }
    }
    return (v2 & mUnk_0c) != 0;
}

s32 CFieldPlayer::func_v25() {
    s32 v1;

    v1 = mUnk_0c;
    if (v1 == 0x40000) {
        return 0xc;
    }
    return v1 == 1 ? 0x78 : (s8) mUnk_7b8;
}

void func_ov002_021012a4(CFieldPlayer *a0, s32 a1) {
    if (a1 < 0) {
        a1 = 0x3c;
    }
    a0->mUnk_880 = a1;
}
