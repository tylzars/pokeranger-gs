#include "ov002/code_020ee594.h"
#include "main/code_02000b98.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020f7514.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_0205ea50.h"
#include "main/code_02062d28.h"

extern u8 data_ov002_02121e80[];

u8 data_ov002_02121e80[12] = {0x54, 0x6f, 0x75, 0x63, 0x68, 0x25, 0x30, 0x33, 0x64, 0, 0, 0};

s32 CFieldTargetObject::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0 &&
        (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
        (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
        struct Unk0200d140C v1;

        func_0200d140((struct Unk0200d140 *) &a1->mUnk_b0, (struct Unk0200d140B *) func_v11(), &v1);
        struct Unk0200327cB v3 = mUnk_7f4;
        v3.mUnk_00 += v1.mUnk_00;
        v3.mUnk_04 += v1.mUnk_04;
        struct Unk0200327cB v2;
        v2.mUnk_00 = 0x10000;
        v2.mUnk_04 = 0x18000;
        v2.mUnk_08 = 0xe0000;
        v2.mUnk_0c = 0x98000;
        if (func_02003880((struct Unk0200327cD_2 *) &v3, (struct Unk02003880Y *) &v2) != 0) {
            if (mUnk_878 == 0) {
                if (mUnk_858 == 0) {
                    a1->func_ov002_020da430();
                    data_020bd32c.func_0205c4b0(0, (s16) mUnk_870);
                    a1->mUnk_1f48->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(2, 1, 1, 0);
                    func_ov002_020f7764(0x3f0, 0xb4);
                    data_020b617c.func_0202208c(4);
                    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, (s32) &mUnk_804);
                }
            } else {
                struct Unk02021700B *v5 = func_02021700((struct Unk02021700 *) &data_ov002_021260e0->mUnk_2030);
                if (v5 != 0) {
                    char v4[32];

                    *--mUnk_880 = mUnk_08;
                    OS_SPrintf(v4, (const char *) data_ov002_02121e80, mUnk_878);
                    func_02066e08(mUnk_87c, v5, v4, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    struct Unk0205f2b4 *v1;
    CFieldPokemon *v2;
    struct Unk0205f25c *v3;

    if (a1->mUnk_1f14 == 2 && mUnk_04_0 && mUnk_858 != 2 && (v1 = mUnk_920) != 0 &&
        (v2 = (CFieldPokemon *) data_ov002_021261ec.mUnk_7a8) != 0 && (v3 = v2->mUnk_838) != 0 &&
        v3->mUnk_30 == v1->mUnk_13 && v3->mUnk_31 >= v1->mUnk_14) {
        return 1;
    }
    return 0;
}

void CFieldTargetObject::func_v4(CFieldContext *a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = mUnk_858;
    if (v1 == 2 || v1 == 6) {
        return;
    }
    func_ov002_020dabcc((s32(****)(...)) & a1->mUnk_1df8, 1, this);
}

void CFieldTargetObject::func_v5(CFieldContext *a1, s32 a2, s32 a3) {
    if (data_ov002_021298b0.mUnk_14 != (s32) &mUnk_804) {
        return;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
}

s32 CFieldTargetObject::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    if (data_ov002_021298b0.mUnk_14 != (s32) &mUnk_804) {
        return 0;
    }
    func_ov002_020ecc30((struct Unkov002_020ecc30Z *) &data_ov002_021298b0, 0);
    return 1;
}

s32 CFieldTargetObject::func_ov002_020ee90c() {
    s32 v1 = mUnk_7f4.mUnk_08;
    if (v1) {
        s32 v2 = mUnk_7f4.mUnk_0c;
        if (v2) {
            if (v1 <= v2) {
                v1 = v2;
            }
            return v1 / 2;
        }
    }
    return 0;
}

struct Unkov002_020ee93cZ {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[531];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[5];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 pad_874[1];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
};

s32 func_ov002_020ee93c(struct Unkov002_020ee93cZ *a0, CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 sp4[32];

    v1 = a1->mUnk_1f14;
    if (v1 == 1) {
        v2 = a1->mUnk_1f18;
        if (v2 == 0) {
            if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 ||
                 a1->func_v11(-1)->mUnk_7f4 == 2) &&
                (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
                if (a0->mUnk_878 == 0) {
                    if (a0->mUnk_858 == 0) {
                        a1->func_ov002_020da430();
                        data_020bd32c.func_0205c4b0(0, (s16) a0->mUnk_870);
                        a1->mUnk_1f48->mUnk_18 = 1;
                        ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(2, 1, 1, 0);
                        func_ov002_020f7764((CFieldActor *) a0, 0x3f0, 0xb4);
                        data_020b617c.func_0202208c(4);
                    }
                } else {
                    v3 = (s32) func_02021700((struct Unk02021700 *) &data_ov002_021260e0->mUnk_2030);
                    if (v3 != 0) {
                        a0->mUnk_880 = (a0->mUnk_880 - 1);
                        *a0->mUnk_880 = a0->mUnk_08;
                        OS_SPrintf((char *) sp4, (const char *) &data_ov002_02121e80, a0->mUnk_878);
                        func_02066e08((u8 *) a0->mUnk_87c, (struct Unk02021700B *) v3, (void *) sp4, 1);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

struct func_ov002_020eeb10_R {
    s32 v[4];
};

struct func_ov002_020eeb10_M {
    struct func_ov002_020eeb10_R r;
    s32 a;
    s32 b;
};

static inline void func_ov002_020eeb10_inline1(struct func_ov002_020eeb10_M *m, struct func_ov002_020eeb10_R *r) {
    s32 b = m->b;
    m->r.v[0] = r->v[0];
    m->r.v[1] = r->v[1];
    m->r.v[2] = r->v[2];
    m->r.v[3] = r->v[3];
    m->b = b;
}

static inline void func_ov002_020eeb10_inline2(void *a0, struct func_ov002_020eeb10_R *r, s32 dx, s32 dy) {
    s32 h = r->v[3];
    s32 w = r->v[2];
    s32 y = ((struct func_ov002_020eeb10_R *) ((CActor *) a0)->func_v11())->v[1] + (dy << 0xc);
    s32 x = ((struct func_ov002_020eeb10_R *) ((CActor *) a0)->func_v11())->v[0] + (dx << 0xc);
    r->v[0] = x - (w >> 1);
    r->v[1] = y - (h >> 1);
    r->v[2] = w;
    r->v[3] = h;
}

void CFieldTargetObject::func_v8(s32 a1, s32 a2, s32 a3) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    ((CFieldActor *) a0)->CFieldActor::func_v8(a1, a2, a3);
    Unk0205f2b4 *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_820)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_820), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_840), &sp0);
}

void CFieldTargetObject::func_v9(s32 a1, s32 a2) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    ((CFieldActor *) a0)->CFieldActor::func_v9(a1, a2);
    Unk0205f2b4 *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_820)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_820), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_840), &sp0);
}

