#include "ov003/code_020fc174.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201f814.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020fcd54.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"

s32 func_0205a3b0(...);

static inline UnkStruct_020fc174 *func_ov003_020fc174_inline() {
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020fc174 *a = ((UnkStruct_020fc174 **) data_ov003_0211e230)[i];

        if (a != NULL && a->mUnk_159 != 0 && a->mUnk_158 == 0) {
            return a;
        }
    }
    return NULL;
}

s32 UnkStruct_020fbf78::func_ov003_020fc174(struct Unkov003_020fc174B *a1, s32 a2, struct Unkov003_0211df3c *a3,
                                            u8 *a4) {
    UnkStruct_020fc174 *a;
    BOOL b;
    struct Unkov003_020d1d38T *c;

    data_020aa19c.func_02001d9c();
    a = func_ov003_020fc174_inline();
    switch (mUnk_16) {
        case 0:
            if (a1->mUnk_08->mUnk_10 == 0) {
                func_02010668(
                    mUnk_30,
                    func_0200e61c((struct Unk0200e61cY *) &data_ov003_0211e4dc, mUnk_38->mUnk_0c + 0x6b7, 0xff, 0xc),
                    0);
                mUnk_30->func_v5(1, 1);
                mUnk_30->func_v9(0x80000, 0x60000);
                mUnk_30->func_v7();
                data_020b617c.func_02021c8c();
                data_020b617c.func_02021d6c(0x87);
                func_0205a3a4((struct Unk0205a3a4Z *) data_020bd31c, 2);
                func_0201da34((s32) data_020b4da4);
                func_0201c65c(data_020b4da4, 1, 0, 1);
                func_0201e190(data_020b4da4);
                func_02002960((struct Unk02002960Z *) data_020aa2d4, 1, data_ov003_0211c558, 0xee, data_ov003_0211c504);
                mUnk_08 = func_0200910c(&data_020aa770, 0x10000e9);
                mUnk_0c = func_0200910c(&data_020aa770, 0x100010e);
                mUnk_10 = 0;
                mUnk_16 = 1;
            }
            break;
        case 1:
            if (func_0200937c((struct Unk02009370 *) mUnk_08) != 0 &&
                func_0200937c((struct Unk02009370 *) mUnk_0c) != 0) {
                if (func_ov003_020d4088((struct Unkov003_020d4088Y *) data_ov003_0211e224.mUnk_00) == 0) {
                    func_020097c4(1, 0, 0);
                }
                func_0201cccc(data_020b4da4, (struct Unk02026704Y *) 0x10000e9, 0x24, 0, 1, 0, 0, 1, 0);
                mUnk_30->func_v6();
                mUnk_10 = 0;
                mUnk_16 = 2;
            }
            break;
        case 2:
            if (func_0201ceac((struct Unk0201ceacY *) data_020b4da4) == 0 &&
                func_0201cfa4((UnkStruct_020b4da4 *) data_020b4da4) == 0) {
                c = &data_020b7ad8;
                b = FALSE;
                if (func_0201d5ac((UnkStruct_020b4da4 *) data_020b4da4) == 1) {
                    c->mUnk_04 = 1;
                } else {
                    c->mUnk_04 = 0;
                    if (mUnk_3c->mUnk_32 == 0x11) {
                        b = TRUE;
                    }
                }
                func_0201cec8(data_020b4da4);
                if (b && a->func_v2() < a->func_v4()) {
                    func_0200e9cc(&data_ov003_0211e4dc, 0x1940, 1, 0x45, 0, 0, 0, 0, 0, 0);
                    mUnk_10 = 0;
                    mUnk_16 = 4;
                } else {
                    data_020b61b0.func_02022538(0, 30, 1);
                    data_020b61b0.func_02022538(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 4:
            if (++mUnk_10 == 10) {
                func_0201e030((s32) data_020b4da4);
            }
            if (mUnk_10 == 20) {
                func_0201cccc(data_020b4da4, (struct Unk02026704Y *) 0x10000e9, 0x25, 0, 1, 0, 0, 1, 0);
                mUnk_10 = 0;
                mUnk_16 = 5;
            }
            break;
        case 5:
            if (func_0201ceac((struct Unk0201ceacY *) data_020b4da4) == 0 &&
                func_0201cfa4((UnkStruct_020b4da4 *) data_020b4da4) == 0) {
                func_0201cec8(data_020b4da4);
                if (func_0201d5ac((UnkStruct_020b4da4 *) data_020b4da4) == 1) {
                    struct Unk0205a3a4Z *b = (struct Unk0205a3a4Z *) data_020bd31c;

                    if (b->mUnk_1614 == 2) {
                        b->mUnk_1618 = 0;
                        func_0205a3a4(b, 4);
                    }
                    mUnk_16 = 6;
                    mUnk_17 = 0;
                    mUnk_10 = 0;
                } else {
                    data_020b61b0.func_02022538(0, 30, 1);
                    data_020b61b0.func_02022538(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 6:
            func_ov003_020fc6b8(a1);
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                a4[1] = 200;
                ((UnkStruct_020fb8a8 *) a3)->func_v2(a4, 1);
                return 1;
            }
            break;
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

struct Unk02010668_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_4 *mUnk_2c;
};

struct Unkov002_0210b5bc_10 {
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

struct Unk0208cfc4_11 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_11 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_11 *mUnk_0c;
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

struct Unk02013730_15 {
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

struct Unk02057ec8C_11 {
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
    /* 064 */ struct Unk0208cfc4_11 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_15 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_11 mUnk_148;
};

struct Unk02057ec8F_11 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_11 *mUnk_0c;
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

struct Unk02057ec8D_11 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_15 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_11 mUnk_148;
};

struct Unkov003_020e3874F_10 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_10 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_11 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_11 mUnk_430;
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

struct Unk02057ec8_11 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_15 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_11 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_15 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_12 {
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

struct Unk02056300_11 {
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

struct Unkov002_020ec5d8_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_11 {
    /* 000 */ struct Unkov002_020ec5d8_11 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_10 *mUnk_108;
    /* 10c */ struct Unk020b617c_10 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_10 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_11 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_10 *mUnk_08;
    /* 0c */ struct Unk020b617c_10 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_12 mUnk_58[1];
};

struct Unk02013d90_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_13 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_13 {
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
    /* 088 */ struct Unk02052a1c_13 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_6 *mUnk_194;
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

struct Unkov003_020f1e6c_14 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_14 {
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
    /* 07c */ struct Unkov003_020f1e6c_14 mUnk_7c[1];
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

struct Unk0204f2c4_14 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_14 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_13 mUnk_1f8;
};

struct Unk020b617c_10 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_6 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_12 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_11 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_12 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_12 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_14 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_11 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668_4 *mUnk_81c;
    /* 0820 */ struct Unk02010668_4 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_11 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_10 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_11 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_11 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_10 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_11 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_11 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_10 mUnk_2230;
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

struct Unkov003_0211e4dc_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_4 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020fc130 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unkov003_020fc130C *mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ struct Unkov003_020fc9fc *mUnk_30;
    /* 34 */ struct Unkov003_020fc6b8D **mUnk_34;
    /* 38 */ struct Unkov003_020fc174C_m *mUnk_38;
    /* 3c */ struct Unkov003_020fc6b8C *mUnk_3c;
};

struct Unk02001d9c_2 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ u8 mUnk_94[0x4c];
    /* 0e0 */ u8 mUnk_e0[0x44];
    /* 124 */ s32 mUnk_124;
};

struct Unkov003_020fc9fc {
    /* 000 */ struct Unkov003_020fc174E_m *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ struct Unk02013d90_12 mUnk_f0;
    /* 110 */ u8 pad_110[0x18];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x14];
    /* 148 */ struct Unk020114d4_12 mUnk_148;
};

struct Unkov003_020fc174C_m {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
};

struct Unkov003_020fc6b8C {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
};

struct Unkov003_020fc174E_m {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

extern u8 data_ov003_0211c504[];
extern u8 data_ov003_0211c558[];
struct Unk02001d9c_2 *func_02001d9c(...);
s32 func_02021c8c(...);
s32 func_02021d6c(...);
s32 func_0201e190(...);
s32 func_ov003_020fc6b8(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov003_020fc6b8Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020fc6b8Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020fc6b8X {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
};

struct Unkov003_020fc6b8W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_020fc6b8Z **mUnk_30;
    /* 34 */ struct Unkov003_020fc6b8Y **mUnk_34;
    /* 38 */ s32 pad_38[1];
    /* 3c */ struct Unkov003_020fc6b8X *mUnk_3c;
};

struct Unkov003_020fc6b8V {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_020fc6b8U {
    /* 000 */ struct Unkov003_020fc6b8V *mUnk_00;
    /* 004 */ s32 pad_04[85];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020fc6b8T {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
};

s32 func_0202208c(...);
s32 func_020220ac(...);
s32 func_ov003_020fc9fc(...);

// non-matching: size, frame: 4 bytes smaller (0x340 vs 0x344); 90 words differ (first +0x0)
s32 func_ov003_020fc6b8(struct Unkov003_020fc6b8W *a0) {
    struct Unkov003_020fc6b8U **v1;
    s32 v2;
    struct Unkov003_020fc6b8U *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020fc6b8U *v7;
    struct Unkov003_020fc6b8U *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_020fc6b8Z **v12;
    void *gp;

    s32 (*v13)(...);
    struct Unkov003_020fc6b8Y **v14;
    struct Unkov003_020fc6b8Z **v15;
    struct Unkov003_020fc6b8Z **v16;
    s32 *v17;
    struct Unkov003_020fc6b8Y **v18;
    struct Unkov003_020fc6b8Y **v19;
    struct Unkov003_020fc6b8U *v20;
    s32 v21;
    struct Unkov003_020fc6b8Z **v22;
    struct Unkov003_020fc6b8Y **v23;
    struct Unkov003_020fc6b8T *v24;

    v1 = (*(struct Unkov003_020fc6b8U ***) &data_ov003_0211e230);
    v2 = 0;
    while (TRUE) {
        v3 = v1[v2];
        if (v3) {
            v4 = v3->mUnk_159;
        }
        if (!v3 || v4 == 0 || v3->mUnk_158 != 0) {
            v2++;
            if (v2 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    v5 = a0->mUnk_17;
    switch (v5) {
        gp = &data_020bd31c;
        case 0:
            a0->mUnk_10 = (a0->mUnk_10 + 1);
            if ((a0->mUnk_10 + 1) == 1) {
                a0->mUnk_34 = ((struct Unkov003_020fc6b8Y * *(*) (...)) func_02012934)(a0->mUnk_1c, 0, 1);
                ((s32(*)(...)) func_02010668)(
                    a0->mUnk_34, ((s32(*)(...)) func_0200e61c)(((u8 *) &data_ov003_0211e4dc), 0x1940, 1, 0x45), 0);
            }
            if (a0->mUnk_10 == 5) {
                v7 = v3;
                v8 = v3;
                v9 = ((UnkVirtuals *) v7)->func_v2();
                v10 = ((UnkVirtuals *) v8)->func_v4();
                v11 = v9 + ((s32(*)(...)) func_0205f3fc)(a0->mUnk_3c->mUnk_31);
                v12 = a0->mUnk_30;
                v13 = (*v12)->mUnk_14;
                if (v11 > v10) {
                    v11 = v10;
                }
                v13(v12, 0x10, 0);
                v14 = a0->mUnk_34;
                ((UnkVirtuals *) v14)->func_v5(1, 0);
                v15 = a0->mUnk_30;
                v16 = a0->mUnk_30;
                v17 = (int *) (((UnkVirtuals *) v15)->func_v11());
                v18 = a0->mUnk_34;
                ((UnkVirtuals *) v18)->func_v9(*v17, *(s32 *) ((u8 *) ((UnkVirtuals *) v16)->func_v11() + 4));
                v19 = a0->mUnk_34;
                ((UnkVirtuals *) v19)->func_v6();
                v20 = v3;
                ((UnkVirtuals *) v20)->func_v3(v11 & 0xff);
                ((s32(*)(...)) func_0205d3ac)(((u8 *) &data_020bd32c), v11);
                ((s32(*)(...)) func_0205a3b0)((*(struct Unkov003_020fc6b8T **) gp), 0, v11);
                ((s32(*)(...)) func_0201df04)(((u8 *) &data_020b4da4), 0, a0->mUnk_3c->mUnk_2e);
                func_0202208c(((u8 *) &data_020b617c), 0x11c);
                a0->mUnk_17 = 1;
                a0->mUnk_10 = 0;
            }
            break;
        case 1:
            if (((s32(*)(...)) func_0205ae88)((*(struct Unkov003_020fc6b8T **) gp)) == 0) {
                v21 = a0->mUnk_10 + 1;
                a0->mUnk_10 = v21;
                if (v21 == 3) {
                    v22 = a0->mUnk_30;
                    ((UnkVirtuals *) v22)->func_v5(1, 0);
                    v23 = a0->mUnk_34;
                    ((UnkVirtuals *) v23)->func_v7();
                    func_020220ac(((u8 *) &data_020b617c), 0x11c, 0);
                    v24 = (*(struct Unkov003_020fc6b8T **) gp);
                    if (((s32(*)(...)) func_0205ae88)(v24) == 0) {
                        v24->mUnk_1618 = 0;
                        ((s32(*)(...)) func_0205a3a4)(v24, 5);
                        v24->mUnk_161c = 0;
                    }
                }
                if (a0->mUnk_10 == 0xa) {
                    a0->mUnk_18 = 0;
                    ((s32(*)(...)) func_0201cccc)(((u8 *) &data_020b4da4), 0x100010e, 0x19, 0, 1, 0, 0, 1, 0);
                    a0->mUnk_17 = 2;
                }
            }
            break;
        case 2:
            if (func_ov003_020fc9fc(a0) == 0) {
                ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
                ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
                a0->mUnk_10 = 0;
                a0->mUnk_16 = 7;
                return 1;
            }
            break;
    }
    return 0;
}

struct Unkov003_020fc9fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020114d4(...);
s32 func_020220cc(...);

// non-matching: size: 20 bytes larger (0x1c4 vs 0x1b0); 16 words differ (first +0xc4)
s32 func_ov003_020fc9fc(struct Unkov003_020fc130 *a0) {
    s32 v1;
    struct Unkov003_020fc9fc *v2;
    struct Unkov003_020fc9fc *v3;
    struct Unkov003_020fc9fc *v4;
    struct Unkov003_020fc9fc *v5;
    struct Unkov003_020fc9fc *v6;
    struct Unkov003_020fc9fc *v7;
    struct Unkov003_020fc9fc *v8;
    struct Unkov003_020fc9fcZ sp4;

    struct Unk020b617c_10 *pD = (struct Unk020b617c_10 *) &data_020b617c;

    v1 = a0->mUnk_18;
    if (v1 == 0) {
        v2 = a0->mUnk_30;
        ((UnkVirtuals *) v2)->func_v11();
        v3 = a0->mUnk_30;
        sp4.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) v3)->func_v11() + 4);
        sp4.mUnk_00 = -0x40000;
        v4 = a0->mUnk_30;
        ((UnkVirtuals *) v4)->func_v12(&sp4, 0x3000);
        ((s32(*)(...)) func_02010968)(a0->mUnk_30, 0x6000);
        v5 = a0->mUnk_30;
        ((UnkVirtuals *) v5)->func_v5(2, 0);
        func_020114d4(&a0->mUnk_30->mUnk_148, 3, 8, 0x7fff, 0);
        func_020220cc(pD, a0->mUnk_3c->mUnk_2e, 0x40);
        a0->mUnk_18 = 1;
    } else {
        switch (v1) {
            case 1:
                v6 = a0->mUnk_30;
                if (((s32(*)(...)) func_02003228)(*(s32 *) ((u8 *) ((UnkVirtuals *) v6)->func_v11()) - 0x80000) >=
                    0x60000) {
                    ((s32(*)(...)) func_02013d90)(&a0->mUnk_30->mUnk_f0, 0x40000, 0x20, 0x40000);
                    a0->mUnk_18 = 2;
                }
                return 1;
            case 2:
                v7 = a0->mUnk_30;
                if (((UnkVirtuals *) v7)->func_v13() == 0) {
                    ((s32(*)(...)) func_02011514)(&a0->mUnk_30->mUnk_148, 1);
                    v8 = a0->mUnk_30;
                    v8->mUnk_f0.mUnk_08 = 0;
                    v8->mUnk_f0.mUnk_00 = v8->mUnk_f0.mUnk_00 & -0x80000001;
                    a0->mUnk_30->mUnk_130 = 0;
                    a0->mUnk_30->mUnk_128 = 0;
                    a0->mUnk_18 = 3;
                    return 0;
                }
                return 1;
            case 3:
                return 0;
            default:
                return 1;
        }
    }
    return 1;
}

struct Unkov003_020fcbac {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unkov003_020fcbacC *mUnk_1c;
};

struct Unkov003_020fcbacC {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov003_020fcbac(struct Unkov003_020fcbac *a0) {
    struct Unkov003_020fcbacC **v1;

    v1 = &a0->mUnk_1c;
    ((UnkVirtuals *) v1)->func_v4();
}

struct Unkov003_020fcbc0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unkov003_020fcbc0C *mUnk_1c;
};

struct Unkov003_020fcbc0C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_020fcbc0(struct Unkov003_020fcbc0 *a0) {
    struct Unkov003_020fcbc0C **v1;

    v1 = &a0->mUnk_1c;
    ((UnkVirtuals *) v1)->func_v7();
}

UnkStruct_020fcbec *func_ov003_020fcbd4(UnkStruct_020fcbec *a0) {
    func_02012764((struct Unk02012764Z **) &a0->mUnk_1c);
    return a0;
}

struct Unkov003_020fcbec {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern u8 data_ov003_0211c5a8[];

void func_ov003_020fcbec(struct Unkov003_020fcbec *a0) {
    a0->mUnk_00 = data_ov003_0211c5a8;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 8;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
}

void UnkStruct_020fcbec::func_v0(UnkStruct_ov003_0211aa30 *a1) {
    func_ov003_020d29a0(((s32) a1));
    func_02022538((s32) &data_020b61b0, 0, 5, 1);
    mUnk_18 = 0;
    func_ov003_020fcd44(0);
}

void UnkStruct_020fcbec::func_v4(struct Unkov003_020f953cY *a1) {
    void *v1;

    v1 = mUnk_1c;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_1c = 0;
    }
    mUnk_20 = 0;
}

struct Unkov003_020fd260 *UnkStruct_020fcbec::func_ov003_020fcc84() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_20; v1++) {
        if (func_ov003_020fd2b4(&mUnk_1c[v1].mUnk_00) != 0) {
            return &mUnk_1c[v1];
        }
    }
    return 0;
}

struct Unkov003_020fcc1c_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_ov003_020fcd54(...);
s32 func_ov003_020fd36c(...);

// non-matching: size: 32 bytes smaller (0x44 vs 0x64); 10 words differ (first +0x4)
void func_ov003_020fcce0(struct Unkov003_020fcc1c_2 *a0, s32 a1) {
    void *v1;
    s32 v2;
    u8 sp4[12];

    v1 = sp4;
    func_ov003_020fcd54(a0, a1);
    v2 = 0;
    if (a0->mUnk_20 <= 0) {
        return;
    }
    do {
        func_ov003_020fd36c(a0->mUnk_1c + v2 * 0x30);
        v2++;
    } while (v2 < a0->mUnk_20);
}

void UnkStruct_020fcbec::func_ov003_020fcd44(s32 a1) {
    mUnk_08 = 0;
    mUnk_0c = a1;
}
