#include "ov020/code_020d14cc.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "ov020/code_020d11f0.h"
#include "main/code_02016d6c.h"
#include "main/code_02022000.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200148c.h"

s32 UnkStruct_ov020_020d00c0::func_ov020_020d14cc() {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 a = mUnk_23a8;
    UnkStruct_020aa0f4 *p = data_020aa0f4.func_0200148c();

    if (p->func_ov016_020d0b0c_inline(1) && mUnk_23f0 == -1) {
        func_ov020_020d1918(mUnk_23a8 + 12);
    }
    if (p->func_ov016_020d0b0c_inline(0x40) || p->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 > 11) {
                mUnk_23a8 -= 12;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 72:
                    mUnk_23a8 = 62;
                    break;
                case 73:
                    mUnk_23a8 = 60;
                    break;
                case 75:
                    mUnk_23a8 = 61;
                    break;
                case 76:
                    mUnk_23a8 = 54;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x80) || p->func_ov016_020d0b0c_inline2(0x80)) {
        if (mUnk_23a8 < 48) {
            mUnk_23a8 += 12;
        } else if (mUnk_23a8 < 60) {
            mUnk_23a8 = 64;
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 60;
                    break;
                case 72:
                    mUnk_23a8 = 61;
                    break;
                case 73:
                    mUnk_23a8 = 63;
                    break;
                case 75:
                    mUnk_23a8 = 64;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x10) || p->func_ov016_020d0b0c_inline2(0x10)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 < 11) {
                mUnk_23a8++;
            } else {
                switch (mUnk_23a8 + 12) {
                    case 23:
                        mUnk_23a8 = 62;
                        break;
                    case 47:
                        mUnk_23a8 = 60;
                        break;
                    case 59:
                        mUnk_23a8 = 61;
                        break;
                    case 71:
                        mUnk_23a8 = 63;
                        break;
                }
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x20) || p->func_ov016_020d0b0c_inline2(0x20)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 > 0) {
                mUnk_23a8--;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 11;
                    break;
                case 72:
                    mUnk_23a8 = 35;
                    break;
                case 73:
                    mUnk_23a8 = 47;
                    break;
                case 75:
                    mUnk_23a8 = 59;
                    break;
            }
        }
    }
    if (a == mUnk_23a8) {
        return 0;
    }
    func_ov020_020d1878();
    t->func_0202208c(0xf2);
    return 1;
}

struct Unk02001d9c_6 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ u8 mUnk_94[0x4c];
    /* 0e0 */ u8 mUnk_e0[0x44];
    /* 124 */ s32 mUnk_124;
};

struct Unkov020_020d17f4 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2394];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ u8 pad_23ac[0x44];
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unk020aa19c_5 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x7a];
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x8c];
    /* 124 */ s32 mUnk_124;
};

struct Unk02001d9c_6 *func_02001d9c(...);
s32 func_ov020_020d1918(...);
s32 func_ov020_020d1878(...);

s32 func_ov020_020d17f4(struct Unkov020_020d17f4 *a0) {
    s32 v1;
    s32 v2;

    func_02001d9c(((struct Unk020aa19c_5 *) &data_020aa19c));
    v1 = a0->mUnk_23a8;
    v2 = func_0201692c((struct Unk020169a8Z *) a0->mUnk_14, 1);
    if (v2 >= 0xc && v2 < 0x4c) {
        if (a0->mUnk_23f0 == -1) {
            a0->mUnk_23a8 = v2 - 0xc;
            func_ov020_020d1918(a0, v2);
        }
    }
    if (v1 == a0->mUnk_23a8) {
        return 0;
    }
    func_ov020_020d1878(a0);
    return 1;
}

struct Unkov020_020d1878Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov020_020d1878Y {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ struct Unkov020_020d1878Z mUnk_14;
    /* 0018 */ s32 pad_18[2276];
    /* 23a8 */ s32 mUnk_23a8;
};

