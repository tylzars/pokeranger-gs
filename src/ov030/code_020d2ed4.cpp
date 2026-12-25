#include "ov030/code_020d2ed4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0201d5ac.h"
#include "main/code_02020bd4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d4640_ov030.h"
#include "main/code_02001000.h"
#include "main/code_0201c47c.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d3254.h"
#include "code_020744a4.h"
#include "main/code_0201f814.h"
#include "main/code_0204123c.h"
#include "main/code_0201d73c.h"
#include "main/code_0205c43c.h"
#include "ov030/code_020d00c0_ov030.h"
#include "code_0206cc18.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "code_02074110.h"
#include "code_02073f6c.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0201fd68.h"

struct Unkov030_020d2ed4X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

s32 func_0201fd40(...);
s32 func_0202208c(...);

struct Unkov030_020d3088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unk0201fcec *mUnk_0c;
    /* 010 */ struct Unkov030_020d3088C *mUnk_10;
    /* 014 */ u8 pad_14[0xc6c];
    /* c80 */ s32 mUnk_c80;
    /* c84 */ u8 pad_c84[0x4];
    /* c88 */ u8 mUnk_c88;
};

struct Unk020b7c7c_9 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b7b38_6 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_9 mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unk0201fcec {
    /* 0000 */ u8 pad_00[0x34a4];
    /* 34a4 */ u8 mUnk_34a4[0x44];
    /* 34e8 */ struct Unk0201fcecC *mUnk_34e8;
    /* 34ec */ u8 pad_34ec[0x1a4];
};

struct Unkov030_020d3088C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov030_020d2ed4Z_j {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[5];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov030_020d2ed4Y_j {
    /* 000 */ struct Unkov030_020d2ed4Z_j *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[5];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[793];
    /* c8c */ s32 mUnk_c8c;
};

// non-matching: size, frame: 4 bytes smaller (0x1b0 vs 0x1b4); 68 words differ (first +0x0)
void func_ov030_020d2ed4(struct Unkov030_020d2ed4Y_j *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 3:
            break;
        default:
            return;
        case 0:
            return;
        case 1:
            if (((s32(*)(...)) func_02022664)(((u8 *) &data_020b61b0), 0) != 0) {
                return;
            }
            ((s32(*)(...)) func_0201fd40)(a0->mUnk_0c);
            v2 = a0->mUnk_c8c == 1 ? 2 : 3;
            a0->mUnk_04 = v2;
            return;
        case 2:
            if (((struct Unkov030_020d2ed4X * (*) (...)) func_02001d9c)(((u8 *) &data_020aa19c))->mUnk_0c != 0) {
                ((s32(*)(...)) func_0201cec8)(((u8 *) &data_020b4da4));
                a0->mUnk_c8c = 0;
                a0->mUnk_04 = 3;
            } else if (((s32(*)(...)) func_0201ceac)(((u8 *) &data_020b4da4)) == 0) {
                ((s32(*)(...)) func_0201cec8)(((u8 *) &data_020b4da4));
                a0->mUnk_c8c = 0;
                a0->mUnk_04 = 3;
                return;
            }
            break;
        case 4:
            a0->mUnk_24 = a0->mUnk_24 + 1;
            ((UnkVirtuals *) a0)->func_v13(2);
            if (a0->mUnk_24 == 0x64) {
                ((s32(*)(...)) func_0202208c)(((u8 *) &data_020b617c), 0xec);
            }
            if (a0->mUnk_24 != 0x78) {
                return;
            }
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0xf, 2);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0xf, 2);
            a0->mUnk_04 = 5;
            return;
    }
    v3 = ((UnkVirtuals *) a0)->func_v7(a1);
    if (v3 <= 0) {
        if (v3 >= 0) {
            return;
        }
        ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0xf, 1);
        ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0xf, 1);
        a0->mUnk_04 = 6;
    } else {
        a0->mUnk_24 = 0;
        a0->mUnk_04 = 4;
    }
}

