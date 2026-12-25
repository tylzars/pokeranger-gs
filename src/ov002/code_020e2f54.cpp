#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02106254.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"

void func_ov002_020e2f54(UnkStruct_02121170 *a0, struct Unk02026704Y *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 0; v2 < 7; v2++) {
        if (a0->mUnk_120[v2] == v1) {
            v1 = v2;
            break;
        }
    }
    if (v1 < 0) {
        return;
    }
    a0->mUnk_120[v1] = a2;
    a0->mUnk_148[v1] = (s32) a1;
    if (func_ov002_020e2eb4(a0) == 0) {
        a0->mUnk_cc = 4;
    }
}

void func_ov002_020e2fb0(struct Unkov002_020e2fb0 *a0) {
    a0->mUnk_cc = 0xc;
}

void func_ov002_020e2fbc(UnkStruct_ov002_020df740 *a0, u8 *a1) {
    *(s32 *) ((u8 *) a0 + 0xcc) = 3;
    func_ov002_020d8568((struct Unkov002_020d8568Z *) (*(s32 *) ((u8 *) &data_ov002_021260e0)), a1, 1, 0);
}

s32 func_ov002_020e2fe4(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 0x10));
    func_020020d0((void **) (a0 + 0x10));
    return a0;
}

void UnkStruct_020e3004::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    UnkStruct_020d3fe4 *g = (UnkStruct_020d3fe4 *) a1;

    switch (mUnk_04) {
        case 0:
            g->func_v11(-1)->func_02010968(0x4000);
            if (!((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])
                     ->func_ov002_020e3114_inline()) {
                func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_14, (u8 *) &g->mUnk_1ea4, 0x6ab, 0x6001, 5, 0,
                                    0, 0, 0, 0, 0);
            } else {
                func_ov002_020f6258((struct Unkov002_020f6258Z *) &mUnk_14, (u8 *) &g->mUnk_1ea4, 0x6b6, 0x6001, 5, 0,
                                    0, 0, 0, 0, 0);
            }
            mUnk_04 = 1;
            break;
        case 1:
            if (func_ov002_020f62f8(&mUnk_14) == 0) {
                break;
            }
            mUnk_0c = mUnk_14.mUnk_24;
            mUnk_04 = 2;
            break;
        case 2: {
            mUnk_10 = (UnkStruct_020f63c8 *) func_02012934((UnkStruct_0211d438 *) &data_ov002_02126138, NULL, 1);

            struct Unk020031ac *p = g->func_v11(-1)->func_v11();

            mUnk_10->func_v9(p->mUnk_00, g->func_v11(-1)->func_v11()->mUnk_04);
            mUnk_10->func_02010668(mUnk_0c, 0);
            mUnk_10->func_v5(1, 0);
            mUnk_10->func_02010968(0x4000);
            mUnk_10->func_v6();
            g->func_v11(-1)->func_v7();
            data_020b617c.func_02021d6c(0xea);
            data_020b617c.func_0202208c(0x23);
            mUnk_08 = !((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])
                              ->func_ov002_020e3114_inline()
                          ? 13
                          : 10;
            mUnk_04 = 3;
            break;
        }
        case 3:
            if (--mUnk_08 != 0) {
                break;
            }
            mUnk_10->func_v5(0x2000, 0);
            mUnk_10->mUnk_7dc |= 4;
            mUnk_04 = 4;
            break;
        case 4:
            if (!mUnk_10->mUnk_20.func_ov003_020efebc_inline()) {
                break;
            }
            mUnk_10->func_v5(0x4000, 0);
            mUnk_10->mUnk_f0.func_02013d90(0x100000, 90, 0);
            data_020b617c.func_02021d6c(0xe9);
            data_020b617c.func_0202208c(0x22);
            data_020b61b0.func_02022538(0, 15, 2);
            data_020b61b0.func_02022538(1, 15, 2);
            mUnk_04 = 5;
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) != 0) {
                break;
            }
            ((UnkStruct_02012764 *) &data_ov002_02126138)->func_v5((struct Unk01ff8050B **) mUnk_10);
            func_0200e978((struct Unk0200e724Z *) &g->mUnk_1ea4);
            if (g->mUnk_1f2c < 0) {
                g->mUnk_1f2c = 7;
            }
            break;
    }
}

