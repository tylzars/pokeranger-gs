#include "unk_virtuals.h"
#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "ov002/code_021006d4.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e08f8.h"

struct Unkov002_020dfef0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020dfef0X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020dfef0W {
    /* 0000 */ struct Unkov002_020dfef0X *mUnk_00;
    /* 0004 */ s32 pad_04[2008];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020dfef0V {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov002_020dfef0U {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020dfef0T {
    /* 00 */ s32 mUnk_00[11];
    /* 2c */ u8 pad_2c[0x2];
    /* 2e */ struct Unkov002_020dfef0U mUnk_2e[1];
};

struct Unkov002_020dfef0S {
    /* 00 */ struct Unkov002_020dfef0T *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02021d3c(...);

void CFieldRidePokemonState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020dfef0W *a1 = (struct Unkov002_020dfef0W *) param_1;
    s32 v1;
    u16 v5;
    s32 v6;
    struct Unkov002_020dfef0V *v7;
    s8 v3;
    s32 v8;
    s32 v9;
    s32 v10;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_14);
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_04[v1] = 0;
        mUnk_0c[v1] = 0;
    }
    mUnk_68 = 0;
    a1->mUnk_1f64 = 0xbacf;
    v3 = data_020bd2ac.func_0204efd4();
    v5 = data_020bd2ac.func_0204eff4();
    mUnk_6a = -1;
    mUnk_6e = 0;
    switch (v3) {
        case 0:
            func_02021d3c(((u8 *) &data_020b617c), 0xe7);
            mUnk_58 = 0x761;
            v6 = ((u32) ((*(struct Unkov002_020dfef0S *) &data_020bd32c)
                             .mUnk_00->mUnk_00[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) != 0
                     ? 0x6ae
                     : 0x6a3;
            mUnk_5c = v6;
            mUnk_60 = 0x9de;
            mUnk_69 = 0x12;
            mUnk_6c = 0xf3;
            mUnk_6a = 0xe;
            mUnk_6e = 0x20;
            v7 = (struct Unkov002_020dfef0V *) func_0205f25c(&data_020bd37c, 0xb5);
            break;
        case 1:
            func_02021d3c(((u8 *) &data_020b617c), 0xe6);
            mUnk_58 = 0x766;
            v8 = ((u32) ((*(struct Unkov002_020dfef0S *) &data_020bd32c)
                             .mUnk_00->mUnk_00[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) != 0
                     ? 0x6af
                     : 0x6a4;
            mUnk_5c = v8;
            mUnk_60 = 0x9df;
            mUnk_69 = 6;
            mUnk_6c = 0xf4;
            mUnk_6a = 9;
            v7 = (struct Unkov002_020dfef0V *) func_0205f25c(&data_020bd37c, 0xba);
            break;
        case 2:
            func_02021d3c(((u8 *) &data_020b617c), 0xe8);
            mUnk_58 = 0x767;
            v9 = ((u32) ((*(struct Unkov002_020dfef0S *) &data_020bd32c)
                             .mUnk_00->mUnk_00[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) != 0
                     ? 0x6b0
                     : 0x6a5;
            mUnk_5c = v9;
            mUnk_60 = 0x9e0;
            mUnk_69 = 0xa;
            mUnk_6c = 0xf5;
            mUnk_6a = 0x13;
            v7 = (struct Unkov002_020dfef0V *) func_0205f25c(&data_020bd37c, 0xbb);
            break;
        case 3:
            mUnk_58 = 0x7a9;
            mUnk_5c = 0x7a9;
            mUnk_60 = 0x9de;
            mUnk_69 = 0x12;
            mUnk_6c = 0x17d;
            mUnk_6a = 0;
            v7 = (struct Unkov002_020dfef0V *) func_0205f25c(&data_020bd37c, 0xfb);
            break;
    }
    v10 = v7->mUnk_4e << 0xc;
    mUnk_64 = v10 / 0x40;
    *(s8 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x83c) = v3;
    (*(struct Unkov002_020dfef0S *) &data_020bd32c)
        .mUnk_00->mUnk_2e[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
        .mUnk_00 = v3;
    *(u16 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x844) = v5;
    (*(struct Unkov002_020dfef0S *) &data_020bd32c)
        .mUnk_00->mUnk_2e[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
        .mUnk_02 = v5;
}

struct Unkov002_020e01b4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_020e01b4Y {
    /* 000 */ struct Unkov002_020e01b4Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[51];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[435];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
};

struct Unkov002_020e01b4W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4V {
    /* 0000 */ struct Unkov002_020e01b4W *mUnk_00;
    /* 0004 */ s32 pad_04[48];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 pad_c8[7];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ s32 pad_e8[1903];
    /* 1ea4 */ u8 mUnk_1ea4[0x74];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[153];
    /* 2184 */ s32 mUnk_2184;
};

struct Unkov002_020e01b4U {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020e01b4T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4S {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4_108 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4_110 {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020e01b4_111 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020e01b4_112 {
    /* 00 */ s32 pad_00[61];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unkov002_020e01b4_113 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020e01b4_114 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_02021b98(...);

void CFieldRidePokemonState::func_v1(CFieldContext *param_1, s32 a2) {
    struct Unkov002_020e01b4V *a1 = (struct Unkov002_020e01b4V *) param_1;
    s32 v1;
    struct Unkov002_020e01b4U **v2;
    struct Unkov002_020e01b4T **v3;
    s32 *v4;
    struct Unkov002_020e01b4S **v5;
    struct Unkov002_020e01b4Y *v6;
    s32 v7;
    struct Unkov002_020e01b4Y *v8;
    struct Unkov002_020e01b4Y *v9;
    struct Unkov002_020e01b4_108 **v10;
    s32 *v11;
    struct Unkov002_020e01b4_109 **v12;
    struct Unkov002_020e01b4Y *v13;
    struct Unkov002_020e01b4Y *v14;
    struct Unkov002_020e01b4Y *v15;
    s32 v16;
    struct Unkov002_020e01b4Y *v17;
    struct Unkov002_020e01b4Y *v18;
    s32 v19;
    struct Unkov002_020e01b4_110 **v20;
    struct Unkov002_020e01b4_111 **v21;
    struct Unkov002_020e01b4_112 *v22;
    s32 v23;
    struct Unkov002_020e01b4_113 **v25;
    u32 v26;

    v1 = mUnk_68;
    switch (v1) {
        case 0:
            func_02021b98(((u8 *) &data_020b617c));
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021bd0(0);
            *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0xf4) = 0x80000;
            func_02010968((void *) ((UnkVirtuals *) a1)->func_v11(-1), 0x4000);
            v2 = (Unkov002_020e01b4U **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) v2)->func_v7();
            mUnk_68 = 1;
            break;
        case 1:
            if (func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_14, (u8 *) a1->mUnk_1ea4, mUnk_58, 3, 5, 0, 0,
                                    0, 0, 0, 0) != 0) {
                mUnk_68 = 2;
            }
            break;
        case 2:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) != 0) {
                mUnk_04[0] = (s32) mUnk_14.mUnk_24;
                mUnk_68 = 3;
            }
            break;
        case 3:
            mUnk_0c[0] = (CFieldActor *) func_02012934((struct Unk02012934B *) &data_ov002_02126138, 0, 1);
            v3 = (Unkov002_020e01b4T **) (((UnkVirtuals *) a1)->func_v11(-1));
            v4 = (int *) (((UnkVirtuals *) v3)->func_v11());
            v5 = (Unkov002_020e01b4S **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) mUnk_0c[0])->func_v9(*v4, *(s32 *) ((u8 *) ((UnkVirtuals *) v5)->func_v11() + 4));
            func_02010668((void *) mUnk_0c[0], (void *) mUnk_04[0], 0);
            v7 = mUnk_64;
            v8 = (struct Unkov002_020e01b4Y *) mUnk_0c[0];
            v8->mUnk_7c4 = v7;
            v8->mUnk_7c8 = v7;
            v9 = (struct Unkov002_020e01b4Y *) mUnk_0c[0];
            ((UnkVirtuals *) v9)->func_v5(1, 0);
            func_02010968(mUnk_0c[0], 0x2000);
            mUnk_68 = 4;
            break;
        case 4:
            if (func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_14, (u8 *) a1->mUnk_1ea4, mUnk_60, 1, 5, 0, 0,
                                    0, 0, 0, 0) != 0) {
                mUnk_68 = 5;
            }
            break;
        case 5:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) != 0) {
                mUnk_04[1] = (s32) mUnk_14.mUnk_24;
                mUnk_68 = 6;
            }
            break;
        case 6:
            mUnk_0c[1] = (CFieldActor *) func_02012934((struct Unk02012934B *) &data_ov002_02126138, 0, 1);
            v10 = (Unkov002_020e01b4_108 **) (((UnkVirtuals *) a1)->func_v11(-1));
            v11 = (int *) (((UnkVirtuals *) v10)->func_v11());
            v12 = (Unkov002_020e01b4_109 **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) mUnk_0c[1])->func_v9(*v11, *(s32 *) ((u8 *) ((UnkVirtuals *) v12)->func_v11() + 4));
            ((struct Unkov002_020e01b4Y *) mUnk_0c[1])->mUnk_f4 = mUnk_6e << 0xc;
            func_02010668((void *) mUnk_0c[1], (void *) mUnk_04[1], 0);
            func_02010968(mUnk_0c[1], 0);
            func_02010a04((CSkyCapturePokemon *) mUnk_0c[1], 1, 0);
            mUnk_68 = 7;
            break;
        case 7:
            if (func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) == 0) {
                v14 = (struct Unkov002_020e01b4Y *) mUnk_0c[1];
                ((UnkVirtuals *) v14)->func_v6();
                v15 = (struct Unkov002_020e01b4Y *) mUnk_0c[1];
                ((UnkVirtuals *) v15)->func_v5(1, 1);
                mUnk_68 = 8;
                v16 = mUnk_6a;
                if (v16 >= 0) {
                    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(v16);
                }
            }
            break;
        case 8:
            mUnk_69 = mUnk_69 - 1;
            if (mUnk_69 <= 0) {
                v17 = (struct Unkov002_020e01b4Y *) mUnk_0c[0];
                ((UnkVirtuals *) v17)->func_v6();
                mUnk_68 = 9;
            }
            break;
        case 9:
            v18 = (struct Unkov002_020e01b4Y *) mUnk_0c[1];
            v19 = v18->mUnk_24 == 0;
            if (v19 != 0) {
                ((UnkVirtuals *) v18)->func_v7();
                mUnk_69 = 0x14;
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220cc(mUnk_6c, 0x40);
                mUnk_68 = 0xa;
            }
            break;
        case 0xa:
            mUnk_69 = mUnk_69 - 1;
            if (mUnk_69 <= 0) {
                mUnk_68 = 0xb;
            }
            break;
        case 0xb:
            v20 = (Unkov002_020e01b4_110 **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) v20)->func_v6();
            v21 = (Unkov002_020e01b4_111 **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) v21)->func_v5(0x100, 0);
            mUnk_68 = 0xc;
            break;
        case 0xc:
            v22 = (Unkov002_020e01b4_112 *) (((UnkVirtuals *) a1)->func_v11(-1));
            v23 = v22->mUnk_f4 + v22->mUnk_f8;
            *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0xf4) = v23 - 0x4000;
            if (v23 - 0x4000 < 0x10000) {
                mUnk_68 = 0xf;
            }
            break;
        case 0xf:
            ((s32(*)(...)) func_ov002_021010e4)(((UnkVirtuals *) a1)->func_v11(-1));
            v25 = (Unkov002_020e01b4_113 **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) v25)->func_v5(1, 1);
            *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0xf4) = 0;
            func_02010968((void *) ((UnkVirtuals *) a1)->func_v11(-1), 0x2000);
            func_0205a4f4((struct Unk020b617c_3 *) a1->mUnk_2184, 1);
            mUnk_68 = 0x10;
            break;
        case 0x10:
            (&data_ov002_02126138)->func_v5((struct Unk01ff8050B **) mUnk_0c[0]);
            (&data_ov002_02126138)->func_v5((struct Unk01ff8050B **) mUnk_0c[1]);
            func_0200e978((struct Unk0200e724Z *) a1->mUnk_1ea4);
            mUnk_68 = 0x11;
            break;
        case 0x11:
            *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x828) = 1;
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            v26 = mUnk_58;
            switch (v26) {
                case 0x761:
                    ((s32(*)(...)) func_ov002_020f7724)(((UnkVirtuals *) a1)->func_v11(-1), 0xd, 0x18);
                    *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f8) = 0;
                    break;
                case 0x766:
                    ((s32(*)(...)) func_ov002_020f7724)(((UnkVirtuals *) a1)->func_v11(-1), 0xd, 0x18);
                    *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f8) = 0;
                    break;
                case 0x767:
                    ((s32(*)(...)) func_ov002_020f7724)(((UnkVirtuals *) a1)->func_v11(-1), 0xd, 0x18);
                    *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f8) = 0;
                    break;
                case 0x7a9:
                default:
                    ((s32(*)(...)) func_ov002_020f7740)(((UnkVirtuals *) a1)->func_v11(-1));
                    *(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f8) = 0;
                    break;
            }
            break;
    }
    a1->mUnk_c4 = ((UnkVirtuals *) a1)->func_v11(-1);
    a1->mUnk_e4 = 0;
}
