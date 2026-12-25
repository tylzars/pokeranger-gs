#include "ov002/code_020f489c.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204e55c.h"
#include "main/code_0204f230.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f5544.h"
#include "main/code_02003060.h"
#include "main/code_02045bb4.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020f3c80_ov002.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f240.h"
#include "unk_virtuals.h"

void func_ov002_020f489c(struct Unkov002_020f489cY *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_858;
    if (v1 == 2 || v1 == 6) {
        ((UnkStruct_020f4290 *) a0)->func_ov002_020f4d20();
    }
    if (a2 == ((UnkVirtuals *) a0)->func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            ((UnkVirtuals *) a0)->func_v35(-1);
            break;
        case 1:
            if (((UnkVirtuals *) a0)->func_v52() == 2) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v33(func_ov002_020f5544(a0));
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(-1);
            break;
        case 3:
            if (((UnkVirtuals *) a0)->func_v52() == 2) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v62(func_ov002_020f5544(a0));
            break;
    }
}

void func_ov002_020f4994(struct Unkov002_020f49a0Y *a0, struct Unkov002_020f49a0X *a1) {
    func_ov002_020f49a0(a0, a1);
}

// non-matching: size: 4 bytes smaller (0xc0 vs 0xc4); 12 words differ (first +0x1c)
void func_ov002_020f49a0(struct Unkov002_020f49a0Y *a0, struct Unkov002_020f49a0X *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_858;
    if (v1 != 0) {
        if (v1 != 2 && v1 != 6) {
            return;
        }
        ((UnkStruct_020f4290 *) a0)->func_ov002_020f4d20();
        return;
    }
    if (a1->mUnk_1f40 == 0) {
        return;
    }
    v2 = func_ov002_020f5544(a0);
    if (v2 == -1) {
        return;
    }
    v3 = a0->mUnk_868;
    if (v3 == -1) {
        v3 = 0;
    }
    if (v3 != 0 && v3 == func_020443e8(data_020b99f8, ((struct Unkov002_020f49a0W *) data_020b8878)[v2].mUnk_08)) {
        a0->mUnk_00->mUnk_f8(a0, v2);
        return;
    }
    a0->mUnk_00->mUnk_84(a0, v2);
}

// non-matching: size, frame: 4 bytes larger (0x26c vs 0x268); 42 words differ (first +0x0)
s32 func_ov002_020f4a64(struct Unkov002_020f4a64Y *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov002_020f4a64Z *v2;
    struct Unkov002_020f4a64Z *v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    if (a0->mUnk_858 != a1) {
        func_02010968(a0, 0);
        switch (a1) {
            case 0:
                v1 = a0->mUnk_868;
                v2 = a0->mUnk_00;
                if (v1 == -1) {
                    v1 = 0;
                }
                v2->mUnk_14(a0, 0x20 << v1, 0);
                break;
            case 1:
            case 5:
                v3 = a0->mUnk_00;
                if (func_020109d8((struct Unk020109d8Z *) a0, 0x2000) != 0) {
                    v3->mUnk_14(a0, 0x2000, 0);
                    v4 = a0->mUnk_868;
                    if (v4 == -1) {
                        v4 = 0;
                    }
                    v5 = v4 * 0x2d + 0x5a;
                    v6 = v5 % 0x168;
                    v7 = v6 << 0x10;
                    v8 = (s32) ((u64) (u32) v7 * 0x6c16c16d >> 32);
                    func_02010968(a0, (u16) (v8 + ((u32) ((v6 << 0x10) - v8) >> 1) >> 8));
                } else {
                    v3->mUnk_14(a0, 0, 0);
                }
                break;
            case 2:
            case 6:
                v9 = a0->mUnk_86c;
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
                    a0->mUnk_924 = 1;
                    a0->mUnk_00->mUnk_88(a0, -1);
                } else {
                    a0->mUnk_00->mUnk_14(a0, v10, 0);
                    if (a1 != 2 && a1 == 6) {
                        func_02010968(a0, 0);
                    } else {
                        func_02010968(a0, 0x6000);
                    }
                    a0->mUnk_924 = 0;
                }
                break;
            case 3:
                a0->mUnk_00->mUnk_1c(a0);
                break;
            case 4:
                a0->mUnk_00->mUnk_1c(a0);
                break;
        }
        a0->mUnk_858 = a1;
        func_ov002_020ee218(a0, a2);
        return 1;
    }
    return 0;
}

s32 func_ov002_020f4ccc(struct Unkov002_020f4cccZ *a0) {
    s32 v1;

    v1 = a0->mUnk_858;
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
    return (data_020b874c.mUnk_d0 & 4) != 0;
}

