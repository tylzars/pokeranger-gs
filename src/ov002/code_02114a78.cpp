#include "ov002/code_02114a78.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02013b3c.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ea8c0.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "unk_virtuals.h"

struct Unkov002_02114a78Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_02114a78Y {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 pad_38[7];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 pad_5c[16];
    /* 9c */ s32 (*mUnk_9c)(...);
    /* a0 */ s32 pad_a0[2];
    /* a8 */ s32 (*mUnk_a8)(...);
};

struct Unkov002_02114a78X {
    /* 0000 */ s32 pad_00[1422];
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 pad_163c[386];
    /* 1c44 */ u8 mUnk_1c44[0x4];
};

struct Unkov002_02114a78W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_02114a78V {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_02114a78U {
    /* 0000 */ struct Unkov002_02114a78Y *mUnk_00;
    /* 0004 */ s32 pad_04[1992];
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ s32 pad_1f28[151];
    /* 2184 */ struct Unkov002_02114a78X *mUnk_2184;
    /* 2188 */ s32 pad_2188[125];
    /* 237c */ struct Unkov002_02114a78W **mUnk_237c;
    /* 2380 */ s32 pad_2380[45];
    /* 2434 */ struct Unkov002_02114a78V **mUnk_2434;
    /* 2438 */ s32 pad_2438[3295];
    /* 57b4 */ u8 mUnk_57b4;
    /* 57b5 */ u8 mUnk_57b5;
};

struct Unkov002_02114a78T {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_02114a78S {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[3];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02114a78_108 {
    /* 000 */ struct Unkov002_02114a78S *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[543];
    /* 884 */ s32 mUnk_884;
};

struct Unkov002_02114a78_109 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unkov002_02114a78_110 {
    /* 00 */ s32 pad_00[13];
    /* 34 */ struct Unkov002_02114a78_109 mUnk_34[1];
};

struct Unkov002_02114a78_111 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unkov002_02114a78_112 {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_ov002_021157f8(...);
s32 func_ov002_020d5920(...);
s32 func_0205b2d0(...);

// non-matching: size: 28 bytes larger (0x2f4 vs 0x2d8); 31 words differ (first +0x24)
void func_ov002_02114a78(struct Unkov002_02114a78U *a0, s32 a1, struct Unkov002_02114a78T **a2) {
    struct Unkov002_02114a78T **v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    struct Unkov002_02114a78_108 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov002_02114a78Z **v11;
    struct Unkov002_02114a78_108 *v12;
    u32 v13;
    struct Unkov002_02114a78W **v14;
    struct Unkov002_02114a78V **v15;
    struct Unkov002_02114a78X *v16;
    s32 v17;
    struct Unkov002_02114a78X *v18;

    v1 = a2;
    v2 = ((UnkVirtuals *) a2)->func_v29(a1);
    v3 = v2;
    v4 = 0;
    v4 = v2 != 0 ? ((s32(*)(...)) func_020449d8)(v1) : v4;
    for (v5 = 0; v5 < 4; v5 = (v5 + 1) & 0xff) {
        v6 = ((struct Unkov002_02114a78_108 * (*) (...))
                  func_02012dd0)(((struct Unkov002_02114a78_112 **) &data_ov002_0212c838), v5);
        if (v6) {
            v7 = v3;
            v6->mUnk_884 = ((struct Unkov002_02114a78_111 *) &data_020b8a92)[v5].mUnk_01 & 0xf;
            if (v5 != v7) {
                v8 = (a0->mUnk_57b4 & (1 << v5)) != 0;
                if (v8 != 0 && v4 == 0) {
                    v9 = (*(struct Unkov002_02114a78_110 *) &data_020b874c).mUnk_34[v5].mUnk_00;
                    v10 = (a0->mUnk_57b5 & (1 << v5)) != 0;
                    if (v10 == 0 && v9 == 0x12) {
                        if ((u32) (v6->mUnk_04 << 0x1f) >> 0x1f == 0) {
                            v11 = *(struct Unkov002_02114a78Z ***) ((u8 *) ((UnkVirtuals *) a0)->func_v13(v5) + 4);
                            ((UnkVirtuals *) v11)->func_v10(((UnkVirtuals *) v6)->func_v11());
                        }
                        ((UnkVirtuals *) v6)->func_v6();
                        ((s32(*)(...)) func_ov002_0210b9f4)(v6);
                    } else {
                        v12 = v6;
                        ((UnkVirtuals *) v12)->func_v7();
                        ((s32(*)(...)) func_ov002_0210ba04)(v6);
                    }
                } else {
                    v12 = v6;
                    ((UnkVirtuals *) v12)->func_v7();
                    ((s32(*)(...)) func_ov002_0210ba04)(v6);
                }
            }
        }
    }
    func_ov002_021157f8(a0);
    if ((a0->mUnk_1f24 & 1) != 0) {
        ((s32(*)(...)) func_ov002_020ec92c)(((u8 *) &data_ov002_021298b0), a0);
    }
    if ((a0->mUnk_1f24 & 2) != 0) {
        (*(struct Unkov002_02114a78_112 **) &data_ov002_0212c838)
            ->mUnk_24(((struct Unkov002_02114a78_112 **) &data_ov002_0212c838), a1, v1);
        for (v13 = 0; v13 < 4; v13 = (v13 + 1) & 0xff) {
            if ((u32) (((struct Unkov002_02114a78_108 * (*) (...))
                            func_02012dd0)(((struct Unkov002_02114a78_112 **) &data_ov002_0212c838), v13)
                           ->mUnk_04
                       << 0x1f) >>
                    0x1f !=
                0) {
                ((s32(*)(...)) func_ov002_020eab1c)(((UnkVirtuals *) a0)->func_v39(v13), a1);
            }
        }
        v14 = a0->mUnk_237c;
        ((UnkVirtuals *) v14)->func_v6(a1);
        v15 = a0->mUnk_2434;
        if (v15) {
            ((UnkVirtuals *) v15)->func_v5();
        }
        func_ov002_020d5920(a0, a1);
    }
    v16 = a0->mUnk_2184;
    v17 = ((UnkVirtuals *) a0)->func_v21(-1);
    v16->mUnk_1638 = v17;
    func_0205b2d0(v16->mUnk_1c44, v17, 1);
    v18 = a0->mUnk_2184;
    ((s32(*)(...)) func_0205a2a8)(v18, ((UnkVirtuals *) a0)->func_v22(-1), 1);
    ((UnkVirtuals *) a0)->func_v42(v1, v3);
    ((s32(*)(...)) func_02043cb0)(v1);
}

struct Unkov003_02115bac_10 {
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

struct Unk020c15a8_9 {
    /* 000 */ struct Unkov002_0210d3ecD_4 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_10 mUnk_28;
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

struct Unkov002_020daca0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020d5aac {
    /* 0000 */ struct Unkov002_0210e584 *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unkov002_020d5aacB *mUnk_128;
    /* 012c */ struct Unkov002_020d5b44 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1c9c];
    /* 1dcc */ struct Unkov002_020daca0 mUnk_1dcc;
    /* 1ddc */ u8 pad_1ddc[0x15c];
    /* 1f38 */ struct Unkov002_020d5b44G **mUnk_1f38;
    /* 1f3c */ struct Unkov002_020d5b44H **mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ struct Unkov002_020d5b44I **mUnk_1f44;
    /* 1f48 */ u8 pad_1f48[0x23c];
    /* 2184 */ struct Unk020b617c *mUnk_2184;
    /* 2188 */ u8 pad_2188[0x3c];
    /* 21c4 */ s32 mUnk_21c4;
    /* 21c8 */ u8 pad_21c8[0xf0];
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x42];
    /* 22fc */ struct Unkov002_020d5b44J *mUnk_22fc;
    /* 2300 */ u8 pad_2300[0x7c];
    /* 237c */ struct Unkov002_0210e584E **mUnk_237c;
    /* 2380 */ u8 pad_2380[0xb4];
    /* 2434 */ struct Unkov002_0210e584F **mUnk_2434;
    /* 2438 */ u8 pad_2438[0x3260];
    /* 5698 */ struct Unkov002_0210e584G **mUnk_5698;
    /* 569c */ s32 mUnk_569c;
};

struct Unkov002_0210d3ecD_4 {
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

struct Unkov002_0210e584 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x10];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ u8 pad_44[0x58];
    /* 9c */ s32 (*mUnk_9c)(...);
};

struct Unkov002_0210e584E {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_0210e584F {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_02114d50Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_02114d50Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020d5b44(...);

void func_ov002_02114d50(struct Unkov002_020d5aac *a0) {
    u32 v1;
    struct Unkov002_02114d50Z **v2;
    struct Unkov002_0210e584F **v3;
    struct Unkov002_0210e584E **v4;

    (*(struct Unk020c15a8_9 *) &data_ov002_0212c838).mUnk_00->mUnk_1c(((struct Unk020c15a8_9 *) &data_ov002_0212c838));
    for (v1 = 0; v1 < 4; v1 = (v1 + 1) & 0xff) {
        if ((u32) (((struct Unkov002_02114d50Y * (*) (...))
                        func_02012dd0)(((struct Unk020c15a8_9 *) &data_ov002_0212c838), v1)
                       ->mUnk_04
                   << 0x1f) >>
                0x1f !=
            0) {
            v2 = (Unkov002_02114d50Z **) (((UnkVirtuals *) a0)->func_v39(v1));
            ((UnkVirtuals *) v2)->func_v7();
        }
    }
    func_ov002_020d5b44(a0);
    v3 = a0->mUnk_2434;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v6();
    }
    v4 = a0->mUnk_237c;
    ((UnkVirtuals *) v4)->func_v7();
}

struct Unkov002_02114dfcC_2 {
    /* 00 */ u8 pad_00[0x38];
};

struct Unkov002_02114dfc {
    /* 0000 */ u8 pad_00[0x2434];
    /* 2434 */ struct Unkov002_02114dfcD **mUnk_2434;
    /* 2438 */ u8 pad_2438[0x3280];
    /* 56b8 */ struct Unkov002_02114dfcC_2 mUnk_56b8;
};

struct Unkov002_02114dfcD {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

s32 func_0200eb58(...);

void func_ov002_02114dfc(struct Unkov002_02114dfc *a0) {
    struct Unkov002_02114dfcD **v3;
    s32 v2;
    struct Unkov002_02114dfcC_2 *v1;

    v1 = &a0->mUnk_56b8;
    v2 = 0;
    do {
        func_0200eb58(v1);
        v2++;
        v1++;
    } while (v2 < 4);
    v3 = a0->mUnk_2434;
    if (!v3) {
        return;
    }
    (*v3)->mUnk_20(v3);
}

// non-matching: size: 4 bytes smaller (0x138 vs 0x13c); 30 words differ (first +0x20)
void UnkStruct_021256d0::func_v42(struct Unkov002_02114490Z **a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v4;
    u32 v5;
    s32 v6;

    v1 = (s32) func_v11(-1);
    v2 = (s32) a2 * 0x224 + (s32) data_020b8a92;
    *(u8 *) ((u8 *) data_020b8a92 + (s32) a2 * 0x224) = (*(u8 *) ((u8 *) data_020b8a92 + (s32) a2 * 0x224) & 0x80) | (*(s32 *) ((u8 *) v1 + 0x7f4) & 0xff);
    v4 = (*(u8 *) ((u8 *) data_020b8a92 + (s32) a2 * 0x224)) & 0xff & 0x7f & 0xff;
    if (v4 != 0) {
        if (v4 == 1) {
            *(u16 *) ((u8 *) v2 + 4) = *(s32 *) ((u8 *) v1 + 0xc4) >> 0xc;
            *(u16 *) ((u8 *) v2 + 6) = *(s32 *) ((u8 *) v1 + 0xc8) >> 0xc;
            *(u16 *) ((u8 *) v2 + 8) = *(u16 *) ((u8 *) v1 + 0x124);
        } else {
            *(u16 *) ((u8 *) v2 + 8) = *(u16 *) ((u8 *) v1 + 0x124);
            *(u16 *) ((u8 *) v2 + 4) = *(s32 *) ((u8 *) v1 + 0xc4) >> 0xc;
            *(u16 *) ((u8 *) v2 + 6) = *(s32 *) ((u8 *) v1 + 0xc8) >> 0xc;
        }
    } else {
        *(u16 *) ((u8 *) v2 + 8) = *(u16 *) ((u8 *) v1 + 0x124);
        *(u16 *) ((u8 *) v2 + 4) = ((UnkStruct_020103f4 *) v1)->func_v11()->mUnk_00 >> 0xc;
        *(u16 *) ((u8 *) v2 + 6) = ((UnkStruct_020103f4 *) v1)->func_v11()->mUnk_04 >> 0xc;
    }
    v5 = 0;
    do {
        v6 = v5 * 0x224;
        v5 = (v5 + 1) & 0xff;
        *(u8 *) ((u8 *) &data_020b874c + v6 + 0x340) = *(u8 *) ((u8 *) data_020b8a92 + v6 + 1) & 0xf;
    } while (v5 < 4);
    ((UnkStruct_020422a4 *) a1)->func_02044308(a2);
}

struct Unkov002_02114f84Z {
    /* 0000 */ s32 pad_00[1996];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 mUnk_1f34;
    /* 1f38 */ s32 pad_1f38[15];
    /* 1f74 */ u8 mUnk_1f74[0x408];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 pad_2380[45];
    /* 2434 */ s32 mUnk_2434;
};

struct Unkov002_02114f84Y {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_02114f84X {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x26];
    /* 7c */ struct Unkov002_02114f84Y **mUnk_7c;
};

struct Unkov002_02114f84W {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unkov002_02114f84V {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unkov002_02114f84U {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_02114f84T {
    /* 000 */ struct Unkov002_02114f84U *mUnk_00;
    /* 004 */ s32 pad_04[507];
    /* 7f0 */ u8 mUnk_7f0;
    /* 7f1 */ u8 mUnk_7f1;
    /* 7f2 */ u8 pad_7f2[0x2];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unkov002_02114f84S {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

extern u8 data_ov002_021260f0[];
s32 func_02022d24(...);
s32 func_ov002_020d6408(...);
s32 func_0204b7b4(...);
s32 func_0203fdd8(...);
s32 func_0204c1e4(...);
struct Unkov002_02114f84V *func_02040068(...);
struct Unkov002_02114f84S *func_0204c1fc(...);
s32 func_0204c210(...);
s32 func_02021cd4(...);
s32 func_02021ce4(...);

// non-matching: order: 5 words differ (first +0x64)
void func_ov002_02114f84(struct Unkov002_02114f84Z *a0, struct Unkov002_02114f84X *a1) {
    struct Unkov002_02114f84Y **v1;
    s32 v2;
    s32 v3;
    struct Unkov002_02114f84W *v4;
    s32 v5;
    s32 v6;
    struct Unkov002_02114f84V *v7;
    struct Unkov002_02114f84T *v8;
    s32 v9;

    func_02022d24(((u8 *) &data_020b6468), a1);
    a0->mUnk_1f30 = a1->mUnk_54;
    a0->mUnk_1f34 = a1->mUnk_50;
    func_ov002_020d6408(a0, a1, 0, 1);
    v1 = a1->mUnk_7c;
    func_0204b7b4(v1 + 63, a1->mUnk_54);
    v2 = func_0203fdd8(a0->mUnk_1f74, 5);
    v3 = a0->mUnk_1f30;
    v4 = (Unkov002_02114f84W *) (&data_020b8a92[((UnkVirtuals *) v1)->func_v29(v3)]);
    v4->mUnk_01 = (v4->mUnk_01 & 0xf0) | (v3 & 0xff & 0xf);
    if (v2 != 0) {
        v5 = ((s32(*)(...)) func_0200e61c)(data_ov002_021260f0, 0x8a5, -1, 5);
        v6 = a0->mUnk_2434;
        if (v6 != 0) {
            func_0204c1e4(v6);
        }
        if (v5 != 0 && (v7 = func_02040068(v2, 0))) {
            v8 = ((struct Unkov002_02114f84T * (*) (...)) func_02012934)(a0->mUnk_237c, 0, 1);
            v8->mUnk_7f4 = 2;
            ((UnkVirtuals *) v8)->func_v9(v7->mUnk_00 << 0xc, v7->mUnk_02 << 0xc);
            ((s32(*)(...)) func_02010668)(v8, v5, 0);
            ((UnkVirtuals *) v8)->func_v6();
            ((UnkVirtuals *) v8)->func_v5(4, 0);
            v8->mUnk_7f0 = 0;
            v8->mUnk_7f1 = 0;
            v9 = a0->mUnk_2434;
            if (v9 != 0) {
                func_0204c1fc(v9, 0)->mUnk_00 = v7->mUnk_00;
                func_0204c1fc(a0->mUnk_2434, 0)->mUnk_02 = v7->mUnk_02;
                func_0204c1fc(a0->mUnk_2434, 0)->mUnk_04 = 2;
                func_0204c210(a0->mUnk_2434, 1);
            }
        }
    }
    func_02021cd4(((u8 *) &data_020b617c), 0x1b5);
    func_02021cd4(((u8 *) &data_020b617c), 0x1cd);
    func_02021ce4(((u8 *) &data_020b617c));
}

struct Unkov002_0211518cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[1];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 pad_38[25];
    /* 9c */ s32 (*mUnk_9c)(...);
    /* a0 */ s32 pad_a0[1];
    /* a4 */ s32 (*mUnk_a4)(...);
};

struct Unkov002_0211518cY {
    /* 0000 */ struct Unkov002_0211518cZ *mUnk_00;
    /* 0004 */ s32 pad_04[5605];
    /* 5798 */ s32 mUnk_5798[1];
};

struct Unkov002_0211518cX {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_0211518cW {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov002_0211518cV {
    /* 000 */ s32 pad_00[536];
    /* 860 */ s32 mUnk_860;
};

s32 func_ov002_020ea354(...);
s32 func_ov002_020ea29c(...);
s32 func_ov002_020ea39c(...);
s32 func_ov002_020ea380(...);

// non-matching: size: 8 bytes smaller (0x174 vs 0x17c); 12 words differ (first +0xfc)
void func_ov002_0211518c(struct Unkov002_0211518cY *a0, s32 a1, s32 a2) {
    struct Unkov002_0211518cX **v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_0211518cW **v5;
    struct Unkov002_0211518cV *v6;
    s32 v7;

    v1 = (*(struct Unkov002_0211518cX ***) &data_020b99f8);
    if (!v1) {
        return;
    }
    v2 = ((UnkVirtuals *) v1)->func_v29();
    v3 = ((UnkVirtuals *) a0)->func_v11(a1);
    *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v41(a1) + 0x148) = 0;
    func_ov002_020ea354(((UnkVirtuals *) a0)->func_v13(a1));
    v4 = ((UnkVirtuals *) a0)->func_v13(a1);
    func_ov002_020ea29c(v4, v3, ((UnkVirtuals *) a0)->func_v41(a1));
    v5 = (Unkov002_0211518cW **) (((UnkVirtuals *) a0)->func_v39(a1));
    ((UnkVirtuals *) v5)->func_v3(1);
    if (a2 < 0) {
        return;
    }
    v6 = ((struct Unkov002_0211518cV * (*) (...)) func_02012934)(v5, 0, 1);
    if (!v6) {
        return;
    }
    func_ov002_020ea39c(((UnkVirtuals *) a0)->func_v13(a1), v6);
    func_ov002_020ea380(((UnkVirtuals *) a0)->func_v13(a1), v6);
    v6->mUnk_860 = v6->mUnk_860 | 2;
    v7 = v2 != a1;
    a0->mUnk_5798[a1] = ((s32(*)(...)) func_ov002_02115308)(a0, a1, a2, v7);
}

struct Unk02010668 *func_ov002_02115308(UnkStruct_021256d0 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov002_02115308Y *v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    struct Unk02010668 *v5;

    v1 = &(*(struct Unkov002_02115308Y *) ((u8 *) a0 + 0x56b8));
    v2 = (s32 *) func_0205f25c(&data_020bd37c, a2);
    func_0200e978((struct Unk0200e724Z *) (&v1[a1]));
    v3 = 3;
    a0->mUnk_57b5 = a0->mUnk_57b5 | (1 << a1);
    a0->mUnk_57b8[a1] = *v2 + 0x6b7;
    v4 = 5;
    if (a1 == a0->func_v19()) {
        v3 |= 0x18;
        v4 = 0xc;
    }
    if (a3 != 0) {
        return (struct Unk02010668 *) func_0200e9cc(&v1[a1], a0->mUnk_57b8[a1], v3, v4, 0, 0, 0, 0, 0, 0);
    }
    v5 = func_0200e724((struct Unk0200e724Z *) (&v1[a1]), *v2 + 0x6b7, v3, v4, 0, 0, 0, 0, 0, 0);
    a0->mUnk_57b5 = a0->mUnk_57b5 & ~(1 << a1);
    return v5;
}
