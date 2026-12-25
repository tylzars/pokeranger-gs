#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "ov002/code_0210e584.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210b420.h"
#include "unk_virtuals.h"

u8 data_ov002_02125160[8] = "Proc";
u8 data_ov002_021251b0[28] = "CommuFieldMapJumpState.cpp";

void UnkStruct_02125198::func_v0(UnkStruct_020d3fe4 *a1) {
    mUnk_10 = 0;
    ((struct Unkov002_02110c58Y *) a1)->mUnk_1f64 = 0xcbaff;
}

struct Unk020b8780_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk0204b7b4B_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_4 mUnk_0c[1];
};

struct Unk020b99f8_4 {
    /* 000 */ struct Unk020a4cdc_7 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_5 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk02002330_5 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_4 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_4 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_4 mUnk_6400;
};

struct Unk020aa2d4_4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_5 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_4 mUnk_26c;
};

struct Unk0203fdd8_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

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
    /* 1f74 */ struct Unk0203fdd8_7 mUnk_1f74;
    /* 1f80 */ u8 pad_1f80[0x3fc];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x20];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ s32 mUnk_2434;
};

struct Unkov002_02110c74 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk020b7cc0_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa90];
    /* a98 */ u8 mUnk_a98;
    /* a99 */ u8 pad_a99[0xb];
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ u8 pad_aa8[0x4];
    /* aac */ s32 mUnk_aac;
    /* ab0 */ u8 pad_ab0[0xa0];
    /* b50 */ s32 mUnk_b50;
    /* b54 */ s32 mUnk_b54;
    /* b58 */ s32 mUnk_b58;
    /* b5c */ s32 mUnk_b5c;
    /* b60 */ u8 pad_b60[0x18];
    /* b78 */ s32 mUnk_b78;
};

struct Unk020b61b0_4 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

struct Unkov002_02114a78D_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_5 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D_4 mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

struct Unk020a4cdc_7 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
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

struct Unkov002_02110c74W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_02125160[];
extern u8 data_ov002_021251b0[];
s32 func_0204c16c(...);
s32 func_02043d20(...);
s32 func_ov002_02110f48(...);

void UnkStruct_02125198::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    struct Unkov002_02110c74Y *v1;
    UnkStruct_020422a4 *v2;
    s32 v4;
    struct Unkov002_02110c74X *v5;
    struct Unkov002_02110c74W *v6;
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
            ((s32(*)(...)) func_020028bc)((*(struct Unk020aa2d4_4 **) &data_020aa2d4));
            ((s32(*)(...)) func_02002960)((*(struct Unk020aa2d4_4 **) &data_020aa2d4), 0, data_ov002_021251b0, 0x55,
                                          data_ov002_02125160);
            ((UnkVirtuals *) a1)->func_v7(a1->mUnk_1f68, a1->mUnk_1f6a, v2);
            mUnk_10 = 3;
            ((s32(*)(...)) func_ov002_0210dc4c)(a1, v2);
            v5 = (Unkov002_02110c74X *) (((UnkVirtuals *) v1)->func_v11());
            v1->mUnk_894 = v5->mUnk_00;
            v1->mUnk_898 = v5->mUnk_04;
            v6 = (Unkov002_02110c74W *) (((UnkVirtuals *) v1)->func_v11());
            v1->mUnk_c4 = v6->mUnk_00;
            v1->mUnk_c8 = v6->mUnk_04;
            v7 = ((struct Unkov002_0210dc4c *) a1)->mUnk_2434;
            if (v7 != 0) {
                ((s32(*)(...)) func_0204c1c8)(v7);
                v8 = (int *) (((UnkVirtuals *) v1)->func_v11());
                func_0204c16c(v7, *v8 >> 0xc, *(s32 *) ((u8 *) ((UnkVirtuals *) v1)->func_v11() + 4) >> 0xc);
            }
            ((s32(*)(...)) func_02002960)((*(struct Unk020aa2d4_4 **) &data_020aa2d4), 1, data_ov002_021251b0, 0x6c,
                                          data_ov002_02125160);
            mUnk_10 = 3;
            break;
        case 3:
            if (v2->func_02043d20(v4) != 1) {
                func_02043c74(1, 0);
                ((struct Unk020b874c_5 *) &data_020b874c)[0].mUnk_0e = a1->mUnk_1f68 & 0xff;
                if (v4 == 0) {
                    return;
                }
                ((struct Unk020b8780_2 *) &data_020b8780)[v4].mUnk_00 = 0;
                ((s32(*)(...)) func_02043f14)(v4, 0, 0);
                return;
            }
            func_ov002_02110f48((struct Unkov002_02110c74 *) this);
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

