#include "main/code_02006ae4.h"
#include "registers.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_020744a4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "array_delete.h"

struct Unk02006ae4Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02006ae4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk02006ae4Z *mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk02006ae4X {
    /* 00 */ struct Unk02006ae4Y mUnk_00[1];
};

struct Unk02006ae4W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02006ae4X *mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
};

void func_02006ae4(struct Unk02006ae4W *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02006ae4Y *v1;

    if (a1 >= a0->mUnk_14) {
        return;
    }
    v1 = &a0->mUnk_04->mUnk_00[a1];
    v1->mUnk_14->mUnk_08(v1, a2, a3, a4, a5, a6);
}

// non-matching: size: 8 bytes larger (0x7c vs 0x74); 13 words differ (first +0x4)
void *func_02006b38(void *a0, s32 a1) {
    switch (a1) {
        case 0:
            return G2_GetBG0CharPtr();
        case 1:
            return G2_GetBG1CharPtr();
        case 2:
            return (void *) G2_GetBG2CharPtr();
        case 3:
            return (void *) G2_GetBG3CharPtr();
        case 4:
            return G2S_GetBG0CharPtr();
        case 5:
            return G2S_GetBG1CharPtr();
        case 6:
            return (void *) G2S_GetBG2CharPtr();
        case 7:
            return (void *) G2S_GetBG3CharPtr();
        case 8:
            break;
        default:
            return 0;
    }
}

// non-matching: size: 8 bytes larger (0x7c vs 0x74); 13 words differ (first +0x4)
u16 *func_02006bac(void *a0, s32 a1) {
    switch (a1) {
        case 0:
            return (u16 *) G2_GetBG0ScrPtr();
        case 1:
            return (u16 *) G2_GetBG1ScrPtr();
        case 2:
            return (u16 *) G2_GetBG2ScrPtr();
        case 3:
            return (u16 *) G2_GetBG3ScrPtr();
        case 4:
            return (u16 *) G2S_GetBG0ScrPtr();
        case 5:
            return (u16 *) G2S_GetBG1ScrPtr();
        case 6:
            return (u16 *) G2S_GetBG2ScrPtr();
        case 7:
            return (u16 *) G2S_GetBG3ScrPtr();
        case 8:
            break;
        default:
            return 0;
    }
}

void UnkStruct_020064ac::func_v11(s32 a1, s32 a2) {
    func_02007ae8((struct Unk02007ae8 *) mUnk_18, a1, a2);
}

void UnkStruct_020064ac::func_v12(s32 a1) {
    func_02007af4((struct Unk02007af4 *) mUnk_18, a1);
}

void UnkStruct_020064ac::func_v10() {}

s32 UnkStruct_020064ac::func_v9() {
    return 0;
}

// non-matching: size: 12 bytes smaller (0xa0 vs 0xac); 9 words differ (first +0x60)
void func_02006c4c(struct Unk02006c4c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    if (a1 <= 0) {
        return;
    }
    do {
        a0->mUnk_04 = (a0->mUnk_04 & ~0xc00) | (a2 << 0xa);
        a0->mUnk_00 = (a0->mUnk_00 & ~0xc00) | (a3 << 0xa);
        a0->mUnk_04 = (a0->mUnk_04 & ~0xf000) | (a6 << 0xc);
        v2 = a0->mUnk_00;
        v3 = a5 == 0x100 || a5 == 0x300 ? (v2 & 0xc1fffcff) | a5 | (a7 << 0x19) : (v2 & 0xc1fffcff) | a5;
        a0->mUnk_00 = v3;
        v4 = a0->mUnk_00;
        v5 = a4 == 0 ? v4 & ~0x1000 : v4 | 0x1000;
        v1++;
        a0->mUnk_00 = v5;
        a0++;
    } while (v1 < a1);
}

struct Unk020a20ec_26 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov026_020dcfac_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02006cf8_4 *mUnk_0c;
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

