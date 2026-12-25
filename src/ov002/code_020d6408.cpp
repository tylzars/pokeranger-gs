#include "main/code_0205ea50.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ed988.h"
#include "types.h"
#include "main/code_0203f8f4.h"
#include "main/code_0200e724.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02023108.h"
#include "ov002/code_02105590.h"
#include "ov002/code_020f80d0.h"
#include "main/code_0205167c.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020f99b4.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0201071c.h"

const s32 data_ov002_0211f9f0[4] = {0x41a, -1, 0x41b, 0x416};

static inline BOOL func_ov002_020d6408_inline(struct Unk020d6408E *a, s32 b) {
    return a->mUnk_08 != NULL && b < a->mUnk_04;
}

static inline struct Unk020d6408H *func_ov002_020d6408_inline2(struct Unk020d6408E *a, s32 b) {
    return func_ov002_020d6408_inline(a, b) ? &a->mUnk_08[b] : NULL;
}

static inline struct Unk020d6408H *func_ov002_020d6408_inline12(struct Unk020d6408E *a, s32 b) {
    if (a->mUnk_08 != NULL && b < a->mUnk_04) {
        return &a->mUnk_08[b];
    }
    return NULL;
}

static inline BOOL func_ov002_020d6408_inline3(struct Unk020d6408J *a, s32 b) {
    return a->mUnk_08 != NULL && b < a->mUnk_04;
}

static inline struct Unk020d6408I *func_ov002_020d6408_inline4(struct Unk020d6408J *a, s32 b) {
    return func_ov002_020d6408_inline3(a, b) ? &a->mUnk_08[b] : NULL;
}

static inline s32 func_ov002_020d6408_inline5(struct CLargeBmpMapBase *a) {
    return a->mUnk_3c != NULL ? a->mUnk_3c->mUnk_00 : 0;
}

static inline s32 func_ov002_020d6408_inline6(struct CLargeBmpMapBase *a) {
    return a->mUnk_3c != NULL ? a->mUnk_3c->mUnk_02 : 0;
}

static inline struct Unk020d6408K func_ov002_020d6408_inline8(struct CLargeBmpMapBase *a) {
    struct Unk020d6408K b;
    s32 *c = (s32 *) &b;

    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
    c[3] = 0;
    b.mUnk_08 = func_ov002_020d6408_inline5(a) << 12;
    b.mUnk_0c = func_ov002_020d6408_inline6(a) << 12;
    return b;
}

static inline u16 func_ov002_020d6408_inline7(struct Unk020c20bc *a, u16 b) {
    a->mUnk_00 = a->mUnk_04 * a->mUnk_00 + a->mUnk_08;
    return b == 0 ? a->mUnk_00 >> 16 : ((a->mUnk_00 >> 16) * b) >> 16;
}

static inline s32 func_ov002_020d6408_inline9(s32 a) {
    return func_ov002_020d6408_inline7(&data_020c20bc, a);
}

static inline void func_ov002_020d6408_inline10(struct UnkStruct_020f8854 **a) {
    struct UnkStruct_020f8854 *b = *a;

    if (b != NULL) {
        delete b;
        *a = NULL;
    }
}

