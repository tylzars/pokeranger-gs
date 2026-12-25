#include "ov003/code_021106e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "ov003/code_0210aa8c.h"
#include "main/code_02023108.h"
#include "ov003/code_0210046c.h"
#include "main/code_02025778.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02103d64.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"

struct Unkov003_021106e4Z {
    /* 000 */ s32 pad_00[76];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[40];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[344];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 pad_75c[1];
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 pad_76c[329];
    /* c90 */ s32 mUnk_c90;
    /* c94 */ u8 mUnk_c94[0x4];
};

struct Unkov003_021106e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_021106e4X {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

void func_ov003_021106e4(struct Unkov003_021106e4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 sp10;
    s32 spc;
    struct Unkov003_021106e4Y sp4;

    v1 = a0->mUnk_768 + 1;
    a0->mUnk_768 = v1;
    v2 = a0->mUnk_764;
    if (v1 >= v2) {
        a0->mUnk_768 = v2;
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x42000000;
    } else {
        v3 = a0->mUnk_74c;
        a0->mUnk_1dc = v3 + v1 * (a0->mUnk_758 - v3) / v2;
        v4 = a0->mUnk_754;
        a0->mUnk_1e4 = v4 + a0->mUnk_768 * (a0->mUnk_760 - v4) / a0->mUnk_764;
        v5 = a0->mUnk_750 +
             (((struct Unkov003_021106e4X *) &data_0209cb44)[(u16) ((a0->mUnk_768 << 0xf) / a0->mUnk_764 + 0x4000) >> 4]
                  .mUnk_00
              << 6);
        a0->mUnk_1e0 = v5;
        if (v5 < -0x20000) {
            if (a0->mUnk_c90 < 0) {
                a0->mUnk_c90 = func_02023648((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 0xf7);
            }
            a0->mUnk_1e8 = a0->mUnk_1e8 & 0x7dffff7f;
            a0->mUnk_130 = (func_ov003_02100968((struct Unkov003_02100394 *) a0->mUnk_1d8, (struct Unk0207178c *) &a0->mUnk_1dc) >> 0xc) - 0x400;
        }
    }
    v6 = a0->mUnk_c90;
    if (v6 < 0) {
        return;
    }
    v7 = ((u8 *) &data_020b6468);
    if (func_02025e78((UnkStruct_020287f4 *) v7, 0xf7, v6) == 0) {
        func_ov003_021007a8((struct Unkov003_021007a8 *) a0->mUnk_1d8, (struct Unk0207178c_4 *) a0->mUnk_c94, (s32 *) &sp10, (s32 *) &spc);
        v8 = spc << 0xc;
        sp4.mUnk_00 = sp10 << 0xc;
        sp4.mUnk_04 = v8;
        func_02025dfc((struct Unk020b6468_2 *) v7, 0xf7, a0->mUnk_c90, (void *) &sp4);
        v9 = func_ov003_0210a634((struct Unkov003_0210a634 *) a0, (struct Unk0207178c *) a0->mUnk_c94);
        func_02025ea8((struct Unk020b6468_2 *) v7, 0xf7, a0->mUnk_c90, v9, v9);
        v10 = func_ov003_0210a658((UnkStruct_0210fc5c *) a0, (struct Unkov003_0210a658Y *) a0->mUnk_c94);
        if (v10 < 0) {
            v11 = 0xc00 - (v10 >> 0xc);
            v12 = -v10;
            if (v12 >= 0xa646e) {
                v13 = 1;
            } else {
                v14 = v12 * -0x1e;
                v13 = v14 / 0xa646e + 0x1f;
            }
        } else {
            v11 = 0xb00 - (v10 >> 0xc);
            v15 = v10 + 0xfff6646e;
            if (v15 < 0) {
                v13 = 0x1f;
            } else if (v15 >= 0xc0000) {
                v13 = 1;
            } else {
                v16 = v15 * -0x1e;
                v13 = v16 / 0xc0000 + 0x1f;
            }
        }
        if (v9 > 0x4000 || v9 <= 0) {
            v13 = 0;
        }
        func_02025e44((struct Unk020b6468_2 *) v7, 0xf7, a0->mUnk_c90, (u16) v13);
        func_02025e2c((UnkStruct_020287f4 *) v7, 0xf7, a0->mUnk_c90, v11 + 0xa);
        return;
    }
    a0->mUnk_c90 = -1;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x80;
    a0->mUnk_1d4 = 0xd;
}

struct Unkov003_0211099cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0211099cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_0211099c(struct Unkov003_0211099c *a0) {
    struct Unkov003_0211099cZ *v1;
    s32 v2;
    struct Unkov003_0211099cY sp0;

    a0->mUnk_c90 = func_02023648(&data_020b6468, 0xf3);
    v1 = (Unkov003_0211099cZ *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00;
    sp0.mUnk_04 = v1->mUnk_04 + 0x18000;
    sp0.mUnk_00 = v2;
    func_02025dfc((struct Unk020b6468_2 *) &data_020b6468, 0xf3, a0->mUnk_c90, (void *) &sp0);
    func_02025e2c(&data_020b6468, 0xf3, a0->mUnk_c90, ((UnkVirtuals *) a0)->func_v21() + 0xa);
    a0->mUnk_790 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x20000000;
    a0->mUnk_1d4 = 0x10;
}

struct Unkov002_0210b5bc_32 {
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

struct Unk0208cfc4_33 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_33 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_33 *mUnk_0c;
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

struct Unk02013730_41 {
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

struct Unk02057ec8C_33 {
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
    /* 064 */ struct Unk0208cfc4_33 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_41 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_33 mUnk_148;
};

struct Unk02057ec8F_33 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_33 *mUnk_0c;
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

struct Unk02057ec8D_33 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_41 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_33 mUnk_148;
};

struct Unkov003_020e3874F_32 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_32 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_33 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_33 mUnk_430;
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

struct Unk02057ec8_33 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_41 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_33 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_41 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_37 {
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

struct Unk02056300_33 {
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

struct Unkov002_020ec5d8_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_33 {
    /* 000 */ struct Unkov002_020ec5d8_33 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_32 *mUnk_108;
    /* 10c */ struct Unk020b617c_32 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_32 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_33 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_32 *mUnk_08;
    /* 0c */ struct Unk020b617c_32 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_35 mUnk_58[1];
};

struct Unk02013d90_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_39 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_39 {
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
    /* 088 */ struct Unk02052a1c_39 mUnk_88;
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

struct Unkov003_020f1e6c_39 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_39 {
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
    /* 07c */ struct Unkov003_020f1e6c_39 mUnk_7c[1];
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

struct Unk0204f2c4_39 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_39 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_39 mUnk_1f8;
};

struct Unk020b617c_32 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_35 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_33 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_37 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_37 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_39 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_33 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_33 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_32 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_33 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_33 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_32 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_33 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_33 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_32 mUnk_2230;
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

struct Unkov003_02110478_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_7 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_7 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_7 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_7 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_7 mUnk_04;
};

struct Unk02072638_6 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_4 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_6 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_7 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_4 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_5 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_5 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_5 {
    /* 000 */ struct Unkov003_0210a16cB_3 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_5 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_4 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_4 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_5 mUnk_b3c;
};

struct Unkov003_0210a16cB_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 (*mUnk_54)(...);
};

void func_ov003_02110a3c(struct Unkov003_0210a16c_5 *a0) {
    func_02025e2c(&data_020b6468, 0xf3, a0->mUnk_b3c.mUnk_154, ((UnkVirtuals *) a0)->func_v21() + 0xa);
    a0->mUnk_790 += 1;
    if (a0->mUnk_790 == 0xf) {
        data_020b617c.func_0202208c(0x1c4);
        return;
    }
    if (a0->mUnk_790 == 0x1e) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x40000000;
        return;
    }
    if (a0->mUnk_790 < 0x3c) {
        return;
    }
    a0->mUnk_790 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x20000000;
    a0->mUnk_1d4 = 1;
}

struct Unkov003_02110ad4Z {
    /* 000 */ s32 pad_00[61];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[60];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[518];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
};

// non-matching: size: 8 bytes smaller (0x164 vs 0x16c); 16 words differ (first +0x18)
void func_ov003_02110ad4(struct Unkov003_02110ad4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if ((a0->mUnk_1e8 & 0x100000) == 0) {
        return;
    }
    a0->mUnk_a08 = a0->mUnk_a08 + 1;
    v1 = a0->mUnk_1e8;
    v2 = a0->mUnk_a0c;
    if ((v1 & 0x40000) != 0) {
        if (a0->mUnk_a08 >= v2) {
            if ((v1 & 0x80000) != 0) {
                *(u32 *) &a0->mUnk_1e8 &= ~0x20000;
                a0->mUnk_a08 = 0;
                if (a0->mUnk_a14 == 0x8000) {
                    a0->mUnk_a0c = a0->mUnk_a1c;
                    a0->mUnk_a10 = 0x8000;
                    a0->mUnk_a14 = 0x10000;
                } else {
                    a0->mUnk_a0c = a0->mUnk_a18;
                    a0->mUnk_a10 = 0;
                    a0->mUnk_a14 = 0x8000;
                    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x20000;
                }
            } else {
                a0->mUnk_a08 = v2;
            }
        }
        v4 = a0->mUnk_a10;
        v5 = data_0209cb44[((u16) (v4 + a0->mUnk_a08 * (a0->mUnk_a14 - v4) / a0->mUnk_a0c) >> 4 << 1) + 1] - 0x1000;
        v6 = a0->mUnk_a04;
        a0->mUnk_f4 = -(s32) (((s64) v5 * v6 + 0x800) >> 12);
        return;
    }
    if (a0->mUnk_a08 >= v2) {
        a0->mUnk_a08 = v2;
    }
    v7 = a0->mUnk_a10;
    v8 = a0->mUnk_a14 - v7;
    v9 = a0->mUnk_a08 << 0xc;
    v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12);
    v11 = a0->mUnk_a0c << 0xc;
    a0->mUnk_f4 = v7 + (s32) ((((s64) v10 << 0xc) / (s64) v11));
}

void func_ov003_02110c40(struct Unkov003_0210a16c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x1c0000) & ~0x20000;
    a0->mUnk_a04 = a1 >> 1;
    a0->mUnk_a08 = 0;
    a0->mUnk_a18 = a2;
    a0->mUnk_a1c = a3 - a2;
    a0->mUnk_a0c = a0->mUnk_a18;
    a0->mUnk_a10 = 0;
    a0->mUnk_a14 = 0x8000;
}

void func_ov003_02110c84(struct Unkov003_0210a16c *a0) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x1c0000) & ~0x20000;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a0->mUnk_a18;
    a0->mUnk_a10 = 0;
    a0->mUnk_a14 = 0x8000;
}