void func_ov030_020d3088(struct Unkov030_020d3088 *a0, s32 a1) {
    struct Unk0201fcec *v1;
    struct Unkov030_020d3088C **v2;

    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    func_0201fd58((UnkStruct_0201fa34 *) a0->mUnk_0c);
    func_0201fcec((struct Unk0201fcec_2 *) a0->mUnk_0c);
    v1 = a0->mUnk_0c;
    if (v1) {
        if (v1) {
            func_0201faa4((s32) v1);
            func_0200119c(v1);
        }
        a0->mUnk_0c = 0;
    }
    func_02041adc((struct Unk02041adcZ *) ((struct Unk020b7b38_6 *) &data_020b7b38));
    v2 = &a0->mUnk_10;
    ((UnkVirtuals *) v2)->func_v4();
    func_0200e920((struct Unk0200e724Z *) (a1 + 0x18), (struct Unk0200e61cZ *) a0->mUnk_c80);
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    func_0205c43c((&data_020bd32c), 0xf, a0->mUnk_c88);
}

struct Unkov030_020d313c_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02020b80 *mUnk_0c;
    /* 010 */ struct Unkov030_020d313cC *mUnk_10;
    /* 014 */ u8 pad_14[0x2c];
    /* 040 */ u8 mUnk_40[0xc44];
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 pad_c88[0x8];
    /* c90 */ u8 mUnk_c90[0x4];
};

struct Unkov030_020d5e30_4 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x28];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d313cC {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_02020b80(...);

void func_ov030_020d313c(struct Unkov030_020d313c_3 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov030_020d313cC **v6;

    v1 = a0->mUnk_08;
    v2 = (v1 & 1) != 0;
    if (v2 == 1) {
        v3 = (v1 & 2) != 0;
        v4 = a0->mUnk_08;
        v5 = v3 == 1 ? v4 & ~3 : v4 | 2;
        a0->mUnk_08 = v5;
        *(volatile s32 *) 0x4000064 = 0x80300010 | (a0->mUnk_c84 << 0x10);
        func_0203ed2c((struct Unk0200cef8 *) a0->mUnk_40);
        return;
    }
    ((s32(*)(...)) func_0201dd18)(((u8 *) &data_020b4da4));
    v6 = &a0->mUnk_10;
    ((UnkVirtuals *) v6)->func_v7();
    func_02041d28((struct Unk02041b64X *) ((struct Unk020b7b38_6 *) &data_020b7b38));
    func_02020b80(a0->mUnk_0c);
    ((s32(*)(...)) func_ov030_020d0700)(((struct Unkov030_020d5e30_4 *) &data_ov030_020d5e30));
}

void UnkStruct_020d2c44::func_v4() {
    func_0201d6b4((struct Unk0201d6b4 *) data_020b4da4);
}

struct Unkov030_020d31f8 {
    /* 00 */ struct Unkov030_020d31f8B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk0201fd68 *mUnk_0c;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov002_0210b5bc_44 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_45 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_45 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_45 *mUnk_0c;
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

struct Unk02013730_58 {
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

struct Unk02057ec8C_45 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_45 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_58 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_45 mUnk_148;
};

struct Unk02057ec8F_45 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_45 *mUnk_0c;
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

struct Unk02057ec8D_45 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_58 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_45 mUnk_148;
};

struct Unkov003_020e3874F_44 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_44 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_45 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_45 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_45 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_58 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_45 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_58 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_52 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_45 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_45 {
    /* 000 */ struct Unkov002_020ec5d8_45 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_44 *mUnk_108;
    /* 10c */ struct Unk020b617c_44 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_44 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_45 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_44 *mUnk_08;
    /* 0c */ struct Unk020b617c_44 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_49 mUnk_58[1];
};

struct Unk02013d90_52 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_57 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_57 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_57 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_54 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_54 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_54 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_54 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_54 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_57 mUnk_1f8;
};

struct Unk020b617c_44 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_49 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_45 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_52 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_52 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_54 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_45 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_45 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_44 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_45 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_45 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_44 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_45 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_45 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_44 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov030_020d31f8B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0xc];
    /* 34 */ s32 (*mUnk_34)(...);
};

s32 func_02020abc(...);

