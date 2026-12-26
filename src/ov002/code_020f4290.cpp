#include "unk_plain_types.h"
#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"
#include "code_02070df0.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020f489c.h"
#include "main/code_020422a4.h"
#include "main/code_02044308.h"
#include "main/code_02012314.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020ebfe0.h"
#include "code_02070dfc.h"
#include "ov002/code_020d2f50.h"
#include "fx_mtx44.h"
#include "main/code_0201071c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f5544.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f240.h"
#include "unk_virtuals.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"

struct Unkov002_020f3dc4Pt {
    s32 x, y;
    ~Unkov002_020f3dc4Pt() {}
};

struct Unkov002_020f40bcY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[10];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

CFieldTargetObjectTreasureBox::CFieldTargetObjectTreasureBox() {
    if (mUnk_04_0) {
        mUnk_830 &= ~2;
    }
    mUnk_874_0 = 0;
    mUnk_924 = 1;
    mUnk_928 = -1;
    mUnk_858 = -1;
    mUnk_92c = 0;
}

void CFieldTargetObjectTreasureBox::func_v29(s32 a1) {
    s32 v1;

    switch (a1) {
        case 0:
        default:
            v1 = 0;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 4;
            break;
        case 3:
            v1 = 6;
            break;
    }
    func_v53(v1, -1);
}

void CFieldTargetObjectTreasureBox::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

static inline s32 width020f4380(struct Unk0205f2b4 *c) {
    return c->mUnk_10 << 0xc;
}
static inline s32 height020f4380(struct Unk0205f2b4 *c) {
    return c->mUnk_11 << 0xc;
}
static inline void setArea020f4380(struct UnkS32x4 *area, s32 *depth, const struct Unk020f4380 &box, s32 d) {
    *(struct Unk020f4380 *) area = box;
    *depth = d;
}
// non-matching: regs
s32 CFieldTargetObjectTreasureBox::func_v30(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0205f2b4 *v5;
    s32 v6;
    s32 v7;
    struct Unk0205f2b4 *v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    CFieldContext *v16;
    s32 v17;
    s32 v18;

    v1 = mUnk_858;
    switch (v1) {
        case 1:
            v2 = mUnk_20.mUnk_04 == 0;
            if (v2 != 0) {
                func_v53(2, -1);
            }
            break;
        case 3:
            v3 = mUnk_20.mUnk_04 == 0;
            if (v3 != 0) {
                func_v53(4, -1);
            }
            break;
        case 5:
            v4 = mUnk_20.mUnk_04 == 0;
            if (v4 != 0) {
                func_v53(6, -1);
            }
            break;
    }
    struct Unk020f4380 box;
    struct Unk0205f2b4 *size = mUnk_920;
    box.h = height020f4380(size);
    box.w = width020f4380(size);
    s32 y = func_v11()->mUnk_04 + (size->mUnk_0f << 0xc) - (size->mUnk_11 << 0xc) / 2;
    struct Unk0205f2b4 *s2 = mUnk_920;
    s32 x = func_v11()->mUnk_00 + (s2->mUnk_0e << 0xc) - (s2->mUnk_10 << 0xc) / 2;
    box.y = y;
    box.x = x;
    setArea020f4380(&mUnk_820, &mUnk_834, box, s2->mUnk_0d);
    setArea020f4380(&mUnk_840, &mUnk_854, box, mUnk_920->mUnk_0d);
    struct Unk020fa76c pos = *(struct Unk020fa76c *) &data_ov002_021260e0->mUnk_b0.mUnk_70;
    if (func_02003228(pos.x - func_v11()->mUnk_00) < 0xc0000) {
        if (func_02003228(pos.y - func_v11()->mUnk_04) < 0xa0000) {
            data_ov002_021298b0.func_ov002_020ec880(&mUnk_804, 1);
        }
    }
    if (v1 != mUnk_858) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        if (mUnk_04_0 != 0) {
            mUnk_850 = mUnk_850 & ~2;
        }
        mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v33(s32 a1) {
    if (CFieldTargetObject::func_v33(-1) == 0) {
        return 0;
    }
    func_ov002_020f4670(a1);
    return 1;
}

s32 CFieldTargetObjectTreasureBox::func_v62(s32 a1) {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 3:
        case 4:
        case 5:
        case 6:
            return 0;
    }
    func_ov002_020f4670(a1);
    func_v53(5, -1);
    return 1;
}

