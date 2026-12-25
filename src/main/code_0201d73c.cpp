#include "main/code_0201d73c.h"
#include "main/code_0201c000.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_0201cfa4.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201e2f0.h"
#include "registers.h"
#include "main/code_0201ab68.h"
#include "main/code_0200b4c0.h"
#include "code_02069274.h"

u8 data_020a2e78[12] = "WindowInit";
u8 data_020a2e94[16] = "WindowCharInit";
u8 data_020a2eb4[16] = "LoadYesNoButton";
u8 data_020a2ec4[20] = "LoadReleaseButton";

void func_0201d73c(UnkStruct_020b4da4 *a0, s32 a1) {
    func_020089f0((struct Unk020089f0 *) a0->mUnk_98, a1);
    func_020089f0((struct Unk020089f0 *) a0->mUnk_1a0, a1);
    func_020089f0((struct Unk020089f0 *) a0->mUnk_2a8, a1);
}

void func_0201d76c(UnkStruct_020b4da4 *a0) {
    func_02008a08((struct Unk02007b08 *) a0->mUnk_98);
    func_02008a08((struct Unk02007b08 *) a0->mUnk_1a0);
    func_02008a08((struct Unk02007b08 *) a0->mUnk_2a8);
}

void func_0201d790(UnkStruct_020b4da4 *a0, s32 a1) {
    func_02008a1c((struct Unk02008a1c *) a0->mUnk_98, a1);
    func_02008a1c((struct Unk02008a1c *) a0->mUnk_1a0, a1);
    func_02008a1c((struct Unk02008a1c *) a0->mUnk_2a8, a1);
}

void func_0201d7c0(UnkStruct_020b4da4 *a0) {
    func_02008a34((struct Unk02007b08 *) a0->mUnk_98);
    func_02008a34((struct Unk02007b08 *) a0->mUnk_1a0);
    func_02008a34((struct Unk02007b08 *) a0->mUnk_2a8);
}

extern u8 data_020a2e78[];
extern u8 data_020a2ed8[];

void func_0201d7e4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;
    s32 v5;

    func_0201d94c(a0);
    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)) + 8);
    func_02002960((void *) *(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)), 0, (void *) (s32) data_020a2ed8, 0x34c,
                  (void *) (s32) data_020a2e78);
    func_0200b0dc((void *) ((s32) a0 + 0x470), 0x1000167);
    func_0200b0dc((void *) ((s32) a0 + 0x48c), 0x1000168);
    DC_StoreAll();
    v2 = (s32) a0 + 0x438;
    s32 v3 = a0;
    *(s32 *) ((u8 *) a0 + 0x4b0) = v2;
    v4 = 0;
    do {
        v4++;
        *(s32 *) ((u8 *) v3 + 0x540) = v2;
        v3 += 0x88;
    } while (v4 < 4);
    func_02007b9c((struct Unk02007b9c *) ((s32) a0 + 0x98), (s32) a0 + 0x540, (s32) a0 + 0x760);
    func_02007b9c((struct Unk02007b9c *) ((s32) a0 + 0x1a0), (s32) a0 + 0x540, (s32) a0 + 0x760);
    func_02007b9c((struct Unk02007b9c *) ((s32) a0 + 0x2a8), (s32) a0 + 0x540, (s32) a0 + 0x760);
    v5 = (s32) a0 + 0x438;
    *(s32 *) ((u8 *) a0 + 0x780) = v5;
    *(s32 *) ((u8 *) a0 + 0x808) = v5;
    func_0200910c(&data_020aa770, 0x100010b);
    func_0200910c(&data_020aa770, 0x100010c);
    func_0200910c(&data_020aa770, 0x100010a);
    func_0200910c(&data_020aa770, 0x100010d);
    func_0200910c(&data_020aa770, 0x1000108);
    func_0200910c(&data_020aa770, 0x1000107);
    func_02002960((void *) *(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)), v1, (void *) (s32) data_020a2ed8, 0x36b,
                  (void *) (s32) data_020a2e78);
    *(s32 *) ((u8 *) a0 + 0x13b0) = 0;
}

