#include "ov002/code_02106f1c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02106254.h"
#include "ov002/code_02107bb0.h"
#include "registers.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "ov002/code_020e18b4.h"

struct Unkov002_02106f1cB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 (*mUnk_3c)(...);
};

struct Unkov002_02106f1cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_021247b4 data_ov002_021247b4 = {0x42, 0xad};
s32 data_ov002_021247bc[7] = {0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c};
s32 data_ov002_021247d8[7] = {0xb, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15};

// non-matching: size, frame: 12 bytes smaller (0x1b8 vs 0x1c4); 35 words differ (first +0x68)
void func_ov002_02106f1c(struct Unkov002_02106f1cB **a0) {
    u8 sp1c[32];
    struct Unkov002_02106f1cZ sp0;

    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) func_02073f6c)(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xc;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xd;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.mUnk_00 = 0;
    sp0.mUnk_08 = 0;
    sp0.mUnk_04 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xe;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xf;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_020094f8)(4, 0);
    ((s32(*)(...)) func_020094f8)(5, 1);
    ((s32(*)(...)) func_020094f8)(6, 2);
    ((s32(*)(...)) func_020094f8)(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1f00;
    ((UnkVirtuals *) a0)->func_v15();
    ((s32(*)(...)) OS_WaitVBlankIntr)();
    ((s32(*)(...)) func_02009e60)(sp1c);
}

void UnkStruct_02106cc4::func_v15() {
    reg_G2S_DB_WIN0H = 0x6df9;
    reg_G2S_DB_WIN0V = 0x889;
    reg_G2S_DB_WIN1H = 0x65ff;
    reg_G2S_DB_WIN1V = 0x91;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x2b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x6000;
}

void UnkStruct_02106cc4::func_v4() {
    (*(s32 *) ((u8 *) this + 0x23f4)) = 0;
    (*(s32 *) ((u8 *) this + 0x240c)) = 0;
}

struct Unkov002_0211fb68B_7 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_25 {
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

struct Unkov002_020f4d20_7 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_25 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_25 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_25 mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_7 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4_6 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_7 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_9 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_7 mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70_8 mUnk_2000;
};

struct Unkov002_020d3894B_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_8 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_8 mUnk_70;
};

struct Unkov002_020f4670_7 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_7 {
    /* 0000 */ struct Unkov002_0211fb68B_7 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_8 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_6 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670_7 mUnk_5000;
};

struct Unk02009064_23 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_23 *mUnk_28;
    /* 2c */ struct Unk02009064_23 *mUnk_2c;
};

struct Unk02040ec4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 mUnk_04[0x94];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
};

s32 func_ov002_0210783c(...);
s32 func_ov002_02107c98(...);
s32 func_ov002_02107e00(...);
struct Unk02040ec4 *_Znwm(...);
struct Unk02040ec4 *func_02040ec4(...);
s32 func_ov002_02107cd8(...);
s32 func_ov002_02107f5c(...);