struct Unkov003_02113da0B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_02113da0_2 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730_7 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02113da0B_2 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020a1e78 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_2 mUnk_3c;
};

struct Unkov002_020e3004 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk020020a4_2 mUnk_20;
};

extern u8 data_ov002_021211d8[];

struct Unkov002_020e3004 *func_ov002_020e3004(struct Unkov002_020e3004 *a0) {
    a0->mUnk_00 = data_ov002_021211d8;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    func_020020a4((struct Unk020b7c7c *) &a0->mUnk_20);
    a0->mUnk_20.mUnk_18 = 0;
    return a0;
}

struct Unkov002_020e3040 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020e3040B {
    /* 0000 */ struct Unkov002_020e3040C *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f44];
    /* 1f48 */ struct Unkov002_020e3040D *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x18];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unk020b61b0_5 {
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

struct Unkov002_020e3040C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e3040D {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020e3040Z {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

void func_ov002_020e3040(struct Unkov002_020e3040 *a0, struct Unkov002_020e3040B *a1) {
    struct Unkov002_020e3040D *v1;
    struct Unkov002_020e3040Z **v2;

    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a1->mUnk_1f64 = 0xcbaff;
    if (func_0205c3a4((&data_020bd32c), 0xf) != 0) {
        ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_5 *) &data_020b61b0), 0, 0x1e, 2);
        ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_5 *) &data_020b61b0), 1, 0x1e, 2);
        a0->mUnk_04 = 5;
    }
    v1 = a1->mUnk_1f48;
    v1->mUnk_1c = 0;
    v1->mUnk_14 = 0;
    v2 = (Unkov002_020e3040Z **) (((UnkVirtuals *) a1)->func_v11(-1));
    ((UnkVirtuals *) v2)->func_v35();
}

struct Unkov002_020e30ecB {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 (*mUnk_50)(...);
};

void func_ov002_020e30ec(s32 a0, struct Unkov002_020e30ecB **a1) {
    func_0204efdc(&data_020bd2ac, ((UnkVirtuals *) a1)->func_v20());
}

struct Unkov002_020e3114Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_020e3114Y {
    /* 000 */ struct Unkov002_020e3114Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[50];
    /* 0f0 */ u8 mUnk_f0[0x6ec];
    /* 7dc */ s32 mUnk_7dc;
};

struct Unkov002_020e3114X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov002_020e3114Y *mUnk_10;
    /* 14 */ u8 mUnk_14[0x24];
    /* 38 */ s32 mUnk_38;
};

struct Unkov002_020e3114W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e3114V {
    /* 0000 */ struct Unkov002_020e3114W *mUnk_00;
    /* 0004 */ s32 pad_04[1960];
    /* 1ea4 */ u8 mUnk_1ea4[0x88];
    /* 1f2c */ s32 mUnk_1f2c;
};