struct Unk02002330_10 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_9 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_9 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_9 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_9 mUnk_6400;
};

struct Unk020aa2d4_9 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_10 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_9 mUnk_26c;
};

extern u8 data_020a2e94[];

void func_0201d94c(s32 a0) {
    s32 v1 __attribute__((aligned(4)));

    v1 = (*(struct Unk020aa2d4_9 **) &data_020aa2d4)->mUnk_08;
    func_02002960((*(struct Unk020aa2d4_9 **) &data_020aa2d4), 0, ((u8 *) &data_020a2ed8), 0x37a, data_020a2e94);
    func_0200b0dc((void *) (a0 + 0x438), 0x1000165);
    func_0200b0dc((void *) (a0 + 0x454), 0x1000166);
    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) (a0 + 0x438), 0, 0, 0, 0);
    func_0200aca8((struct Unk0200aca8Z *) (a0 + 0x438), 0, 0, 0, 0x60);
    func_0200abe0((void *) (a0 + 0x438));
    func_0200abec(a0 + 0x438);
    func_02002960((*(struct Unk020aa2d4_9 **) &data_020aa2d4), v1, ((u8 *) &data_020a2ed8), 0x38a, data_020a2e94);
}

void func_0201da34(s32 a0) {
    func_0200abfc(a0 + 0x438);
    func_0200ac0c(a0 + 0x438);
    func_0201e620((struct Unk0201e4f0 *) (a0 + 0x8bc));
    func_02006d98((struct Unk02006d08_4 *) (a0 + 0x50));
    func_02006d98((struct Unk02006d08_4 *) a0);
    func_020091b0(&data_020aa770, 0x100010b);
    func_020091b0(&data_020aa770, 0x100010c);
    func_020091b0(&data_020aa770, 0x100010a);
    func_020091b0(&data_020aa770, 0x100010d);
    func_020091b0(&data_020aa770, 0x1000108);
    func_020091b0(&data_020aa770, 0x1000107);
}

struct Unk0201dad8E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0201dad8T {
    /* 00 */ struct Unk0201dad8E mUnk_00[2];
};

extern struct Unk0201dad8T data_02096c28;

void func_0201dad8(s32 a0) {
    s32 v2;
    s32 v3;

    struct Unk0201dad8T spc = data_02096c28;
    v2 = spc.mUnk_00[*(s32 *) ((u8 *) a0 + 0x3b4)].mUnk_00 + 0x14;
    *(s32 *) ((u8 *) a0 + 0x538) = 0xf1000;
    *(s32 *) ((u8 *) a0 + 0x53c) = v2 << 0xc;
    if (*(s32 *) ((u8 *) a0 + 0x13b0) == 0) {
        func_0200b888((struct Unk0200b888 *) ((s32) a0 + 0x4b0), 4, 0x1000, 0);
    }
    *(s32 *) ((u8 *) a0 + 0x8a0) = -0x68000;
    *(s32 *) ((u8 *) a0 + 0x8a4) = 0x100000;
    *(s32 *) ((u8 *) a0 + 0x890) = *(s32 *) ((u8 *) a0 + 0x8a0);
    *(s32 *) ((u8 *) a0 + 0x894) = 0x40000;
    func_0200b874((struct Unk0200b874 *) ((s32) a0 + 0x780), 1);
    *(s32 *) ((u8 *) a0 + 0x898) = *(s32 *) ((u8 *) a0 + 0x8a4);
    *(s32 *) ((u8 *) a0 + 0x89c) = 0x40000;
    func_0200b874((struct Unk0200b874 *) ((s32) a0 + 0x808), 3);
    v3 = *(s32 *) ((u8 *) a0 + 0x3b0);
    if (v3 != 1 && *(s32 *) ((u8 *) a0 + 0x3b4) == 0) {
        func_0201de40((struct Unk02006d08_2 *) a0, 0, 0x1b, 0x20, 5, 0, 0);
        return;
    }
    if (v3 != 1) {
        if (*(s32 *) ((u8 *) a0 + 0x3b4) == 1) {
            func_0201de40((struct Unk02006d08_2 *) a0, 0, 0x1b, 0x20, 5, 0, 0x13);
            if (*(s32 *) ((u8 *) a0 + 0x3c4) != 1) {
                return;
            }
            func_0201de40((struct Unk02006d08_2 *) a0, 0, 0x18, 0xb, 3, 0, 0x11);
            return;
        }
    }
    if (v3 != 1) {
        return;
    }
    func_0201de40((struct Unk02006d08_2 *) a0, 0, 0x1b, 0x20, 2, 0, 0x15);
    func_0201de40((struct Unk02006d08_2 *) a0, 0, 0x1f, 0x20, 1, 0, 0x17);
}