void func_ov003_02110cb4(struct Unkov003_0210a16c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x80000) | 0x140000;
    a0->mUnk_a04 = a1 >> 1;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a2;
    a0->mUnk_a10 = a3;
    a0->mUnk_a14 = a4;
}

void func_ov003_02110ce8(struct Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0xc0000) | 0x100000;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a2;
    a0->mUnk_a10 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_a14 = a1;
}

void func_ov003_02110d1c(struct Unkov003_0210a16c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_a24 != 0) {
        v1 = a0->mUnk_a20 + 1;
        a0->mUnk_a20 = v1;
        v2 = a0->mUnk_a24;
        if (v1 >= v2) {
            a0->mUnk_a24 = 0;
            a0->mUnk_20c = (u16) a0->mUnk_a2c;
            return;
        }
        v3 = a0->mUnk_a28 * (v2 - v1) + a0->mUnk_a2c * v1;
        v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
        a0->mUnk_20c = (u16) v4;
        return;
    }
    func_ov003_02110e2c(a0);
}

void func_ov003_02110dac(struct Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_a20 = 0;
    if (a2 == 0) {
        a0->mUnk_20c = (u16) a1;
        return;
    }
    a0->mUnk_a24 = a2;
    a0->mUnk_a28 = (u16) a0->mUnk_20c;
    v1 = a1 < 0 ? -a1 : a1;
    a0->mUnk_a2c = a1;
    if (v1 > 0x8000) {
        v2 = a0->mUnk_a28;
        if (v2 > 0x8000) {
            a0->mUnk_a28 = v2 - 0x10000;
        }
        return;
    }
    v3 = a1 - a0->mUnk_a28;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > 0x8000) {
        a0->mUnk_a28 = a0->mUnk_a28 - 0x10000;
    }
}