void func_ov020_020d1878(struct Unkov020_020d1878Y *a0) {
    s32 v1;
    s32 v2;
    struct Unkov020_020d1878Z *v3;

    v1 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_14, 0, a0->mUnk_23a8 + 0xc);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 0x4d, v1,
                  func_020174a8((struct Unk02016c84Y *) &a0->mUnk_14, 0, a0->mUnk_23a8 + 0xc));
    v2 = a0->mUnk_23a8;
    if (v2 < 0x3c) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, 0x4d, 0x11);
        return;
    }
    v3 = &a0->mUnk_14;
    if (v2 < 0x40) {
        func_02016c84((struct Unk02016c84Y *) v3, 0, 0x4d, 0x12);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) v3, 0, 0x4d, 0x13);
}

struct Unkov002_0210b5bc_26 {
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

struct Unk0208cfc4_27 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_27 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_27 *mUnk_0c;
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

struct Unk02013730_33 {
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

struct Unk02057ec8C_27 {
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
    /* 064 */ struct Unk0208cfc4_27 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_33 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_27 mUnk_148;
};

struct Unk02057ec8F_27 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_27 *mUnk_0c;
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

struct Unk02057ec8D_27 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_33 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_27 mUnk_148;
};

struct Unkov003_020e3874F_26 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_26 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_27 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_27 mUnk_430;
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

struct Unk02057ec8_27 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_33 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_27 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_33 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_31 {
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

struct Unk02056300_27 {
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

struct Unkov002_020ec5d8_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_27 {
    /* 000 */ struct Unkov002_020ec5d8_27 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_26 *mUnk_108;
    /* 10c */ struct Unk020b617c_26 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_26 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_27 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_26 *mUnk_08;
    /* 0c */ struct Unk020b617c_26 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_28 mUnk_58[1];
};

struct Unk02013d90_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_32 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_32 {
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
    /* 088 */ struct Unk02052a1c_32 mUnk_88;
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

struct Unkov003_020f1e6c_33 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_33 {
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
    /* 07c */ struct Unkov003_020f1e6c_33 mUnk_7c[1];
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

struct Unk0204f2c4_33 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_33 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_32 mUnk_1f8;
};

struct Unk020b617c_26 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_28 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_27 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_31 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_31 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_33 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_27 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_27 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_26 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_27 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_27 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_26 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_27 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_27 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_26 mUnk_2230;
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

struct Unkov020_020d1918B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unkov020_020d1918C {
    /* 00 */ s32 mUnk_00[60];
};

struct Unkov020_020d1918_2 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2388];
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0x4];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ struct Unkov020_020d1918B mUnk_23b0[8];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ struct Unkov020_020d1918C mUnk_23f8[1];
};

s32 func_ov020_020d1c00(...);

void func_ov020_020d1918(struct Unkov020_020d1918_2 *a0, s32 a1) {
    struct Unk020b617c_26 *v1;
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
    s32 v12;

    v1 = ((struct Unk020b617c_26 *) &data_020b617c);
    if (a1 < 0x48) {
        v2 = a0->mUnk_23f8[a0->mUnk_23ac].mUnk_00[a1 - 0xc];
        if (v2 == 0xa) {
            return;
        }
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, v2 + 1);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v3 = a0->mUnk_23a0;
        v4 = a1 - 0xb;
        if (v3 >= a0->mUnk_239c) {
            a0->mUnk_23a0 = v3 - 1;
        }
        ((s32(*)(...)) func_ov020_020d1fe4)(a0, a0->mUnk_23a0, a0->mUnk_23ac, v4);
        a0->mUnk_23a4 = a0->mUnk_23a0;
        v5 = a0->mUnk_23a0;
        if (v5 >= a0->mUnk_239c) {
            return;
        }
        a0->mUnk_23a0 = v5 + 1;
        func_ov020_020d2100((UnkStruct_ov020_020d00c0 *) a0);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x48 && func_02016cd0((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48) != 0x16) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0xc);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v6 = func_ov020_020d1c00(a0, 0);
        if (v6 == 0) {
            return;
        }
        v7 = a0->mUnk_23a4;
        ((s32(*)(...)) func_ov020_020d1fe4)(a0, v7, a0->mUnk_23b0[v7].mUnk_00, v6);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x49 && func_02016cd0((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49) != 0x16) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0xc);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v8 = func_ov020_020d1c00(a0, 1);
        if (v8 == 0) {
            return;
        }
        v9 = a0->mUnk_23a4;
        ((s32(*)(...)) func_ov020_020d1fe4)(a0, v9, a0->mUnk_23b0[v9].mUnk_00, v8);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x4a) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0xe);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v10 = a0->mUnk_23a0;
        if (v10 > 0) {
            a0->mUnk_23a0 = v10 - 1;
            func_ov020_020d2100((UnkStruct_ov020_020d00c0 *) a0);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
        }
        ((s32(*)(...)) func_ov020_020d1fe4)(a0, a0->mUnk_23a0, -1, -1);
        a0->mUnk_23a4 = -1;
        return;
    }
    if (a1 != 0x4b) {
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0x10);
    a0->mUnk_23f0 = a1;
    a0->mUnk_23f4 = 4;
    v11 = a0->mUnk_23a0;
    if (v11 >= a0->mUnk_239c) {
        a0->mUnk_23a0 = v11 - 1;
    }
    ((s32(*)(...)) func_ov020_020d1fe4)(a0, a0->mUnk_23a0, a0->mUnk_23ac, 0);
    a0->mUnk_23a4 = a0->mUnk_23a0;
    v12 = a0->mUnk_23a0;
    if (v12 >= a0->mUnk_239c) {
        return;
    }
    a0->mUnk_23a0 = v12 + 1;
    func_ov020_020d2100((UnkStruct_ov020_020d00c0 *) a0);
    ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
}