struct Unk0200b8f8_7 {
    /* 00 */ struct Unk0201eb90_5 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201eb90_5 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u8 mUnk_38[0x14];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0xc];
};

struct Unk0201e4f0_5 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90_5 mUnk_10;
    /* 088 */ struct Unk0201eb90_5 mUnk_88;
    /* 100 */ struct Unk0201eb90_5 mUnk_100;
    /* 178 */ u8 pad_178[0x78];
    /* 1f0 */ struct Unk0200b8f8_7 mUnk_1f0;
    /* 278 */ struct Unk0200b8f8_7 mUnk_278;
    /* 300 */ struct Unk0200b8f8_7 mUnk_300;
    /* 388 */ struct Unk0200b8f8_7 mUnk_388;
    /* 410 */ struct Unk0200b8f8_7 mUnk_410;
    /* 498 */ struct Unk0200b8f8_7 mUnk_498;
    /* 520 */ struct Unk0200b8f8_7 mUnk_520;
    /* 5a8 */ struct Unk0200b8f8_7 mUnk_5a8;
    /* 630 */ struct Unk0200b8f8_7 mUnk_630;
    /* 6b8 */ struct Unk0200b8f8_7 mUnk_6b8;
    /* 740 */ struct Unk0200b8f8_7 mUnk_740;
    /* 7c8 */ struct Unk0200b8f8_7 mUnk_7c8;
    /* 850 */ u8 pad_850[0x220];
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mUnk_a74;
    /* a78 */ s32 mUnk_a78;
    /* a7c */ s32 mUnk_a7c;
    /* a80 */ s32 mUnk_a80;
    /* a84 */ s32 mUnk_a84;
    /* a88 */ s32 mUnk_a88;
    /* a8c */ s32 mUnk_a8c;
    /* a90 */ s32 mUnk_a90;
    /* a94 */ s32 mUnk_a94;
    /* a98 */ s32 mUnk_a98;
    /* a9c */ s32 mUnk_a9c;
    /* aa0 */ s32 mUnk_aa0;
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ s32 mUnk_aa8;
    /* aac */ s32 mUnk_aac;
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s32 mUnk_ac0;
    /* ac4 */ s32 mUnk_ac4;
    /* ac8 */ s32 mUnk_ac8;
    /* acc */ s32 mUnk_acc;
    /* ad0 */ u8 pad_ad0[0x20];
    /* af0 */ s32 mUnk_af0;
};

struct Unk0201dcc0_2 {
    /* 00 */ u8 pad_00[0x88];
};

struct Unk0200724c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200b874_3 {
    /* 00 */ struct Unkov030_020d5294B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x70];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
};

struct Unk02007b08_4 {
    /* 00 */ struct Unk02007b08B *mUnk_00;
    /* 04 */ struct Unk02007b08B *mUnk_04;
    /* 08 */ struct Unk02007ba8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x54];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ u8 pad_e0[0x28];
};