s32 func_ov030_020d31f8(struct Unkov030_020d31f8 *a0, s32 a1) {
    struct Unk020b617c_44 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (Unk020b617c_44 *) (&data_020b617c);
    ((UnkVirtuals *) a0)->func_v13(0);
    v2 = ((UnkVirtuals *) a0)->func_v9();
    if (v2 == 0) {
        ((UnkStruct_0201fd68 *) a0->mUnk_0c)->func_0201fd68();
        a0->mUnk_34 = a0->mUnk_38;
        v3 = ((UnkStruct_0201fd68 *) a0->mUnk_0c)->func_02020bd4();
        a0->mUnk_38 = v3;
        if (v3 == 2) {
            if (func_0206cc18(0, 0xed) == 0) {
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xed);
            }
        } else if (v3 == 4) {
            ((UnkStruct_020b617c *) v1)->func_020220ac(0xed, 0);
            v4 = ((UnkStruct_0201fd68 *) a0->mUnk_0c)->func_02020bbc() >> 1;
            a0->mUnk_3c = v4;
            if (v4 != -1) {
                if (((UnkVirtuals *) a0)->func_v8(a1) == 1) {
                    v2 = 1;
                    ((UnkStruct_020b617c *) v1)->func_0202208c(0xea);
                } else {
                    func_02020abc(a0->mUnk_0c);
                    ((UnkStruct_020b617c *) v1)->func_0202208c(0xeb);
                }
            } else {
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xeb);
            }
        }
    } else {
        ((UnkStruct_020b617c *) v1)->func_020220ac(0xed, 0);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
    }
    return v2;
}

s32 UnkStruct_020d2c44::func_v8(struct Unkov030_020d4494B *a1) {
    return 0;
}