// non-matching: size: 196 bytes larger (0x39c vs 0x2d8); 93 words differ (first +0xc)
s32 func_ov002_02107170(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02040ec4 *v6;
    s32 v7;
    struct Unk02040ec4 *v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = *(s32 *) ((u8 *) a0 + 0x23f4);
    switch (v1) {
        case 0:
            ((s32(*)(...)) DC_StoreAll)();
            ((s32(*)(...)) func_0201620c)(a0 + 8, 1, 0);
            v2 = *(s32 *) ((u8 *) a0 + 0x23fc);
            if (v2 != 0) {
                if (v2 != 0) {
                    ((s32(*)(...)) func_02019b88)(v2);
                    ((struct Unk02009064_23 * (*) (...)) func_0200119c)(v2);
                }
                *(s32 *) ((u8 *) a0 + 0x23fc) = 0;
            }
            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x3c))(a0);
            ((s32(*)(...)) func_02018354)(a0 + 8, 1, 0x1358, 0, 0x1c00, 0xc, 0, 0);
            v3 = a0;
            *(s32 *) ((u8 *) v3 + 0x23f4) = 1;
            *(s32 *) ((u8 *) v3 + 0x240c) = 0;
        l56:;
            if (((s32(*)(...)) func_0201849c)(a0 + 8) != 0) {
                ((UnkStruct_02106cc4 *) a0)->func_ov002_021077b8();
                *(s32 *) ((u8 *) a0 + 0x23f4) = 0x65;
            l65:;
                if (func_ov002_0210783c(a0) != 0) {
                    func_ov002_02107c98(a0);
                    v4 = *(s32 *) ((u8 *) ((struct Unkov002_021260e0_7 **) &data_ov002_021260e0));
                    func_ov002_02107e00(
                        a0, *(u16 *) ((u8 *) (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v4) + 0x7c))(v4) + 0x76));
                    v5 = *(s32 *) ((u8 *) a0 + 0x23e8);
                    if (v5 != 0) {
                        if (v5 != 0) {
                            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v5) + 4))(v5);
                        }
                        *(s32 *) ((u8 *) a0 + 0x23e8) = 0;
                    }
                    v6 = _Znwm(0x28cc);
                    if (v6) {
                        v6 = func_02040ec4(v6);
                    }
                    v7 = a0;
                    *(struct Unk02040ec4 **) ((u8 *) v7 + 0x23e8) = v6;
                    v8 = *(struct Unk02040ec4 **) ((u8 *) v7 + 0x23e8);
                    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v8) + 0x14))(v8, 0x65, 2, 0xa0, 0x90);
                    *(s32 *) ((u8 *) a0 + 0x23f4) = 0x66;
                l109:;
                    ((s32(*)(...)) func_02016704)(a0 + 8, 1, 0, 0, 0x1000115, -1, -1);
                    ((s32(*)(...)) func_02016704)(a0 + 8, 1, 1, 1, 0x1000115, -1, -1);
                    func_ov002_02107cd8(a0);
                    *(s32 *) ((u8 *) a0 + 0x23f4) = 2;
                    ((s32(*)(...)) func_ov002_0210779c)(a0, *(s32 *) ((u8 *) (&data_020bd32c) + 8) << 0x1e >> 0x1f);
                    v9 = *(s32 *) ((u8 *) a0 + 0x23e8);
                    if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v9) + 0xc))(v9, 1, 2, 8) != 0) {
                        v10 = a0;
                        (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v10) + 0x48))(
                            v10,
                            *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unkov002_021260e0_7 **) &data_ov002_021260e0)) +
                                      0x1f34));
                        *(s32 *) ((u8 *) a0 + 0x23f4) = 3;
                        v11 = a0;
                        if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v11) + 0x4c))(v11) != 0) {
                            func_ov002_02107f5c(a0);
                            *(s32 *) ((u8 *) a0 + 0x23f4) = 4;
                            return 1;
                        }
                    }
                }
            }
            break;
        case 1:
            goto l56;
        case 0x65:
            goto l65;
        case 0x66:
            goto l109;
        case 2:
            v9 = *(s32 *) ((u8 *) a0 + 0x23e8);
            if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v9) + 0xc))(v9, 1, 2, 8) != 0) {
                v10 = a0;
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v10) + 0x48))(
                    v10, *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unkov002_021260e0_7 **) &data_ov002_021260e0)) +
                                   0x1f34));
                *(s32 *) ((u8 *) a0 + 0x23f4) = 3;
                v11 = a0;
                if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v11) + 0x4c))(v11) != 0) {
                    func_ov002_02107f5c(a0);
                    *(s32 *) ((u8 *) a0 + 0x23f4) = 4;
                    return 1;
                }
            }
            break;
        case 3:
            v11 = a0;
            if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v11) + 0x4c))(v11) != 0) {
                func_ov002_02107f5c(a0);
                *(s32 *) ((u8 *) a0 + 0x23f4) = 4;
                return 1;
            }
            break;
        case 4:
            return 1;
    }
    return 0;
}

