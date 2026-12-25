#include "ov002/code_0210d3ec.h"
#include "ov002/code_0210dc4c.h"
#include "ov002/code_020f489c.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204b960.h"
#include "main/code_0204ac88.h"
#include "main/code_0200e724.h"
#include "main/code_0201071c.h"

struct Unk0203f8f4Z;
struct Unk0204c1e4;
struct Unk0204c1fcZ;
struct Unk0204c210;
struct Unk02040068;

struct Unkov002_0210ec20B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov002_0210ec20C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unkov002_0210ec20D {
    void func_ov002_0210ec20_inline(s32 a, s32 b) {
        mUnk_7f0 = a;
        mUnk_7f1 = b;
    }

    /* 000 */ u8 pad_00[0x7f0];
    /* 7f0 */ u8 mUnk_7f0;
    /* 7f1 */ u8 mUnk_7f1;
    /* 7f2 */ u8 pad_7f2[0x2];
    /* 7f4 */ s32 mUnk_7f4;
};

static inline BOOL func_ov002_0210ec20_inline3(u32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

// non-matching: regs: o r6 and x r9 vs r9 and r6 (+0x304 to +0x3a8)
void UnkStruct_0210cd90::func_v9(struct Unk02022d24Y *a1) {
    struct Unk020d6408G *a = (struct Unk020d6408G *) a1;

    func_02022d24((struct Unk02022d24Z_2 *) &data_020b6468, (struct Unk02022d24Y_2 *) a1);
    mUnk_1f30 = a->mUnk_54;
    mUnk_1f34 = a->mUnk_50;
    func_ov002_020d6408(a, 0x1fffe0, 1);

    UnkStruct_020422a4 *g = *(UnkStruct_020422a4 **) a->pad_7c;
    g->mUnk_fc.func_0204b7b4(a->mUnk_54);
    void *l = func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 5);
    u8 k = mUnk_1f30;
    struct Unk020422a4B *q = &data_020b874c.mUnk_12c[g->vfunc_74()].mUnk_21a;
    q->mUnk_01 = (q->mUnk_01 & 0xf0) | (k & 0xf);

    if (l != NULL) {
        struct Unk02010668 *r1 =
            (struct Unk02010668 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) &data_ov002_021260f0, 0x8a4, -1, 5);
        struct Unk02010668 *r2 =
            (struct Unk02010668 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) &data_ov002_021260f0, 0x8a5, -1, 5);
        struct Unk02010668 *r3 =
            (struct Unk02010668 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) &data_ov002_021260f0, 0x8a6, -1, 5);

        if (mUnk_2434 != NULL) {
            func_0204c1e4((struct Unk0204c1e4 *) mUnk_2434);
        }
        s32 n = 0;
        for (s32 i = 0; i < 9; i++) {
            struct Unkov002_0210ec20B *t =
                &((struct Unkov002_0210ec20B *) func_0204b7cc((UnkStruct_0204b7b4 *) &g->mUnk_fc, mUnk_1f30, -1))[i];
            struct Unk02010668 *r;
            s32 type;

            switch (t->mUnk_00) {
                case -1:
                    continue;
                case -2:
                    r = r2;
                    type = 2;
                    break;
                case -4:
                    r = r3;
                    type = 1;
                    break;
                case -3:
                    r = r3;
                    type = 3;
                    break;
                default:
                    if (a->mUnk_54 == g->mUnk_fc.mUnk_05) {
                        r = r3;
                        type = 1;
                    } else {
                        r = r1;
                        type = 0;
                    }
                    break;
            }
            if (r == NULL) {
                continue;
            }
            struct Unkov002_0210ec20B *u = (struct Unkov002_0210ec20B *) func_02040068((struct Unk02040068 *) l, i);
            if (u == NULL) {
                continue;
            }
            UnkStruct_020103f4 *p =
                (UnkStruct_020103f4 *) func_02012934((struct Unk02012934B *) mUnk_237c, NULL, (s32) 1);
            ((struct Unkov002_0210ec20D *) p)->mUnk_7f4 = type;
            p->func_v9(u->mUnk_00 << 12, u->mUnk_02 << 12);
            p->func_02010668(r, 0);
            if (type != 3) {
                p->func_v6();
            } else {
                p->func_v7();
            }
            p->func_v5(4, 0);
            ((struct Unkov002_0210ec20D *) p)->func_ov002_0210ec20_inline(t->mUnk_00, t->mUnk_02);
            if (mUnk_2434 != NULL) {
                ((struct Unkov002_0210ec20C *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, n))->mUnk_00 =
                    u->mUnk_00;
                ((struct Unkov002_0210ec20C *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, n))->mUnk_02 =
                    u->mUnk_02;
                ((struct Unkov002_0210ec20C *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, n))->mUnk_04 = type;
                n++;
                func_0204c210((struct Unk0204c210 *) mUnk_2434, n);
            }
        }
    }

    s32 m;
    s32 x;
    UnkStruct_020ed510B *o = mUnk_1f3c;
    struct Unk02010668 *r = func_0200e724((struct Unk0200e724Z *) &mUnk_1e6c, 0x99d, 0x1fffff, 5, 0, 0, 0, 0, 0, 0);
    m = data_020b874c.mUnk_f88;
    x = a->mUnk_48 + o->mUnk_0c;
    Unk0205f2b4 *d = data_020bd3a4.func_0205f2b4(0x10c);

    for (s32 i = 0; i < m; i++) {
        if (a->mUnk_54 == data_020b874c.mUnk_f58[i].mUnk_00) {
            UnkStruct_020ed9e8 *p = func_ov002_020ed510(o, 26);
            p->mUnk_08 = x++;
            p->func_02010668(r, 0);
            p->func_v9(0, 0);
            p->func_v6();
            p->func_v5(1, 0);
            p->func_02010968(0);
            p->mUnk_148.mUnk_8a = 7;
            p->func_v32(d->mUnk_09, d->mUnk_0a, d->mUnk_0b, d->mUnk_0c);
            func_ov002_020f7794(p, d->mUnk_19, d->mUnk_1a);
            s32 y1 = d->mUnk_18 << 12;
            s32 x1 = d->mUnk_17 << 12;
            p->mUnk_7cc.mUnk_00 = x1;
            p->mUnk_7cc.mUnk_04 = y1;
            p->mUnk_875 = 0;
            p->mUnk_875 |= d->mUnk_12;
            p->mUnk_920 = d;
            func_ov002_020edf6c((struct Unkov002_020edf6cY *) p, d->mUnk_0e, d->mUnk_0f, d->mUnk_10, d->mUnk_11,
                                d->mUnk_0d);
            p->mUnk_870 = 0x10c;
            p->func_02010968(0);
            p->func_v48(26, 0, 0, 0, 0, 7);
            *(s32 *) ((u8 *) p + 0x928) = data_020b874c.mUnk_f58[i].mUnk_04;
        }
    }
    func_ov002_0210dc4c(this, g);

    UnkStruct_02124f90 *v6 = &data_ov002_0212c590;
    u32 j;
    UnkStruct_020fb120 *p;
    u32 v7 = data_020b874c.mUnk_c4;
    u32 v8 = data_020b874c.mUnk_cc;
    for (j = 0; j < v6->mUnk_0c; j++) {
        p = (UnkStruct_020fb120 *) v6->func_02012dd0(j);
        if (p == NULL) {
            continue;
        }
        u16 k = p->mUnk_08;
        if (func_ov002_0210ec20_inline3(v7, k) && !func_ov002_0210ec20_inline3(v8, k)) {
            p->func_v6();
            p->mUnk_bd1 = 1;
        } else {
            p->func_v7();
            p->mUnk_bd1 = 0;
        }
    }
    data_020b617c.func_02021cd4(0x1b5);
    data_020b617c.func_02021cd4(0x1cd);
    data_020b617c.func_02021ce4();
    mUnk_23a0 = 1;
}
