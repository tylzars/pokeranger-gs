#include "main/code_0200e470.h"
#include "main/code_0200da64.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020218b4.h"
#include "os_reset.h"
#include "main/code_020023ac.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d6408_types.h"
#include "unk_plain_types.h"
#include "ov002/code_020d9e58.h"
#include "code_02079fa8.h"
#include "main/code_0200910c.h"
#include "main/code_0200f3b8.h"
#include "code_0206a008.h"
#include "main/code_0200f4a8.h"

CActorDataManage::~CActorDataManage() {
    func_0200e588();
}

struct Unk0200e4f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void CActorDataManage::func_0200e4f0(s32 a1) {
    struct Unk0200e4f0Z *a0 = (struct Unk0200e4f0Z *) this;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        FreeArray((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = a1;
    if (a1 != 0) {
        v2 = (s32) AllocArray(a1 << 2);
        a0->mUnk_04 = v2;
        ((s32(*)(...)) MI_CpuFill8)(v2, 0, a1 << 2);
    }
    v3 = a0->mUnk_0c;
    if (v3 != 0) {
        FreeObject((void *) v3);
        a0->mUnk_0c = 0;
    }
    if (a0->mUnk_08 != 0) {
        v4 = (s32) AllocArray(a1 * 0x28);
        a0->mUnk_0c = v4;
        ((s32(*)(...)) MI_CpuFill8)(v4, 0, a1 * 0x28);
    }
    ((CActorDataManage *) a0)->func_0200ecd8();
}

void CActorDataManage::func_0200e588() {
    void *v1;
    void *v2;

    func_0200e978();
    v1 = mUnk_04;
    if (v1 != 0) {
        FreeArray(v1);
        mUnk_04 = 0;
    }
    mUnk_08 = 0;
    func_0200ecd8();
    v2 = mUnk_0c;
    if (v2 == 0) {
        return;
    }
    FreeArray(v2);
    mUnk_0c = 0;
}

s32 CActorDataManage::func_0200e5d8(struct Unk0200ed34 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1) {
        v1 = a1->mUnk_00;
        if (a2 == v1) {
            v2 = a1->mUnk_04;
            v3 = v2 | a3;
            if (v2 == v3 && (a4 & ~0x10) == (a1->mUnk_08 & ~0x10)) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unk02010668_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_6 *mUnk_2c;
};

struct Unk02010668_6 *func_0200e61c(CActorDataManage *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02010668_6 *v1 __attribute__((aligned(4)));
    u32 v2;
    struct Unk02010668_6 **v3;
    s32 v4;
    struct Unk02010668_6 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    v2 = 0;
    if (v2 < a0->mUnk_08) {
        v3 = (Unk02010668_6 **) (a0->mUnk_04);
        v4 = a3 & ~0x10;
        do {
            v5 = v3[v2];
            if (v5) {
                v6 = v5->mUnk_00;
                if (a1 == v6) {
                    v7 = v5->mUnk_04;
                    v8 = v7 | a2;
                    if (v7 == v8) {
                        v9 = v5->mUnk_08 & ~0x10;
                        if (v4 == v9) {
                            v1 = v5;
                            break;
                        }
                    }
                }
            }
            v2++;
        } while (v2 < a0->mUnk_08);
    }
    return v1;
}

struct Unk0200ed34 *func_0200e688(CActorDataManage *a0, CBinaryFile *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                  s32 a8, s32 a9) {
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_08;) {
        if (a0->mUnk_04[v2] == 0) {
            break;
        }
        v2++;
    }
    if (v2 < a0->mUnk_08) {
        a0->mUnk_04[v2] = (struct Unk0200ed34 *) func_0200feac((s32) a1->mUnk_0c, a1->mUnk_10, a2, a3, a4, a5, a6, a7, a8, a9);
        return a0->mUnk_04[v2];
    }
    return 0;
}

struct Unk02010668 *CActorDataManage::func_0200e724(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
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
        for (v4 = 0; v4 < mUnk_08; v4++) {
            if (mUnk_04[v4] == 0) {
                v2 = v4;
                break;
            }
        }
    } else {
        for (v6 = 0; v6 < mUnk_08; v6++) {
            v7 = mUnk_04[v6];
            if (v7 != 0) {
                if (func_0200e5d8(v7, a1, a2, a3) != 0) {
                    v1 = v7;
                    break;
                }
            } else if (v2 < 0) {
                v2 = v6;
            }
        }
    }
    if (v1 == 0) {
        v1 = (struct Unk0200ed34 *) LoadNewData((s32) this, (s32) a1, (s32) a2, (s32) a3, (s32) a4, (s32) a5, (s32) a6,
                                                (s32) a7, (s32) a8, (s32) a9);
        mUnk_04[v2] = v1;
    }
    return (struct Unk02010668 *) v1;
}

typedef s32 (*FN)(...);

s32 LoadNewData(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    FN **v1;
    s32 v2;

    v1 = (*(FN ***) &data_020aa2d4);
    CBinaryFile sp18;
    (((*&data_020aa2d4)))
        ->func_02002960(0, "ActorDataManage.cpp", 0xfb, __FUNCTION__);
    ((UnkVirtuals *) v1)->func_v0(&sp18, a1, 0, 1);
    v2 = func_0200feac((s32) sp18.mUnk_0c, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    return v2;
}

void CActorDataManage::func_0200e920(struct UnkS32x3 *a1) {
    u32 v1;
    void *v2;

    for (v1 = 0; v1 < mUnk_08; v1++) {
        v2 = mUnk_04[v1];
        if (v2 != 0 && v2 == a1) {
            func_0201006c((struct Unk0200ed34 *) v2);
            mUnk_04[v1] = 0;
        }
    }
}

void CActorDataManage::func_0200e978() {
    u32 v1;
    struct Unk0200ed34 *v2;

    for (v1 = 0; v1 < mUnk_08; v1++) {
        v2 = mUnk_04[v1];
        if (v2 != 0) {
            func_0201006c(v2);
            mUnk_04[v1] = 0;
        }
    }
    func_0200ecd8();
}

void *func_0200e9cc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    CActorDataManage *v12;
    u32 v1;
    struct Unk0200ed34 *v2;
    s32 v3;
    s32 v4;
    struct Unk0200e9ccZ *v5;
    struct Unk0200e9ccZ *v10;
    struct Unk0200e9ccZ *v11;

    v12 = (CActorDataManage *) a0;
    if (data_020aa2d4->mUnk_08 == 0) {
        return v12->func_0200e724(a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    for (v1 = 0; v1 < v12->mUnk_08; v1++) {
        v2 = v12->mUnk_04[v1];
        if (v2 != 0 && v12->func_0200e5d8(v2, a1, a2, a3) != 0) {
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

s32 CActorDataManage::func_0200eb58() {
    struct Unk0200ed34 *v1;
    s32 v2;
    struct Unk0200e9ccZ *v3;
    FN **v4;
    s32 v5;
    s32 v6;
    FN **v7;

    v1 = mUnk_34;
    if (v1 != 0) {
        func_0200f35c(v1);
        mUnk_34 = 0;
    }
    if (mUnk_14 == 0) {
        return 1;
    }
    v2 = mUnk_18;
    v3 = &mUnk_0c[mUnk_10];
    switch (v2) {
        case 0:
            v4 = (*(FN ***) &data_020aa2d4);
            ((UnkVirtuals *) v4)->func_v0(&mUnk_1c, v3->mUnk_00, 0, 1);
            mUnk_18 = 1;
            break;
        case 1:
            v5 = mUnk_1c.mUnk_14 == 5;
            if (v5 != 0) {
                mUnk_34 = func_0200e688(this, &mUnk_1c,
                                            v3->mUnk_04, v3->mUnk_08 | 0x10, v3->mUnk_10, v3->mUnk_14, v3->mUnk_18,
                                            v3->mUnk_1c, v3->mUnk_20, v3->mUnk_24);
                mUnk_1c.func_02002150();
                mUnk_18 = 2;
                v6 = mUnk_10 + 1;
                mUnk_10 = v6;
                if (v6 == mUnk_14) {
                    mUnk_14 = 0;
                    mUnk_10 = 0;
                    mUnk_18 = 0;
                } else {
                    v7 = (*(FN ***) &data_020aa2d4);
                    ((UnkVirtuals *) v7)->func_v0(&mUnk_1c, mUnk_0c[v6].mUnk_00, 0, 1);
                    mUnk_18 = 1;
                }
            }
            break;
    }
    return 0;
}

void CActorDataManage::func_0200ecd8() {
    s32 v3;
    struct Unk0200ed34 *v4;

    v3 = mUnk_14 != 0 || mUnk_34 != 0;
    if (v3 == 0) {
        return;
    }
    mUnk_1c.func_02002150();
    mUnk_14 = 0;
    mUnk_10 = 0;
    mUnk_18 = 0;
    v4 = mUnk_34;
    if (v4 == 0) {
        return;
    }
    func_0200f35c(v4);
    mUnk_34 = 0;
}

s32 func_0200ed34(struct Unk0200ed34 *a0) {
    return (a0->mUnk_30 & 1) != 0;
}

struct UnkS32x15 *func_0200ed48(struct UnkS32x15 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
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
        struct Unkov002_02113460U *f;
        if (a4 & 2) {
            e = (NNSG2dBinaryFileHeader *) b;
            b += func_02003094((struct Unk0201025c **) a1, 1);
        } else {
            e = (NNSG2dBinaryFileHeader *) func_020010ec(func_02003094((struct Unk0201025c **) a1, 1), -4);
        }
        func_0200edb8(a0, d, (struct Unk0200bb78 **) e);
        GetUnpackedPaletteData((struct Unk0206a0d4 *) e, (struct Unk0206bab4B **) &f);
        DC_StoreRange(f->mUnk_0c, f->mUnk_08);
        a0->mUnk_18.mUnk_04 = e;
        func_020102c8((struct UnkS32x2 **) &a0->mUnk_18, f);
        if (a4 & 9) {
            data_020ab234.func_0200cce4((struct Unkov002_02113460Y *) a0->mUnk_18.mUnk_00, (a4 & 0x10) != 0, a9, a10);
        }
        if (!(a4 & 2) && !(a4 & 0x10)) {
            func_02001124(e);
            a0->mUnk_18.mUnk_04 = 0;
        }
    }
    u32 j;
    long g = 0;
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
                UnpackBgCharsFile((struct Unk0206a0d4 *) e, (struct Unk0206bab4B **) &m);
                a0->mUnk_20[g].mUnk_04 = e;
                func_0201027c(&a0->mUnk_20[g].mUnk_00, m, 0);
                if ((a4 & 1) && !(a4 & 8)) {
                    data_020ab014.func_0200c4c4(a0->mUnk_20[g].mUnk_00, (a4 & 0x10) != 0, a7, a8);
                }
                if (!(a4 & 0xa) && !(a4 & 0x10)) {
                    func_02001124(e);
                    a0->mUnk_20[g].mUnk_04 = 0;
                }
                h[j] = g++;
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
    struct UnkS32x2 *q = c->mUnk_24;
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