void UnkStruct_02125198::func_v4(UnkStruct_020d3fe4 *a1) {
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_02110f10Z *) a1)->mUnk_1f6e = 0;
    data_020b99f8->mUnk_20 = 1;
}

void func_ov002_02110f48(struct Unkov002_02110c74 *a0) {
    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_4 *) &data_020b61b0), 0, 0x10, 1);
    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_4 *) &data_020b61b0), 1, 0x10, 1);
    a0->mUnk_10 = 4;
}

void UnkStruct_02125198::func_v3() {}

Unkov002_02110f8c::~Unkov002_02110f8c() {}

void UnkStruct_021251f8::func_v0(UnkStruct_020d3fe4 *a1) {
    if (data_020b974c.mUnk_194 == 2) {
        mUnk_10 = 6;
    } else {
        mUnk_10 = 0;
    }
    func_020440b4(data_020b99f8, 4);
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

void UnkStruct_021251f8::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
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
            if (func_020449d8(v1) != 0) {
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

void UnkStruct_021251f8::func_v4(UnkStruct_020d3fe4 *a1) {
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_02111240Z *) a1)->mUnk_1f6e = 0;
}

void UnkStruct_021251f8::func_v3() {}

Unkov002_02111268::~Unkov002_02111268() {}

void UnkStruct_02125240::func_v0(UnkStruct_020d3fe4 *a1) {
    mUnk_10 = 0;
    mUnk_14 = 0;
    data_020b874c.mUnk_f90 = 0;
    mUnk_14 = 0;
    data_020b617c.func_02021c30(0);
    data_020b617c.func_02021968(0x35);
    data_020b617c.func_02021b1c(0x34, 0);
    a1->func_v11(-1)->func_ov002_02100c18();
}

void UnkStruct_02125240::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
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
                func_020440b4(v1, 1);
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
                    func_020440b4(v1, 1);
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
            if (func_020449d8(v2) != 0) {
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

void UnkStruct_02125240::func_v4(UnkStruct_020d3fe4 *a1) {
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_02111620Z *) a1)->mUnk_1f6e = 0;
}

void UnkStruct_02125240::func_v3() {}

Unkov002_02111648::~Unkov002_02111648() {}

void UnkStruct_02125288::func_v0(UnkStruct_020d3fe4 *a1) {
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

void func_ov002_02111950(struct Unkov002_02111658 *a0);

void UnkStruct_02125288::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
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
            func_ov002_02111950((struct Unkov002_02111658 *) this);
            break;
        case 1:
            if (v0->func_02022664(0) != 0) {
                break;
            }
            mUnk_10 = 2;
        case 2:
            if (v1->func_02043d20(v5) != 2) {
                func_02044024(v1, v3);
                struct Unkov002_02111658D *d = (struct Unkov002_02111658D *) &data_020b797c;
                func_020418d4((struct Unk020418d4Y *) d);
                func_02041998((struct Unk02041998 *) d, (u16) v4, 0, 0, 0);
                struct Unkov002_02111658F *f = (struct Unkov002_02111658F *) &data_020b7ab8;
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
                ((UnkStruct_0210b5bc *) a1->func_v11(-1))->func_ov002_02100678();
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