struct Unk02006d08_2 {
    /* 0000 */ struct Unk020a20ec *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x38];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ struct Unk0200724c_2 mUnk_50;
    /* 0064 */ u8 pad_64[0x34];
    /* 0098 */ struct Unk02007b08_4 mUnk_98[3];
    /* 03b0 */ s32 mUnk_3b0;
    /* 03b4 */ s32 mUnk_3b4;
    /* 03b8 */ s32 mUnk_3b8;
    /* 03bc */ s32 mUnk_3bc;
    /* 03c0 */ s32 mUnk_3c0;
    /* 03c4 */ s32 mUnk_3c4;
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ s32 mUnk_3d8;
    /* 03dc */ u8 pad_3dc[0x58];
    /* 0434 */ s32 mUnk_434;
    /* 0438 */ u8 pad_438[0x78];
    /* 04b0 */ u8 mUnk_4b0[0x88];
    /* 0538 */ s32 mUnk_538;
    /* 053c */ s32 mUnk_53c;
    /* 0540 */ struct Unk0201dcc0_2 mUnk_540;
    /* 05c8 */ u8 pad_5c8[0x1b8];
    /* 0780 */ struct Unk0200b874_3 mUnk_780;
    /* 0808 */ struct Unk0200b874_3 mUnk_808;
    /* 0890 */ s32 mUnk_890;
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ s32 mUnk_8a8;
    /* 08ac */ s32 mUnk_8ac;
    /* 08b0 */ s32 mUnk_8b0;
    /* 08b4 */ s32 mUnk_8b4;
    /* 08b8 */ s32 mUnk_8b8;
    /* 08bc */ struct Unk0201e4f0_5 mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

void func_0201dcc0(struct Unk02006d08_2 *a0) {
    s32 v2;
    struct Unk0201dcc0_2 *v1;

    if (a0->mUnk_13b0 == 0) {
        func_0200b2c0((struct Unk0200b2c0_2 *) a0->mUnk_4b0);
    }
    v1 = &a0->mUnk_540;
    v2 = 0;
    do {
        func_0200b2c0((struct Unk0200b2c0_2 *) v1);
        v2++;
        v1++;
    } while (v2 < 4);
    func_0200b2c0((struct Unk0200b2c0_2 *) &a0->mUnk_780);
    func_0200b2c0((struct Unk0200b2c0_2 *) &a0->mUnk_808);
}

struct Unk0200b95c_3 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unk0201e56cB_3 {
    /* 00 */ u8 pad_00[0x8];
};

struct Unk0201e56c_3 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1e8];
    /* 1f0 */ struct Unk0200b95c_3 mUnk_1f0;
    /* 278 */ u8 pad_278[0x7f8];
    /* a70 */ struct Unk0201e56cB_3 mUnk_a70;
    /* a78 */ u8 pad_a78[0x78];
    /* af0 */ s32 mUnk_af0;
};

struct Unk0201dd18B_2 {
    /* 00 */ u8 pad_00[0x8];
};

struct Unk0201dd18 {
    /* 000 */ u8 pad_00[0x3bc];
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ u8 pad_3c0[0x8];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x4];
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0xd8];
    /* 4b0 */ struct Unk0200b95c_3 mUnk_4b0;
    /* 538 */ u8 mUnk_538[0x8];
    /* 540 */ struct Unk0200b95c_3 mUnk_540;
    /* 5c8 */ u8 pad_5c8[0x198];
    /* 760 */ struct Unk0201dd18B_2 mUnk_760;
    /* 768 */ u8 pad_768[0x18];
    /* 780 */ struct Unk0200b95c_3 mUnk_780;
    /* 808 */ struct Unk0200b95c_3 mUnk_808;
    /* 890 */ u8 mUnk_890[0x8];
    /* 898 */ u8 mUnk_898[0x10];
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ u8 pad_8ac[0x10];
    /* 8bc */ struct Unk0201e56c_3 mUnk_8bc;
};

struct Unk020aa7d4_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};