// non-matching: size: 12 bytes smaller (0x124 vs 0x130); 7 words differ (first +0x34)
void func_ov003_02110e2c(struct Unkov003_0210a16c *a0) {
    s32 v10;
    u32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    u32 v3;
    s32 v2;
    s32 v1;

    if ((a0->mUnk_1e8 & 0x4000000) == 0) {
        return;
    }
    v1 = a0->mUnk_78c;
    if (v1 != 0) {
        v2 = v1 - 1;
        a0->mUnk_78c = v2;
        if (v2 != 0) {
            return;
        }
        if (MATH_Rand16_i((struct Unk020c20bc *) &data_020c20bc, 2) != 0) {
            a0->mUnk_788 = -1;
            return;
        }
        a0->mUnk_788 = 1;
        return;
    }
    v4 = a0->mUnk_788;
    if (v4 < 0) {
        v4 = -v4;
    }
    v5 = v4 + 1;
    if (v5 >= 0xf0) {
        v7 = 0;
        a0->mUnk_78c = MATH_Rand16_i((struct Unk020c20bc *) &data_020c20bc, 0xf0);
    } else if (v5 <= 0x78) {
        v6 = v5 * 0xe38;
        v7 = v6 / 0x78;
    } else {
        v8 = (0xf0 - v5) * 0xe38;
        v7 = v8 / 0x78;
    }
    v10 = v4 + 1;
    if (a0->mUnk_788 >= 0) {
        a0->mUnk_788 = v10;
    } else {
        a0->mUnk_788 = -v10;
        v7 = (u16) -v7;
    }
    a0->mUnk_20c = v7;
}

