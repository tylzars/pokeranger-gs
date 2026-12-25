#include "ov015/code_020d145c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_02022580.h"

s32 data_ov015_020d1b4c[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void func_ov015_020d145c(UnkStruct_ov015_020d00c0 *a0, s32 a1) {
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 0, 0xd, 0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_18, 0, 0xd,
                  (void *) (func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000101, a1 + 1)), 0x28, 2,
                  3, 1, 0);
    switch (a1) {
        case 0:
            ((s32(*)(...)) func_02016c84)((struct Unk02016c84Y *) &a0->mUnk_18, 0, 0, 0);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 1, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 2, 7);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 4, 9);
            break;
        case 1:
            ((s32(*)(...)) func_02016c84)((struct Unk02016c84Y *) &a0->mUnk_18, 0, 0, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 1, 3);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 2, 7);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 4, 0xa);
            break;
        case 2:
            ((s32(*)(...)) func_02016c84)((struct Unk02016c84Y *) &a0->mUnk_18, 0, 0, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 1, 4);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 2, 6);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_18, 0, 4, 0xb);
            break;
    }
}

struct Unk02013730_49 {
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

struct Unkov026_020d9b04B_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_11 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_8 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_8 *mUnk_0c;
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

struct Unk02016d6c_7 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_16 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_17 mUnk_04;
    /* 0c */ struct Unk0200d3f4_18 mUnk_0c;
};

struct Unk0200a988_13 {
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
    /* 2c */ struct Unk02016900_8 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_16 mUnk_30;
};

struct Unkov026_020e4520C_7 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_49 mUnk_08;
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
    /* 00a0 */ struct Unkov026_020e0330C_8 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_7 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_13 mUnk_22e0;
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
    /* 2400 */ struct Unkov026_020d1d9c_12 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_7 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_7 mUnk_20;
};

struct Unkov026_020e1f38_8 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_7 mUnk_14;
};

struct Unk02016900_8 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_8 mUnk_74;
};

struct Unkov015_020d15f8 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02016900_8 mUnk_18;
};

void func_ov015_020d15f8(struct Unkov015_020d15f8 *a0) {
    s32 v1;

    v1 = a0->mUnk_18.mUnk_74.mUnk_14.mUnk_20.mUnk_23e4;
    switch (v1) {
        case 2:
            ((s32(*)(...)) func_02016900)(&a0->mUnk_18, 1, 3);
            func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 4);
            break;
        case 3:
            ((s32(*)(...)) func_02016900)(&a0->mUnk_18, 1, 7);
            break;
        case 4:
            ((s32(*)(...)) func_02016900)(&a0->mUnk_18, 1, 9);
            break;
        case 5:
            ((s32(*)(...)) func_02016900)(&a0->mUnk_18, 1, 0xb);
            break;
        case 6:
            ((s32(*)(...)) func_02016900)(&a0->mUnk_18, 1, 0xd);
            break;
        case 7:
            ((s32(*)(...)) func_02016900)(&a0->mUnk_18, 1, 0xf);
            break;
        case 9:
            break;
        case 12:
            break;
        case 14:
            break;
    }
    a0->mUnk_18.mUnk_74.mUnk_14.mUnk_20.mUnk_23e0 = a0->mUnk_18.mUnk_74.mUnk_14.mUnk_20.mUnk_23e4;
}

void func_ov015_020d16e4(UnkStruct_ov015_020d00c0 *a0) {
    func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_18, 1, 1, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_18, 1, 0, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 1, 2, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 1, 3, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 1, 4, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 1, 5, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 1, 6, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_18, 1, 7, 0);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 5);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 6);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 8);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 0xa);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 0xc);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 0xe);
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 1, 0x10);
}

struct Unkov015_020d1800 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ u8 mUnk_18[0x2478];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ u8 pad_2494[0x8];
    /* 249c */ s32 mUnk_249c;
    /* 24a0 */ u8 pad_24a0[0x4];
    /* 24a4 */ s32 mUnk_24a4;
};

struct Unk0200b8f8_12 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_13 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_13 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_13 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_12 mUnk_34;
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

struct Unk020a88c0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

typedef s32 (*FN)(...);
extern s32 data_ov015_020d1b4c[];

// non-matching: regs, sched: 20 words differ (first +0x30)
void func_ov015_020d1800(struct Unkov015_020d1800 *a0) {
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    UnkStruct_020aa770 *v1;
    struct Unk020a88c0_2 *v2;
    s32 v3;

    if (a0->mUnk_2490 == 0) {
        return;
    }
    v1 = &data_020aa770;
    v2 = (struct Unk020a88c0_2 *) func_0205f3e4(a0->mUnk_249c);
    v3 = func_0205c3ec((Unk020bd32c *) (&data_020bd32c), a0->mUnk_249c, 0) - 2;
    if (v3 < 0) {
        return;
    }
    s32 v4 = ((struct Unk0203f478B_2 *) ((UnkStruct_0203f3b8 *) ((FN **) &data_020b7954))->func_0203f478(v2->mUnk_04))
                 ->mUnk_1a;
    v5 = ((struct Unk0203f478B_2 *) ((UnkStruct_0203f3b8 *) ((FN **) &data_020b7954))->func_0203f478(v2->mUnk_04))
             ->mUnk_1c;
    func_02016fb8((struct Unk02016c84Y *) a0->mUnk_18, 1, 1, 1);
    v6 = data_ov015_020d1b4c;
    v7 = ((struct Unk0203f478B_2 *) ((UnkStruct_0203f3b8 *) ((FN **) &data_020b7954))->func_0203f478(v2->mUnk_04))
             ->mUnk_1c
         << 1;
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_18, 1, 0, v6[v7], v6[v7 + 1] + 0x38);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_18, 1, 0, 1);
    func_02016750((struct Unk02016750 *) a0->mUnk_18, 1, 2,
                  (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000103, a0->mUnk_249c + 1)),
                  0x58, 2, 1, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_18, 1, 3,
                  (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000100, a0->mUnk_249c + 1)), 4,
                  0, 0xb, 0, 0);
    v8 = a0->mUnk_249c;
    func_02016750(
        (struct Unk02016750 *) a0->mUnk_18, 1, 4,
        (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000102, v3 + (v8 + (v8 << 2) + 1))), 4, 0,
        0xb, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_18, 1, 5,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v4), 0x30, 1, 7, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_18, 1, 6,
                  (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v5 + 0xd)), 0x30, 0, 1,
                  1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_18, 1, 7,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010b, v2->mUnk_00), 0x23, 1, 1,
                  1, 0);
    a0->mUnk_24a4 =
        ((struct Unk0203f478B_2 *) ((UnkStruct_0203f3b8 *) ((FN **) &data_020b7954))->func_0203f478(v2->mUnk_04))
            ->mUnk_1a;
    ((s32(*)(...)) func_ov015_020d15f8)(a0);
}
