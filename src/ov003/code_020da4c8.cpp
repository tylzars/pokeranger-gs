#include "ov003/code_020da4c8.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020db134.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0206149c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"
#include "ov003/code_020f81fc.h"

u16 data_ov003_0211b044[4] = {0x369, 0x36a, 0x36b, 0x36c};

void func_ov003_020da4c8(struct Unkov003_020da348 *a0, s32 a1) {
    s32 v1;
    struct Unk020031ac b0;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    a0->mUnk_04.func_v2(a1);
    a0->mUnk_1610.func_v2(a1);
    switch (a0->mUnk_00) {
        case 1: {
            s32 v2 = (a0->mUnk_17fc & 2) != 0;
            if (v2 != 0) {
                a0->mUnk_180c = 0;
            }
            if (func_ov003_020da8bc(a0) == 1) {
                func_ov003_020dc884(&a0->mUnk_1610);
                a0->mUnk_00 = 2;
                a0->mUnk_17fc |= 0x40;
            }
            break;
        }
        case 2: {
            s32 v3 = (a0->mUnk_1610.mUnk_1d8 & 2) != 0;
            if (v3 == 1) {
                a0->mUnk_00 = 7;
            }
            break;
        }
        case 7: {
            s32 v4 = a0->mUnk_1610.mUnk_1dc == 8;
            if (v4 == 1) {
                a0->mUnk_17fc |= 8;
                a0->mUnk_04.mUnk_1e8 |= 0x10;
                a0->mUnk_04.func_v9(a0->mUnk_1610.func_v11()->mUnk_00, 0xc0000);
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                func_02013e24((struct Unk02013b3c *) &a0->mUnk_04.mUnk_f0, 0x40000, 0, 0x2d);
                data_020b617c.func_02021c60(data_ov003_0211e538.mUnk_04->mUnk_06, 0x2d);
                a0->mUnk_04.mUnk_b0.func_020139a0(&b0, 0x2d);
                a0->mUnk_00 = 3;
            }
            break;
        }
        case 3: {
            s32 v5 = (a0->mUnk_1610.mUnk_1d8 & 1) != 0;
            if (v5 == 0) {
                a0->mUnk_17fc &= ~8;
                func_ov003_020db394(&a0->mUnk_04, a0->mUnk_1610.func_v11()->mUnk_00, 0);
                a0->mUnk_00 = 4;
            }
            break;
        }
        case 4: {
            s32 v6 = a0->mUnk_04.mUnk_1e4 != 0;
            if (v6 == 0) {
                a0->mUnk_17fc &= ~0x40;
                a0->mUnk_00 = 1;
            }
            break;
        }
        case 8: {
            s32 v7 = (a0->mUnk_17fc & 8) != 0;
            if (v7 == 1) {
                s32 v8 = (a0->mUnk_1610.mUnk_1d8 & 1) != 0;
                if (v8 == 0) {
                    a0->mUnk_17fc &= ~8;
                    func_ov003_020db394(&a0->mUnk_04, a0->mUnk_1610.func_v11()->mUnk_00, 0);
                    func_ov003_020db504(&a0->mUnk_04);
                    a0->mUnk_00 = 9;
                }
            }
            break;
        }
        case 9: {
            s32 v9 = a0->mUnk_04.mUnk_1e4 != 0;
            if (v9 == 0) {
                s32 v10 = (a0->mUnk_17fc & 0x20) != 0;
                if (v10 != 0) {
                    s32 v11 = (a0->mUnk_17fc & 0x40) != 0;
                    if (v11 != 0) {
                        func_ov003_020dc938(&a0->mUnk_1610);
                        a0->mUnk_00 = 2;
                    } else {
                        a0->mUnk_00 = 1;
                    }
                    a0->mUnk_17fc &= ~0x30;
                }
            }
            break;
        }
    }
    a0->mUnk_17fc &= ~2;
}

struct Unk02013d90_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc3b0_2 {
    /* 000 */ struct Unkov003_020dc3b0B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x40];
    /* 0f0 */ struct Unk02013d90_30 mUnk_f0;
    /* 110 */ u8 pad_110[0x50];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x70];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02054708_2 {
    /* 00 */ struct Unkov003_020db71c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x7d];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 pad_86[0x386];
};

struct Unk02013b3c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_020db394_2 {
    /* 0000 */ struct Unkov003_020db504 *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x88];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ struct Unk02013b3c_2 mUnk_f0;
    /* 0120 */ u8 pad_120[0x4];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x1d8];
    /* 03d0 */ struct Unk02054708_2 mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x24];
    /* 1424 */ s32 mUnk_1424;
    /* 1428 */ u8 pad_1428[0x4];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
};