struct Unkov002_020e3114U {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e3114T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e3114S {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020e3114_108 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3114_109 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_ov002_020f62f8(...);
s32 func_02013d90(...);

void func_ov002_020e3114(struct Unkov002_020e3114X *a0, struct Unkov002_020e3114V *a1) {
    s32 v1;
    struct Unkov002_020e3114U **v2;
    s32 *v3;
    struct Unkov002_020e3114T **v4;
    struct Unkov002_020e3114Y *v6;
    struct Unkov002_020e3114Y *v7;
    struct Unkov002_020e3114S **v8;
    s32 v9;
    s32 v10;
    struct Unkov002_020e3114Y *v11;
    struct Unkov002_020e3114Y *v12;
    struct Unkov002_020e3114Y *v13;
    s32 v14;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02010968)(((UnkVirtuals *) a1)->func_v11(-1), 0x4000);
            if (((u32) ((*(struct Unkov002_020e3114_108 *) &data_020bd32c)
                            .mUnk_00[(*(struct Unkov002_020e3114_108 *) &data_020bd32c).mUnk_04]
                        << 0x1f) >>
                     0x1f &
                 0xff) == 0) {
                func_ov002_020f6258((struct Unkov002_020f6258Z *) a0->mUnk_14, (u8 *) a1->mUnk_1ea4, 0x6ab, 0x6001, 5,
                                    0, 0, 0, 0, 0, 0);
            } else {
                func_ov002_020f6258((struct Unkov002_020f6258Z *) a0->mUnk_14, (u8 *) a1->mUnk_1ea4, 0x6b6, 0x6001, 5,
                                    0, 0, 0, 0, 0, 0);
            }
            a0->mUnk_04 = 1;
            break;
        case 1:
            if (func_ov002_020f62f8(a0->mUnk_14) == 0) {
                return;
            }
            a0->mUnk_0c = a0->mUnk_38;
            a0->mUnk_04 = 2;
            break;
        case 2:
            a0->mUnk_10 = ((struct Unkov002_020e3114Y * (*) (...))
                               func_02012934)(((struct Unkov002_020e3114_109 **) &data_ov002_02126138), 0, 1);
            v2 = (Unkov002_020e3114U **) (((UnkVirtuals *) a1)->func_v11(-1));
            v3 = (int *) (((UnkVirtuals *) v2)->func_v11());
            v4 = (Unkov002_020e3114T **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) a0->mUnk_10)->func_v9(*v3, *(s32 *) ((u8 *) ((UnkVirtuals *) v4)->func_v11() + 4));
            func_02010668((void *) a0->mUnk_10, (void *) a0->mUnk_0c, 0);
            v6 = a0->mUnk_10;
            ((UnkVirtuals *) v6)->func_v5(1, 0);
            func_02010968(a0->mUnk_10, 0x4000);
            v7 = a0->mUnk_10;
            ((UnkVirtuals *) v7)->func_v6();
            v8 = (Unkov002_020e3114S **) (((UnkVirtuals *) a1)->func_v11(-1));
            ((UnkVirtuals *) v8)->func_v7();
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0xea);
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x23);
            v9 = ((u32) ((*(struct Unkov002_020e3114_108 *) &data_020bd32c)
                             .mUnk_00[(*(struct Unkov002_020e3114_108 *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) == 0
                     ? 0xd
                     : 0xa;
            a0->mUnk_08 = v9;
            a0->mUnk_04 = 3;
            break;
        case 3:
            v10 = a0->mUnk_08 - 1;
            a0->mUnk_08 = v10;
            if (v10 != 0) {
                return;
            }
            v11 = a0->mUnk_10;
            ((UnkVirtuals *) v11)->func_v5(0x2000, 0);
            v12 = a0->mUnk_10;
            v12->mUnk_7dc = v12->mUnk_7dc | 4;
            a0->mUnk_04 = 4;
            break;
        case 4:
            v13 = a0->mUnk_10;
            v14 = v13->mUnk_24 == 0;
            if (v14 == 0) {
                return;
            }
            ((UnkVirtuals *) v13)->func_v5(0x4000, 0);
            func_02013d90(a0->mUnk_10->mUnk_f0, 0x100000, 0x5a, 0);
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021d6c(0xe9);
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x22);
            func_02022538((s32) ((u8 *) &data_020b61b0), (s32) 0, (s32) 0xf, (s32) 2);
            func_02022538((s32) ((u8 *) &data_020b61b0), (s32) 1, (s32) 0xf, (s32) 2);
            a0->mUnk_04 = 5;
            break;
        case 5:
            if (func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) != 0) {
                return;
            }
            (*(struct Unkov002_020e3114_109 **) &data_ov002_02126138)
                ->mUnk_14(((struct Unkov002_020e3114_109 **) &data_ov002_02126138), a0->mUnk_10);
            func_0200e978((struct Unk0200e724Z *) a1->mUnk_1ea4);
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 7;
            }
            break;
    }
}

