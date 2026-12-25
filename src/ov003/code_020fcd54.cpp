#include "ov003/code_020fcd54.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fc174.h"
#include "registers.h"
#include "ov002/code_020f489c.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020f37b8.h"
#include "unk_virtuals.h"
#include "ov003/code_020e4864.h"

s32 CCaptureIntrusionState::func_v2() {
    func_ov003_020f91e0((struct Unkov003_020f91e0_2 *) (struct Unkov003_020f91e0 *) ((UnkStruct_ov003_0211aa30 *)
                                                                                         data_ov003_0211e224.mUnk_00)
                            ->mUnk_54);
}

s32 CCaptureIntrusionState::func_ov003_020fcd54(UnkStruct_ov003_0211aa30 *a1, s32 a2, struct Unkov003_0211df3c *a3,
                                                u8 *a4) {
    s32 i;
    s32 j;
    s32 d;
    struct Unkov003_020f8eacT *a;

    mUnk_08++;
    a = (struct Unkov003_020f8eacT *) a1->mUnk_54;
    if (a1->mUnk_44 != 0) {
        a1->mUnk_44 = 0;
    }
    switch (mUnk_0c) {
        case 0:
            if (mUnk_1c == NULL) {
                mUnk_20 = func_ov003_020f928c(a);
                mUnk_1c =
                    (struct Unkov003_020fd260 *) func_02094f20(mUnk_20, 0x30, 0, (s32(*)(...)) func_ov003_020fd240, 0);
            }
            for (i = 0; i < mUnk_20; i++) {
                Unk020031ac b;
                Unk020031ac c;

                b.mUnk_00 = (i * 40 + 0x100) << 12;
                b.mUnk_04 = 0x58000;
                c.mUnk_00 = (i * 40 + 0x58) << 12;
                c.mUnk_04 = 0x58000;
                func_ov003_020fd260(&mUnk_1c[i], a, i, func_ov003_020f9294(a, i), b, c);
            }
            mUnk_10 = 0;
            mUnk_14 = 0;
            func_ov003_020fcd44(1);
            break;
        case 1:
            if (mUnk_08 >= 10) {
                *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
                *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0xe000) | 0x2000;
                reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x12;
                reg_G2_WINOUT = reg_G2_WINOUT & ~0x3f;
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0x6060;
                mUnk_10 = 0x60;
                data_020b61b0.func_020224f0(0, 5, 1);
                a1->func_v4();
                if (func_ov003_020d1634() != 0) {
                    a1->func_v19();
                }
                a1->mUnk_20 = 1;
                a1->mUnk_48 = 1;
                data_020b617c.func_0202208c(0x162);
                func_ov003_020fcd44(2);
            }
            break;
        case 2:
            if (mUnk_08 >= 10) {
                func_ov003_020fcd44(3);
            }
            break;
        case 3:
            if (mUnk_08 >= 20) {
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0x3090;
                func_ov003_020fcd44(4);
            } else {
                u32 b = (20 - mUnk_08) * 48 / 20 + 48;

                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = ((b << 8) & 0xff00) | ((0xc0 - b) & 0xff);
            }
            break;
        case 4:
            d = func_ov003_020f9330(a);

            if (d != 0) {
                for (j = 0; j < 4; j++) {
                    if ((d & (1 << j)) != 0 && j != data_020b99f8->vfunc_74()) {
                        func_ov003_020fd2c8((struct Unkov003_020fd260_2 *) func_ov003_020fcc84(), j);
                    }
                }
            }
            if (mUnk_08 >= 120) {
                if (a1->func_v17() != 0 || func_ov003_020fd49c(this, (struct Unkov003_020fd49cZ *) a1) != 0 ||
                    mUnk_18 != 0) {
                    a1->mUnk_31 = 0;
                    data_020b61b0.func_02022538(0, 5, 2);
                    func_ov003_020fcd44(6);
                } else {
                    mUnk_08 = 120;
                }
            } else if (func_ov003_020d1634() == 0 && func_ov003_020fd4e0(this, (struct Unkov003_020fd4e0Z *) a1) != 0) {
                mUnk_18 = 1;
            }
            break;
        case 5:
            if (func_ov003_020fd49c(this, (struct Unkov003_020fd49cZ *) a1) != 0) {
                a1->mUnk_31 = 0;
                data_020b61b0.func_02022538(0, 5, 2);
                func_ov003_020fcd44(6);
            }
            break;
        case 6:
            if (mUnk_08 >= 7) {
                *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1100;
                *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0xe000;
                func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 1);
            }
            break;
    }
    mUnk_14 -= 12;
    if (mUnk_14 < 0) {
        mUnk_14 += 0x100;
    } else if (mUnk_14 > 0x100) {
        mUnk_14 -= 0x100;
    }
    *(volatile s32 *) 0x4000014 = mUnk_14 & 0x1ff;
    return 0;
}