struct Unkov003_020da4c8 {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ struct Unkov003_020db394_2 mUnk_04;
    /* 1438 */ u8 pad_1438[0x1d8];
    /* 1610 */ struct Unkov003_020dc3b0_2 mUnk_1610;
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ s32 mUnk_1800;
    /* 1804 */ s32 mUnk_1804;
    /* 1808 */ s32 mUnk_1808;
    /* 180c */ s32 mUnk_180c;
};

struct Unkov002_0210b5bc_25 {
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

struct Unk0208cfc4_26 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_26 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_26 *mUnk_0c;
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

struct Unk02013730_31 {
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

struct Unk02057ec8C_26 {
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
    /* 064 */ struct Unk0208cfc4_26 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_31 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_26 mUnk_148;
};

struct Unk02057ec8F_26 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_26 *mUnk_0c;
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

struct Unk02057ec8D_26 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_31 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_26 mUnk_148;
};

struct Unkov003_020e3874F_25 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_25 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_26 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_26 mUnk_430;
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

struct Unk02057ec8_26 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_31 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_26 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_31 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_29 {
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

struct Unk02056300_26 {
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

struct Unkov002_020ec5d8_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_26 {
    /* 000 */ struct Unkov002_020ec5d8_26 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_25 *mUnk_108;
    /* 10c */ struct Unk020b617c_25 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_25 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_26 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_25 *mUnk_08;
    /* 0c */ struct Unk020b617c_25 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_27 mUnk_58[1];
};

struct Unk02052a1c_31 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_31 {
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
    /* 088 */ struct Unk02052a1c_31 mUnk_88;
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

struct Unkov003_020f1e6c_32 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_32 {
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
    /* 07c */ struct Unkov003_020f1e6c_32 mUnk_7c[1];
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

struct Unk0204f2c4_32 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_32 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_31 mUnk_1f8;
};

struct Unk020b617c_25 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_27 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_26 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_30 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_29 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_32 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_26 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_26 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_25 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_26 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_26 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_25 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_26 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_26 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_25 mUnk_2230;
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

struct Unkov003_0211e538_2 {
    /* 00 */ struct Unkov003_020db71cB *mUnk_00;
    /* 04 */ struct Unkov003_020da39cB_2 *mUnk_04;
};

struct Unkov003_020db504 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov003_020dc3b0B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020da39cB_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

s32 func_ov003_020da8bc(...);
s32 func_02021c60(...);
s32 func_ov003_020db394(...);

struct Unkov003_020da83c {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct Unkov003_020da83cD *mUnk_04;
    /* 0008 */ u8 pad_08[0x1608];
    /* 1610 */ struct Unkov003_020da83cE *mUnk_1610;
    /* 1614 */ u8 pad_1614[0x1e8];
    /* 17fc */ s32 mUnk_17fc;
};

struct Unkov003_020da83cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020da83cE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov003_020da83c(struct Unkov003_020da83c *a0) {
    s32 v1;
    struct Unkov003_020da83cD **v2;
    struct Unkov003_020da83cE **v3;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)->func_v3();
    v3 = &a0->mUnk_1610;
    return ((UnkVirtuals *) v3)->func_v3();
}

void func_ov003_020da888(struct Unkov003_020da888 *a0, s32 a1) {
    s32 v1;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    a0->mUnk_17e4 = a1;
    a0->mUnk_17fc = a0->mUnk_17fc | 4;
}

struct Unkov003_020d52bc_14 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_13 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_12 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_14 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_13 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_0211e22c_9 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_0211e224_14 {
    /* 00 */ struct Unkov003_020d2a30_12 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c_9 *mUnk_08;
    /* 0c */ struct Unkov003_0211e230 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unk020c20bc_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size: 4 bytes smaller (0x158 vs 0x15c); 34 words differ (first +0x8)
s32 func_ov003_020da8bc(struct Unkov003_020da4c8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u16 v12;
    u32 v13;
    s32 v14;

    if (((*(struct Unkov003_0211e224_14 *) &data_ov003_0211e224).mUnk_00->mUnk_2d & 1) == 1) {
        v1 = (a0->mUnk_17fc & 4) != 0;
        if (v1 == 0) {
            return 0;
        }
        a0->mUnk_17fc = a0->mUnk_17fc & ~4;
        return 1;
    }
    v2 = a0->mUnk_180c;
    if (v2 != 0) {
        a0->mUnk_180c = v2 - 1;
    } else {
        a0->mUnk_180c = (*(struct Unkov003_0211e538_2 *) &data_ov003_0211e538).mUnk_04->mUnk_04;
        v3 = a0->mUnk_1808;
        if (((s32(*)(...)) func_ov003_020f3bb0)((*(struct Unkov003_0211e22c_9 **) &data_ov003_0211e22c)) != 0) {
            v3 <<= 1;
        }
        v4 = a0->mUnk_1804;
        v5 = *((s32 * (*) (...)) func_ov003_020d0fc4)();
        v6 = 0;
        v7 = *(u8 *) ((u8 *) v5 + 0x1e);
        v8 = 0;
        if (v7 > 0) {
            do {
                v8++;
                v9 = *(u8 *) ((u8 *) v5 + 0x2b);
                v5 += 0xe;
                v10 = v9 == 0;
                if (v10 == 0) {
                    v6++;
                }
            } while (v8 < v7);
        }
        v11 = v4 - (7 - v6);
        if (v11 < 1) {
            v11 = 1;
        }
        v12 = v11;
        v13 = (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 +
              (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_08;
        (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 = v13;
        v14 = v13 >> 0x10;
        if (v12 != 0) {
            v14 = (u32) (v14 * v12) >> 0x10;
        }
        if ((u16) v14 < v3) {
            a0->mUnk_1804 = a0->mUnk_1800;
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020daa18(struct Unkov003_020daa18 *a0) {
    s32 v1;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 == 0) {
        return 0;
    }
    return (a0->mUnk_17e8 & 2) != 0;
}

struct Unkov003_020daa50 {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ struct Unkov003_020db394_2 mUnk_04;
    /* 1438 */ u8 pad_1438[0x1d8];
    /* 1610 */ struct Unkov003_020dc3b0_2 mUnk_1610;
    /* 17fc */ s32 mUnk_17fc;
};

s32 func_ov003_020dc90c(...);

s32 func_ov003_020daa50(struct Unkov003_020daa50 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = a0->mUnk_17fc & ~0x20;
    a0->mUnk_17fc = v2;
    v3 = (v2 & 0x10) != 0;
    if (v3 != 0) {
        return v3;
    }
    v4 = a0->mUnk_17fc | 0x10;
    a0->mUnk_17fc = v4;
    v5 = (v4 & 8) != 0;
    if (v5 != 0) {
        a0->mUnk_00 = 8;
        return 8;
    }
    func_ov003_020db504(&a0->mUnk_04);
    func_ov003_020dc90c(&a0->mUnk_1610);
    a0->mUnk_00 = 9;
    return 9;
}

struct Unkov003_020daae4 {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ struct Unkov003_020daae4D *mUnk_04;
    /* 0008 */ u8 pad_08[0x1608];
    /* 1610 */ struct Unkov003_020daae4E *mUnk_1610;
};

struct Unkov003_020daae4D {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020daae4E {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_020daae4(struct Unkov003_020daae4 *a0) {
    struct Unkov003_020daae4E **v1;
    struct Unkov003_020daae4D **v2;

    v1 = &a0->mUnk_1610;
    ((UnkVirtuals *) v1)->func_v7();
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)->func_v7();
    a0->mUnk_00 = 9;
}

void func_ov003_020dab1c(struct Unkov003_020dab1c *a0) {
    a0->mUnk_17fc = a0->mUnk_17fc | 0x20;
    a0->mUnk_00 = 9;
}

void func_ov003_020dab38(struct Unkov003_020dab38 *a0) {
    s32 v1;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    func_ov003_020dbd2c(a0->mUnk_04);
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211b094[];
s32 func_ov003_020f88bc(...);

UnkStruct_ov003_020dab64::UnkStruct_ov003_020dab64() {}

struct Unk02052d68 {
    /* 000 */ struct Unk020a8608_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x7c];
    /* 080 */ s32 mUnk_80;
    /* 084 */ u8 pad_84[0x4];
    /* 088 */ struct Unk02052a1c_31 mUnk_88;
    /* 090 */ u8 pad_90[0x10c];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x4];
};

struct Unk020a8608_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ s32 (*mUnk_38)(...);
};

extern struct Unk020a8608_2 data_020a8608;
struct Unk02052d68 *func_02052d68(...);

s32 func_ov003_020f8bcc(...);

s32 func_ov003_020dae68(s32 a0) {
    func_020103f4((void **) (a0 + 0x1434));
    ((s32(*)(...)) func_02095118)(a0 + 0x3d0, 4, 0x40c, func_02056704);
    func_020103f4((void **) (a0 + 0x1fc));
    func_ov003_020f8bcc(a0);
    return a0;
}

s32 func_ov003_020daeac(s32 a0) {
    func_020103f4((void **) (a0 + 0x1434));
    ((s32(*)(...)) func_02095118)(a0 + 0x3d0, 4, 0x40c, func_02056704);
    func_020103f4((void **) (a0 + 0x1fc));
    ((s32(*)(...)) func_ov003_020f8bcc)(a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unkov003_020daef8Z {
    /* 00 */ u8 pad_00[0x4a];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
};

struct Unkov003_020daef8Y {
    /* 00 */ s32 pad_00[259];
};

struct Unkov003_020daef8X {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[1];
    /* 1f0 */ u16 mUnk_1f0;
    /* 1f2 */ u16 mUnk_1f2;
    /* 1f4 */ s32 pad_1f4[1];
    /* 1f8 */ struct Unkov003_020daef8Z *mUnk_1f8;
    /* 1fc */ s32 pad_1fc[117];
    /* 3d0 */ struct Unkov003_020daef8Y mUnk_3d0;
};

struct Unkov003_020daef8W {
    /* 00 */ u8 pad_00[0x85];
    /* 85 */ u8 mUnk_85;
};

extern u16 data_ov003_0211b044[];

void func_ov003_020daef8(struct Unkov003_020daef8X *a0) {
    struct Unkov003_020daef8Z *v1;
    struct Unkov003_020daef8Z *v2;
    s32 v3;
    struct Unkov003_020daef8Y *v4;

    v1 = (struct Unkov003_020daef8Z *) func_0205f25c((void *) ((u8 *) &data_020bd37c), 0x6b);
    a0->mUnk_1f8 = v1;
    a0->mUnk_1dc = v1->mUnk_4c >> 1 << 0xc;
    func_02010a04((UnkStruct_0211d980 *) a0, 1, 0);
    a0->mUnk_1e0 = 0;
    v2 = a0->mUnk_1f8;
    func_ov003_020f8dd4((struct Unkov003_020f8dd4 *) a0, v2->mUnk_4a << 0xc, v2->mUnk_4b << 0xc);
    v3 = 0;
    a0->mUnk_1e8 = v3;
    a0->mUnk_1f0 = v3;
    v4 = &a0->mUnk_3d0;
    a0->mUnk_1f2 = (*(struct Unkov003_020daef8W *) &data_020b797c).mUnk_85;
    a0->mUnk_1e4 = v3;
    do {
        ((s32(*)(...)) func_02052e78)(v4, 0x10, ((u8 *) &data_ov003_0211e4dc));
        ((s32(*)(...)) func_02053038)(v4, data_ov003_0211b044[v3]);
        v4++;
        v3++;
    } while (v3 < 4);
}

s32 func_ov003_020dafcc(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = a0 + 0x3d0;
    do {
        func_02052f98((void *) v2);
        v3 = v2 + 0xc;
        v1++;
        v2 = v3 + 0x400;
    } while (v1 < 4);
    return v3;
}

void func_ov003_020daff8(struct Unkov003_020daff8W *a0) {
    struct Unk0200e61cZ *v1;
    s32 v4;

    v1 = func_0200e61c((struct Unk0200e61cY *) (&data_ov003_0211e4dc), 0x71a, 0x49b, 0x4c);
    if (v1 != 0) {
        func_02010668(a0, v1, 0);
        a0->mUnk_14 = 0x1000;
        ((UnkVirtuals *) a0)->func_v5(1, 0);
        ((UnkVirtuals *) a0)->func_v9(0x80000, 0xf0000);
    }
    func_02010668(a0->mUnk_1fc, func_0200e61c((struct Unk0200e61cY *) (&data_ov003_0211e4dc), 0x18d9, 0xff, 0x45), 0);
    func_02010668(&a0->mUnk_1434, func_0200e61c((struct Unk0200e61cY *) (&data_ov003_0211e4dc), 0x18dc, 1, 0x45), 0);
    ((UnkVirtuals *) &a0->mUnk_1434)->func_v5(1, 0);
    a0->mUnk_1560 = -0x100;
    a0->mUnk_1606 = 0xb;
    a0->mUnk_1570 = 0x10;
    v4 = a0->mUnk_1f8->mUnk_4e << 0xc >> 6;
    a0->mUnk_1594 = a0->mUnk_1608 = v4;
    a0->mUnk_1598 = v4;
    ((UnkVirtuals *) &a0->mUnk_1434)->func_v9(-0x80000, -0x80000);
}