void CFieldTargetObject::func_v10(struct Unk020031ac *a1) {
    CFieldTargetObject *a0 = this;
    s32 p1 = (s32) a1;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    ((CFieldActor *) a0)->CFieldActor::func_v10(a1);
    Unk0205f2b4 *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_820)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_820), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_840), &sp0);
}

CFieldTargetObjectSwitchOnce::CFieldTargetObjectSwitchOnce() {}

struct Unkov002_020eef60B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void CFieldTargetObjectSwitchOnce::func_v2(s32 a1) {
    ::func_0201046c((struct Unk0201046cY *) ((struct Unkov002_020eef60B **) this), a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSwitchOnce::func_v30(s32 a1) {
    struct Unkov002_020eef88Z *a0 = (struct Unkov002_020eef88Z *) this;
    if (((CFieldTargetObject *) a0)->CFieldTargetObject::func_v30(a1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v33(s32 a1) {
    struct Unkov002_020eefd0Z *a0 = (struct Unkov002_020eefd0Z *) this;
    if (((CFieldTargetObject *) a0)->CFieldTargetObject::func_v33(0x1e8) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v34(s32 a1) {
    struct Unkov002_020ef020Z *a0 = (struct Unkov002_020ef020Z *) this;
    if (((CFieldTargetObject *) a0)->CFieldTargetObject::func_v34(-1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v35(s32 a1) {
    struct Unkov002_020ef070Z *a0 = (struct Unkov002_020ef070Z *) this;
    if (((CFieldTargetObject *) a0)->CFieldTargetObject::func_v35(-1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchOnce::func_v50(void *a1, s32 a2, s32 a3) {
    s32 p1 = (s32) a1;
    if (a2 == func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            func_v35(-1);
            break;
        case 1:
            func_v33(-1);
            break;
        case 2:
            func_v34(-1);
            break;
    }
}

void CFieldTargetObjectSwitchOnce::func_v49(void *a1, s32 a2) {
    func_ov002_020ef150((struct Unkov002_020ef150B *) a1);
}