void UnkStruct_020e3004::func_v3() {}

s32 func_ov002_020e34b4(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 0x20));
    func_020020d0((void **) (a0 + 0x20));
    return a0;
}

extern u8 data_ov002_0212121c[];

void func_ov002_020e34d4(void **a0) {
    *a0 = data_ov002_0212121c;
}

void UnkStruct_020e34d4::func_v0(UnkStruct_020d3fe4 *a1) {
    if (func_02022580((s32) &data_020b61b0, 0) != 1 &&
        func_02022664((struct Unk02022610 *) ((s32) &data_020b61b0), 0) == 0) {
        func_02022538((s32) &data_020b61b0, 0, 0x1e, 1);
    }
    if (func_02022580((s32) &data_020b61b0, 1) != 1 &&
        func_02022664((struct Unk02022610 *) ((s32) &data_020b61b0), 1) == 0) {
        func_02022538((s32) &data_020b61b0, 1, 0x1e, 1);
    }
    *(s32 *) ((u8 *) ((s32) a1) + 0x1f64) = 0xcbaff;
}

void UnkStruct_020e34d4::func_v4(UnkStruct_020d3fe4 *a1) {
    func_0205e93c(&data_020bd32c);
}

struct Unkov002_020e3594 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

void func_ov002_020e3594(s32 a0, struct Unkov002_020e3594 *a1) {
    if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_5 *) &data_020b61b0), 0) != 0) {
        return;
    }
    if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_5 *) &data_020b61b0), 0) != 0) {
        return;
    }
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x25;
    }
}

void UnkStruct_020e34d4::func_v3() {}

extern u8 data_ov002_0212125c[];

void func_ov002_020e35e4(void **a0) {
    *a0 = data_ov002_0212125c;
}

struct Unkov002_020e35f4 {
    /* 0000 */ u8 pad_00[0x1f48];
    /* 1f48 */ struct Unkov002_020e35f4B *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x18];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020e35f4B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

void func_ov002_020e35f4(s32 a0, struct Unkov002_020e35f4 *a1) {
    a1->mUnk_1f48->mUnk_18 = 0;
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_5 *) &data_020b61b0), 0, 0x1e, 1);
    if (func_02022580((s32) ((struct Unk020b61b0_5 *) &data_020b61b0), (s32) 1) != 1) {
        ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_5 *) &data_020b61b0), 1, 0x1e, 1);
    }
    a1->mUnk_1f64 = 0x82aaa;
}

struct Unkov002_020e365cB {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 (*mUnk_50)(...);
};

void func_ov002_020e365c(s32 a0, struct Unkov002_020e365cB **a1) {
    func_0204efdc(&data_020bd2ac, ((UnkVirtuals *) a1)->func_v20());
}

struct Unkov002_020e3684 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

void func_ov002_020e3684(s32 a0, struct Unkov002_020e3684 *a1) {
    if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_5 *) &data_020b61b0), 0) != 0) {
        return;
    }
    if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_5 *) &data_020b61b0), 1) != 0) {
        return;
    }
    func_0205c4b0((&data_020bd32c), 0, 0);
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x14;
    }
}

void UnkStruct_020e35e4::func_v3() {}

extern u8 data_ov002_021212a0[];

void func_ov002_020e36e8(void **a0) {
    *a0 = data_ov002_021212a0;
}

void UnkStruct_020e36e8::func_v0(UnkStruct_020d3fe4 *a1) {}

void UnkStruct_020e36e8::func_v4(UnkStruct_020d3fe4 *a1) {}