void CFieldTargetObjectTreasureBox::func_ov002_020f4670(s32 a1) {
    struct Unkov002_020f4670 *v4;
    CFieldTargetObjectManage *v5;
    CFieldContext *v2;
    UnkStruct_020422a4 *v1;
    s32 v3;

    CFieldTargetObject *v7;

    v1 = data_020b99f8;
    v2 = data_ov002_021260e0;
    v3 = (v1)->func_020443e8((s16) data_020b874c_inline2(a1)->mUnk_08) - 1;
    if (v3 < 0) {
        v3 = 0;
    }
    v5 = ((CCommuContext *) v2)->mUnk_5698;
    v7 = (CFieldTargetObject *) v5->func_02012dd0(v1->vfunc_74());
    v7->func_v10(func_v11());
    v7->func_v33(v3);
    if (mUnk_04_0 != 0) {
        mUnk_830 = mUnk_830 & ~2;
    }
    mUnk_874_0 = 0;
    if (mUnk_04_0 != 0) {
        mUnk_850 = mUnk_850 & ~2;
    }
    mUnk_874_1 = 0;
}

s32 CFieldTargetObjectTreasureBox::func_v36(s32 a1) {
    switch (a1) {
        case 2:
        case 4:
        case 6:
            return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v38() {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v34(s32 a1) {
    if (CFieldTargetObject::func_v34(-1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        if (mUnk_04_0 != 0) {
            mUnk_850 = mUnk_850 & ~2;
        }
        mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v35(s32 a1) {
    if (CFieldTargetObject::func_v35(-1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        if (mUnk_04_0 != 0) {
            mUnk_850 = mUnk_850 & ~2;
        }
        mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectTreasureBox::func_v50(void *a1, s32 a2, s32 a3) {
    s32 p1 = (s32) a1;
    s32 v1;

    v1 = mUnk_858;
    if (v1 == 2 || v1 == 6) {
        func_ov002_020f4d20();
    }
    if (a2 == func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            func_v35(-1);
            break;
        case 1:
            if (func_v52() == 2) {
                return;
            }
            func_v33(func_ov002_020f5544(this));
            break;
        case 2:
            func_v34(-1);
            break;
        case 3:
            if (func_v52() == 2) {
                return;
            }
            func_v62(func_ov002_020f5544(this));
            break;
    }
}

void CFieldTargetObjectTreasureBox::func_v49(void *a1, s32 a2) {
    struct Unkov002_020f49a0X *p1 = (struct Unkov002_020f49a0X *) a1;
    ((this))->func_ov002_020f49a0(p1);
}

void CFieldTargetObjectTreasureBox::func_ov002_020f49a0(struct Unkov002_020f49a0X *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            if (a1->mUnk_1f40 == 0) {
                return;
            }
            v2 = func_ov002_020f5544(this);
            if (v2 == -1) {
                return;
            }
            v3 = mUnk_868;
            if (v3 == -1) {
                v3 = 0;
            }
            if (v3 != 0 && v3 == data_020b99f8->func_020443e8((s16) data_020b874c_inline2(v2)->mUnk_08)) {
                func_v62(v2);
                return;
            }
            func_v33(v2);
            break;
        case 2:
        case 6:
            func_ov002_020f4d20();
            break;
    }
}

s32 CFieldTargetObjectTreasureBox::func_v53(s32 a1, s32 a2) {
    s32 v1;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    if (mUnk_858 != a1) {
        func_02010968(0);
        switch (a1) {
            case 0:
                v1 = mUnk_868;
                if (v1 == -1) {
                    v1 = 0;
                }
                func_v5(0x20 << v1, 0);
                break;
            case 1:
            case 5:
                if (func_020109d8(0x2000) != 0) {
                    func_v5(0x2000, 0);
                    v4 = mUnk_868;
                    if (v4 == -1) {
                        v4 = 0;
                    }
                    func_02010968((u16) ((((u32) (v4 * 0x2d + 0x5a) % 360) << 16) / 360u));
                } else {
                    func_v5(0, 0);
                }
                break;
            case 2:
            case 6:
                v9 = mUnk_86c;
                v10 = 0;
                switch (v9) {
                    case 1:
                    case 2:
                    case 3:
                        v10 = 0x4000;
                        break;
                    case 4:
                    case 5:
                    case 6:
                        v10 = 0x8000;
                        break;
                    case 7:
                        v10 = 0x10000;
                        break;
                    case 8:
                        v10 = 0x10000;
                        break;
                    case 9:
                        v10 = 0x10000;
                        break;
                    case 0xa:
                        v10 = 0x20000;
                        break;
                    case 0xb:
                        v10 = 0x40000;
                        break;
                    case 0xc:
                        v10 = 0x80000;
                        break;
                    case 0xd:
                        v10 = 0x100000;
                        break;
                }
                if (v10 == 0) {
                    mUnk_924 = 1;
                    func_v34(-1);
                } else {
                    func_v5(v10, 0);
                    if (a1 != 2 && a1 == 6) {
                        func_02010968(0);
                    } else {
                        func_02010968(0x6000);
                    }
                    mUnk_924 = 0;
                }
                break;
            case 3:
                func_v7();
                break;
            case 4:
                func_v7();
                break;
        }
        mUnk_858 = a1;
        (((this)))->func_ov002_020ee218(a2);
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v52() {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            return 0;
        case 1:
        case 2:
            return 1;
        case 3:
        case 4:
            return 2;
        case 5:
        case 6:
            return 3;
        default:
            return 0;
    }
}

static inline void func_ov002_020f4d20_inline(Unk020031ac &a, const Unk020031ac &b) {
    a.mUnk_00 -= b.mUnk_00;
    a.mUnk_04 -= b.mUnk_04;
}

static inline BOOL func_ov002_020f4d20_inline2() {
    return (data_020b874c.mUnk_c4.mUnk_0c & 4) != 0;
}

static inline void func_ov002_020f4d20_inline3(u8 a) {
    data_020b874c.mUnk_119c |= 1ULL << a;
}

s32 CFieldTargetObjectTreasureBox::func_ov002_020f4d20() {
    if (mUnk_92c != 0) {
        return 0;
    }
    UnkStruct_020422a4 *a = data_020b99f8;
    if (func_ov002_020f4d20_inline2() || a->func_020441a8() <= 0) {
        return 0;
    }
    CFieldContext *b;
    s32 f;
    s32 i;
    CActorManage *e;
    CActor *c;
    b = (CFieldContext *) data_ov002_021260e0;
    e = b->mUnk_1f40;
    c = b->func_v11(-1);
    if (e != NULL) {
        f = e->mUnk_0c;
        s32 g = (a->func_020441a8() >> 4) % a->func_02044e28();
        for (i = 0; i < f; i++) {
            s32 j = (i + g) % f;
            CActor *k = e->func_02012de8(j);
            if (k != NULL && k->mUnk_04_0) {
                Unk020031ac l = *k->func_v11();
                func_ov002_020f4d20_inline(l, *func_v11());
                if (func_02003108(l.mUnk_00, l.mUnk_04) <= 0xc000) {
                    c = k;
                    mUnk_92c = 1;
                    if (a->func_02043d20((u8) j) != 1) {
                        break;
                    }
                }
            }
        }
    } else {
        Unk020031ac l = *b->func_v11(-1)->func_v11();
        func_ov002_020f4d20_inline(l, *func_v11());
        if (func_02003108(l.mUnk_00, l.mUnk_04) <= 0xc000) {
            mUnk_92c = 1;
        } else {
            CActor *k = b->func_v13(-1)->mUnk_04[0];
            if (k != NULL && k->mUnk_04_0) {
                Unk020031ac m = *k->func_v11();
                func_ov002_020f4d20_inline(m, *func_v11());
                if (func_02003108(m.mUnk_00, m.mUnk_04) <= 0xc000) {
                    mUnk_92c = 1;
                }
            }
        }
    }
    if (mUnk_92c == 0) {
        return 0;
    }
    BOOL d = c == b->func_v11(-1);
    switch (mUnk_86c) {
        case 1:
        case 2:
        case 3:
            if (mUnk_924 == 0) {
                if (!d) {
                    mUnk_92c = 0;
                } else {
                    mUnk_924 = 1;
                    func_ov002_020f4d20_inline3(mUnk_08);
                }
            }
            break;
        case 4:
        case 5:
        case 6:
            if (mUnk_924 == 0) {
                if (!d) {
                    mUnk_92c = 0;
                } else {
                    mUnk_924 = 1;
                    func_ov002_020f4d20_inline3(mUnk_08);
                }
            }
            break;
        case 7:
        case 8:
        case 9:
            if (mUnk_924 == 0) {
                if (!d) {
                    mUnk_92c = 0;
                } else {
                    mUnk_924 = 1;
                    func_ov002_020f4d20_inline3(mUnk_08);
                }
            }
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            if (mUnk_924 == 0) {
                if (!d) {
                    mUnk_92c = 0;
                } else {
                    mUnk_924 = 1;
                    func_ov002_020f4d20_inline3(mUnk_08);
                }
            }
            break;
    }
    return 1;
}

static inline BOOL func_ov002_020f51d0_inline(u64 a, u64 b) {
    if (b & a) {
        return TRUE;
    }
    return FALSE;
}

static inline u8 func_ov002_020f51d0_inline1(s32 a1) {
    return data_020b874c.mUnk_12c[a1].mUnk_21a.mUnk_02[0];
}

static inline u8 func_ov002_020f51d0_inline2(s32 a1) {
    s32 v1 = a1;
    u8 *v2 = data_020b874c.mUnk_12c[v1].mUnk_21a.mUnk_02;

    return v2[1];
}

void UnkStruct_020f51d0::func_ov002_020f51d0() {
    u32 a;
    CCommuContext *c;
    u64 y;
    u64 z;
    u64 *x;
    UnkStruct_020422a4 *b;
    a = mUnk_08 & 0xff;
    b = data_020b99f8;
    if (mUnk_858 == 2 || mUnk_858 == 6) {
        if (func_ov002_020f51d0_inline(data_020b874c.mUnk_11cc, (u64) 1 << a)) {
            func_v34(-1);
        }
    }
    if (!(((s64) 1 << a) & data_020b874c.mUnk_11c4)) {
        return;
    }
    y = (u64) 1 << a;
    x = &data_020b874c.mUnk_11cc;
    z = *x;
    if (func_ov002_020f51d0_inline(z, y)) {
        return;
    }
    *x = z | y;
    c = (CCommuContext *) data_ov002_021260e0;
    CFieldPlayer *d = c->func_v11(-1);
    s32 e = data_020b874c.mUnk_11e4[a];
    switch (e) {
        case 1:
        case 2:
        case 3:
            d->mUnk_1d8.func_0204f3a8(e * 30 + 300);
            if (c->mUnk_2434 != NULL) {
                c->mUnk_2434->mUnk_04->mUnk_16c->func_0204ef0c(15);
            }
            func_ov002_020ee218(0x1f2);
            return;
        case 4:
        case 5:
        case 6: {
            s32 f = (e - 3) * 20;
            d->mUnk_1d8.func_0204f3a8(f + 200);
            s32 g = b->vfunc_74();
            if (func_ov002_020f51d0_inline1(g) < func_ov002_020f51d0_inline2(g)) {
                if (f + func_ov002_020f51d0_inline1(g) > func_ov002_020f51d0_inline2(g)) {
                    data_020b874c.mUnk_12c[g].mUnk_21a.mUnk_02[0] = func_ov002_020f51d0_inline2(g);
                } else {
                    data_020b874c.mUnk_12c[g].mUnk_21a.mUnk_02[0] = f + func_ov002_020f51d0_inline1(g);
                }
            }
            if (c->mUnk_2434 != NULL) {
                c->mUnk_2434->mUnk_04->mUnk_16c->func_0204ef0c(16);
            }
            func_ov002_020ee218(0x1f2);
            return;
        }
        case 7:
        case 8:
        case 9:
            func_ov002_0210ba14((CCommuPlayer *) d, 4);
            data_020b874c.mUnk_f98[data_020b874c.mUnk_fa8] = mUnk_928;
            data_020b874c.mUnk_fa8++;
            func_ov002_020ee218(0x1f2);
            return;
        case 10:
        case 11:
        case 12:
        case 13: {
            s32 j = 0;
            switch (e - 10) {
                case 0:
                    j = 0;
                    break;
                case 1:
                    j = 1;
                    break;
                case 2:
                    j = 2;
                    break;
                case 3:
                    j = 3;
                    break;
            }
            func_ov002_0210ba14((CCommuPlayer *) d, j);
            s32 k = 1 << (e - 10);
            data_020b874c.mUnk_1058 |= (u8) k;
            if (func_v52() == 3) {
                s32 l = b->vfunc_74();
                struct Unk020422a4B *m = &data_020b874c.mUnk_12c[l].mUnk_21a;
                u8 n = m->mUnk_01 & 0xf;
                data_020b874c.mUnk_1059[l] |= (u8) k;
                data_020b874c.mUnk_1060[l][e - 10] = n;
            }
            func_ov002_020ee218(0x1f2);
            return;
        }
    }
}

struct Unkov002_020f5544Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[507];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[43];
    /* 8a4 */ s32 mUnk_8a4;
};

s32 func_ov002_020f5544(CActor *a0) {
    u32 v1;
    CActorManage *v2;
    struct Unkov002_020f5544Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = data_ov002_021260e0->mUnk_1f40;
    for (; v1 < v2->mUnk_0c; v1++) {
        v3 = (struct Unkov002_020f5544Z *) v2->func_02012dd0(v1);
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v4 = v3->mUnk_7f4;
            if (v4 == 9) {
                v5 = v3->mUnk_8a4;
                v6 = a0->mUnk_08;
                if (v5 == v6) {
                    return v1;
                }
            }
        }
    }
    return -1;
}

s32 CFieldTargetObjectTreasureBox::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

CFieldTargetObjectTreasureBox::~CFieldTargetObjectTreasureBox() {}

extern s32 data_ov002_02123c90[];
