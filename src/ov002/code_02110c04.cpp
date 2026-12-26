#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"

struct Unkov002_0210ff64Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ s32 pad_94[1];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_0210ff64Y {
    /* 0000 */ struct Unkov002_0210ff64Z *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[283];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
};

struct Unkov002_0210ff64W {
    /* 00 */ s32 pad_00[26];
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
};

s32 func_0202208c(...);

struct Unkov002_0211050cY {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 pad_01[0x222];
    /* 223 */ u8 mUnk_223[0x1];
};

struct Unkov002_0211050cX {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ struct Unkov002_0211050cY mUnk_01[1];
};

struct Unkov002_0211050cW {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 pad_04[272];
};

struct Unkov002_0211050cV {
    /* 000 */ u8 pad_00[0x34a];
    /* 34a */ struct Unkov002_0211050cW mUnk_34a[1];
};

void CCommuPlayerControl::func_v9(s32 a1) {
    CFieldPlayerControl::func_v9(a1);
}

u16 CCommuPlayerControl::func_v0(u16 a1) {
    return a1 & 0xf0;
}

u16 CCommuPlayerControl::func_v1(CFieldContext *a1, u16 a2) {
    return 0;
}

s32 CCommuPlayerControl::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

s32 CCommuPlayerControl::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

u8 data_ov002_021251b0[27] = "CommuFieldMapJumpState.cpp";

void CCommuFieldMapJumpState::func_v0(CFieldContext *a1) {
    mUnk_10 = 0;
    ((struct Unkov002_02110c58Y *) a1)->mUnk_1f64 = 0xcbaff;
}

struct Unkov002_0210ec20 {
    /* 000 */ u8 pad_00[0xe6c];
    /* e6c */ u8 mUnk_e6c[0xac];
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x10];
    /* f30 */ s32 mUnk_f30;
};

struct Unkov002_0210dc4c {
    /* 0000 */ struct Unkov002_02110c74B *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ u8 mUnk_b0[0xf50];
    /* 1000 */ struct Unkov002_0210ec20 mUnk_1000;
    /* 1f34 */ s32 mUnk_1f34;
    /* 1f38 */ u8 pad_1f38[0x4];
    /* 1f3c */ struct Unkov002_020ed510 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x28];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ u8 pad_1f6c[0x8];
    /* 1f74 */ struct Unk0203fdd8 mUnk_1f74;
    /* 1f80 */ u8 pad_1f80[0x3fc];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x20];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ s32 mUnk_2434;
};

struct Unkov002_02110c74B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02110c74Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02110c74Y {
    /* 000 */ struct Unkov002_02110c74Z *mUnk_00;
    /* 004 */ s32 pad_04[48];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[498];
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
};

struct Unkov002_02110c74X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_021251b0[];
s32 func_02043d20(...);