static inline s32 GetObjCharVramMode() {
    return (s32) (*(volatile u32 *) 0x4000000 & 0x300010);
}
void func_0201dd18(struct Unk0201dd18 *a0) {
    struct Unk020aa7d4_3 *v1;
    s32 v4;
    s32 v5;

    if (a0->mUnk_8bc.mUnk_04 != 0) {
        func_0201e56c((struct Unk0201e56c_2 *) &a0->mUnk_8bc);
        return;
    }
    if (a0->mUnk_3d4 == 0) {
        return;
    }
    v1 = ((struct Unk020aa7d4_3 *) &data_020aa7d4);
    if (a0->mUnk_8a8 != 0) {
        func_0200b95c((struct Unk0200b95c *) &a0->mUnk_780, GetObjCharVramMode(), (struct Unk0200b91c *) v1,
                      (void *) a0->mUnk_890);
        func_0200b95c((struct Unk0200b95c *) &a0->mUnk_808, GetObjCharVramMode(), (struct Unk0200b91c *) v1,
                      (void *) a0->mUnk_898);
    }
    struct Unk0201dd18B_2 *v2 = &a0->mUnk_760;
    struct Unk0200b95c_3 *v3 = &a0->mUnk_540;
    v4 = 0;
    for (; v4 < 4; v4++) {
        func_0200b95c((struct Unk0200b95c *) v3, GetObjCharVramMode(), (struct Unk0200b91c *) v1, (void *) v2);
        v2++;
        v3++;
    }
    if (a0->mUnk_3bc == 0) {
        return;
    }
    v5 = a0->mUnk_3cc;
    if (v5 != 3 && v5 != 7) {
        if (a0->mUnk_3c8 == 0) {
            return;
        }
        if (v5 != 5) {
            return;
        }
    }
    func_0200b95c((struct Unk0200b95c *) &a0->mUnk_4b0, GetObjCharVramMode(), (struct Unk0200b91c *) v1,
                  (void *) a0->mUnk_538);
}

// non-matching: regs: 7 words differ (first +0x14)
void func_0201de40(struct Unk02006d08_2 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 type;
    s32 base;
    s32 h = a4;
    s32 x = a5;
    s32 y = a6;
    s32 i;

    switch (a0->mUnk_434) {
        case 0:
            type = 8;
            base = (s32) G2_GetBG0ScrPtr();
            break;
        case 1:
            type = 9;
            base = (s32) G2_GetBG1ScrPtr();
            break;
        case 2:
            type = 0xa;
            base = G2_GetBG2ScrPtr();
            break;
        case 3:
            type = 0xb;
            base = G2_GetBG3ScrPtr();
            break;
    }
    for (i = 0; i < h; i++) {
        NNS_GfdRegisterNewVramTransferTask(type, (y + i << 6) + (x << 1),
                                                           (void *) (base + ((a2 + i << 6) + (a1 * 0x2))), a3 * 2);
    }
}

void func_0201df04(UnkStruct_020b4da4 *a0, struct Unk02026704Y *a1, s32 a2) {
    func_02008c84((struct Unk02008c84 *) a0->mUnk_98, (s32) a1, a2);
    func_02008c84((struct Unk02008c84 *) a0->mUnk_1a0, (s32) a1, a2);
    func_02008c84((struct Unk02008c84 *) a0->mUnk_2a8, (s32) a1, a2);
}

struct Unk0201df40 {
    /* 000 */ u8 pad_00[0x3d4];
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4e4];
    /* 8bc */ struct Unk0201e4f0_5 mUnk_8bc;
};

void func_0201df40(struct Unk0201df40 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_3d4;
    if (v1 != 0 || (v2 = a0->mUnk_8bc.mUnk_04) != 0) {
        return;
    }
    func_0201e5cc((struct Unk0201e4f0 *) &a0->mUnk_8bc, a1);
}

s32 func_0201df68(UnkStruct_020b4da4 *a0) {
    return a0->mUnk_8c4;
}