struct Unkov020_020d1c00Z {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov020_020d1c00Y {
    /* 00 */ s32 mUnk_00[2];
};

extern u8 data_ov020_020d2610[];
extern u8 data_ov020_020d2678[];

// non-matching: size, frame: 24 bytes larger (0x164 vs 0x14c); 36 words differ (first +0xc)
s32 func_ov020_020d1c00(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp0[104];
    u8 sp68[244];

    v1 = (s32) sp68;
    for (v2 = 0xf; v2 != 0; v2--) {
        *(struct Unkov020_020d1c00Z *) ((u8 *) v1) = *(struct Unkov020_020d1c00Z *) ((u8 *) data_ov020_020d2678);
    }
    v3 = (s32) sp0;
    *(s32 *) ((u8 *) v1) = *(s32 *) ((u8 *) data_ov020_020d2678);
    for (v4 = 6; v4 != 0; v4--) {
        *(struct Unkov020_020d1c00Z *) ((u8 *) v3) = *(struct Unkov020_020d1c00Z *) ((u8 *) data_ov020_020d2610);
    }
    *(struct Unkov020_020d1c00Y *) ((u8 *) v3) = *(struct Unkov020_020d1c00Y *) ((u8 *) data_ov020_020d2610);
    v5 = *(s32 *) ((u8 *) a0 + 0x23a4);
    if (v5 == -1) {
        return 0;
    }
    if (*(s32 *) ((u8 *) a0 + (v5 << 3) + 0x23b0) > 1) {
        return 0;
    }
    v6 = *(s32 *) ((u8 *) a0 + (v5 << 3) + 0x23b4);
    if (v6 > 0x3c) {
        if (a1 == 0 && v6 > 0x50) {
            return v6 - 5;
        }
        if (a1 == 1 && v6 > 0x4b && v6 < 0x51) {
            return v6 + 5;
        }
        if (a1 == 1 && v6 > 0x50) {
            return *(s32 *) ((u8 *) sp0 + (v6 - 0x3c << 2));
        }
        if (a1 == 0) {
            return *(s32 *) ((u8 *) sp0 + (v6 - 0x3c << 2));
        }
    } else {
        v7 = *(s32 *) ((u8 *) sp68 + (v6 << 2));
        if (a1 == 0) {
            return v7;
        }
        if (v7 > 0x4b) {
            return v7 + 5;
        }
    }
    return 0;
}

void func_ov020_020d1d4c(UnkStruct_ov020_020d00c0 *a0) {
    a0->mUnk_14.func_02016c84(0, 8, 5);
    a0->mUnk_14.func_02016c84(0, 9, 5);
    a0->mUnk_14.func_02016c84(0, 0xa, 5);
    a0->mUnk_14.func_02016c84(0, 0xb, 5);
    a0->mUnk_14.func_02016c84(0, a0->mUnk_23ac + 8, 4);
}

struct Unkov020_020d1dc4B {
    /* 00 */ s32 mUnk_00[60];
};

struct Unkov020_020d1dc4 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2398];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 pad_23b0[0x48];
    /* 23f8 */ struct Unkov020_020d1dc4B mUnk_23f8[1];
};

