#include "unk_plain_types.h"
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
#include "ov002/code_020da1d0.h"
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
#include "ov002/code_0211192c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "ov002/code_020db61c.h"
#include "main/code_02012fcc.h"
#include "main/code_02062d28.h"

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

extern u8 data_ov002_021251b0[];

typedef s32 (*FN)(...);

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

struct Unkov002_02111658D {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x63];
    /* 06c */ struct Unkov002_02111658E mUnk_6c[4];
    /* 13c */ struct Unkov003_020d1d38W mUnk_13c;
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
            struct Unk020b8838 *q = &data_020b874c.mUnk_ec[v5];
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
                (v1)->func_02044024(v3);
                struct Unkov002_02111658D *d = (struct Unkov002_02111658D *) &data_020b797c;
                func_020418d4((struct Unk020418d4Y *) d);
                func_02041998(&data_020b797c, (u16) v4, 0, 0, 0);
                struct Unkov003_020d1d38W *f = (struct Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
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
                        s32 j = i;
                        d->mUnk_6c[j].mUnk_1e = 1;
                        d->mUnk_6c[j].mUnk_20 = data_020b874c.mUnk_12c[j].mUnk_08;
                    }
                }
                struct Unkov002_02111658E *e = &d->mUnk_6c[v5];
                e->mUnk_09 = a1->func_v22(-1);
                e->mUnk_0a = a1->func_v21(-1);
                e->mUnk_0b = ((UnkVirtuals *) a1)->func_v23(-1);
                e->mUnk_0c = ((UnkVirtuals *) a1)->func_v24(-1);
                struct Unkov003_020d1d38W *g = &d->mUnk_13c;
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

inline CFieldTargetLine::~CFieldTargetLine() {}

void CCommuFieldToCaptureState::func_v4(CFieldContext *a1) {
    a1->mUnk_1f68 = 0xffff;
    a1->mUnk_1f6a = 0;
    a1->mUnk_1f6c = 0;
    a1->mUnk_1f6e = 0;
}

void CCommuFieldToCaptureState::func_ov002_02111950() {
    data_020b61b0.func_02022538(0, 0xf, 1);
    data_020b61b0.func_02022538(1, 0xf, 1);
    data_020b617c.func_0202208c(0x1f9);
    mUnk_10 = 1;
}

void CCommuFieldToCaptureState::func_v3() {}

CCommuFieldToCaptureState::~CCommuFieldToCaptureState() {}

s32 func_ov002_02111fec(...);

CCommuFieldToCaptureState data_ov002_0212c8c0;