void CCommuFieldMapJumpState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    struct Unkov002_02110c74Y *v1;
    UnkStruct_020422a4 *v2;
    s32 v4;
    struct Unkov002_02110c74X *v5;
    struct Unkov002_02110c74X *v6;
    s32 v7;
    s32 *v8;

    v1 = (Unkov002_02110c74Y *) (a1->func_v11(-1));
    v2 = data_020b99f8;
    v4 = v2->vfunc_74();
    switch (mUnk_10) {
        case 0:
            v0->func_02022538(0, 0xf, 1);
            v0->func_02022538(1, 0xf, 1);
            mUnk_10 = 1;
            break;
        case 1:
            if (v0->func_02022664(0) == 0) {
                mUnk_10 = 2;
            }
            break;
        case 2:
            data_020aa2d4->func_020028bc();
            data_020aa2d4->func_02002960(0, "CommuFieldMapJumpState.cpp", 0x55, __FUNCTION__);
            ((UnkVirtuals *) a1)->func_v7(a1->mUnk_1f68, a1->mUnk_1f6a, v2);
            mUnk_10 = 3;
            ((CFieldContext *) a1)->func_ov002_0210dc4c(v2);
            v5 = (Unkov002_02110c74X *) (((UnkVirtuals *) v1)->func_v11());
            v1->mUnk_894 = v5->mUnk_00;
            v1->mUnk_898 = v5->mUnk_04;
            v6 = (Unkov002_02110c74X *) (((UnkVirtuals *) v1)->func_v11());
            v1->mUnk_c4 = v6->mUnk_00;
            v1->mUnk_c8 = v6->mUnk_04;
            v7 = ((struct Unkov002_0210dc4c *) a1)->mUnk_2434;
            if (v7 != 0) {
                func_0204c1c8((struct Unk0204c1c8 *) v7);
                v8 = (int *) (((UnkVirtuals *) v1)->func_v11());
                func_0204c16c((struct Unk0204c16c *) v7, *v8 >> 0xc,
                              *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11() + 4) >> 0xc);
            }
            data_020aa2d4->func_02002960(1, "CommuFieldMapJumpState.cpp", 0x6c, __FUNCTION__);
            mUnk_10 = 3;
            break;
        case 3:
            if (v2->func_02043d20(v4) != 1) {
                func_02043c74(1, 0);
                ((Unk020b874c *) &data_020b874c)[0].mUnk_0e = a1->mUnk_1f68 & 0xff;
                if (v4 == 0) {
                    return;
                }
                ((Unk020b8780 *) &data_020b8780)[v4].mUnk_00 = 0;
                func_02043f14(v4, 0, 0);
                return;
            }
            func_ov002_02110f48();
            break;
        case 4:
            if (v0->func_02022664(0) == 0) {
                mUnk_10 = 5;
            }
            break;
        case 5:
            ((struct Unkov002_0210dc4c *) a1)->mUnk_1000.mUnk_f18 = 1;
            ((struct Unkov002_0210dc4c *) a1)->mUnk_1000.mUnk_f1c = 0;
            break;
    }
}

void CCommuFieldMapJumpState::func_v4(CFieldContext *a1) {
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f6e = 0;
    data_020b99f8->mUnk_20 = 1;
}

void CCommuFieldMapJumpState::func_ov002_02110f48() {
    data_020b61b0.func_020224f0(0, 0x10, 1);
    data_020b61b0.func_020224f0(1, 0x10, 1);
    mUnk_10 = 4;
}

void CCommuFieldMapJumpState::func_v3() {}

Unkov002_02110f8c::~Unkov002_02110f8c() {}

void CCommuFieldClearState::func_v0(CFieldContext *a1) {
    if (data_020b974c.mUnk_194 == 2) {
        mUnk_10 = 6;
    } else {
        mUnk_10 = 0;
    }
    data_020b99f8->func_020440b4(4);
    mUnk_14 = 0;
}

typedef s32 (*FN)(...);
extern u8 data_020b8758[];
extern s32 data_020b9794[];

static inline s32 func_ov002_02110fd4_inline(UnkStruct_020422a4 *a, s32 b) {
    if (b < 0) {
        b = a->vfunc_74();
    }
    return data_020b874c.mUnk_1048[b];
}

void CCommuFieldClearState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 i;

    a1->func_v11(-1);
    v1 = data_020b99f8_inline();
    switch (mUnk_10) {
        case 0:
            data_020b9794[v1->vfunc_74()] = 1;
            mUnk_10 = 5;
            break;
        case 5:
            v2 = 0;
            if (((UnkStruct_020422a4 *) v1)->func_020449d8() != 0) {
                mUnk_10 = 6;
                break;
            }
            if (v1->vfunc_74() == 0) {
                if (v1->func_02043d20(0) != 5) {
                    for (i = 1; i < 4; i++) {
                        if (v1->vfunc_48(i) != 0) {
                            if (data_020b874c.mUnk_34[i].mUnk_00 != 0x13 || func_ov002_02110fd4_inline(v1, i) != 1) {
                                break;
                            }
                        }
                    }
                    if (i >= 4) {
                        func_02043c74(5, 0);
                    }
                } else {
                    v2 = 1;
                }
            } else if (v1->func_02043d20(0) == 5) {
                v2 = 1;
            } else {
                func_02043c74(5, 0);
            }
            if (v2 == 0) {
                break;
            }
            if (v0->func_02022664(0) != 0) {
                break;
            }
            data_020b9794[v1->vfunc_74()] = 0;
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 0x27;
            }
            mUnk_10 = 8;
            break;
        case 6:
            v1->vfunc_2c();
            mUnk_10 = 7;
        case 7:
            if (v1->vfunc_30() == 0) {
                break;
            }
            if (v0->func_02022664(0) != 0) {
                break;
            }
            data_020b9794[v1->vfunc_74()] = 0;
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 0x27;
            }
            mUnk_10 = 8;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
            break;
    }
}