struct Unk0203f478B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[0x2];
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30;
    /* 32 */ s16 mUnk_32;
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ s16 mUnk_42;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
    /* 58 */ s16 mUnk_58;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ s16 mUnk_64;
    /* 66 */ s16 mUnk_66;
    /* 68 */ s16 mUnk_68;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ u8 mUnk_6c[14];
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 mUnk_7c;
};

struct Unkov002_020e3700 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x3fc];
    /* 2330 */ s32 mUnk_2330;
};

struct Unk020bd508_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov002_020e3700(s32 a0, struct Unkov002_020e3700 *a1) {
    s32 v1;
    struct Unk0203f478B_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_020bd508.mUnk_02;
    v2 = (struct Unk0203f478B_2 *) ((UnkStruct_0203f3b8 *) &data_020b7954)->func_0203f478(a1->mUnk_1f30);
    v3 = v2->mUnk_20;
    v4 = v2->mUnk_1e;
    data_020bd508.mUnk_00 = 0;
    data_020bd508.mUnk_02 = v1;
    data_020bd508.mUnk_04 = v4;
    data_020bd508.mUnk_08 = v3;
    data_020bd508.mUnk_0c = 1;
    v5 = v1 & 1;
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x17;
    }
    if (v5 != 1) {
        return;
    }
    func_0205ca38(&data_020bd32c, a1->mUnk_2330);
}

void UnkStruct_020e36e8::func_v3() {}

extern u8 data_ov002_021212e4[];

void func_ov002_020e3788(void **a0) {
    *a0 = data_ov002_021212e4;
}

void UnkStruct_020e3788::func_v0(UnkStruct_020d3fe4 *a1) {}

void UnkStruct_020e3788::func_v4(UnkStruct_020d3fe4 *a1) {}

struct Unkov002_020e37a0 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

void func_ov002_020e37a0(s32 a0, struct Unkov002_020e37a0 *a1) {
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x18;
    }
}

void UnkStruct_020e3788::func_v3() {}

void UnkStruct_02121334::func_v0(UnkStruct_020d3fe4 *a1) {}

struct Unkov002_020e37c0Z {
    /* 0000 */ s32 pad_00[1990];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
};

struct Unkov002_020e37c0Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
};

struct Unkov002_020e37c0X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov002_020e37c0W {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov002_020e37c0X mUnk_32[1];
};

struct Unkov002_020e37c0V {
    /* 00 */ struct Unkov002_020e37c0W *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_021212fc[];
extern u8 data_ov002_0212134c[];
extern u8 data_ov002_02121368[];
s32 func_ov002_020d832c(...);

void func_ov002_020e37c0(s32 a0, struct Unkov002_020e37c0Z *a1) {
    s32 v1;
    struct Unkov002_020e37c0Y *v2;
    u8 sp4[32];

    func_020028bc((struct Unk020028bcY *) (*(s32 *) &data_020aa2d4));
    func_02002960((void *) (*(s32 *) &data_020aa2d4), 0, (void *) data_ov002_0212134c, 0x21,
                  (void *) data_ov002_021212fc);
    v1 = (*(struct Unkov002_020e37c0V *) &data_020bd32c)
             .mUnk_00->mUnk_32[(*(struct Unkov002_020e37c0V *) &data_020bd32c).mUnk_04]
             .mUnk_00;
    v2 = (struct Unkov002_020e37c0Y *) func_0205f364((void *) ((u8 *) &data_020bd3f4), v1);
    func_0205c310((Unk020bd32c *) ((struct Unkov002_020e37c0V *) &data_020bd32c));
    func_ov002_020d832c(a1, v1);
    func_02002960((void *) (*(s32 *) &data_020aa2d4), 1, (void *) data_ov002_0212134c, 0x2e,
                  (void *) data_ov002_021212fc);
    ((s32(*)(...)) OS_SPrintf)(sp4, data_ov002_02121368, v2->mUnk_08);
    func_ov002_020d8568((struct Unkov002_020d8568Z *) a1, (u8 *) sp4, 1, 0);
    a1->mUnk_1f18 = 7;
    a1->mUnk_1f1c = 0;
}

void UnkStruct_02121334::func_v4(UnkStruct_020d3fe4 *a1) {}

void UnkStruct_02121334::func_v3() {}

void func_ov002_020e38b0(void) {}

extern u8 data_ov002_021213a0[];

void func_ov002_020e38b4(void **a0) {
    *a0 = data_ov002_021213a0;
}

void UnkStruct_020e38b4::func_v0(UnkStruct_020d3fe4 *a1) {
    if (func_02022580((s32) &data_020b61b0, 0) != 1) {
        func_02022538((s32) &data_020b61b0, 0, 0xf, 1);
    }
    if (func_02022580((s32) &data_020b61b0, 1) == 1) {
        return;
    }
    func_02022538((s32) &data_020b61b0, 1, 0xf, 1);
}

void UnkStruct_020e38b4::func_v4(UnkStruct_020d3fe4 *a1) {}

struct Unkov002_020e3928 {
    /* 0000 */ u8 pad_00[0x1f2c];
    /* 1f2c */ s32 mUnk_1f2c;
};

void func_ov002_020e3928(s32 a0, struct Unkov002_020e3928 *a1) {
    if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_5 *) &data_020b61b0), 0) != 0) {
        return;
    }
    if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_5 *) &data_020b61b0), 1) != 0) {
        return;
    }
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 1;
    }
}

