#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020e9be0.h"
#include "code_02094ec4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020d1cec.h"
#include "code_02079d64.h"
#include "main/code_02010000.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020eb56c.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e96ccZ {
    /* 000 */ s32 pad_00[5];
    /* 014 */ u8 mUnk_14[0x108];
    /* 11c */ class CFieldPartyNpc *mUnk_11c;
    /* 120 */ class CFieldPartyNpc *mUnk_120;
};

struct Unkov002_020e96ccY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[40];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ struct UnkS32x4 mUnk_b4;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

CActor *CFieldPartyManage::func_v8() {
    void *v1;

    mUnk_28 = 0;
    mUnk_14 = 0;
    v1 = operator new(0x864);
    if (v1 == 0) {
        return;
    }
    func_ov002_020f98c4(v1);
}

struct Unkov002_020ea78cX {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 pad_2c[1];
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov002_020ea78cW {
    /* 000 */ s32 pad_00[5];
    /* 14 */ struct Unkov002_020ec5d8Z mUnk_14;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea78cV {
    /* 000 */ struct Unkov002_020ea78cX *mUnk_00;
    /* 004 */ s32 pad_04[512];
    /* 804 */ struct Unkov002_020ea78cW *mUnk_804;
};

s32 func_ov002_020ea78c(CFieldPartyManage *a0, struct Unk020031ac *a1) {
    s32 v1;
    struct Unkov002_020ea78cV *v4;
    struct Unkov002_020ea78cW *v5;
    s32 v6;
    s32 v7;
    Unk02012f04_2 sp8;
    Unk020031ac sp0;

    a0->func_ov002_020eab28(a1);
    a0->mUnk_14 = 1;
    a0->mUnk_28 = 1;
    func_02012f04(&sp8, a0);
    v1 = sp8.mUnk_04 >= 0;
    if (v1 == 0) {
        return v1;
    }
    do {
        v4 = (struct Unkov002_020ea78cV *) func_02012f54(&sp8);
        v5 = v4->mUnk_804;
        ((CFieldPokemon *) v4)->func_ov002_020fb074();
        ((CActor *) v4)->func_v10(a1);
        if (v5) {
            v5->mUnk_14.mUnk_100 = 0;
            func_ov002_020ec2b4(&v5->mUnk_14, (struct UnkS32x2 *) a1);
            v6 = (v5->mUnk_130 & 4) != 0;
            if (v6 == 0) {
                v5->mUnk_130 = v5->mUnk_130 | 8;
                sp0.mUnk_00 = a1->mUnk_00 + v5->mUnk_14.mUnk_110.mUnk_00;
                sp0.mUnk_04 = a1->mUnk_04 + v5->mUnk_14.mUnk_110.mUnk_04;
                ((CActor *) v4)->func_v12((&sp0), 0x1ccc);
                ((CActor *) v4)->func_v5(2, 0);
            }
        }
        v7 = sp8.mUnk_04 >= 0;
    } while (v7 != 0);
    return v7;
}

CFieldPartyManage data_ov002_0212981c;

const s32 data_ov002_0211fa88[7] = {0x28, 0x38, 0x48, 0x58, 0x68, 0x18, 0x18};

s32 func_ov002_020ea8c0(CActorManage *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldPokemon *v5;
    s32 v6;
    Unk02012f04_2 sp0;

    v1 = a2;
    v2 = -1;
    func_02012f04(&sp0, a0);
    v3 = sp0.mUnk_04 >= 0;
    if (v3 != 0) {
        do {
            v5 = (CFieldPokemon *) func_02012f54(&sp0);
            if (a1 == v5->mUnk_85c) {
                if (v1 <= 0) {
                    v2 = v5->mUnk_08;
                    break;
                }
                v1--;
            }
            v6 = sp0.mUnk_04 >= 0;
        } while (v6 != 0);
    }
    return v2;
}

void CFieldPartyManage::func_v6(s32 a1) {
    func_ov002_020ea974();
    func_ov002_020eaa3c(a1);
}

void func_ov002_020ea974(CFieldPartyManage *a0) {
    CFieldContext *v1;
    Unk020031ac *v3;

    v1 = data_ov002_021260e0;
    CFieldPlayer *v2 = v1->func_v11(-1);
    v3 = v2->func_v11();
    if (a0->mUnk_28 == 0) {
        func_ov002_020ea78c(a0, v3);
    }
    if (v2->mUnk_134 == 0 && v2->mUnk_138 == 0) {
        if (a0->mUnk_14 == 0) {
            a0->func_ov002_020eab28(v3);
            a0->mUnk_14 = 1;
        } else {
            if (v3->mUnk_00 == a0->mUnk_20) {
            }
            if (v3->mUnk_00 != a0->mUnk_20 || v3->mUnk_04 != a0->mUnk_24) {
                a0->mUnk_14 = 0;
            }
        }
    } else {
        a0->mUnk_14 = 0;
    }
    a0->mUnk_20 = v3->mUnk_00;
    a0->mUnk_24 = v3->mUnk_04;
}

s32 func_ov002_020eaa3c(CFieldPartyManage *a0, s32 a1) {
    s32 v1;
    u32 v2;
    u32 v3;
    CFieldPokemon *v4;
    CFieldCompanionState *v5;
    s32 v6;
    u32 v7;

    v1 = (s32) a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = ((CFieldPokemon **) a0->mUnk_08)[v3];
        if (v4 && v4->mUnk_04_0 != 0) {
            v5 = v4->mUnk_804;
            v6 = (v5->mUnk_130 & 0x10) != 0;
            if (v6 != 0) {
                v5->mUnk_130 = v5->mUnk_130 & ~0x10;
                v4->func_02010a04(0, 0);
                v4->func_v2(a1);
                v4->func_02010a04(1, 0);
            } else {
                v4->func_v2(a1);
            }
        }
        v7 = a0->mUnk_04;
        v3++;
    } while (v3 < v7);
    return v7;
}

void func_ov002_020eab1c(CFieldPartyManage *a0, s32 a1) {
    a0->func_ov002_020eaa3c(a1);
}

void CFieldPartyManage::func_ov002_020eab28(struct Unk020031ac *a1) {
    s32 s;
    s32 z;
    s32 l;
    s32 r;
    s32 j;
    s32 k;
    s32 w;
    s32 n;
    u16 a;
    s32 c = mUnk_0c;

    if (c == 0) {
        return;
    }
    n = 0;

    struct Unk020031ac v[56];
    u8 f[56];
    u8 d[56];

    MI_CpuFill8(f, 0, sizeof(f));
    for (u32 i = 0; i < 7; i++) {
        r = data_ov002_0211fa88[i];

        if (i & 1) {
            a = 0xd000;
        } else {
            a = 0xc000;
        }

        for (j = 0; j < 8; j++) {
            k = (i << 3) + j;
            s32 y = r * FX_SinCosTable_[(a >> 4) * 2];
            s32 x = r * FX_SinCosTable_[(a >> 4) * 2 + 1];

            v[k].mUnk_00 = x;
            v[k].mUnk_04 = y;
            if (f[k] == 0) {
                f[k] = 0xff;
                if (y >= -0x48000 && y <= 0x48000) {
                    struct Unk020031ac p;
                    struct Unk020031ac q;

                    s32 g = a1->mUnk_04;
                    s32 h = a1->mUnk_00;

                    p.mUnk_00 = h + x;
                    p.mUnk_04 = g + y;
                    if (func_ov002_020eaec8(a1, &p, 0x3000, &q, 1) == 0) {
                        f[k] = 0;
                        d[n++] = k;
                    } else {
                        for (u32 m = i + 2; m < 7; m++) {
                            if (r < data_ov002_0211fa88[m]) {
                                f[m * 8 + j] = 0xff;
                            }
                        }
                    }
                }
            }
            a = a + 0x2000;
        }
        if (n >= c) {
            for (u32 m = (i + 1) * 8; m < 56; m++) {
                f[m] = 0xff;
            }
            break;
        }
    }

    s = data_ov002_0211faa4[c - 1].mUnk_04;
    z = data_ov002_0211faa4[c - 1].mUnk_00 + 0x800;
    l = n;
    w = 0;

    Unk02012f04_2 it;

    func_02012f04(&it, this);
    while (it.func_02012f04_inline()) {
        CFieldCompanionState *e = ((CFieldPokemon *) (void *) func_02012f54(&it))->mUnk_804;

        if (e == NULL) {
            continue;
        }

        BOOL b = FALSE;

        e->func_ov002_020eab28_inline(0, 0);
        if (l != 0) {
            for (; (u32) (z >> 12) < 56; z += s) {
                s32 m = z >> 12;

                if (f[m] == 0) {
                    b = TRUE;
                    f[m] = 1;
                    const struct Unk020031ac *h = v;
                    h += m;
                    s32 y = h->mUnk_04;
                    s32 x = h->mUnk_00;

                    e->func_ov002_020eab28_inline(x, y);
                    l--;
                    break;
                }
            }
            if (!b) {
                for (s32 i = 0; i < n; i++) {
                    s32 m = d[i];

                    if (f[m] == 0) {
                        f[m] = 1;
                        const struct Unk020031ac *h = v;
                        h += m;
                        s32 y = h->mUnk_04;
                        s32 x = h->mUnk_00;

                        e->func_ov002_020eab28_inline(x, y);
                        l--;
                        break;
                    }
                }
            }
        } else if (n != 0) {
            s32 m = d[w];

            w = (w + 1) % n;
            const struct Unk020031ac *h = v;
            h += m;
            s32 y = h->mUnk_04;
            s32 x = h->mUnk_00;

            e->func_ov002_020eab28_inline(x, y);
        }
    }
}

s32 func_ov002_020eaec8(CFieldPartyManage *a0, Unk020031ac *a1, Unk020031ac *a2, s32 a3, Unk020031ac *a4, s32 a5) {
    s32 sx, sy;
    s32 dx, dy;
    Unk020031ac cur = *a1;
    Unk020031ac next;
    do {
        dx = a2->mUnk_00 - cur.mUnk_00;
        dy = a2->mUnk_04 - cur.mUnk_04;
        s32 i = FX_Atan2Idx(dy, dx) >> 4 << 1;
        sx = FX_SinCosTable_[i + 1] << 4;
        sy = FX_SinCosTable_[i] << 4;
        if (func_02003228(sx) > func_02003228(dx)) {
            sx = dx;
        }
        if (func_02003228(sy) > func_02003228(dy)) {
            sy = dy;
        }
        next.mUnk_00 = cur.mUnk_00 + sx;
        next.mUnk_04 = cur.mUnk_04 + sy;
        s32 hit = 0;
        CFieldContext *const g = data_ov002_021260e0;
        if (g->mUnk_1df4 != NULL) {
            if (g->mUnk_1df4->func_ov002_020f88ac(&cur, &next, a3, 0, a4, 0, 0, a5) != 0) {
                hit = 1;
            }
        }
        if (hit == 1) {
            return 1;
        }
        s32 o = (s32) func_0203fdd8((struct Unk0203f8f4Z *) &g->mUnk_1f74, 9);
        if (o != 0) {
            if (func_020409c4((CMapPlacementDataLayerWallAttribute *) o, next, 0, 7) != 0) {
                return 1;
            }
        }
        cur.mUnk_00 = next.mUnk_00;
        cur.mUnk_04 = next.mUnk_04;
    } while (func_02003108(dx, dy) > 0x10000);
    return 0;
}

void func_ov002_020eb058(CFieldPartyManage *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    CFieldPokemon *v4;
    CFieldCompanionState *v5;
    CActor *v6;
    s32 v7;
    CFieldPokemon *v8;
    CFieldCompanionState *v9;
    CActor *v10;
    Unk02012f04_2 sp4;

    a0->mUnk_18 = a1;
    v1 = a1;
    a0->mUnk_1c = a2;
    if ((a2 & 1) != 0) {
        func_02012f04(&sp4, a0);
        v2 = sp4.mUnk_04 >= 0;
        if (v2 != 0) {
            do {
                v4 = (CFieldPokemon *) func_02012f54(&sp4);
                v5 = v4->mUnk_804;
                if (v5) {
                    v5->mUnk_12c = a0->mUnk_18;
                    v5->mUnk_130 = 0;
                    if (a0->mUnk_18 == 0) {
                        v5->mUnk_114 = 0;
                        v4->func_v6();
                        v6 = v5->mUnk_11c;
                        v4->func_v10(v6->func_v11());
                        v4->func_ov002_020fb074();
                    }
                }
                v7 = sp4.mUnk_04 >= 0;
            } while (v7 != 0);
        }
        if (a0->mUnk_18 == 0) {
            a0->mUnk_14 = 0;
        }
    }
    if ((a2 & 2) != 0) {
        data_ov002_02129858.func_ov002_020eb80c(v1);
    }
    if ((a2 & 4) == 0) {
        return;
    }
    v8 = data_ov002_021260e0->mUnk_12c;
    v9 = v8->mUnk_804;
    if (!v9) {
        return;
    }
    v9->mUnk_12c = a0->mUnk_18;
    v9->mUnk_130 = 0;
    if (a0->mUnk_18 != 0) {
        return;
    }
    v8->func_v6();
    v10 = v9->mUnk_11c;
    v8->func_v10(v10->func_v11());
}

s32 func_ov002_020eb1e8(CFieldPartyManage *a0) {
    s32 v1;
    s32 v2;
    CFieldCompanionState *v4;
    s32 v5;
    CFieldCompanionState *v6;
    s32 v7;
    CFieldCompanionState *v9;
    s32 v10;
    CFieldCompanionState *v11;
    Unk02012f04_2 sp8;
    Unk02012f04_2 sp0;

    v1 = a0->mUnk_1c;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_18 == 1) {
        if ((v1 & 1) != 0) {
            func_02012f04(&sp8, a0);
            v2 = sp8.mUnk_04 >= 0;
            if (v2 != 0) {
                do {
                    v4 = ((CFieldPokemon *) func_02012f54(&sp8))->mUnk_804;
                    if (v4 && (v4->mUnk_130 & 2) == 0) {
                        return 1;
                    }
                    v5 = sp8.mUnk_04 >= 0;
                } while (v5 != 0);
            }
        }
        if ((a0->mUnk_1c & 2) != 0 && data_ov002_02129858.func_ov002_020eb8e0() == 1) {
            return 1;
        }
        if ((a0->mUnk_1c & 4) != 0 && (v6 = data_ov002_021260e0->mUnk_12c->mUnk_804) && (v6->mUnk_130 & 2) == 0) {
            return 1;
        }
    } else {
        if ((v1 & 1) != 0) {
            func_02012f04(&sp0, a0);
            v7 = sp0.mUnk_04 >= 0;
            if (v7 != 0) {
                do {
                    v9 = ((CFieldPokemon *) func_02012f54(&sp0))->mUnk_804;
                    if (v9 && (v9->mUnk_130 & 1) == 0) {
                        return 1;
                    }
                    v10 = sp0.mUnk_04 >= 0;
                } while (v10 != 0);
            }
        }
        if ((a0->mUnk_1c & 2) != 0 && data_ov002_021260e0->mUnk_1f14 != 7 &&
            data_ov002_02129858.func_ov002_020eb958() == 1) {
            return 1;
        }
        if ((a0->mUnk_1c & 4) != 0 && (v11 = data_ov002_021260e0->mUnk_12c->mUnk_804) && (v11->mUnk_130 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

void CFieldPartyManage::func_v5(struct Unk01ff8050B **a1) {
    func_ov002_020da370((s32) data_ov002_021260e0, a1);
    CActorManage::func_v5(a1);
}

const struct UnkS32x2 data_ov002_0211faa4[7] = {{0x0, 0x1000}, {0x2000, 0x4000}, {0x0, 0x2aaa}, {0x0, 0x2000},
                                                          {0x0, 0x1999}, {0x0, 0x1555},    {0x0, 0x1249}};