struct Unkov003_02110f5cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[9];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_02110f5cY {
    /* 000 */ struct Unkov003_02110f5cZ *mUnk_00;
    /* 004 */ s32 pad_04[75];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[39];
    /* 1dc */ u8 mUnk_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[16];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ u8 mUnk_258[0x544];
    /* 79c */ s32 mUnk_79c;
};

struct Unkov003_02110f5cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02110f5cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02110f5cV {
    /* 0000 */ s32 pad_00[2196];
    /* 2250 */ s32 mUnk_2250;
};

extern struct Unkov003_02110f5cV *data_ov003_02123148;

// non-matching: sched: 2 words differ (first +0x244)
void func_ov003_02110f5c(struct Unkov003_02110f5cY *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_02110f5cX *v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    struct Unkov003_02110f5cW sp8;
    struct Unkov003_02110f5cW sp0;

    a0->mUnk_22c = func_ov003_0210a67c((struct Unkov003_0210a67cZ *) a0, (struct Unkov003_0210a67cY *) a0->mUnk_1dc);
    if ((a0->mUnk_1e8 & 0x2000000) == 0) {
        return;
    }
    a0->mUnk_79c = func_ov003_0210a658((UnkStruct_0210fc5c *) a0, (struct Unkov003_0210a658Y *) a0->mUnk_1dc);
    if (data_ov003_02123148->mUnk_2250 == 0) {
        v2 = a0->mUnk_79c >> 0xc;
        if (a0->mUnk_79c < 0) {
            a0->mUnk_130 = 0xc00 - v2;
            v3 = a0->mUnk_79c;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0xa646e) {
                a0->mUnk_13c = 0;
            } else {
                v4 = v3 * -0x1f;
                a0->mUnk_13c = v4 / 0xa646e + 0x1f;
            }
        } else {
            a0->mUnk_130 = 0xb00 - v2;
            v5 = a0->mUnk_79c;
            if (v5 < 0) {
                v5 = -v5;
            }
            v6 = v5 - 0x2ee000;
            if (v6 >= 0x2ee000) {
                a0->mUnk_13c = 0;
            } else if (v6 <= 0) {
                a0->mUnk_13c = 0x1f;
            } else {
                v7 = v6 * -0x1f;
                a0->mUnk_13c = v7 / 0x2ee000 + 0x1f;
            }
        }
        v8 = a0->mUnk_1e8;
        if ((v8 & 0x8000) != 0 && (v8 & 0x4000) != 0) {
            func_ov003_0210a704((struct Unkov003_0210a704 *) a0);
            v9 = (Unkov003_02110f5cX *) (((UnkVirtuals *) a0)->func_v11());
            v10 = v9->mUnk_04;
            sp8.mUnk_00 = v9->mUnk_00;
            sp8.mUnk_04 = v10;
            ((s32(*)(...)) func_02025d04)(((u8 *) &data_020b6468), 0xfb, &sp8, 0);
            ((s32(*)(...)) func_02025d04)(((u8 *) &data_020b6468), 0xfc, &sp8, 0);
            ((s32(*)(...)) func_02025d04)(((u8 *) &data_020b6468), 0xfa, &sp8, 0);
            v11 = func_ov003_0210a634((struct Unkov003_0210a634 *) a0, (struct Unk0207178c *) a0->mUnk_1dc);
            sp0.mUnk_00 = v11;
            sp0.mUnk_04 = v11;
            ((s32(*)(...)) func_02025ef8)(((u8 *) &data_020b6468), 0xfb, &sp0, 0);
            ((s32(*)(...)) func_02025ef8)(((u8 *) &data_020b6468), 0xfc, &sp0, 0);
            ((s32(*)(...)) func_02025ef8)(((u8 *) &data_020b6468), 0xfa, &sp0, 0);
            v12 = a0->mUnk_13c;
            func_02025fc4((struct Unk020b6468_17 *) ((u8 *) &data_020b6468), 0xfb, v12, 0);
            func_02025fc4((struct Unk020b6468_17 *) ((u8 *) &data_020b6468), 0xfc, v12, 0);
            func_02025fc4((struct Unk020b6468_17 *) ((u8 *) &data_020b6468), 0xfa, v12, 0);
            v13 = ((UnkVirtuals *) a0)->func_v21();
            func_020260d0((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 0xfb, v13 + 1, 0);
            func_020260d0((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 0xfc, v13 + 1, 0);
            func_020260d0((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 0xfa, v13 + 1, 0);
        }
    } else {
        a0->mUnk_130 = 0xc00 - (a0->mUnk_79c >> 0xc);
    }
    func_ov003_0210b3c4((struct Unkov003_0210b3c4 *) a0->mUnk_258, ((UnkVirtuals *) a0)->func_v21() + 1);
}

struct Unkov003_0210b358B {
    /* 000 */ struct Unkov003_0210b358C *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x14];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x234];
    /* 254 */ u8 mUnk_254[0x4];
};