struct Unk0204b7b4B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_2 mUnk_0c[1];
};

struct Unk020b99f8_2 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_3 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk0202208c_3 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov002_0210b5bc_5 {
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

struct Unk0208cfc4_6 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_6 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_6 *mUnk_0c;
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

struct Unk02013730_9 {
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

struct Unk02057ec8C_6 {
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
    /* 064 */ struct Unk0208cfc4_6 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_9 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_6 mUnk_148;
};

struct Unk02057ec8F_6 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_6 *mUnk_0c;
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

struct Unk02057ec8D_6 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_9 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_6 mUnk_148;
};

struct Unkov003_020e3874F_5 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_5 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_6 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_6 mUnk_430;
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

struct Unk02057ec8_6 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_9 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_6 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_9 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_6 {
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

struct Unk02056300_6 {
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

struct Unkov002_020ec5d8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_6 {
    /* 000 */ struct Unkov002_020ec5d8_6 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_5 *mUnk_108;
    /* 10c */ struct Unk020b617c_5 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_5 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_6 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_5 *mUnk_08;
    /* 0c */ struct Unk020b617c_5 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_6 mUnk_58[1];
};

struct Unk02013d90_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_5 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_5 {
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
    /* 088 */ struct Unk02052a1c_5 mUnk_88;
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

struct Unkov003_020f1e6c_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_6 {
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
    /* 07c */ struct Unkov003_020f1e6c_6 mUnk_7c[1];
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

struct Unk0204f2c4_6 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_6 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_5 mUnk_1f8;
};

struct Unk020b617c_5 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_6 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_6 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_6 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_6 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_6 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_6 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_6 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_5 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_6 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_6 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_5 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_6 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_6 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_5 mUnk_2230;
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

struct Unk020a4cdc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_ov003_020fcd44(...);
s32 func_0202208c(...);
s32 func_ov003_020fcc84(...);

struct Unkov003_020fd1ec {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

void func_ov003_020fd1ec(struct Unkov003_020fd1ec *a0) {
    s32 v1;

    ((s32(*)(...)) func_ov003_020f91dc)((*(UnkStruct_ov003_0211aa30 **) &data_ov003_0211e224)->mUnk_54);
    for (s32 i = 0; i < a0->mUnk_20; i++) {
        func_ov003_020fd454((struct Unkov003_020fd454 *) (a0->mUnk_1c + i * 0x30));
    }
}

void func_ov003_020fd240(struct Unkov003_020fd240 *a0) {
    a0->mUnk_00 = 4;
    a0->mUnk_04 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = -1;
}

void func_ov003_020fd260(struct Unkov003_020fd260 *a0, struct Unkov003_020f8eacT *a1, s32 a2, struct Unk0200b874 *a3,
                         Unk020031ac a4, Unk020031ac a5) {
    a0->mUnk_04 = (struct Unkov003_020f92a4Y *) a1;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = a3;
    a0->mUnk_10 = a4.mUnk_00;
    a0->mUnk_14 = a4.mUnk_04;
    a0->mUnk_18 = a5.mUnk_00;
    a0->mUnk_1c = a5.mUnk_04;
    a0->mUnk_20 = a0->mUnk_10;
    a0->mUnk_24 = a0->mUnk_14;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = -1;
    func_ov003_020fd494(a0, 0);
}

s32 func_ov003_020fd2b4(s32 *a0) {
    return *a0 == 0;
}

struct Unkov003_020fd260_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200b874_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0200b874_2 {
    /* 00 */ struct Unkov030_020d5294B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x70];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
};

struct Unk020b8878_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x2];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

void func_ov003_020fd2c8(struct Unkov003_020fd260_2 *a0, s32 a1) {
    struct Unk0200b874_2 *v7 __attribute__((aligned(4)));
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk020b99f8_2 *v1;

    a0->mUnk_2c = a1;
    v1 = (*(struct Unk020b99f8_2 **) &data_020b99f8);
    v2 = v1->mUnk_00->mUnk_74(v1);
    v3 = a0->mUnk_2c;
    if (((struct Unk020b8878_2 *) &data_020b8878)[v3 & 0xff].mUnk_0a == 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v3 >= v2) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    v6 = v3 + -v5;
    v7 = a0->mUnk_0c;
    if (v4 != 0) {
        func_0200b874((struct Unk0200b874 *) v7, 0);
        a0->mUnk_0c->mUnk_7c = v6;
    } else {
        func_0200b874((struct Unk0200b874 *) v7, 1);
        a0->mUnk_0c->mUnk_7c = v6 + 3;
    }
    func_ov003_020fd494((struct Unkov003_020fd260 *) a0, 1);
}

// non-matching: regs: 6 words differ (first +0x58)
void func_ov003_020fd36c(struct Unkov003_020fd260_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_00 != 1) {
        return;
    }
    v1 = a0->mUnk_28;
    if (v1 >= 0xa) {
        a0->mUnk_20 = a0->mUnk_18;
        a0->mUnk_24 = a0->mUnk_1c;
        func_ov003_020f92a4((struct Unkov003_020f92a4 *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_2c);
        func_ov003_020fd494((struct Unkov003_020fd260 *) a0, 2);
        return;
    }
    v2 = a0->mUnk_14;
    v3 = a0->mUnk_18 - a0->mUnk_10;
    v4 = (s32) (((s64) v3 * v1 + 0x800) >> 12);
    v5 = a0->mUnk_1c - v2;
    v6 = (s32) (((s64) v5 * v1 + 0x800) >> 12);
    a0->mUnk_20 = a0->mUnk_10 + (s32) ((((s64) v4 << 0xc) / 0xa));
    a0->mUnk_24 = v2 + (s32) ((((s64) v6 << 0xc) / 0xa));
    a0->mUnk_28 = a0->mUnk_28 + 1;
}

void func_ov003_020fd454(struct Unkov003_020fd454 *a0) {
    if (a0->mUnk_00 == 0) {
        return;
    }
    func_0200b95c(a0->mUnk_0c, *(volatile s32 *) 0x4000000 & 0x300010, (struct Unk0200b91c *) data_020aa7d4,
                  a0->mUnk_20);
}

void func_ov003_020fd494(struct Unkov003_020fd260 *a0, s32 a1) {
    a0->mUnk_00 = a1;
}

s32 func_ov003_020fd49c(CCaptureIntrusionState *a0, struct Unkov003_020fd49cZ *a1) {
    if (func_ov003_020d1634() != 0) {
        return func_ov003_020d2e58((struct Unkov003_020d2e58Z *) a1);
    }
    if (a1->mUnk_33 != 6) {
        return 1;
    }
    return a1->mUnk_34 == 0;
}

s32 func_ov003_020fd4e0(CCaptureIntrusionState *a0, struct Unkov003_020fd4e0Z *a1) {
    if (a1->mUnk_33 != 6) {
        return 1;
    }
    return a1->mUnk_34 == 0;
}

CCaptureDataChangeState::CCaptureDataChangeState() {}

void CCaptureDataChangeState::func_v0(UnkStruct_ov003_0211aa30 *a1) {
    func_02022538((s32) &data_020b61b0, 0, 5, 2);
    mUnk_08 = 0;
    mUnk_0a = 0;
}

void CCaptureDataChangeState::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    func_ov003_020fd550(this, ((UnkStruct_ov003_0211aa30 *) a1));
}

struct Unkov003_020fd550X {
    /* 000 */ s32 pad_00[410];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
};

struct Unkov003_020fd550W {
    /* 0000 */ s32 pad_00[3308];
    /* 33b0 */ s32 mUnk_33b0;
};

// non-matching: regs, order: 25 words differ (first +0x4)
s32 func_ov003_020fd550(CCaptureDataChangeState *a0, UnkStruct_ov003_0211aa30 *a1) {
    s32 v1;
    struct Unkov003_020fd550X *v2;
    s32 v3;
    struct Unkov003_020fd550W **v4;
    void *v5;
    struct Unkov003_020fd550W **v6;
    s32 v7;
    struct Unkov003_020fd550X *v8;
    s32 v9;
    struct Unkov003_020fd550W **v10;

    a0->mUnk_08 = a0->mUnk_08 + 1;
    v1 = a0->mUnk_0a;
    switch (v1) {
        case 0:
            if (a0->mUnk_08 >= 7) {
                v2 = (*(struct Unkov003_020fd550X **) &data_020aa2d4);
                v3 = v2->mUnk_668 != v2->mUnk_66a;
                if (v3 == 0) {
                    ((UnkVirtuals *) a1)->func_v4();
                    v4 = ((struct Unkov003_020fd550W * *(*) (...)) func_ov003_020d40cc)(a1);
                    if (v4) {
                        v4 = (*(struct Unkov003_020fd550W ***) &data_ov003_0211e230);
                    }
                    if (v4 && v4) {
                        func_ov003_020e2e68((struct Unkov003_020e26e8Z *) *v4);
                        func_ov003_020e4a8c((s32 *) (*(struct Unkov003_020fd550W ***) &data_ov003_0211e230));
                    }
                    v5 = ((u8 *) &data_020b617c);
                    ((UnkStruct_020b617c *) v5)->func_02021dc8();
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x87);
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x7f);
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x73);
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x8f);
                    v6 = ((struct Unkov003_020fd550W * *(*) (...)) func_ov003_020d40cc)(a1);
                    if (v6) {
                        v6 = (*(struct Unkov003_020fd550W ***) &data_ov003_0211e230);
                    }
                    if (v6 && v6 && (*v6)->mUnk_33b0 != 0) {
                        ((UnkStruct_020b617c *) v5)->func_02021d6c(0xd2);
                        ((UnkStruct_020b617c *) v5)->func_02021d6c(0xbc);
                    }
                    ((UnkStruct_020b617c *) v5)->func_02021c40(0x100);
                    v7 = (*(s32 *) &data_ov003_0211e22c);
                    if (func_ov003_020f3ef4((struct Unk02012f04B *) v7) != 0) {
                        func_ov003_020f3f4c(v7);
                    } else if (func_ov003_020f3fa0((struct Unk02012f04B *) v7) != 0) {
                        func_ov003_020f3ff8((struct Unk02012f04B *) v7);
                    }
                    a0->mUnk_08 = 0;
                    a0->mUnk_0a = 1;
                }
            }
            break;
        case 1:
            v8 = (*(struct Unkov003_020fd550X **) &data_020aa2d4);
            v9 = v8->mUnk_668 != v8->mUnk_66a;
            if (v9 == 0) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021e10();
                a0->mUnk_08 = 0;
                a0->mUnk_0a = 2;
                v10 = (*(struct Unkov003_020fd550W ***) &data_ov003_0211e230);
                if (v10) {
                    func_ov003_020e4abc((s32 *) v10);
                }
                if (func_ov003_020d1634() != 0) {
                    func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 1);
                    return 1;
                }
            }
            break;
        case 2:
            break;
    }
    return 0;
}

void CCaptureDataChangeState::func_v4(struct Unkov003_020f953cY *a1) {}

void CCaptureDataChangeState::func_v3() {}
