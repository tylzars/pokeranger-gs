#include "main/code_0200e724.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200f3b8.h"
#include "main/code_0200fbcc.h"
#include "unk_virtuals.h"
#include "code_0206a008.h"
#include "main/code_0200f4a8.h"

struct Unk02010668 *func_0200e724(struct Unk0200e724Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                  s32 a8, s32 a9) {
    struct Unk0200ed34 *v1;
    s32 v2;
    u32 v4;
    u32 v6;
    struct Unk0200ed34 *v7;

    if (a4 != 0) {
    }
    v1 = 0;
    v2 = -1;
    if (a4 != 0 && a5 != 0) {
        for (v4 = 0; v4 < a0->mUnk_08; v4++) {
            if (a0->mUnk_04[v4] == 0) {
                v2 = v4;
                break;
            }
        }
    } else {
        for (v6 = 0; v6 < a0->mUnk_08; v6++) {
            v7 = a0->mUnk_04[v6];
            if (v7 != 0) {
                if (func_0200e5d8(a0, v7, a1, a2, a3) != 0) {
                    v1 = v7;
                    break;
                }
            } else if (v2 < 0) {
                v2 = v6;
            }
        }
    }
    if (v1 == 0) {
        v1 = (struct Unk0200ed34 *) func_0200e850((s32) a0, (s32) a1, (s32) a2, (s32) a3, (s32) a4, (s32) a5, (s32) a6,
                                                  (s32) a7, (s32) a8, (s32) a9);
        a0->mUnk_04[v2] = v1;
    }
    return (struct Unk02010668 *) v1;
}

typedef s32 (*FN)(...);
extern u8 data_020a27a0[];
extern u8 data_020a27d0[];