struct Unkov030_020d3334Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov030_020d3334Y {
    /* 00 */ struct Unkov030_020d3334Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d3334X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

s32 func_ov030_020d3334(s32 a0) {
    s32 v1;
    struct Unkov030_020d3334Y *v2;
    struct Unkov030_020d3334X *v3;
    UnkStruct_020aa0f4 *v4;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = (struct Unkov030_020d3334Y *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 1);
    if ((u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
        v3 = ((struct Unkov030_020d3334X * (*) (...)) func_02001d9c)(((u8 *) &data_020aa19c));
        v4 = data_020aa0f4.func_0200148c();
        if (v3->mUnk_0c != 0) {
            v6 = v3->mUnk_06;
            if (v3->mUnk_04 >= 0xe6 && v3->mUnk_04 < 0xfe && v6 >= 2 && v6 < 0x1a) {
                v7 = 1;
            } else {
                v7 = 0;
            }
            if (v7 == 1) {
                ((UnkVirtuals *) v2)->func_v5(2, 0);
                v1 = -1;
            }
        } else if ((u16) (v4->mUnk_06 & 2) != 0) {
            ((UnkVirtuals *) v2)->func_v5(2, v1);
            v1 = -1;
        }
    }
    return v1;
}

struct Unkov030_020d3414Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov030_020d3414Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unkov030_020d3414Z *mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov030_020d3414X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov030_020d3414W {
    /* 000 */ struct Unkov030_020d3414X *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov030_020d3414V {
    /* 000 */ u8 pad_00[0x12e];
    /* 12e */ u8 mUnk_12e;
};

struct Unkov030_020d3414U {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ u16 mUnk_32;
};

extern struct Unkov030_020d3414U data_020b7c38;

void func_ov030_020d3414(struct Unkov030_020d3414Y *a0, s32 a1, s32 a2) {
    struct Unkov030_020d3414Z **v1;
    s32 v2;
    struct Unkov030_020d3414W *v3;
    struct Unkov030_020d3414W *v4;

    func_020419e8((struct Unk020419e8Z *) ((struct Unkov030_020d3414V *) &data_020b7b38), 0x1aaa, 0x1aab);
    data_020b7c38.mUnk_32 = 0x7fff;
    if ((*(struct Unkov030_020d3414V *) &data_020b7b38).mUnk_12e == 3) {
        func_02041b64((struct Unk02041b64X *) ((struct Unkov030_020d3414V *) &data_020b7b38));
    }
    v1 = &a0->mUnk_10;
    ((UnkVirtuals *) v1)->func_v3(a2);
    for (v2 = 0; v2 < a2; v2++) {
        ((s32(*)(...)) func_02012934)(&a0->mUnk_10, 0, 1);
    }
    v3 = (struct Unkov030_020d3414W *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 0);
    if (v3) {
        func_02010668(
            (void *) v3,
            (void *) ((s32) func_0200e724((struct Unk0200e724Z *) (a1 + 0x18), 0x2338, 0xff, 5, 0, 0, 0, 0, 0, 0)), 0);
        ((UnkVirtuals *) v3)->func_v5(1, 0);
        ((UnkVirtuals *) v3)->func_v9(0x80000, 0x60000);
        ((UnkVirtuals *) v3)->func_v6();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0;
        v3->mUnk_13c = 4;
    }
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
    v4 = (struct Unkov030_020d3414W *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 1);
    if (!v4) {
        return;
    }
    func_02010668(
        (void *) v4,
        (void *) ((s32) func_0200e724((struct Unk0200e724Z *) (a1 + 0x18), 0x18ef, 0xff, 5, 0, 0, 0, 0, 0, 0)), 0);
    ((UnkVirtuals *) v4)->func_v5(1, 0);
    ((UnkVirtuals *) v4)->func_v9(0xe6000, 0x2000);
    ((UnkVirtuals *) v4)->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x5000;
}

void UnkStruct_020d2c44::func_v11(struct Unkov030_020d44f4Y *a1) {
    struct Unk02010668 *v1;

    v1 = func_0200e724((struct Unk0200e724Z *) (((s32) a1) + 0x18), 0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) mUnk_40);
    ((UnkStruct_020b6d20 *) mUnk_40)->func_0203ead4(v1);
    mUnk_c68 = 0x1000;
    mUnk_c6c = 0x80000;
    mUnk_c70 = 0x60000;
}

void UnkStruct_020d2c44::func_v12() {
    s32 v1;
    struct Unkov030_020d3690Z *v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_2c + 1;
    mUnk_2c = v1;
    if (v1 % 8 != 0) {
        return;
    }
    v2 = (struct Unkov030_020d3690Z *) func_02012dd0((struct Unk02012dd0Z *) mUnk_10, 0);
    v3 = v2->mUnk_13c;
    if (mUnk_28 == 0) {
        v4 = v3 + 1;
        if (v4 > 0xa) {
            mUnk_28 = 1;
            v4 = 0xa;
        }
    } else {
        v4 = v3 - 1;
        if (v4 < 4) {
            mUnk_28 = 0;
            v4 = 4;
        }
    }
    v2->mUnk_13c = v4;
}

struct Unkov030_020d3708 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
};

struct Unk020b7920_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct Unkov030_020d57a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov030_020d5798 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov030_020d579c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

extern struct Unk020b7920_2 data_020b7920;
extern struct Unkov030_020d5798 data_ov030_020d5798[];
extern struct Unkov030_020d579c data_ov030_020d579c[];
extern struct Unkov030_020d57a0 data_ov030_020d57a0[];

void func_ov030_020d3708(struct Unkov030_020d3708 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    switch (a1) {
        case 0:
            v1 = a0->mUnk_30 + 1;
            v2 = v1 % 0x10;
            a0->mUnk_30 = v2;
            if (v2 >= 8) {
                v2 = 7 - (v2 - 8);
            }
            v3 = v2 + 0x18;
            data_020b7920.mUnk_14 = v3 | (v3 << 5) | (v3 << 0xa);
            break;
        case 1:
            v4 = a0->mUnk_30 + 1;
            v5 = v4 % 7;
            v6 = data_ov030_020d57a0[v5].mUnk_00;
            v7 = data_ov030_020d5798[v5].mUnk_00 | (data_ov030_020d579c[v5].mUnk_00 << 5);
            a0->mUnk_30 = v5;
            data_020b7920.mUnk_14 = v7 | (v6 << 0xa);
            break;
        case 2:
            v8 = a0->mUnk_30 + 2;
            v9 = v8 % 0x10;
            a0->mUnk_30 = v9;
            if (v9 >= 8) {
                v9 = 7 - (v9 - 8);
            }
            v10 = v9 + 0x18;
            data_020b7920.mUnk_14 = v10 | (v10 << 5) | (v10 << 0xa);
            break;
    }
}

struct Unk020c15a8_8 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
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

struct Unkov030_020d3814 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unk020c15a8_8 mUnk_10;
    /* 6d0 */ u8 pad_6d0[0x5b0];
    /* c80 */ s32 mUnk_c80;
};

struct Unk02010668_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_19 *mUnk_2c;
};