static inline void func_ov002_020f4d20_inline3(u8 a) {
    data_020b974c.mUnk_19c |= 1ULL << a;
}

s32 UnkStruct_020f4290::func_ov002_020f4d20() {
    if (mUnk_92c != 0) {
        return 0;
    }
    UnkStruct_020422a4 *a = data_020b99f8;
    if (func_ov002_020f4d20_inline2() || (s32) a->func_020441a8() <= 0) {
        return 0;
    }
    UnkStruct_020d3fe4 *b;
    s32 f;
    s32 i;
    UnkStruct_02012934 *e;
    UnkStruct_020103f4 *c;
    b = (UnkStruct_020d3fe4 *) data_ov002_021260e0;
    e = b->mUnk_1f40;
    c = b->func_v11(-1);
    if (e != NULL) {
        f = e->mUnk_0c;
        s32 g = ((s32) a->func_020441a8() >> 4) % func_02044e28(a);
        for (i = 0; i < f; i++) {
            s32 j = (i + g) % f;
            UnkStruct_020103f4 *k = e->func_02012de8(j);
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
            UnkStruct_020103f4 *k = b->func_v13(-1)->mUnk_00[1];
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

// non-matching: regs, order: r2, r3 vs r3, r2 for the data_020b8a94 offset and pointer; mUnk_59 address in lr vs in r4
void UnkStruct_020f51d0::func_ov002_020f51d0() {
    s32 a;
    UnkStruct_0210cd90 *c;
    u64 y;
    u64 z;
    u64 *x;
    UnkStruct_020422a4 *b;
    a = mUnk_08 & 0xff;
    b = data_020b99f8;
    if (mUnk_858 == 2 || mUnk_858 == 6) {
        if (func_ov002_020f51d0_inline(data_020b974c.mUnk_1cc, (u64) 1 << a)) {
            func_v34(-1);
        }
    }
    if (!(((s64) 1 << a) & data_020b974c.mUnk_1c4)) {
        return;
    }
    y = (u64) 1 << a;
    x = &data_020b974c.mUnk_1cc;
    z = *x;
    if (func_ov002_020f51d0_inline(z, y)) {
        return;
    }
    *x = z | y;
    c = (UnkStruct_0210cd90 *) data_ov002_021260e0;
    UnkStruct_020ffee4 *d = c->func_v11(-1);
    s32 e = data_020b974c.mUnk_1e4[a];
    switch (e) {
        case 1:
        case 2:
        case 3:
            func_0204f3a8((struct Unk0204f3a8X *) &d->mUnk_1d8, e * 30 + 300);
            if (c->mUnk_2434 != NULL) {
                func_0204ef0c(c->mUnk_2434->mUnk_04->mUnk_16c, 15);
            }
            func_ov002_020ee218(this, 0x1f2);
            return;
        case 4:
        case 5:
        case 6: {
            s32 f = (e - 3) * 20;
            func_0204f3a8((struct Unk0204f3a8X *) &d->mUnk_1d8, f + 200);
            struct Unk020b8a94 *g = &data_020b8a94[b->vfunc_74()];
            u8 h = g->mUnk_01;
            u8 i = g->mUnk_00;
            if (i < h) {
                if (f + i > h) {
                    g->mUnk_00 = h;
                } else {
                    g->mUnk_00 = f + i;
                }
            }
            if (c->mUnk_2434 != NULL) {
                func_0204ef0c(c->mUnk_2434->mUnk_04->mUnk_16c, 16);
            }
            func_ov002_020ee218(this, 0x1f2);
            return;
        }
        case 7:
        case 8:
        case 9:
            func_ov002_0210ba14(d, 4);
            data_020b874c.mUnk_f98[data_020b874c.mUnk_fa8] = mUnk_928;
            data_020b874c.mUnk_fa8++;
            func_ov002_020ee218(this, 0x1f2);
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
            func_ov002_0210ba14(d, j);
            s32 k = 1 << (e - 10);
            data_020b974c.mUnk_58 |= (u8) k;
            if (func_v52() == 3) {
                s32 l = b->vfunc_74();
                struct Unk020b8a92 *m = &data_020b8a92[l];
                s32 n = m->mUnk_01[0] & 0xf;
                data_020b974c.mUnk_59[l] |= (u8) k;
                data_020b974c.mUnk_60[l][e - 10] = n;
            }
            func_ov002_020ee218(this, 0x1f2);
            return;
        }
    }
}