void UnkStruct_020e38b4::func_v3() {}

struct Unkov002_020e3978 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk020020a4_2 mUnk_20;
};

extern u8 data_ov002_021213e0[];

struct Unkov002_020e3978 *func_ov002_020e3978(struct Unkov002_020e3978 *a0) {
    a0->mUnk_00 = data_ov002_021213e0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    func_020020a4((struct Unk020b7c7c *) &a0->mUnk_20);
    a0->mUnk_20.mUnk_18 = 0;
    return a0;
}

struct Unkov002_020e39b4Z {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
};

struct Unkov002_020e39b4Y {
    /* 000 */ s32 pad_00[526];
    /* 838 */ struct Unkov002_020e39b4Z *mUnk_838;
    /* 83c */ s32 pad_83c[8];
    /* 85c */ s16 mUnk_85c;
};

struct Unkov002_020e39b4X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[21];
    /* 64 */ struct Unkov002_020e39b4Y *mUnk_64;
};

struct Unkov002_020e39b4W {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020e39b4V {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_020e39b4U {
    /* 0000 */ s32 pad_00[1413];
    /* 1614 */ s32 mUnk_1614;
    /* 1618 */ s32 mUnk_1618;
};

struct Unkov002_020e39b4T {
    /* 0000 */ struct Unkov002_020e39b4W *mUnk_00;
    /* 0004 */ s32 pad_04[1990];
    /* 1f1c */ struct Unkov002_020e39b4Y *mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[10];
    /* 1f48 */ struct Unkov002_020e39b4V *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[135];
    /* 2184 */ struct Unkov002_020e39b4U *mUnk_2184;
};

void func_ov002_020e39b4(struct Unkov002_020e39b4X *a0, struct Unkov002_020e39b4T *a1) {
    struct Unkov002_020e39b4Y *v1 __attribute__((aligned(4)));
    struct Unkov002_020e39b4Y *v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov002_020e39b4U *v9;

    a0->mUnk_0c = 0;
    a1->mUnk_1f64 = 0xcbaff;
    v1 = a1->mUnk_1f1c;
    a0->mUnk_64 = v1;
    ((s32(*)(...)) func_ov002_020f7764)(v1, 0x7fca, -1);
    v2 = a0->mUnk_64;
    v3 = v2 ? v2->mUnk_838->mUnk_31 : 1;
    a0->mUnk_08 = v3;
    ((s32(*)(...)) func_0201df04)(((u8 *) &data_020b4da4), 0, a1->mUnk_1f1c->mUnk_838->mUnk_2e);
    v4 = ((UnkVirtuals *) a1)->func_v22(-1);
    v5 = ((UnkVirtuals *) a1)->func_v21(-1);
    v6 = 1;
    if (v4 >= v5) {
        ((s32(*)(...)) func_0201cccc)(((u8 *) &data_020b4da4), 0x100010e, 0x18, 0, v6, 0, 1, 1, 0);
        v7 = 0;
    } else {
        ((s32(*)(...)) func_0201cccc)(((u8 *) &data_020b4da4), 0x100010e, 0x17, 0, v8, 0, 1, 1, 0);
        v7 = 1;
    }
    a0->mUnk_04 = v7;
    ((s32(*)(...)) func_0205c4b0)((&data_020bd32c), 0, a0->mUnk_64->mUnk_85c);
    ((s32(*)(...)) func_0205c4b0)((&data_020bd32c), 1, 0);
    a1->mUnk_1f48->mUnk_18 = 1;
    ((s32(*)(...)) func_ov002_021068a8)(a1->mUnk_1f48, 3, 0, 1, 0);
    v9 = a1->mUnk_2184;
    if (v9->mUnk_1614 != 3) {
        return;
    }
    v9->mUnk_1618 = 0;
    ((s32(*)(...)) func_0205a3a4)(v9, 4);
}

struct Unkov002_020ea54cB_4 {
    /* 000 */ struct Unkov002_020dcee0B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x104];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020dc6d4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ea54cC *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ struct Unkov002_020dcee0C *mUnk_838;
    /* 83c */ u8 pad_83c[0x24];
    /* 860 */ s32 mUnk_860;
};

struct Unkov003_02115bac_11 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_10 {
    /* 000 */ struct Unkov002_0210d3ecD_5 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_11 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov002_020e3b44 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x54];
    /* 64 */ struct Unkov002_020ea54cB_4 *mUnk_64;
};