void CCommuFieldClearState::func_v4(CFieldContext *a1) {
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f6e = 0;
}

void CCommuFieldClearState::func_v3() {}

Unkov002_02111268::~Unkov002_02111268() {}

void CCommuFieldGameOverState::func_v0(CFieldContext *a1) {
    mUnk_10 = 0;
    mUnk_14 = 0;
    data_020b874c.mUnk_f90 = 0;
    mUnk_14 = 0;
    data_020b617c.func_02021c30(0);
    data_020b617c.func_02021968(0x35);
    data_020b617c.func_02021b1c(0x34, 0);
    a1->func_v11(-1)->func_ov002_02100c18();
}

void CCommuFieldGameOverState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    UnkStruct_020422a4 *v1;
    s32 v3;
    s32 i;

    a1->func_v11(-1);
    v1 = data_020b99f8_inline();
    switch (mUnk_10) {
        case 0:
            v3 = v1->vfunc_74() == 0;
            for (i = 0; i < 4; i++) {
                if (v1->vfunc_48(i) != 0 && (data_020b8a92[i].mUnk_00 & 0x7f) != 5) {
                    break;
                }
            }
            if (i < 4) {
                break;
            }
            if (v3 != 0) {
                ((UnkStruct_020422a4 *) v1)->func_020440b4(1);
            }
            mUnk_10 = 1;
            data_020b974c.mUnk_178 = 3;
            break;
        case 1:
            mUnk_14++;
            v3 = v1->vfunc_74() == 0;
            if (v3 != 0) {
                for (i = 1; i < 4; i++) {
                    if (v1->vfunc_48(i) != 0 && v1->func_02043d20((u8) i) != 5) {
                        break;
                    }
                }
                if (i < 4) {
                    ((UnkStruct_020422a4 *) v1)->func_020440b4(1);
                    break;
                }
            }
            if (mUnk_14 < 0xf0) {
                break;
            }
            data_020b9794[v1->vfunc_74()] = 1;
            func_02043c74(5, 0);
            mUnk_10 = 5;
            v0->func_02022538(1, 0x3c, 1);
            v0->func_02022538(0, 0x3c, 1);
            break;
        case 5:
            if (v0->func_02022664(0) != 0) {
                break;
            }
            if (v0->func_02022664(1) != 0) {
                break;
            }
            UnkStruct_020422a4 *v2 = data_020b99f8_inline();
            if (((UnkStruct_020422a4 *) v2)->func_020449d8() != 0) {
                mUnk_10 = 7;
                break;
            }
            s32 j;
            for (j = 0; j < 4; j++) {
                if (v2->vfunc_48(j) != 0 && data_020b874c.mUnk_34[j].mUnk_00 != 0x13) {
                    break;
                }
            }
            if (j >= 4) {
                data_020b9794[v2->vfunc_74()] = 0;
                if (a1->mUnk_1f2c < 0) {
                    a1->mUnk_1f2c = 0x2f;
                }
                mUnk_10 = 6;
            } else {
                func_02043c74(5, 0);
            }
            break;
        case 7:
            v1->vfunc_2c();
            mUnk_10 = 8;
            break;
        case 8:
            if (v1->vfunc_30() == 0) {
                break;
            }
            data_020b9794[v1->vfunc_74()] = 0;
            data_020b974c.mUnk_16f = 0xa;
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 0x2f;
            }
            mUnk_10 = 6;
            break;
        case 2:
        case 3:
        case 4:
        case 6:
            break;
    }
}

