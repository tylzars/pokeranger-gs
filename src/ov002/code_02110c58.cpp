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

u8 data_ov002_021251b0[27] = "CommuFieldMapJumpState.cpp";

void CCommuFieldMapJumpState::func_v0(CFieldContext *a1) {
    mUnk_10 = 0;
    a1->mUnk_1f64 = 0xcbaff;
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

extern u8 data_ov002_021251b0[];

void CCommuFieldMapJumpState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    struct Unkov002_02110c74Y *v1;
    UnkStruct_020422a4 *v2;
    s32 v4;
    struct UnkS32x2 *v5;
    struct UnkS32x2 *v6;
    class UnkStruct_0204c1c8 *v7;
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
            a1->func_ov002_0210dc4c(v2);
            v5 = (UnkS32x2 *) (((UnkVirtuals *) v1)->func_v11());
            v1->mUnk_894 = v5->mUnk_00;
            v1->mUnk_898 = v5->mUnk_04;
            v6 = (UnkS32x2 *) (((UnkVirtuals *) v1)->func_v11());
            v1->mUnk_c4 = v6->mUnk_00;
            v1->mUnk_c8 = v6->mUnk_04;
            v7 = (UnkStruct_0204c1c8 *) ((struct Unkov002_0210dc4c *) a1)->mUnk_2434;
            if (v7 != 0) {
                v7->func_0204c1c8();
                v8 = (int *) (((UnkVirtuals *) v1)->func_v11());
                v7
                    ->func_0204c16c(*v8 >> 0xc, *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11() + 4) >> 0xc);
            }
            data_020aa2d4->func_02002960(1, "CommuFieldMapJumpState.cpp", 0x6c, __FUNCTION__);
            mUnk_10 = 3;
            break;
        case 3:
            if (v2->func_02043d20(v4) != 1) {
                func_02043c74(1, 0);
                data_020b874c.mUnk_0e = a1->mUnk_1f68 & 0xff;
                if (v4 == 0) {
                    return;
                }
                data_020b874c.mUnk_34[v4].mUnk_00 = 0;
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
    a1->mUnk_1f68 = 0xffff;
    a1->mUnk_1f6a = 0;
    a1->mUnk_1f6c = 0;
    a1->mUnk_1f6e = 0;
    data_020b99f8->mUnk_20 = 1;
}

void CCommuFieldMapJumpState::func_ov002_02110f48() {
    data_020b61b0.func_020224f0(0, 0x10, 1);
    data_020b61b0.func_020224f0(1, 0x10, 1);
    mUnk_10 = 4;
}

void CCommuFieldMapJumpState::func_v3() {}

CCommuFieldMapJumpState::~CCommuFieldMapJumpState() {}

typedef s32 (*FN)(...);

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

CCommuFieldMapJumpState data_ov002_0212c858;