struct Unkov003_0210b358 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_0210b358B mUnk_04;
};

struct Unkov003_02111214 {
    /* 000 */ u8 pad_00[0x1e8];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x6c];
    /* 258 */ struct Unkov003_0210b358 mUnk_258;
    /* 4b4 */ u8 pad_4b4[0x57c];
    /* a30 */ struct Unkov003_02111214C *mUnk_a30;
};

struct Unkov003_02111214C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_02111214(struct Unkov003_02111214 *a0) {
    s32 v1;
    struct Unkov003_02111214C **v2;

    v1 = a0->mUnk_1e8;
    if ((v1 & 0x40001000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        func_ov003_0210b358((struct Unkov003_0210b358X *) &a0->mUnk_258);
    }
    ((UnkStruct_02109db8 *) a0)->UnkStruct_02109db8::func_v3();
    if ((a0->mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &a0->mUnk_a30;
    ((UnkVirtuals *) v2)->func_v3();
}

void func_ov003_02111268(void *a0, s32 a1) {
    void *v1;

    if ((*(s32 *) ((u8 *) a0 + 0x1e8) & 0x80000000) != 0) {
        return;
    }
    v1 = func_020126e4((struct Unk02012214 *) ((s32) a0 + 0x20), 0);
    if (v1 != 0) {
        func_ov003_0210abf0((UnkStruct_0210aaec *) ((s32) a0 + 0x258), *(s16 *) ((u8 *) v1) << 4, 0,
                            *(s16 *) ((u8 *) v1 + 4) - *(s16 *) ((u8 *) v1 + 2) << 4);
    }
    *(s32 *) ((u8 *) a0 + 0x1e8) |= 0x80000000;
    func_ov003_0210ac68((struct Unkov003_0210ab70 *) ((s32) a0 + 0x258), a1);
}

void func_ov003_021112d4(struct Unkov003_0210a16c_5 *a0) {
    if ((a0->mUnk_1e8 & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & -0x80000001;
    func_ov003_0210acc8((struct Unkov003_0210acc8_7 *) &a0->mUnk_258);
}

void func_ov003_021112fc(void *a0, struct Unkov003_0210414cZ *a1, s32 a2, s32 a3) {
    Unk020031ac b;

    b.mUnk_00 = 0;
    b.mUnk_04 = 0;
    s16 *c = (s16 *) func_020126e4((struct Unk02012214 *) ((u8 *) a0 + 0x20), a2);

    if (c) {
        b.mUnk_00 = c[0] << 4;
        b.mUnk_04 = c[1] << 4;
    }
    Unk020031ac d;

    func_ov003_0210a74c((struct Unkov003_0210a74cY *) a0, (struct Unkov003_0210a74cX *) &b,
                        (struct Unkov003_0210a74cW *) &d);
    ((s32(*)(...)) func_ov003_02111e4c)(
        *(struct Unkov003_02111e4cW **) ((u8 *) data_ov003_02123148 + 0xe5c), d, *(Unk020031ac *) a1,
        func_ov003_0210a67c((struct Unkov003_0210a67cZ *) a0, (struct Unkov003_0210a67cY *) ((u8 *) a0 + 0x1dc)), a3);
}