void CCommuFieldGameOverState::func_v4(CFieldContext *a1) {
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f6e = 0;
}

void CCommuFieldGameOverState::func_v3() {}

Unkov002_02111648::~Unkov002_02111648() {}

void CCommuFieldToCaptureState::func_v0(CFieldContext *a1) {
    mUnk_10 = 0;
}

struct Unkov002_02111658E {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x11];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x12];
};

struct Unkov002_02111658F {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
};

struct Unkov002_02111658D {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x63];
    /* 06c */ struct Unkov002_02111658E mUnk_6c[4];
    /* 13c */ struct Unkov002_02111658F mUnk_13c;
};

struct Unkov002_02111658G {
    /* 0000 */ u8 pad_00[0x238c];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
};

void CCommuFieldToCaptureState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    UnkStruct_020422a4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;

    a1->func_v11(-1);
    v1 = data_020b99f8;
    v5 = v1->vfunc_74();
    v3 = ((struct Unkov002_02111658G *) a1)->mUnk_2390;
    v4 = ((struct Unkov002_02111658G *) a1)->mUnk_238c;
    switch (mUnk_10) {
        case 0:
            struct Unk020b8838 *q = &data_020b8838[v5];
            q->mUnk_00 = q->mUnk_00 & ~0xff000000 | 0x7000000;
            q->mUnk_0c = v3;
            func_ov002_02111950();
            break;
        case 1:
            if (v0->func_02022664(0) != 0) {
                break;
            }
            mUnk_10 = 2;
        case 2:
            if (v1->func_02043d20(v5) != 2) {
                ((UnkStruct_020422a4 *) v1)->func_02044024(v3);
                struct Unkov002_02111658D *d = (struct Unkov002_02111658D *) &data_020b797c;
                func_020418d4((struct Unk020418d4Y *) d);
                func_02041998((struct Unk02041998 *) d, (u16) v4, 0, 0, 0);
                struct Unkov002_02111658F *f = (struct Unkov002_02111658F *) &data_020b797c.mUnk_13c;
                if (((struct Unkov002_02111658G *) a1)->mUnk_2394 != 0) {
                    f->mUnk_06 |= 1;
                }
                s32 x = 0;
                if (v4 == 3) {
                    x = 1;
                }
                d->mUnk_13c.mUnk_00 = x;
                d->mUnk_04 = v1->func_02044e28();
                d->mUnk_08 = v5;
                for (u32 i = 0; i < 4; i++) {
                    if (v1->vfunc_48(i) != 0) {
                        s32 j = (s32) i;
                        d->mUnk_6c[j].mUnk_1e = 1;
                        d->mUnk_6c[j].mUnk_20 = data_020b874c.mUnk_12c[j].mUnk_08;
                    }
                }
                struct Unkov002_02111658E *e = &d->mUnk_6c[v5];
                e->mUnk_09 = a1->func_v22(-1);
                e->mUnk_0a = a1->func_v21(-1);
                e->mUnk_0b = ((UnkVirtuals *) a1)->func_v23(-1);
                e->mUnk_0c = ((UnkVirtuals *) a1)->func_v24(-1);
                struct Unkov002_02111658F *g = &d->mUnk_13c;
                g->mUnk_02 = a1->func_v20();
                g->mUnk_00 = ((UnkVirtuals *) a1)->func_v37();
                ((CCommuPlayer *) a1->func_v11(-1))->func_ov002_02100678();
                break;
            }
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 4;
            }
            mUnk_10 = 5;
            break;
        case 3:
            if (v1->func_02043d20(v5) != 2) {
                break;
            }
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 4;
            }
            mUnk_10 = 5;
            break;
        case 4:
            if (v0->func_02022664(0) == 0) {
                mUnk_10 = 5;
            }
            break;
        case 5:
            break;
    }
}