struct Unkov003_0211e4dc_32 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unkov002_020e3b44B {
    /* 0000 */ struct Unkov002_020e3b44C *mUnk_00;
    /* 0004 */ u8 pad_04[0x1e30];
    /* 1e34 */ struct Unkov003_0211e4dc_32 mUnk_1e34;
    /* 1e6c */ u8 pad_1e6c[0x38];
    /* 1ea4 */ struct Unkov003_0211e4dc_32 mUnk_1ea4;
    /* 1edc */ u8 pad_1edc[0x6c];
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
};

struct Unkov002_0210d3ecD_5 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_020e3b44C {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov002_02126138B_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov002_020ea54c(...);

// non-matching: regs: 13 words differ (first +0x4)
void func_ov002_020e3b44(struct Unkov002_020e3b44 *a0, struct Unkov002_020e3b44B *a1) {
    struct Unkov002_020ea54cB_4 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_64;
    if (v1) {
        v2 = a0->mUnk_0c;
        if (v2 != 0) {
            v3 = v1->mUnk_1c;
            func_ov002_020ea54c(((UnkVirtuals *) a1)->func_v13(-1), v1);
            ((s32(*)(...)) func_0205ca38)((&data_020bd32c), a0->mUnk_64->mUnk_08);
            (*(struct Unk020c15a8_10 *) &data_ov002_0212981c)
                .mUnk_00->mUnk_14(((struct Unk020c15a8_10 *) &data_ov002_0212981c), a0->mUnk_64);
            ((s32(*)(...)) func_0200e920)(&a1->mUnk_1e34, v3);
        }
    }
    a0->mUnk_64 = 0;
    ((s32(*)(...)) func_02012ae0)(
        ((struct Unkov002_02126138B_2 **) ((struct Unkov002_020e3114_109 **) &data_ov002_02126138)));
    ((s32(*)(...)) func_0200e978)(&a1->mUnk_1ea4);
    ((s32(*)(...)) func_ov002_021068a8)(a1->mUnk_1f48, 1, 0, 1, 0);
}