void func_ov020_020d1dc4(struct Unkov020_020d1dc4 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020aa770;
    func_02016878((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, 0);
    for (v2 = 0; v2 < 0x3c; v2++) {
        v3 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, a0->mUnk_23ac + 8);
        v4 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc);
        func_020167ac((struct Unk020167ac *) a0->mUnk_14, 0, 0x4f, (void *) v3, v4 + 1,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc) - 0x25, 1, v2 + 1, 1);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc, a0->mUnk_23f8[a0->mUnk_23ac].mUnk_00[v2]);
    }
    if (a0->mUnk_23ac < 2) {
        v5 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, 6);
        v6 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48);
        func_02016750((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, (void *) v5, v6 - 5,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48) - 0x25, 1, 0, 0);
        v7 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, 7);
        v8 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49);
        func_02016750((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, (void *) v7, v8 - 5,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49) - 0x25, 1, 0, 0);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48, 0xb);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49, 0xb);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48, 0x16);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49, 0x16);
}

struct Unkov020_020d1fe4B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov020_020d1fe4C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov020_020d1fe4_2 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ struct Unkov020_020d1fe4B mUnk_14;
    /* 0015 */ u8 pad_15[0x239b];
    /* 23b0 */ struct Unkov020_020d1fe4C mUnk_23b0[1];
};

// non-matching: size, frame: 4 bytes smaller (0x118 vs 0x11c); 14 words differ (first +0x0)
void func_ov020_020d1fe4(struct Unkov020_020d1fe4_2 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov020_020d1fe4B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_23b0[a1].mUnk_00 = a2;
    a0->mUnk_23b0[a1].mUnk_04 = a3;
    v1 = &a0->mUnk_14;
    v2 = a1 + 1;
    if (a3 <= 0) {
        ((s32(*)(...)) func_020168ac)(&a0->mUnk_14, 0, 0x4e, 0, ((s32(*)(...)) func_02017408)(v1, 0, v2) - 0x55, 0,
                                      0x10, 0x10);
        return;
    }
    ((s32(*)(...)) func_020168ac)(&a0->mUnk_14, 0, 0x4e, 0, ((s32(*)(...)) func_02017408)(v1, 0, v2) - 0x55, 0, 0x10,
                                  0x10);
    v3 = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x10000ff, a2 + 8);
    v4 = ((s32(*)(...)) func_02017408)(&a0->mUnk_14, 0, a1 + 1);
    ((s32(*)(...)) func_020167ac)(&a0->mUnk_14, 0, 0x4e, v3, v4 - 0x4f,
                                  ((s32(*)(...)) func_020174a8)(&a0->mUnk_14, 0, a1 + 1) - 0xd, 1, a3, 1);
}

void func_ov020_020d2100(UnkStruct_ov020_020d00c0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov020_020d2100Z *v4;

    v1 = a0->mUnk_239c;
    for (v2 = 0; v2 < v1; v2++) {
        func_02016c84((struct Unk02016c84Y *) (&(*(struct Unkov020_020d2100Z *) ((u8 *) a0 + 0x14))), 0, v2 + 1, 2);
        v1 = a0->mUnk_239c;
    }
    v3 = a0->mUnk_23a0;
    v4 = &(*(struct Unkov020_020d2100Z *) ((u8 *) a0 + 0x14));
    if (v1 == v3) {
        func_02016c84((struct Unk02016c84Y *) v4, 0, v3, 3);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) v4, 0, v3 + 1, 3);
}
