#include "main/code_02016000.h"
#include "ov008/code_020d34b0.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"

void func_ov008_020d34b0(UnkStruct_ov008_020d00c0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_02017c64((struct Unk02017c64Y *) &a0->mUnk_2c, 0);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 4, 0xd);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0, 1);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 1, 3);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 2, 7);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 3, 0xa);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 6, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 7, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 8, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 9, 0);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xb, 1);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xc, 0);
    func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, 0x9c);
    func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, 0x9d);
    func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, v1 + 0x38);
    }
    for (v2 = 0; v2 < 9; v2++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_2c, 0, v2);
    }
    func_02017548((struct Unk02017548Y *) &a0->mUnk_2c, 0, 0x11);
    v3 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v3,
                  func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) - 2);
}

void func_ov008_020d369c(s32 a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;

    v1 = &data_020aa770;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1a00;
    func_02016878((struct Unk02016750 *) (a0 + 0x2c), 0, 0xd, 0);
    func_02016750((struct Unk02016750 *) (a0 + 0x2c), 0, 0xd,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000105, 2), 0x28, 1, 3, 1, 0);
    func_02016878((struct Unk02016750 *) (a0 + 0x2c), 0, 0x12, 0);
    func_02016878((struct Unk02016750 *) (a0 + 0x2c), 0, 0x10, 0);
    func_02016750((struct Unk02016750 *) (a0 + 0x2c), 0, 0x11,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v2 = 0; v2 < 9; v2++) {
        func_02016750((struct Unk02016750 *) (a0 + 0x2c), 0, v2 + 0x13,
                      (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000105, v2 + 9)), 8, 3, 1,
                      1, 0);
    }
}

struct Unk0200b8f8_16 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_16 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_16 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_16 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_16 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

void func_ov008_020d37f0(s32 a0) {
    s32 v1;
    s32 v2;

    func_02017c64((struct Unk02017c64Y *) (a0 + 0x2c), 0);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 4, 0xf);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0, 1);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 1, 4);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 2, 6);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 3, 0xa);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 6, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 7, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 8, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 9, 0);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xa, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xa, 1);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xb, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xc, 1);
    func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, 0x9c);
    func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, 0x9d);
    func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, v1 + 0x26);
    }
    func_02017548((struct Unk02017548Y *) (a0 + 0x2c), 0, 0x11);
    v2 = func_02017408((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0x11);
    func_0201734c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0x11, v2,
                  func_020174a8((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0x11) - 2);
}

struct Unk02013730_65 {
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

struct Unkov026_020d9b04B_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_12 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_9 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_9 *mUnk_0c;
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

struct Unk02016d6c_8 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_20 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_21 mUnk_04;
    /* 0c */ struct Unk0200d3f4_22 mUnk_0c;
};

struct Unk0200a988_15 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_9 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_20 mUnk_30;
};

struct Unkov026_020e4520C_8 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_65 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_9 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_8 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_15 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_13 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_8 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_8 mUnk_20;
};

struct Unkov026_020e1f38_9 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_8 mUnk_14;
};

struct Unk02016900_9 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_9 mUnk_74;
};

struct Unkov008_020d30ac {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x4];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ u8 pad_24[0x8];
    /* 002c */ struct Unk02016900_9 mUnk_2c;
    /* 2648 */ u8 pad_2648[0x588];
    /* 2bd0 */ s32 mUnk_2bd0;
    /* 2bd4 */ u8 pad_2bd4[0x4];
    /* 2bd8 */ s32 mUnk_2bd8;
};

void func_ov008_020d39b8(struct Unkov008_020d30ac *a0) {
    s32 v1;

    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1a00;
    ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)
        ->func_02016750(
            0, 0xd, (const char *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000105, 3),
            0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)
        ->func_02016750(0, 0x10,
                        (const char *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000106,
                                                           a0->mUnk_20 + 1),
                        0x28, 2, 1, 1, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)
        ->func_02016750(
            0, 0x11, (const char *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000105, 7),
            0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, v1 + 0x13, 0);
    }
}

void func_ov008_020d3b20(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_02017c64((struct Unk02017c64Y *) (a0 + 0x2c), 0);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 4, 0xe);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0, 1);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 1, 4);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 2, 7);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 3, 9);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 6, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 7, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 8, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 9, 0);
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xa, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xa, 1);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xb, 0);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0xc, 1);
    func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, 0x9c);
    func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, 0x9d);
    func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, 0xa0);
    for (v1 = 0; v1 < 0xb; v1++) {
        func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, v1 + 0x14);
    }
    for (v2 = 0; v2 < 7; v2++) {
        func_02016900((struct Unk02016900 *) (a0 + 0x2c), 0, v2 + 0x43);
    }
    func_02017548((struct Unk02017548Y *) (a0 + 0x2c), 0, 0x11);
    v3 = func_02017408((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0x11);
    func_0201734c((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0x11, v3,
                  func_020174a8((struct Unk02016c84Y *) (a0 + 0x2c), 0, 0x11) - 2);
}

void func_ov008_020d3d0c(struct Unkov008_020d30ac *a0) {
    s32 v1;

    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1a00;
    ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)
        ->func_02016750(
            0, 0xd, (const char *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000105, 4),
            0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)
        ->func_02016750(0, 0x10,
                        (const char *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000108,
                                                           a0->mUnk_20 + 1),
                        0x28, 2, 1, 1, 0);
    ((UnkStruct_02016094 *) &a0->mUnk_2c)
        ->func_02016750(
            0, 0x11, (const char *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000105, 7),
            0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        ((UnkStruct_02016094 *) &a0->mUnk_2c)->func_02016878(0, v1 + 0x13, 0);
    }
}

void UnkStruct_ov008_020d00c0::func_ov008_020d3e74() {
    void *v1;

    v1 = data_020bd37c.func_0205f25c(mUnk_23b4[func_02017cc0((struct Unk02017cc0 *) &mUnk_2c)]);
    if (v1 == 0) {
        mUnk_2bd0 = 0;
        func_02016878((struct Unk02016750 *) &mUnk_2c, 0, 0x12, 0);
        func_02016900((struct Unk02016900 *) &mUnk_2c, 0, 0xa0);
        return;
    }
    if (func_0205d9b8(&data_020bd32c, *(u16 *) ((u8 *) v1 + 0x2e))->mUnk_00 == 0) {
        mUnk_2bd0 = 0;
        func_02016878((struct Unk02016750 *) &mUnk_2c, 0, 0x12, 0);
        func_02016900((struct Unk02016900 *) &mUnk_2c, 0, 0xa0);
        return;
    }
    mUnk_2bd0 = 1;
    func_02016750((struct Unk02016750 *) &mUnk_2c, 0, 0x12,
                  func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x1000105, 5), 0x21, 2, 1, 1, 0);
    func_02016900((struct Unk02016900 *) &mUnk_2c, 0, 0x9e);
}