static inline void func_ov002_020d6408_inline11(CFieldActor *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

static inline struct UnkStruct_020ed510B *func_ov002_020d6408_inline13(CFieldContext *a) {
    return a->mUnk_1f3c;
}

static inline struct CFieldActorManage *func_ov002_020d6408_inline14(CFieldContext *a) {
    return a->mUnk_1f38;
}

static inline struct CFieldActorManage *func_ov002_020d6408_inline15(CFieldContext *a) {
    return a->mUnk_1f44;
}

void CFieldContext::func_ov002_020d6408(struct Unk020d6408G *a, s32 b, s32 c) {
    struct Unk020031ac v;
    struct Unk02010668 *m;
    CBinaryFileLoadManage *n;
    struct CActorDataManage *h;
    s32 k;
    s32 x1;
    s32 y1;

    data_ov002_0212991c.mUnk_00 = data_ov002_02129914.mUnk_00 = data_ov002_02129918 = 0;
    mUnk_22b8 = a->mUnk_72;
    mUnk_22ba = a->mUnk_74;
    if (a->mUnk_62 != 0xffff) {
        func_0203f8b4((struct Unk0203f8f4Z *) &mUnk_1f74, a->mUnk_62 + (a->mUnk_56 == 0 ? 0x1cad : 0x1e1b));
        func_0203f8f4((struct Unk0203f8f4Z *) &mUnk_1f74);
    } else {
        func_0203fa74((struct Unk0203f8f4Z *) &mUnk_1f74);
    }
    mUnk_1f30 = a->mUnk_54;
    mUnk_1f34 = a->mUnk_50;
    y1 = a->mUnk_5c << 12;
    x1 = a->mUnk_5a << 12;
    v.mUnk_00 = x1;
    v.mUnk_04 = y1;
    if (a->mUnk_59 >= 0 && a->mUnk_59 < 9) {
        struct Unk020d6408E *l = (struct Unk020d6408E *) func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 5);
        BOOL f = FALSE;

        if (l != NULL) {
            for (s32 i1 = 0; i1 < l->mUnk_04; i1++) {
                struct Unk020d6408H *e = func_ov002_020d6408_inline12(l, i1);
                if (e != NULL && e->mUnk_0e == a->mUnk_59) {
                    v.mUnk_00 += e->mUnk_00 << 12;
                    v.mUnk_04 += e->mUnk_02 << 12;
                    f = TRUE;
                    break;
                }
            }
        }
        if (!f) {
            v.mUnk_00 += 0x100000;
            v.mUnk_04 += 0xc0000;
        }
    }
    func_v11(-1)->func_v10(&v);
    func_v11(-1)->mUnk_f0.mUnk_04 = 0;
    if (a->mUnk_59 < 0 || a->mUnk_59 >= 9) {
        func_v11(-1)->func_02010968(a->mUnk_5e);
    }
    func_0201461c(&mUnk_c50, a->mUnk_56, a->mUnk_57, a->mUnk_58, v.mUnk_00 >> 12, (v.mUnk_04 >> 12) - 8, a->mUnk_7b);
    func_02016020(&mUnk_c50, 0x8000000a, 0x8000001e, 0x8000001f, 0x801, 0x80000000);
    {
        struct Unk020d6408K r = func_ov002_020d6408_inline8(&mUnk_c50);

        mUnk_b0.mUnk_4c.mUnk_00 = r.mUnk_00;
        mUnk_b0.mUnk_4c.mUnk_04 = r.mUnk_04;
        mUnk_b0.mUnk_4c.mUnk_08 = r.mUnk_08;
        mUnk_b0.mUnk_4c.mUnk_0c = r.mUnk_0c;
    }
    m = func_0200e724((struct Unk0200e724Z *) &mUnk_22c4, 0x18dc, 1, 5, 0, 0, 0, 0, 0, 0);
    mUnk_b0.mUnk_14 = func_v11(-1);
    mUnk_b0.mUnk_34 = 0;
    func_ov002_020d3894((struct Unk0200d1d4_26 *) &mUnk_b0, 0);
    ((CPlayerGauge *) mUnk_2184)->func_0205a4dc(mUnk_b0.mUnk_00.mUnk_00 - 0x80000, mUnk_b0.mUnk_00.mUnk_04 - 0x60000);
    if (a->mUnk_74 == 1) {
        data_020b6468.func_02023608(4, 0);
        data_020b6468.func_020261c8(0xe8, 1, 0);
        func_0200e724((struct Unk0200e724Z *) &mUnk_22c4, 0x18e5, 1, 5, 0, 0, 0, 0, 0, 0);
    }
    n = data_020aa2d4;
    if (a->mUnk_64 != 0xffff) {
        n->func_v0(&mUnk_1fa0, a->mUnk_64 + (a->mUnk_56 == 0 ? 8 : 0xee), 0, 0);
    } else {
        func_02002150((struct Unk02002150Z *) &mUnk_1fa0);
    }
    if (a->mUnk_66 != 0xffff) {
        n->func_v0(&mUnk_1fb8, a->mUnk_66 + (a->mUnk_56 == 0 ? 0xef : 0x1e5), 0, 0);
    } else {
        func_02002150((struct Unk02002150Z *) &mUnk_1fb8);
    }
    if (a->mUnk_68 != 0xffff) {
        n->func_v0(&mUnk_1fe8, a->mUnk_68 + 0x4b0, 0, 0);
    } else {
        func_02002150((struct Unk02002150Z *) &mUnk_1fe8);
    }
    if (a->mUnk_6c != 0xffff) {
        n->func_v0(&mUnk_2018, a->mUnk_6c + 0x2dc, 0, 0);
    } else {
        func_02002150((struct Unk02002150Z *) &mUnk_2018);
    }
    if (a->mUnk_6e != 0xffff) {
        n->func_v0(&mUnk_2030, a->mUnk_6e + 0x38b, 0, 0);
    } else {
        func_02002150((struct Unk02002150Z *) &mUnk_2030);
    }
    if (mUnk_22b4 != 0xffff) {
        data_020aa770.func_020091b0(mUnk_22b4);
    }
    if (a->mUnk_70 == 0xffff) {
        mUnk_22b4 = 0xffff;
    } else {
        data_020aa770.func_0200910c(a->mUnk_70 + 0x1000042);
        mUnk_22b4 = a->mUnk_70 + 0x1000042;
    }
    if (a->mUnk_6a != 0xffff) {
        ((UnkStruct_02105a74 *) &mUnk_2048)->func_ov002_02105a74(a->mUnk_6a + 0x1e6);
    }
    if (a->mUnk_60 != 0xffff) {
        struct UnkStruct_020f8854 *f;

        n->func_v0(&mUnk_1f4c, a->mUnk_60 + (a->mUnk_56 == 0 ? 0x1ac0 : 0x1c2e), 0, 0);
        f = (struct UnkStruct_020f8854 *) func_ov002_020f8580((s32) mUnk_1f4c.mUnk_0c, mUnk_1f4c.mUnk_04);
        func_ov002_020d6408_inline10(&mUnk_1df4);
        mUnk_1df4 = f;
    } else {
        func_ov002_020d6408_inline10(&mUnk_1df4);
    }
    h = &mUnk_1e6c;
    {
        struct UnkStruct_020ed510B *o = func_ov002_020d6408_inline13(this);
        struct Unk020d6408E *l = (struct Unk020d6408E *) func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 3);

        if (l != NULL) {
            o->mUnk_14 = a->mUnk_48;
            for (s32 i = 0; i < l->mUnk_04; i++) {
                struct Unk020d6408H *e = func_ov002_020d6408_inline2(l, i);
                Unk0205f2b4 *d = data_020bd3a4.func_0205f2b4(e->mUnk_06);
                struct Unk02010668 *r;
                CFieldTargetObject *p;
                s32 g = 5;

                if (d->mUnk_0b == 0 || d->mUnk_0c == 0) {
                    g |= 0x40;
                }
                r = func_0200e724((struct Unk0200e724Z *) h, d->mUnk_00 + 0x89a, b | 0x1f, g, 0, 0, 0, 0, 0, 0);
                p = ((UnkStruct_020ed510B *) o)->func_ov002_020ed510(d->mUnk_04);
                p->func_v9(e->mUnk_00 << 12, e->mUnk_02 << 12);
                func_02010668(p, r, 0);
                p->func_v6();
                p->func_v5(1, 0);
                p->func_02010968(0);
                p->mUnk_148.mUnk_8a = 7;
                p->func_v32(d->mUnk_09, d->mUnk_0a, d->mUnk_0b, d->mUnk_0c);
                ((CFieldActor *) p)->func_ov002_020f7794(d->mUnk_19, d->mUnk_1a);
                y1 = d->mUnk_18 << 12;
                x1 = d->mUnk_17 << 12;
                p->mUnk_7cc.mUnk_00 = x1;
                p->mUnk_7cc.mUnk_04 = y1;
                p->mUnk_875 = 0;
                p->mUnk_875 |= d->mUnk_12;
                ((CFieldTargetObject *) p)
                    ->func_ov002_020edf6c(d->mUnk_0e, d->mUnk_0f, d->mUnk_10, d->mUnk_11, d->mUnk_0d);
                p->mUnk_870 = e->mUnk_06;
                p->func_v48(d->mUnk_04, e->mUnk_0e, e->mUnk_10, e->mUnk_12, e->mUnk_14, e->mUnk_16);
                p->mUnk_920 = d;
                p->mUnk_08 = a->mUnk_48 + i;
                p->mUnk_878 = e->mUnk_0a;
                if (a->mUnk_72 == 1) {
                    p->mUnk_5e0.func_v7();
                }
                if (mUnk_22ba == 1 && (d->mUnk_12 & 0x10) != 0) {
                    UnkStruct_02051784 *t = mUnk_22fc.func_v9(0);

                    func_02051784(
                        (struct Unk02051784Z *) t, 1,
                        (void *) func_0200e724((struct Unk0200e724Z *) &mUnk_22c4, 0x18e5, 1, 5, 0, 0, 0, 0, 0, 0));
                    p->mUnk_5b0[0] = t;
                    p->mUnk_5d0[0] = 1;
                    p->mUnk_5c0[0] = -1;
                    t->func_v17(0x1f);
                    t->func_v10(p->func_v11());
                    t->func_v22(0, -1, 0);
                    t->mUnk_130 = 0x81f;
                    t->mUnk_128 = 1;
                    func_ov002_020db248((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 0);
                    func_ov002_020db310((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 0);
                }
                if (e->mUnk_06 == 0x94) {
                    p->mUnk_7dc |= 0x20;
                }
            }
        }
    }
    {
        struct CFieldActorManage *o = func_ov002_020d6408_inline14(this);
        struct Unk020d6408F *q = a->mUnk_40;
        struct Unk020d6408E *l = (struct Unk020d6408E *) func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 1);

        if (l != NULL) {
            for (s32 i = 0; i < l->mUnk_04; i++) {
                struct Unk020d6408H *e = func_ov002_020d6408_inline2(l, i);
                Unk0205f25c *d = data_020bd37c.func_0205f25c(e->mUnk_06);
                CFieldWildPokemon *p = (CFieldWildPokemon *) (struct Unk01ff8050B **) ((CActorManage *) o)
                                           ->func_02012934((CActor *) func_v34(), 1);
                struct Unk02010668 *r;
                s32 g;
                s32 j;
                u32 s;
                s32 u;
                u16 w;
                s32 x;
                s32 y;
                s32 z;
                s32 v2;

                func_ov002_020fb354((struct Unkov002_020fb354 *) p);
                g = 3;
                j = 1;
                k = 0;
                s = e->mUnk_18;
                u = s + e->mUnk_1a;
                w = e->mUnk_1c + u;
                if (w == 0) {
                    s = d->mUnk_50;
                    u = s + d->mUnk_51;
                    w = d->mUnk_52 + u;
                }
                if (w != 0) {
                    u16 f = func_ov002_020d6408_inline9(w);
                    if (f < s) {
                        k = 0;
                    } else if (f < u) {
                        k = 1;
                    } else {
                        k = 2;
                    }
                }
                func_ov002_020ff26c((struct Unkov002_020ff26c *) p, 0, d->mUnk_4f);
                func_ov002_020ff26c((struct Unkov002_020ff26c *) p, 1, d->mUnk_1a);
                func_ov002_020ff26c((struct Unkov002_020ff26c *) p, 2, d->mUnk_1b);
                p->mUnk_a9c = &mUnk_22bc;
                func_ov002_020fa070((s32) p, (s32) 0);
                p->func_v36(k);
                func_02052e78((struct Unk02052e78X_2 *) &p->mUnk_c08, 1, (u8 *) &mUnk_1edc);
                p->mUnk_c08.mUnk_17 |= 0x10;
                p->mUnk_1014 = e->mUnk_0e;
                p->mUnk_1016 = e->mUnk_10;
                p->mUnk_1018 = e->mUnk_12;
                p->mUnk_101a = e->mUnk_14;
                p->mUnk_101c = e->mUnk_16;
                if (d->mUnk_3f == 5) {
                    g |= 0x7000000;
                }
                if (k == 1) {
                    if (d->mUnk_23 >= 0) {
                        g |= 8 << d->mUnk_23;
                    }
                    if (d->mUnk_24 >= 0) {
                        g |= 8 << d->mUnk_24;
                    }
                    if (d->mUnk_25 >= 0) {
                        g |= 8 << d->mUnk_25;
                    }
                }
                switch (p->mUnk_bc0) {
                    case 3:
                    case 9:
                    case 16:
                        ((CPokemonSkill *) &p->mUnk_c08)->func_02053038(d->mUnk_42);
                        ((CPokemonSkill *) &p->mUnk_c08)->func_02053650((struct Unk02010668 *) m, 1, 0);
                    case 1:
                    case 2:
                    case 5:
                        if (d->mUnk_23 >= 0) {
                            g |= 8 << d->mUnk_23;
                        }
                        if (d->mUnk_24 >= 0) {
                            g |= 8 << d->mUnk_24;
                        }
                        if (d->mUnk_25 >= 0) {
                            g |= 8 << d->mUnk_25;
                        }
                        break;
                    case 6:
                    case 7: {
                        s32 f = 0x18e6;
                        UnkStruct_02051784 *t;

                        if (p->mUnk_bc0 == 7) {
                            f++;
                        }
                        t = mUnk_22fc.func_v9(0);
                        func_02051784(
                            (struct Unk02051784Z *) t, 1,
                            (void *) func_0200e724((struct Unk0200e724Z *) &mUnk_1edc, f, 1, 5, 0, 0, 0, 0, 0, 0));
                        t->mUnk_128 = 1;
                        t->func_v22(0, -1, 0);
                        t->mUnk_13c = 0x10;
                        func_ov002_020db248((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 0);
                        func_ov002_020db310((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 0);
                        p->mUnk_5b0[0] = t;
                        if (p->mUnk_bc0 == 6) {
                            p->mUnk_7bc = 0xe000;
                            p->mUnk_5c0[0] = 1;
                            t->mUnk_130 = 0x802;
                        } else {
                            t->mUnk_130 = 0x8000001e;
                        }
                        break;
                    }
                    case 10:
                        if (d->mUnk_23 >= 0) {
                            g |= 8 << d->mUnk_23;
                        }
                        if (d->mUnk_24 >= 0) {
                            g |= 8 << d->mUnk_24;
                        }
                        if (d->mUnk_25 >= 0) {
                            g |= 8 << d->mUnk_25;
                        }
                    case 11:
                        g |= 0x6000000;
                        j = 0x2000000;
                        break;
                    case 12:
                        g |= 0x5000000;
                        break;
                }
                r = func_0200e724((struct Unk0200e724Z *) h, d->mUnk_00 + 0x6b7, g, 5, 0, 0, 0, 0, 0, 0);
                if (q != NULL) {
                    x = q[i].mUnk_08;
                    y = q[i].mUnk_0c;
                    z = q[i].mUnk_10;
                    v2 = q[i].mUnk_00;
                } else {
                    x = e->mUnk_00 << 12;
                    y = e->mUnk_02 << 12;
                    z = 0;
                    v2 = 0x10000000 | a->mUnk_54 << 16 | i;
                }
                p->func_v34(x, y, z, e->mUnk_00 << 12, e->mUnk_02 << 12, r, j);
                p->mUnk_f0.mUnk_04 = d->mUnk_53 << 12;
                ((CFieldPokemon *) p)->func_ov002_020f9d0c(d->mUnk_4a, d->mUnk_4b, d->mUnk_4c, d->mUnk_4d);
                p->mUnk_08 = v2;
                p->mUnk_85c = e->mUnk_06;
                p->mUnk_838 = d;
                ((CFieldPokemon *) p)->func_ov002_020f9f84();
                if (a->mUnk_72 == 1) {
                    p->mUnk_5e0.func_v7();
                } else {
                    func_ov002_020d6408_inline11(p, (d->mUnk_4e << 12) / 64);
                    ((CFieldActor *) p)->func_ov002_020f6cf8();
                }
                p->mUnk_148.mUnk_8a = 6;
                func_ov002_020fb42c((struct Unkov002_020fb42cW *) p);
                func_ov002_020fb3f8((struct Unkov002_020fb3f8 *) p);
                func_ov002_020fba30((struct Unkov002_020fba30 *) p);
                p->mUnk_ba4 = p->mUnk_ba8;
                x = data_ov002_0211f9f0[e->mUnk_05];
                if (x < 0) {
                    func_ov002_020fb4f0((struct Unkov002_020fb4f0 *) p, (struct Unk02021700B *) p->mUnk_864);
                    p->mUnk_bd1 = 1;
                } else if (c != 0) {
                    func_ov002_020fb4f0((struct Unkov002_020fb4f0 *) p, (struct Unk02021700B *) p->mUnk_864);
                    p->mUnk_bd1 = 0;
                } else {
                    func_ov002_020fb4f0((struct Unkov002_020fb4f0 *) p,
                                        (struct Unk02021700B *) (struct UnkStruct_020fb4f0B *) func_ov002_020ffd3c(
                                            (struct Unkov002_020ffd3c *) &mUnk_22bc, x));
                    p->mUnk_bd1 = 0;
                    func_ov002_020fbab8((struct Unkov002_020fbab8 *) p);
                }
                if (mUnk_22ba == 1) {
                    s32 f = func_02003234(0x20);

                    switch (e->mUnk_06) {
                        case 0x25:
                        case 0xe1:
                        case 0xf1:
                        case 0x17d: {
                            struct UnkStruct_020126e4B *w1;
                            UnkStruct_02051784 *t = mUnk_22fc.func_v9(0);

                            func_02051784((struct Unk02051784Z *) t, 1,
                                          (void *) func_0200e724((struct Unk0200e724Z *) &mUnk_22c4, 0x18e5, 1, 5, 0, 0,
                                                                 0, 0, 0, 0));
                            p->mUnk_5b0[0] = t;
                            p->mUnk_5d0[0] = 1;
                            p->mUnk_5c0[0] = 1;
                            t->func_v17(0x1f);
                            t->func_v22(f, -1, 0);
                            t->mUnk_130 = 0x81f;
                            t->mUnk_128 = 1;
                            func_ov002_020db248((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 1);
                            func_ov002_020db310((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 0);
                            struct Unk020031ac v1 = *p->func_v11();
                            w1 = func_020126e4((struct Unk02012214 *) &p->mUnk_20, 1);
                            if (w1 != NULL) {
                                v1.mUnk_00 += w1->mUnk_00 << 4;
                                v1.mUnk_04 += w1->mUnk_02 << 4;
                            }
                            t->func_v10(&v1);
                            break;
                        }
                        case 0x69:
                        case 0x6a: {
                            for (s32 i1 = 0; i1 < 2; i1++) {
                                struct UnkStruct_020126e4B *w1;
                                UnkStruct_02051784 *t = mUnk_22fc.func_v9(0);

                                func_02051784((struct Unk02051784Z *) t, 1,
                                              (void *) func_0200e724((struct Unk0200e724Z *) &mUnk_22c4, 0x18e5, 1, 5,
                                                                     0, 0, 0, 0, 0, 0));
                                p->mUnk_5b0[i1] = t;
                                p->mUnk_5d0[i1] = 1;
                                p->mUnk_5c0[i1] = i1 + 1;
                                t->func_v17(0x3ff);
                                t->func_v22(f, -1, 0);
                                t->mUnk_130 = 0x81f;
                                t->mUnk_128 = 1;
                                func_ov002_020db248((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 1);
                                func_ov002_020db310((struct Unk02012e70 *) &mUnk_22fc, (UnkStruct_02051784 *) t, 0);
                                struct Unk020031ac v1 = *p->func_v11();
                                w1 = func_020126e4((struct Unk02012214 *) &p->mUnk_20, i1 + 1);
                                if (w1 != NULL) {
                                    v1.mUnk_00 += w1->mUnk_00 << 4;
                                    v1.mUnk_04 += w1->mUnk_02 << 4;
                                }
                                t->func_v10(&v1);
                            }
                            break;
                        }
                    }
                }
            }
        }
    }
    {
        struct CFieldActorManage *o = func_ov002_020d6408_inline15(this);
        struct Unk020d6408E *l = (struct Unk020d6408E *) func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 2);

        if (l != NULL && o != NULL) {
            s32 g = 3;
            s32 f = 3;

            if (c != 0) {
                g |= 0x20;
                f |= 0x1f8;
            }
            for (s32 i = 0; i < l->mUnk_04; i++) {
                struct Unk020d6408H *e = func_ov002_020d6408_inline2(l, i);
                struct Unk02010668 *r;
                CFieldNpc *p;
                s32 x = 0x4cc;
                s32 y = 0;

                if (e->mUnk_0c == 0) {
                    Unk0205f30c *d = data_020bd3cc.func_0205f30c(e->mUnk_06);
                    r = func_0200e724((struct Unk0200e724Z *) h, d->mUnk_00 + 0x82c, g, 5, 0, 0, 0, 0, 0, 0);
                } else {
                    Unk0205f25c *d = data_020bd37c.func_0205f25c(e->mUnk_06);
                    r = func_0200e724((struct Unk0200e724Z *) h, d->mUnk_00 + 0x6b7, f, 5, 0, 0, 0, 0, 0, 0);
                    x = (d->mUnk_4e << 12) / 64;
                    y = d->mUnk_53 << 12;
                }
                p = (CFieldNpc *) (struct Unk01ff8050B **) ((CActorManage *) o)->func_02012934(NULL, 1);
                p->func_v8(e->mUnk_00 << 12, e->mUnk_02 << 12, y);
                func_02010668(p, r, 0);
                p->func_v6();
                p->func_02010a04(1, 0);
                p->func_v5(1, 0);
                func_ov002_020d6408_inline11(p, x);
                p->func_02010968((e->mUnk_04 + 1) << 14);
                p->mUnk_83c = e->mUnk_08;
                p->mUnk_08 = a->mUnk_4c + i;
                p->mUnk_148.mUnk_8a = 5;
                ((CFieldActor *) p)->func_ov002_02106004();
                if (e->mUnk_0c == 0) {
                    switch (e->mUnk_06) {
                        case 0x60:
                        case 0x67:
                        case 0x68:
                        case 0x69:
                        case 0x6a:
                        case 0x6b:
                        case 0x6c:
                        case 0x6d:
                        case 0x6e:
                            p->mUnk_12c = -0x200;
                            p->mUnk_5e0.func_v7();
                        case 0x61:
                        case 0x62:
                        case 0x63:
                        case 0x64:
                        case 0x65:
                        case 0x66:
                            p->mUnk_7dc |= 0x20;
                            p->mUnk_5e0.func_v7();
                            break;
                    }
                }
            }
        }
    }
    k = 0;
    if (a->mUnk_66 != 0xffff) {
        struct Unk020d6408J *l = (struct Unk020d6408J *) func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 4);

        if (l != NULL && l->mUnk_04 > 0) {
            ((UnkStruct_02105938 *) &mUnk_1f98)->func_ov002_02105938(l->mUnk_04);
            for (s32 i = 0; i < l->mUnk_04; i++) {
                struct Unk020d6408I *e = func_ov002_020d6408_inline4(l, i);
                func_ov002_02105a28((struct Unkov002_02105a28 *) &mUnk_1f98, e->mUnk_00 << 12, e->mUnk_02 << 12,
                                    e->mUnk_04 << 12, e->mUnk_06 << 12, i, e->mUnk_08);
            }
            k = 1;
        }
    }
    if (k == 0) {
        ((UnkStruct_02105938 *) &mUnk_1f98)->func_ov002_02105978();
    }
    if (mUnk_22b8 != 10) {
        func_v35(1);
    } else if (mUnk_1f48 != NULL) {
        ((CFieldUpper *) mUnk_1f48)->func_ov002_021068a8(5, 0, 1, 1);
    }
    func_0200c704((s32) &data_020ab014.mUnk_0c);
    func_0200cdcc((s32) &data_020ab234.mUnk_0c);
}