void UnkStruct_02106cc4::func_v12() {
    *(s32 *) ((u8 *) this + 0x23f8) = 0;
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) this) + 0x48))(
        this, *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_021260e0) + 0x1f34));
}

struct Unkov002_0210747cZ {
    /* 00 */ s32 pad_00[19];
    /* 4c */ s32 (*mUnk_4c)(...);
};

struct Unkov002_0210747cY {
    /* 00 */ s32 pad_00[31];
    /* 7c */ s32 (*mUnk_7c)(...);
};

struct Unkov002_0210747cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0210747c(struct Unkov002_0210747cZ **a0) {
    struct Unkov002_0210747cY **v1;

    if (((UnkVirtuals *) a0)->func_v19() == 0) {
        return 0;
    }
    ((UnkStruct_02106cc4 *) a0)->func_ov002_02107c98();
    ((s32(*)(...)) func_ov002_02107cd8)(a0);
    v1 = (*(struct Unkov002_0210747cY ***) &data_ov002_021260e0);
    ((UnkStruct_02106cc4 *) a0)->func_ov002_02107e00(*(u16 *) ((u8 *) ((UnkVirtuals *) v1)->func_v31() + 0x76));
    func_ov002_0210779c((struct Unkov002_02106884B *) a0,
                        (*(struct Unkov002_0210747cX *) &data_020bd32c).mUnk_08 << 0x1e >> 0x1f);
    return 1;
}

struct Unk02017d5cD_3 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_3 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_3 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_3 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_3 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_3 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_3 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov002_021074f4 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk020161dc_3 mUnk_08;
    /* 2380 */ u8 pad_2380[0x68];
    /* 23e8 */ struct Unkov002_021074f4C **mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0x8];
    /* 23f4 */ s32 mUnk_23f4;
};

struct Unkov002_021074f4C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov002_021074f4(struct Unkov002_021074f4 *a0) {
    struct Unkov002_021074f4C **v1;
    struct Unkov002_021074f4C **v2;

    v1 = a0->mUnk_23e8;
    if (v1) {
        (*v1)->mUnk_10(v1);
    }
    v2 = a0->mUnk_23e8;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_23e8 = 0;
    }
    a0->mUnk_23f4 = 0;
    ((s32(*)(...)) func_02017d5c)(&a0->mUnk_08);
}

struct Unkov002_0210755c {
    /* 0000 */ u8 pad_00[0x23e8];
    /* 23e8 */ struct Unkov002_0210755cC **mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unkov002_0210755cC {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void func_ov002_0210755c(struct Unkov002_0210755c *a0, s32 a1, s32 a2) {
    struct Unkov002_0210755cC **v1;

    a0->mUnk_23ec = a1;
    a0->mUnk_23f0 = a2 - 0x10 / func_ov002_02108184((UnkStruct_02106cc4 *) a0);
    v1 = a0->mUnk_23e8;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_18(v1, a0->mUnk_23ec, a0->mUnk_23f0);
}

void UnkStruct_02106cc4::func_ov002_021075b0(s32 a1, s32 a2, s32 a3) {
    (*(s32 *) ((u8 *) this + 0x23ec)) = a1;
    (*(s32 *) ((u8 *) this + 0x23f0)) = a2 - 0x10 / a3;
}

s32 UnkStruct_02106cc4::func_v7() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0);
    if (*(s32 *) ((u8 *) this + 0x2404) != 0) {
        v2 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x2c))(v1, -1);
        v3 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0x2c))(v2);
        v4 = func_ov002_02108184(this);
        func_ov002_021075b0((*(s32 *) ((u8 *) v3) >> 0xc) / v4, (*(s32 *) ((u8 *) v3 + 4) >> 0xc) / v4, v4);
    }
    func_02017f4c((struct Unk02017f7cY *) ((s32) this + 8), 0x1000);
    func_ov002_02107f5c();
    if (*(s32 *) ((u8 *) this + 0x23e8) != 0) {
        func_020411ac();
    }
    return -2;
}