void func_0201df70(UnkStruct_020b4da4 *a0) {
    s32 v1;

    func_0201e620((struct Unk0201e4f0 *) a0->mUnk_8bc);
    v1 = a0->mUnk_434;
    switch (v1) {
        case 0:
            ((s32(*)(...)) G2x_SetBlendAlpha_)(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
            break;
        case 1:
            ((s32(*)(...)) G2x_SetBlendAlpha_)(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
            break;
        case 2:
            ((s32(*)(...)) G2x_SetBlendAlpha_)(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
            break;
        case 3:
            ((s32(*)(...)) G2x_SetBlendAlpha_)(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
            break;
    }
    func_0201d94c((s32) a0);
}

struct Unk0201e030Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_020a2eb4[];

void func_0201e030(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200abfc(a0 + 0x438);
    func_0200ac0c(a0 + 0x438);
    v1 = (*(struct Unk0201e030Z **) &data_020aa2d4)->mUnk_08;
    func_02002960((*(struct Unk0201e030Z **) &data_020aa2d4), 0, ((u8 *) &data_020a2ed8), 0x4a8, data_020a2eb4);
    func_0200b0dc((void *) (a0 + 0x438), 0x1000165);
    func_0200b0dc((void *) (a0 + 0x454), 0x1000166);
    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) (a0 + 0x438), 0, 0, 0, 0);
    func_0200aca8((struct Unk0200aca8Z *) (a0 + 0x438), 0, 0, 0, 0x60);
    func_0200abe0((void *) (a0 + 0x438));
    func_0200abec(a0 + 0x438);
    func_0200b0dc((void *) (a0 + 0x470), 0x1000167);
    func_0200b0dc((void *) (a0 + 0x48c), 0x1000168);
    v2 = a0 + 0x438;
    *(s32 *) ((u8 *) a0 + 0x4b0) = v2;
    v3 = 0;
    v4 = a0;
    do {
        v3++;
        *(s32 *) ((u8 *) v4 + 0x540) = v2;
        v4 += 0x88;
    } while (v3 < 4);
    *(s32 *) ((u8 *) a0 + 0x780) = v2;
    *(s32 *) ((u8 *) a0 + 0x808) = v2;
    func_02002960((*(struct Unk0201e030Z **) &data_020aa2d4), v1, ((u8 *) &data_020a2ed8), 0x4c5, data_020a2eb4);
    *(s32 *) ((u8 *) a0 + 0x13b0) = 0;
}

struct Unk0201e190Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_020a2ec4[];

void func_0201e190(u8 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200abfc((s32) a0 + 0x438);
    func_0200ac0c((s32) a0 + 0x438);
    v1 = (*(struct Unk0201e190Z **) &data_020aa2d4)->mUnk_08;
    func_02002960((*(struct Unk0201e190Z **) &data_020aa2d4), 0, ((u8 *) &data_020a2ed8), 0x4d6, data_020a2ec4);
    func_0200b0dc((void *) (a0 + 0x438), 0x1000169);
    func_0200b0dc((void *) (a0 + 0x454), 0x100016a);
    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) (a0 + 0x438), 0, 0, 0, 0);
    func_0200aca8((struct Unk0200aca8Z *) ((s32) a0 + 0x438), 0, 0, 0, 0x60);
    func_0200abe0((void *) ((s32) a0 + 0x438));
    func_0200abec((s32) a0 + 0x438);
    func_0200b0dc((void *) ((s32) a0 + 0x470), 0x100016b);
    func_0200b0dc((void *) (a0 + 0x48c), 0x100016c);
    v2 = (s32) a0 + 0x438;
    *(s32 *) ((u8 *) a0 + 0x4b0) = v2;
    v3 = 0;
    v4 = (s32) a0;
    do {
        v3++;
        *(s32 *) ((u8 *) v4 + 0x540) = v2;
        v4 += 0x88;
    } while (v3 < 4);
    *(s32 *) ((u8 *) a0 + 0x780) = v2;
    *(s32 *) ((u8 *) a0 + 0x808) = v2;
    func_02002960((*(struct Unk0201e190Z **) &data_020aa2d4), v1, ((u8 *) &data_020a2ed8), 0x4f2, data_020a2ec4);
    *(s32 *) ((u8 *) a0 + 0x13b0) = 1;
}