struct Unkov002_02117438_14 {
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

struct Unkov030_020d3814Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov030_020d3814Y {
    /* 000 */ struct Unkov030_020d3814Z *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

// non-matching: regs, sched: 6 words differ (first +0x8c)
void func_ov030_020d3814(struct Unkov030_020d3814 *a0) {
    struct Unkov030_020d5e30_4 *v1;
    s32 v2;
    struct Unkov002_02117438_14 *v3;
    struct Unkov030_020d3814Y *v4;
    struct Unk02010668_19 *v5;

    v1 = ((struct Unkov030_020d5e30_4 *) &data_ov030_020d5e30);
    v2 = ((s32(*)(...)) func_ov030_020d0968)(((u8 *) &data_ov030_020d5ed0), v1->mUnk_9c);
    if (v2 == 0) {
        v2 = 0xc1;
    }
    if (v2 <= 0) {
        return;
    }
    v3 = ((struct Unkov002_02117438_14 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v2);
    v4 = ((struct Unkov030_020d3814Y * (*) (...)) func_02012dd0)(&a0->mUnk_10, 2);
    if (!v4) {
        return;
    }
    v5 = ((struct Unk02010668_19 * (*) (...)) func_0200e724)(v1->mUnk_18, v3->mUnk_00 + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0,
                                                             0);
    a0->mUnk_c80 = (int) (v5);
    ((s32(*)(...)) func_02010668)(v4, v5, 0);
    ((UnkVirtuals *) v4)->func_v5(1, 0);
    ((UnkVirtuals *) v4)->func_v9(0x80000, 0x60000);
    ((UnkVirtuals *) v4)->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x100;
}

struct Unkov030_020d3918Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov030_020d3918Y {
    /* 00 */ struct Unkov030_020d3918Z *mUnk_00;
    /* 04 */ s32 pad_04[16];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

struct Unkov030_020d3918X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d3918W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov030_020d3918(s32 a0) {
    struct Unkov030_020d3918Y *v1;
    struct Unkov030_020d3918X *v2;
    s32 v3;
    s32 v4;
    struct Unkov030_020d3918Y *v5;
    struct Unkov030_020d3918W sp0;

    v1 = (struct Unkov030_020d3918Y *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 2);
    v2 = (Unkov030_020d3918X *) (((UnkVirtuals *) v1)->func_v11());
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_04;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v4;
    sp0.mUnk_00 = v3 + v1->mUnk_44;
    sp0.mUnk_04 = v4 + v1->mUnk_48;
    v5 = (struct Unkov030_020d3918Y *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 3);
    ((UnkVirtuals *) v5)->func_v10(&sp0);
}

struct Unkov030_020d4f1c_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x4];
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0x12];
    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
};

struct Unkov030_020d2c44_3 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unk020a1e78 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ struct Unkov030_020d4f1c_3 mUnk_40;
    /* c74 */ u8 pad_c74[0x1c];
    /* c90 */ struct Unkov030_020d4f1c_3 mUnk_c90;
};

extern u8 data_ov030_020d5b5c[];
struct Unkov030_020d2c44_3 *func_ov030_020d2c44(...);

struct Unkov030_020d2c44_3 *func_ov030_020d398c(struct Unkov030_020d2c44_3 *a0) {
    func_ov030_020d2c44(a0);
    a0->mUnk_00 = data_ov030_020d5b5c;
    return a0;
}

struct Unkov030_020d05e0_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18[0x74];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d2c88_2 {
    /* 000 */ struct Unkov030_020d2c88B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x20];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 pad_3c[0xc44];
    /* c80 */ s32 mUnk_c80;
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 mUnk_c88;
    /* c89 */ u8 pad_c89[0x3];
    /* c8c */ s32 mUnk_c8c;
};

struct Unk020b61b0_27 {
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

s32 func_ov030_020d2c88(...);

void func_ov030_020d39ac(struct Unkov030_020d2c88_2 *a0, struct Unkov030_020d05e0_3 *a1) {
    func_020741d0();
    func_020741e4();
    func_02073f6c(8);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
    func_ov030_020d2c88(a0, a1);
    func_0205c43c((&data_020bd32c), 0xf, 0);
    func_020224f0(((struct Unk020b61b0_27 *) &data_020b61b0), 0, 0xf, 1);
    func_020224f0(((struct Unk020b61b0_27 *) &data_020b61b0), 1, 0xf, 1);
    a0->mUnk_04 = 1;
}