struct Unk020182e8B {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mUnk_1000[0x4];
};

struct Unkov002_02107698 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x23e0];
    /* 23e8 */ struct Unkov002_02107698C **mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unkov002_02107698C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov002_02107698(struct Unkov002_02107698 *a0) {
    struct Unkov002_02107698C **v1;

    func_020182e8(a0->mUnk_08);
    v1 = a0->mUnk_23e8;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_1c(v1, a0->mUnk_23ec, a0->mUnk_23f0);
    func_020411b4((struct Unk01ff8050B **) a0->mUnk_23e8);
}

void UnkStruct_02106cc4::func_v9() {}

void UnkStruct_02106cc4::func_v10() {
    struct Unk020418ac *v1;

    v1 = (*(struct Unk020418ac **) ((u8 *) this + 0x23e8));
    if (v1 == 0) {
        return;
    }
    func_020411b8(v1);
}

void UnkStruct_02106cc4::func_v18(s32 a1) {
    struct Unk01ff8050B **v1;

    v1 = (*(struct Unk01ff8050B ***) ((u8 *) this + 0x23e8));
    if (!v1) {
        return;
    }
    (*v1)->mUnk_20(v1, a1);
}

s32 UnkStruct_02106cc4::func_v19() {
    struct Unk01ff8050B **v1;

    v1 = (*(struct Unk01ff8050B ***) ((u8 *) this + 0x23e8));
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_24(v1);
}

void UnkStruct_02106cc4::func_v11() {}

void UnkStruct_02106cc4::func_v16() {
    s32 v1;
    s32 v2;

    v1 = data_ov002_021247b4.mUnk_04;
    v2 = data_ov002_021247b4.mUnk_00;
    func_02016d6c((struct Unk02016c84Y *) (((s32) this) + 8), 1, 0xa, 1);
    func_0201734c((struct Unk02016c84Y *) (((s32) this) + 8), 1, 0xa, v1, v2);
}

void func_ov002_0210779c(struct Unkov002_02106884B *a0, s32 a1) {
    func_02016fb8((struct Unk02016c84Y *) a0->mUnk_08, 1, 0xa, a1);
}

struct Unkov002_02117438_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unk0200b8f8_2 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_3 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_3 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_3 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_2 mUnk_34;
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

struct Unkov002_0210783c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x22d0];
    /* 22d8 */ struct Unk0201a5f8_3 *mUnk_22d8;
    /* 22dc */ u8 pad_22dc[0x59c];
    /* 2878 */ s32 mUnk_2878;
    /* 287c */ s32 mUnk_287c[7];
    /* 2898 */ s32 mUnk_2898[1];
};

extern s32 data_ov002_021247bc[];
extern s32 data_ov002_021247d8[];
s32 func_ov002_02107bb0(...);

void UnkStruct_02106cc4::func_ov002_021077b8() {
    s32 v1;

    v1 = data_020bd32c.func_0205c3a4_inline2();
    if (v1) {
        v1 = 1;
    }
    *(struct Unk02018cb0Z **) ((u8 *) this + 0x2878) =
        func_02018cb0((struct Unk02018cb0X *) ((u8 *) this + 8), 1, (v1 << 2) + 0xd8e, (v1 << 2) + 0xd8d,
                      (v1 << 2) + 0xd8f, (v1 << 2) + 0xd90, 1, 1);
    func_ov002_02107a0c((s32) this);
}