struct Unk02013730_55 {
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

struct Unk02006cf8_4 {
    /* 000 */ struct Unk020a20ec_26 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 **mUnk_10;
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk0200b300C *mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ u8 pad_5c[0xc];
    /* 068 */ u16 mUnk_68;
    /* 06a */ u8 mUnk_6a;
    /* 06b */ u8 mUnk_6b;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_55 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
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
    /* 148 */ struct Unkov026_020dcfac_5 mUnk_148;
};

extern struct Unk020a20ec_26 data_020a20ec;

struct Unk02006cf8_4 *func_02006cf8(struct Unk02006cf8_4 *a0) {
    a0->mUnk_00 = &data_020a20ec;
    return a0;
}

struct Unk0200b8f8_12 {
    /* 00 */ struct Unk0201eb90_7 *mUnk_00;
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

struct Unk0201eb90_7 {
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

struct Unk0201e4f0_7 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90_7 mUnk_10;
    /* 088 */ struct Unk0201eb90_7 mUnk_88;
    /* 100 */ struct Unk0201eb90_7 mUnk_100;
    /* 178 */ u8 pad_178[0x78];
    /* 1f0 */ struct Unk0200b8f8_12 mUnk_1f0;
    /* 278 */ struct Unk0200b8f8_12 mUnk_278;
    /* 300 */ struct Unk0200b8f8_12 mUnk_300;
    /* 388 */ struct Unk0200b8f8_12 mUnk_388;
    /* 410 */ struct Unk0200b8f8_12 mUnk_410;
    /* 498 */ struct Unk0200b8f8_12 mUnk_498;
    /* 520 */ struct Unk0200b8f8_12 mUnk_520;
    /* 5a8 */ struct Unk0200b8f8_12 mUnk_5a8;
    /* 630 */ struct Unk0200b8f8_12 mUnk_630;
    /* 6b8 */ struct Unk0200b8f8_12 mUnk_6b8;
    /* 740 */ struct Unk0200b8f8_12 mUnk_740;
    /* 7c8 */ struct Unk0200b8f8_12 mUnk_7c8;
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

struct Unk0201dcc0_4 {
    /* 00 */ u8 pad_00[0x88];
};

struct Unk0200724c_4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200b874_5 {
    /* 00 */ struct Unkov030_020d5294B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x70];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
};

struct Unk02007b08_6 {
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

struct Unk02006d08_4 {
    /* 0000 */ struct Unk020a20ec_26 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x38];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ struct Unk0200724c_4 mUnk_50;
    /* 0064 */ u8 pad_64[0x34];
    /* 0098 */ struct Unk02007b08_6 mUnk_98[3];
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
    /* 0540 */ struct Unk0201dcc0_4 mUnk_540;
    /* 05c8 */ u8 pad_5c8[0x1b8];
    /* 0780 */ struct Unk0200b874_5 mUnk_780;
    /* 0808 */ struct Unk0200b874_5 mUnk_808;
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
    /* 08bc */ struct Unk0201e4f0_7 mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

struct Unk02006d08_4 *func_02006d08(struct Unk02006d08_4 *a0) {
    a0->mUnk_00 = &data_020a20ec;
    func_02006d98(a0);
    return a0;
}

struct Unk02006d08_4 *func_02006d28(struct Unk02006d08_4 *a0) {
    a0->mUnk_00 = &data_020a20ec;
    func_02006d98(a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_02006cf8::func_v2(s32 a1) {
    if (mUnk_08 != 0) {
        return;
    }
    mUnk_08 = (struct Unk0200696cB *) func_02094f20(a1, 0x3c, 8, 0, 0);
    mUnk_0c = (struct Unk0200724cB *) func_02001180(a1 << 5);
    mUnk_10 = a1;
}

void func_02006d98(struct Unk02006d08_4 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08;
    if (v1 != 0) {
        ((s32(*)(...)) __cxa_vec_delete)(v1, 0x3c, 8, func_02006540);
        a0->mUnk_08 = 0;
    }
    v2 = a0->mUnk_0c;
    if (v2 == 0) {
        return;
    }
    ((s32(*)(...)) func_020011b4)(v2);
    a0->mUnk_0c = 0;
}

// non-matching: size, frame: 12 bytes smaller (0x26c vs 0x278); 90 words differ (first +0x8)
void func_02006de4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                   s32 a12, s32 a13, s32 a14) {
    UnkStruct_02006cf8 *v17 = (UnkStruct_02006cf8 *) a0;
    struct Unk0200696cB *v1;
    struct Unk0200696cB *v2;
    s32 v3;
    struct Unk0200696cB *v4;
    struct Unk0200696cB *v5;
    s32 v6;
    struct Unk0200724cB *v7;
    struct Unk0200724cB *v8;
    struct Unk0200696cB *v9;
    struct Unk0200724cB *v10;
    struct Unk0200696cB *v11;
    struct Unk0200724cB *v12;
    struct Unk0200724cB *v13;
    struct Unk0200724cB *v14;
    struct Unk0200696cB *v15;
    NNSG2dFont *v16;

    if (a1 >= v17->mUnk_10) {
        return;
    }
    v1 = v17->mUnk_08;
    if (func_02009008(&data_020aa750, a12) < 2) {
        v2 = &v1[a1];
        v3 = 0;
    } else {
        v2 = &v1[a1];
        v3 = 1;
    }
    v2->mUnk_38 = v3;
    v17->mUnk_04 = func_02008fb8(&data_020aa750, a12);
    v17->mUnk_0c[a1].mUnk_18 = a13;
    v17->mUnk_0c[a1].mUnk_1c = a11;
    v17->mUnk_0c[a1].mUnk_08 = a2;
    if (v17->mUnk_0c[a1].mUnk_08 == 0) {
        u32 v6 = (reg_GX_DISPCNT & 0x1f00) >> 8;

        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | ((v6 | 0x10) << 8);
    } else {
        u32 v6 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;

        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | ((v6 | 0x10) << 8);
    }
    v17->mUnk_0c[a1].mUnk_00 = (struct Unk02006c4c *) a3;
    v4 = &v17->mUnk_08[a1];
    v4->mUnk_30 = a4;
    v4->mUnk_34 = a5;
    v5 = &v17->mUnk_08[a1];
    v5->mUnk_28 = a6;
    v6 = a8;
    v5->mUnk_2c = a7;
    v17->mUnk_0c[a1].mUnk_10 = v6;
    v7 = v17->mUnk_0c;
    v7[a1].mUnk_04 = a14;
    v8 = &v17->mUnk_0c[a1];
    v9 = &v17->mUnk_08[a1];
    v6 = v7[a1].mUnk_08 == 0 ? 0x6400000 : 0x6600000;
    func_0206bc04(&v9->mUnk_00, v6 + (v8->mUnk_10 << v8->mUnk_04 << 5), v9->mUnk_30, v9->mUnk_34, 4);
    v10 = v17->mUnk_0c;
    v11 = &v17->mUnk_08[a1];
    v12 = &v10[a1];
    v17->mUnk_0c[a1].mUnk_0c = func_0206bdf4(v10[a1].mUnk_00, v11->mUnk_30, v11->mUnk_34, v11->mUnk_28, v11->mUnk_2c, 0,
                                             v12->mUnk_10, v12->mUnk_04);
    v13 = v17->mUnk_0c;
    v14 = &v13[a1];
    func_02006c4c(v13[a1].mUnk_00, v14->mUnk_0c, 0, 0, 0, 0, v14->mUnk_1c, 0);
    v15 = &v17->mUnk_08[a1];
    v16 = v17->mUnk_04;
    v15->mUnk_18.mUnk_00 = &v15->mUnk_00;
    v15->mUnk_18.mUnk_04 = v16;
    v15->mUnk_18.mUnk_08 = a9;
    v15->mUnk_18.mUnk_0c = a10;
    v17->func_v7(a1, v17->mUnk_0c[a1].mUnk_18);
}

struct Unk0200705cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk0200705cY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk0200705cZ *mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk0200705cX {
    /* 00 */ struct Unk0200705cY mUnk_00[1];
};

struct Unk0200705cW {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk0200705cX *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

void func_0200705c(struct Unk0200705cW *a0, s32 a1, s32 a2) {
    struct Unk0200705cY *v1;

    if (a1 >= a0->mUnk_10) {
        return;
    }
    v1 = &a0->mUnk_08->mUnk_00[a1];
    v1->mUnk_14->mUnk_04(v1, a2);
}

struct Unk0200708cZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk0200708cY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk0200708cZ *mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk0200708cX {
    /* 00 */ struct Unk0200708cY mUnk_00[1];
};

struct Unk0200708cW {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk0200708cX *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

void func_0200708c(struct Unk0200708cW *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk0200708cY *v1;

    if (a1 >= a0->mUnk_10) {
        return;
    }
    v1 = &a0->mUnk_08->mUnk_00[a1];
    v1->mUnk_14->mUnk_08(v1, a2, a3, a4, a5, a6);
}

struct Unk0200747c_4 {
    /* 00 */ struct Unk02007694 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020070e0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk020070e0B *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0200747c_4 mUnk_14;
};

struct Unk0200747cB_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0206abb0 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020070e0B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0200747cB_4 mUnk_18;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

s32 func_020077f4(...);

void func_020070e0(struct Unk020070e0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk020070e0B *v1;

    if (a1 >= a0->mUnk_10) {
        return;
    }
    v1 = &a0->mUnk_08[a1];
    if (v1->mUnk_38 == 0) {
        ((s32(*)(...)) func_0200747c)(&a0->mUnk_14, &v1->mUnk_18, v1->mUnk_30 << 3, a2, a3, a4, a5, a6);
        return;
    }
    func_020077f4(&a0->mUnk_14, &v1->mUnk_18, v1->mUnk_34 << 3, a2, a3, a4, a5, a6);
}

void UnkStruct_02006cf8::func_v4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (a1 >= mUnk_10) {
        return;
    }
    func_020078f0(mUnk_14, (s32) &mUnk_08[a1].mUnk_18, a2, a3, a4, a5, a6, a7);
}

struct Unk020071e0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ u8 mUnk_14[0x4];
};

s32 func_02007a30(...);

void func_020071e0(struct Unk020071e0 *a0, s32 a1, s32 a2, s32 a3) {
    func_02007a30(a0->mUnk_14, a1 * 0x3c + a0->mUnk_08 + 0x18, a2, a3);
}

s32 UnkStruct_02006cf8::func_v6(s32 a1, void *a2) {
    return func_0206ac44(func_02008fb8(&data_020aa750, a1), 0, (u8 *) a2, 0);
}

void func_02007228(UnkStruct_02006cf8 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0200696cB *v1;

    if (a1 >= a0->mUnk_10) {
        return;
    }
    v1 = &a0->mUnk_08[a1];
    v1->mUnk_28 = a2;
    v1->mUnk_2c = a3;
}

void func_0200724c(UnkStruct_02006cf8 *a0, s32 a1, s32 a2) {
    if (a1 < a0->mUnk_10) {
        a0->mUnk_0c[a1].mUnk_14 = a2;
    }
}

s32 UnkStruct_02006cf8::func_v9(s32 a1) {
    return 0;
}

// non-matching: size, frame: 4 bytes smaller (0x1ec vs 0x1f0); 56 words differ (first +0x64)
void UnkStruct_02006cf8::func_v10(s32 a1) {
    struct Unk0200696cB *v1 __attribute__((aligned(4)));
    struct Unk0200724cB *v2;
    struct Unk0200724cB *v3;
    struct Unk0200724cB *v4;
    struct Unk0200724cB *v5;
    struct Unk0200726cX *v6;
    s32 v7;
    s32 v8;
    struct Unk02006c4c *v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 *v14;
    s32 v15;
    s32 v16;
    struct Unk0200724cB *v17;
    struct Unk0200724cB *v18;
    s32 v19;
    s32 b16[2];
    struct Unk0200726cX b24;

    v1 = &mUnk_08[a1];
    v2 = mUnk_0c;
    v3 = &v2[a1];
    mUnk_0c[a1].mUnk_0c =
        func_0206bdf4(v2[a1].mUnk_00, v1->mUnk_30, v1->mUnk_34, v1->mUnk_28, v1->mUnk_2c, 0, v3->mUnk_10, v3->mUnk_04);
    v4 = mUnk_0c;
    v5 = &v4[a1];
    if (v5->mUnk_14 == 1) {
        v6 = &b24;
        v6->mUnk_00 = data_02096b14.mUnk_00;
        v7 = 0;
        v8 = 0;
        if (v5->mUnk_0c > 0) {
            do {
                v9 = v4[a1].mUnk_00;
                v8++;
                v10 = v9[v8].mUnk_00;
                v9[v8].mUnk_00 = (v10 & 0xfe00ffff) | (u32) (v7 + ((u32) (v10 << 7) >> 0x17) << 0x17) >> 7;
                v11 = mUnk_0c[a1].mUnk_00[v8].mUnk_00;
                v7 += v6->mUnk_00.mUnk_00[(u32) (v11 << 0x10) >> 0x1e][v11 >> 0x1e];
            } while (v8 < mUnk_0c[a1].mUnk_0c);
        }
        v12 = mUnk_0c[a1].mUnk_08;
        v13 = 0;
        b16[0] = 0x1000;
        v19 = v12 == 0 ? 0x7000000 : 0x7000400;
        b16[1] = 0x800;
        v14 = b16;
        do {
            v15 = v19 + (v13 * 4 << 3);
            v16 = v14[v13] << 0xc >> 0x10;
            *(u16 *) (v15 + 6) = v16;
            *(u16 *) (v15 + 0xe) = 0;
            *(u16 *) (v15 + 0x16) = 0;
            v13++;
            *(u16 *) (v15 + 0x1e) = v16;
        } while (v13 < 2);
        v17 = mUnk_0c;
        v18 = &v17[a1];
        func_02006c4c(v17[a1].mUnk_00, v18->mUnk_0c, 0, 0, 0, 0x300, v18->mUnk_1c, 1);
        return;
    }
    func_02006c4c(v4[a1].mUnk_00, v5->mUnk_0c, 0, 0, 0, 0, v5->mUnk_1c, 0);
}

void UnkStruct_02006cf8::func_v11(s32 a1, s32 a2) {
    func_02007ae8((struct Unk02007ae8 *) mUnk_14, a1, a2);
}

void UnkStruct_02006cf8::func_v12(s32 a1) {
    func_02007af4((struct Unk02007af4 *) mUnk_14, a1);
}

// non-matching: regs: 1 word differs (first +0x188)
void func_0200747c(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, s32 a7) {
    s32 v1;
    s32 v2;
    s32 v3;
    NNSG2dFont *v4;
    SplitCharFunc *v5;
    s32 v6;
    s32 v7;

    v1 = a1->mUnk_08;
    v2 = a3;
    a0->mUnk_20 = a5;
    a0->mUnk_00 = a6;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a1->mUnk_0c + a1->mUnk_04->mPRes->mLinefeed - 4;
    if (a7 != 0) {
        v2 -= (v3 = func_0206ac44(a1->mUnk_04, a1->mUnk_08, a0->mUnk_00, 0)) % 2 + v3 / 2;
    }
    a0->mUnk_10 = v2;
    a0->mUnk_14 = a4;
    v4 = a1->mUnk_04;
    v5 = v4->mCbCharSpliter;
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_14;
    while (TRUE) {
        v6 = v5(a0);
        if (v6 != 0) {
            if (v6 == 0x5b) {
                v7 = v5(a0);
                switch (v7) {
                    case 0x45:
                        func_02007638(a0);
                        break;
                    case 0x52:
                        func_02007660(a0);
                        break;
                    case 0x43:
                        func_02007694(a0);
                        break;
                    case 0x4d:
                        func_020076f8(a0);
                        break;
                    case 0x50:
                        func_02007734(a0);
                        break;
                    case 0x4e:
                        func_02007794(a0);
                        break;
                }
            } else {
                a0->mUnk_18 =
                    a0->mUnk_18 +
                    func_0206bab4(a1->mUnk_00, v4, (s32) a0->mUnk_18, (s32) a0->mUnk_1c, (u32) a0->mUnk_20, v6) + v1;
            }
            continue;
        }
        if (a0->mUnk_08 == 0) {
            break;
        }
        a0->mUnk_08 = 0;
        a0->mUnk_00 = a0->mUnk_04;
    }
}

void func_02007638(struct Unk0200747c *a0) {
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_1c + a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_02007660(struct Unk0200747c *a0) {
    s32 v1;

    a0->mUnk_18 = a0->mUnk_10;
    v1 = a0->mUnk_1c + a0->mUnk_0c;
    a0->mUnk_1c = v1;
    a0->mUnk_1c = v1 + a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_02007694(struct Unk0200747c *a0) {
    struct Unk02096b44 *v1;
    struct Unk02096b44 b0;

    v1 = &b0;
    a0->mUnk_00++;
    v1->mUnk_00 = data_02096b44.mUnk_00;
    a0->mUnk_20 = v1->mUnk_00.mUnk_00[*a0->mUnk_00 & 0xf];
    a0->mUnk_00++;
    a0->mUnk_00++;
}

// non-matching: order: 5 words differ (first +0x8)
void func_020076f8(struct Unk0200747c *a0) {
    a0->mUnk_00 = (a0->mUnk_00 + 2);
    a0->mUnk_04 = (a0->mUnk_00 + 2);
    a0->mUnk_00 = (u8 *) (data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4);
    a0->mUnk_08 = 1;
}

// non-matching: size, frame: 8 bytes smaller (0x58 vs 0x60); 17 words differ (first +0x0)
void func_02007734(struct Unk0200747c *a0) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    s32 v4;

    v1 = a0->mUnk_00 + 1;
    a0->mUnk_00 = v1;
    v2 = a0->mUnk_00 + 1;
    v3 = v2 + 1;
    v4 = func_02007af4((struct Unk02007af4 *) a0, *v1 & 0xf);
    a0->mUnk_00 = v2;
    a0->mUnk_00 = v3;
    a0->mUnk_04 = v3;
    a0->mUnk_00 = (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010c, v4);
    a0->mUnk_08 = 1;
}