s32 func_0200e850(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    FN **v1;
    s32 v2;

    v1 = (*(FN ***) &data_020aa2d4);
    UnkStruct_02002078 sp18;
    func_02002960((*(FN ***) &data_020aa2d4), 0, data_020a27d0, 0xfb, data_020a27a0);
    ((UnkVirtuals *) v1)->func_v0(&sp18, a1, 0, 1);
    v2 = func_0200feac((s32) sp18.mUnk_0c, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    return v2;
}

void func_0200e920(struct Unk0200e724Z *a0, struct Unk0200e61cZ *a1) {
    u32 v1;
    void *v2;

    for (v1 = 0; v1 < a0->mUnk_08; v1++) {
        v2 = a0->mUnk_04[v1];
        if (v2 != 0 && v2 == a1) {
            func_0201006c((struct Unk0200ed34 *) v2);
            a0->mUnk_04[v1] = 0;
        }
    }
}

void func_0200e978(struct Unk0200e724Z *a0) {
    u32 v1;
    struct Unk0200ed34 *v2;

    for (v1 = 0; v1 < a0->mUnk_08; v1++) {
        v2 = a0->mUnk_04[v1];
        if (v2 != 0) {
            func_0201006c(v2);
            a0->mUnk_04[v1] = 0;
        }
    }
    func_0200ecd8(a0);
}

void *func_0200e9cc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    struct Unk0200e724Z *v12;
    u32 v1;
    struct Unk0200ed34 *v2;
    s32 v3;
    s32 v4;
    struct Unk0200e9ccZ *v5;
    struct Unk0200e9ccZ *v10;
    struct Unk0200e9ccZ *v11;

    v12 = (struct Unk0200e724Z *) a0;
    if (data_020aa2d4->mUnk_08 == 0) {
        return func_0200e724(v12, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    for (v1 = 0; v1 < v12->mUnk_08; v1++) {
        v2 = v12->mUnk_04[v1];
        if (v2 != 0 && func_0200e5d8(v12, v2, a1, a2, a3) != 0) {
            return v2;
        }
    }
    v3 = v12->mUnk_10;
    v4 = v12->mUnk_14;
    for (; v3 < v4; v3++) {
        v5 = &v12->mUnk_0c[v3];
        if (v5->mUnk_00 == a1 && v5->mUnk_04 == (v5->mUnk_04 | a2) && v5->mUnk_08 == a3) {
            return 0;
        }
    }
    v10 = v12->mUnk_0c;
    v10[v4].mUnk_00 = a1;
    v11 = &v10[v4];
    v11->mUnk_04 = a2;
    v11->mUnk_08 = a3;
    v11->mUnk_10 = a4;
    v11->mUnk_14 = a5;
    v11->mUnk_18 = a6;
    v11->mUnk_1c = a7;
    v11->mUnk_20 = a8;
    v11->mUnk_24 = a9;
    if (v12->mUnk_14 == 0) {
        v12->mUnk_18 = 0;
    }
    v12->mUnk_14++;
    return 0;
}

struct Unk0200eb58Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200eb58Y {
    /* 00 */ struct Unk0200eb58Z mUnk_00[1];
};

struct Unk0200eb58X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unk0200eb58Y *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_0200eb58(struct Unk0200eb58X *a0) {
    s32 v1;
    s32 v2;
    struct Unk0200eb58Z *v3;
    FN **v4;
    s32 v5;
    s32 v6;
    FN **v7;

    v1 = a0->mUnk_34;
    if (v1 != 0) {
        func_0200f35c((struct Unk0200ed34 *) v1);
        a0->mUnk_34 = 0;
    }
    if (a0->mUnk_14 == 0) {
        return 1;
    }
    v2 = a0->mUnk_18;
    v3 = &a0->mUnk_0c->mUnk_00[a0->mUnk_10];
    switch (v2) {
        case 0:
            v4 = (*(FN ***) &data_020aa2d4);
            ((UnkVirtuals *) v4)->func_v0(a0->mUnk_1c, v3->mUnk_00, 0, 1);
            a0->mUnk_18 = 1;
            break;
        case 1:
            v5 = a0->mUnk_30 == 5;
            if (v5 != 0) {
                a0->mUnk_34 = func_0200e688((struct Unk0200e688_2 *) a0, (struct Unk0200e688B_6 *) a0->mUnk_1c,
                                            v3->mUnk_04, v3->mUnk_08 | 0x10, v3->mUnk_10, v3->mUnk_14, v3->mUnk_18,
                                            v3->mUnk_1c, v3->mUnk_20, v3->mUnk_24);
                func_02002150((struct Unk02002150Z *) a0->mUnk_1c);
                a0->mUnk_18 = 2;
                v6 = a0->mUnk_10 + 1;
                a0->mUnk_10 = v6;
                if (v6 == a0->mUnk_14) {
                    a0->mUnk_14 = 0;
                    a0->mUnk_10 = 0;
                    a0->mUnk_18 = 0;
                } else {
                    v7 = (*(FN ***) &data_020aa2d4);
                    ((UnkVirtuals *) v7)->func_v0(a0->mUnk_1c, a0->mUnk_0c->mUnk_00[v6].mUnk_00, 0, 1);
                    a0->mUnk_18 = 1;
                }
            }
            break;
    }
    return 0;
}

void func_0200ecd8(struct Unk0200e724Z *a0) {
    s32 v3;
    struct Unk0200ed34 *v4;

    v3 = a0->mUnk_14 != 0 || a0->mUnk_34 != 0;
    if (v3 == 0) {
        return;
    }
    func_02002150((struct Unk02002150Z *) a0->mUnk_1c);
    a0->mUnk_14 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_18 = 0;
    v4 = a0->mUnk_34;
    if (v4 == 0) {
        return;
    }
    func_0200f35c(v4);
    a0->mUnk_34 = 0;
}

s32 func_0200ed34(struct Unk0200ed34 *a0) {
    return (a0->mUnk_30 & 1) != 0;
}

struct Unk0200ed48 *func_0200ed48(struct Unk0200ed48 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;

    a0->mUnk_00 = -1;
    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_0c = a1;
    a0->mUnk_10 = a2;
    a0->mUnk_14 = a3;
    a0->mUnk_18 = v1;
    a0->mUnk_1c = v1;
    a0->mUnk_20 = v1;
    a0->mUnk_24 = v1;
    a0->mUnk_28 = v1;
    a0->mUnk_2c = v1;
    a0->mUnk_30 = v1;
    a0->mUnk_34 = a4;
    a0->mUnk_38 = v1;
    if (a5 != 0) {
        v1 = 1;
    }
    a0->mUnk_30 = v1;
    return a0;
}

struct Unk0200ed34 *func_0200eda4(struct Unk0200ed34 *a0) {
    func_0200f3b8(a0);
    return a0;
}

void func_0200edb8(struct Unk0200ed34 *a0, s32 *a1, struct Unk0200bb78 **a2) {
    s32 v1;

    v1 = *a1 & 0xf0;
    switch (v1) {
        case 0x10:
            func_02079fa8(a1, a2);
            break;
        case 0x30:
            func_0207a1a0(a1, a2);
            break;
        case 0x20:
            func_0207a0a8(a1, a2);
            break;
    }
}

// non-matching: regs: g and j in the first loop: r7 and r6 vs r6 and r7
s32 func_0200ee10(struct Unk0200ed34 *a0, struct Unk02003040B **a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                  s32 a8, s32 a9, s32 a10) {
    s32 x;
    s32 b;
    struct Unk0200ee10 *c;
    s32 *d;
    NNSG2dBinaryFileHeader *e;

    a0->mUnk_00 = a2;
    a0->mUnk_04 = a3;
    a0->mUnk_08 = a4;
    x = a0->mUnk_34;
    a0->mUnk_20 = (struct Unk0200f448 *) (a0->mUnk_0c != 0 ? x : 0);
    b = x + a0->mUnk_0c * 8 + a0->mUnk_10 * 4;
    b += a0->mUnk_14 * 4;
    c = (struct Unk0200ee10 *) func_02003060((s32 *) a1, 0);
    d = (s32 *) func_0201025c(a1, 1);
    if (d != 0) {
        struct Unk0206a054 *f;
        if (a4 & 2) {
            e = (NNSG2dBinaryFileHeader *) b;
            b += func_02003094((struct Unk0201025c **) a1, 1);
        } else {
            e = (NNSG2dBinaryFileHeader *) func_020010ec(func_02003094((struct Unk0201025c **) a1, 1), -4);
        }
        func_0200edb8(a0, d, (struct Unk0200bb78 **) e);
        func_0206a054((struct Unk0206a0d4 *) e, (struct Unk0206bab4B **) &f);
        DC_StoreRange(f->mUnk_0c, f->mUnk_08);
        a0->mUnk_18.mUnk_04 = e;
        func_020102c8((struct Unk0200c9e4 **) &a0->mUnk_18, (struct Unkov002_02113460U *) f);
        if (a4 & 9) {
            func_0200cce4(&data_020ab234, (struct Unkov002_02113460Y *) a0->mUnk_18.mUnk_00, (a4 & 0x10) != 0, a9, a10);
        }
        if (!(a4 & 2) && !(a4 & 0x10)) {
            func_02001124(e);
            a0->mUnk_18.mUnk_04 = 0;
        }
    }
    u32 j;
    s32 g = 0;
    s32 *h = (s32 *) func_020010ec(c->mUnk_09 * 4, -4);
    s32 i = c->mUnk_10;
    for (j = 0; j < c->mUnk_09; j++) {
        h[j] = -1;
        if (a3 & c->mUnk_14[j]) {
            s32 *k = (s32 *) func_0201025c(a1, i);
            if (k != 0) {
                struct Unk0200bb78Y *m;
                if (a4 & 0xa) {
                    e = (NNSG2dBinaryFileHeader *) b;
                    b += func_02003094((struct Unk0201025c **) a1, i);
                } else {
                    e = (NNSG2dBinaryFileHeader *) func_020010ec(func_02003094((struct Unk0201025c **) a1, i), -4);
                }
                func_0200edb8(a0, k, (struct Unk0200bb78 **) e);
                func_0206a008((struct Unk0206a0d4 *) e, (struct Unk0206bab4B **) &m);
                a0->mUnk_20[g].mUnk_04 = e;
                func_0201027c(&a0->mUnk_20[g].mUnk_00, m, 0);
                if ((a4 & 1) && !(a4 & 8)) {
                    func_0200c4c4(&data_020ab014, a0->mUnk_20[g].mUnk_00, (a4 & 0x10) != 0, a7, a8);
                }
                if (!(a4 & 0xa) && !(a4 & 0x10)) {
                    func_02001124(e);
                    a0->mUnk_20[g].mUnk_04 = 0;
                }
                h[j] = g;
                g++;
            }
        }
        i++;
    }
    a0->mUnk_2c = 0;
    if (a0->mUnk_10 != 0) {
        a0->mUnk_24 = (struct Unk0200fe58C *) b;
        b += a0->mUnk_10 * sizeof(struct Unk0200fe58C);
        for (u32 n = 0; n < a0->mUnk_10; n++) {
            struct Unk0200fe58C *o = &a0->mUnk_24[n];
            if (o != 0) {
                o->mUnk_00 = 0;
                o->mUnk_04 = 0;
                o->mUnk_08 = 0;
                o->mUnk_0c = 0;
                o->mUnk_10 = 0;
            }
        }
    } else {
        a0->mUnk_24 = 0;
    }
    s32 *p = (s32 *) func_020010ec(c->mUnk_0a * 4, -4);
    if (a4 & 4) {
        b = ((s32(*)(...)) func_0200f4a8)(a0, a1, c, b, a3, a4, h, p, a5, a6);
    } else {
        b = func_0200fbcc((struct Unk0200fbcc *) a0, (s32) a1, (struct Unk0200fbccB *) c, (s32) b, (s32) a3, (s32) a4,
                          (s32 *) h, (s32 *) p, (struct Unk0200fbccE *) a5, (s32) a6);
    }
    struct Unk0200ee10B *q = c->mUnk_24;
    a0->mUnk_28 = (struct Unk0200da64C *) b;
    b += a0->mUnk_14 * sizeof(struct Unk0200da64C);
    g = 0;
    i = c->mUnk_20;
    for (u32 t = 0; t < c->mUnk_0b; t++) {
        if (a3 & c->mUnk_24[t].mUnk_00) {
            s32 *u = (s32 *) func_0201025c(a1, i);
            if (u != 0) {
                func_0200edb8(a0, u, (struct Unk0200bb78 **) b);
                struct Unk0200ee10C *v =
                    (struct Unk0200ee10C *) FindPartByTag((NNSG2dBinaryFileHeader *) b, 0x534d4f43);
                v->mUnk_0c += (s32) v;
                struct Unk0200da64C *w = &a0->mUnk_28[g];
                w->mUnk_00 = q[t].mUnk_00;
                w->mUnk_08 = p[q[t].mUnk_04];
                w->mUnk_0c = v->mUnk_0c;
                w->mUnk_04 = v->mUnk_0a;
                w->mUnk_06 = v->mUnk_08;
                b += func_02003094((struct Unk0201025c **) a1, i);
            }
            g++;
        }
        i++;
    }
    func_02001124(p);
    func_02001124(h);
    return b;
}

void func_0200f35c(struct Unk0200ed34 *a0) {
    u32 v1;

    if (a0->mUnk_20 != 0) {
        for (v1 = 0; v1 < a0->mUnk_0c; v1++) {
            func_0200f448(a0, &a0->mUnk_20[v1]);
        }
    }
    func_0200f478(a0, &a0->mUnk_18);
}