// non-matching: order: 6 words differ (first +0x98)
s32 func_ov002_0210783c(struct Unkov002_0210783c *a0) {
    s32 v2;
    Unk020bd32c *v1;
    struct Unkov002_02117438_3 *v3;
    s32 v4;
    s32 v5;

    if (((s32(*)(...)) func_02018fc4)(a0->mUnk_08) != 0) {
        ((struct Unk0201a5f8_3 * (*) (...)) func_0201a5f8)(a0->mUnk_22d8, 0x2c)->mUnk_04 = 0;
        ((s32(*)(...)) func_02016f68)(a0->mUnk_08, 1, 0xa, a0->mUnk_2878, 0);
        v1 = &data_020bd32c;
        v2 = 0;
        for (; v2 < ((s32(*)(...)) func_0205cbb4)(v1, -1); v2++) {
            v3 = ((struct Unkov002_02117438_3 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c),
                                                                          ((s32(*)(...)) func_0205cc5c)(v1, v2, -1));
            ((s32(*)(...)) func_02016f68)(a0->mUnk_08, 1, data_ov002_021247d8[v2], a0->mUnk_287c[v2], 0);
            ((s32(*)(...)) func_02016f68)(a0->mUnk_08, 1, data_ov002_021247bc[v2], a0->mUnk_2898[v2], 0);
            v4 = v3->mUnk_31;
            v5 = ((u32(*)(...)) func_0205ccf0)(v1, v2, -1) == 0x58010fff ||
                 (0xfff & (((u32(*)(...)) func_0205ccf0)(v1, v2, -1) >> 0x10)) == 0x801 ||
                 (0xfff & (((u32(*)(...)) func_0205ccf0)(v1, v2, -1) >> 0x10)) == 0x803;
            func_ov002_02107bb0(a0, v2, v4, v5);
        }
        while (v2 < 7) {
            func_ov002_02107bb0(a0, v2, -1, 0);
            v2++;
        }
        return 1;
    }
    return 0;
}

struct Unkov002_02107a0cZ {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0xb];
    /* 3c */ u16 mUnk_3c;
};

void func_ov002_02107a0c(s32 a0) {
    u8 *pD = (u8 *) &data_020bd37c;

    u8 *gd32c = ((u8 *) &data_020bd32c);
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_02107a0cZ *v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    if (((s32 (*)(...)) func_0205cbb4)(gd32c, v1 - 1) > 0) {
        do {
            v2 = ((struct Unkov002_02107a0cZ * (*)(...)) func_0205f25c)(pD, ((s32 (*)(...)) func_0205cc5c)(gd32c, v1, -1));
            if (v2) {
                v3 = v2->mUnk_3c * 0x4;
                *(s32 *)((u8 *)a0 + (v1 << 2) + 0x287c) = ((s32 (*)(...)) func_02018cb0)(a0 + 8, 1, v3 + 0xe7a, v3 + 0xe79, v3 + 0xe7b, v3 + 0xe7c, 1, 1);
            }
            v1++;
        } while (v1 < ((s32 (*)(...)) func_0205cbb4)(gd32c, -1));
    }
    s32 v4 = 0;
    v5 = 3;
    if (((s32 (*)(...)) func_0205cbb4)(gd32c, v4 - 1) > 0) {
        do {
            v6 = ((struct Unkov002_02107a0cZ * (*)(...)) func_0205f25c)(pD, ((s32 (*)(...)) func_0205cc5c)(gd32c, v4, -1))->mUnk_30 * 0x4;
            *(s32 *)((u8 *)a0 + (v4 << 2) + 0x2898) = ((s32 (*)(...)) func_02018cb0)(a0 + 8, 1, v6 + 0xe4a, v6 + 0xe49, v6 + 0xe4b, v6 + 0xe4c, v5, 1);
            v4++;
            v5 = -3;
        } while (v4 < ((s32 (*)(...)) func_0205cbb4)(gd32c, -1));
    }
    for (;;) {
        if (v4 >= 7)
            break;
        v7 = a0 + (v4 << 2);
        *(s32 *)((u8 *)v7 + 0x287c) = 0;
        v4++;
        *(s32 *)((u8 *)v7 + 0x2898) = 0;
    }
}
