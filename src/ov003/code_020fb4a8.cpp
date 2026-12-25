#include "ov003/code_020fb4a8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "unk_virtuals.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"

struct Unkov003_020fb4a8 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_020fb218 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unkov003_020fb218C *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020fb4a8 mUnk_10;
    /* 011 */ u8 pad_11[0x1b];
    /* 02c */ u8 mUnk_2c[0x1c];
    /* 048 */ u8 mUnk_48[0x1c];
    /* 064 */ u8 mUnk_64[0x24];
    /* 088 */ struct Unkov003_020fb4a8 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov003_020fb218E **mUnk_110;
};

struct Unkov003_0211e224_11 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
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

struct Unkov003_020fb218E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020fb4a8(struct Unkov003_020fb218 *a0) {
    s32 v1;
    struct Unkov003_020fb218E **v2;

    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) &a0->mUnk_10, 0, 0, 0x20, 0);
    ((s32(*)(...)) func_0200aca8)(&a0->mUnk_10, 0, 0, 0, 0x20);
    func_0200abe0(&a0->mUnk_10);
    func_0200abec((s32) &a0->mUnk_10);
    a0->mUnk_88 = &a0->mUnk_10;
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_88, 0, 0x1000, 0);
    if (func_ov003_020d4088(
            (struct Unkov003_020d4088Y *) (*(struct Unkov003_0211e224_11 *) &data_ov003_0211e224).mUnk_00) == 0) {
        func_020097c4(1, 0, 0);
    }
    func_02006de4(a0->mUnk_110, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
    v1 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000e9, 0x23);
    v2 = a0->mUnk_110;
    ((UnkVirtuals *) v2)->func_v3(0, 0x40, 0, 9, v1, 1);
}

struct Unkov003_020d52bc_10 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_9 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_8 {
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
    /* 060 */ struct Unkov003_020d52bc_10 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_9 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unk0202208c_11 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov002_0210b5bc_16 {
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

struct Unk0208cfc4_17 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_17 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_17 *mUnk_0c;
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

struct Unk02013730_21 {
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

struct Unk02057ec8C_17 {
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
    /* 064 */ struct Unk0208cfc4_17 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_21 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_17 mUnk_148;
};

struct Unk02057ec8F_17 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_17 *mUnk_0c;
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

struct Unk02057ec8D_17 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_21 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_17 mUnk_148;
};

struct Unkov003_020e3874F_16 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_16 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_17 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_17 mUnk_430;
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

struct Unk02057ec8_17 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_21 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_17 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_21 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_19 {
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

struct Unk02056300_17 {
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

struct Unkov002_020ec5d8_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_17 {
    /* 000 */ struct Unkov002_020ec5d8_17 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_16 *mUnk_108;
    /* 10c */ struct Unk020b617c_16 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_16 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_17 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_16 *mUnk_08;
    /* 0c */ struct Unk020b617c_16 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_18 mUnk_58[1];
};

struct Unk02013d90_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_20 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_20 {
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
    /* 088 */ struct Unk02052a1c_20 mUnk_88;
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

struct Unkov003_020f1e6c_21 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_21 {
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
    /* 07c */ struct Unkov003_020f1e6c_21 mUnk_7c[1];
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

struct Unk0204f2c4_21 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_21 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_20 mUnk_1f8;
};

struct Unk020b617c_16 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_18 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_17 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_20 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_19 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_21 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_17 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_17 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_16 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_17 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_17 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_16 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_17 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_17 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_16 mUnk_2230;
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

struct Unk020b61b0_16 {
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

void func_ov003_020fb5f8(struct Unkov003_020fb218 *a0, struct Unkov003_020d2a30_8 *a1) {
    func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1, 0);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_16 *) &data_020b617c))->func_0202208c(0x16f);
    if (a1->mUnk_ac != 0) {
        ((s32(*)(...)) func_ov003_020d3d80)(a1, 0xa);
        return;
    }
    if (func_ov003_020d3ca4((struct Unkov003_020d2284 *) a1) != 0) {
        ((s32(*)(...)) func_ov003_020d3d80)(a1, 0xb);
        return;
    }
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_16 *) &data_020b61b0), 0, 0x1e, 1);
    ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_16 *) &data_020b61b0), 1, 0x1e, 1);
    a0->mUnk_06 = 0;
    a0->mUnk_04 = 3;
}

s32 UnkStruct_020fb070::func_v2() {
    struct Unk01ff8050B **v1;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    v1 = (struct Unk01ff8050B **) mUnk_110;
    (*v1)->mUnk_28(v1, 0);
}

struct Unk0200b95c_4 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020fb6d0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x7];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x78];
    /* 88 */ struct Unk0200b95c_4 mUnk_88;
};

struct Unk020aa7d4_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov003_020fb6d0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: sched: 2 words differ (first +0x4c)
void func_ov003_020fb6d0(struct Unkov003_020fb6d0 *a0) {
    struct Unkov003_020fb6d0Z sp0;
    struct Unk020aa7d4_3 *pD = (struct Unk020aa7d4_3 *) &data_020aa7d4;

    if (a0->mUnk_04 < 2) {
        return;
    }
    if (a0->mUnk_0c == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_88, *(volatile s32 *) 0x4000000 & 0x300010, pD, &sp0);
}

UnkStruct_020fb070 *func_ov003_020fb738(UnkStruct_020fb070 *a0) {
    func_0200b294(a0->mUnk_88);
    func_0200ab6c((s32) a0->mUnk_10);
    return a0;
}

struct Unkov026_020dcfac_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov028_020dd188_2 *mUnk_0c;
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

struct Unkov028_020dd188_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x44];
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
    /* 0b0 */ struct Unk02013730_21 mUnk_b0;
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
    /* 148 */ struct Unkov026_020dcfac_3 mUnk_148;
};

struct Unkov003_020fb758 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ u8 mUnk_1c[0x78];
    /* 94 */ struct Unkov028_020dd188_2 mUnk_94;
};

extern u8 data_ov003_0211c4d0[];

struct Unkov003_020fb758 *func_ov003_020fb758(struct Unkov003_020fb758 *a0) {
    a0->mUnk_00 = data_ov003_0211c4d0;
    func_0200ab40(a0->mUnk_1c);
    func_0200b248((struct Unk0200b248Z *) &a0->mUnk_94);
    a0->mUnk_94.mUnk_88 = 0;
    return a0;
}

struct Unkov003_020fb78c {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s16 *mUnk_0c;
    /* 010 */ u8 mUnk_10;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ u8 mUnk_1c[0x1c];
    /* 038 */ u8 mUnk_38[0x1c];
    /* 054 */ u8 mUnk_54[0x1c];
    /* 070 */ u8 mUnk_70[0x24];
    /* 094 */ u8 mUnk_94[0x88];
    /* 11c */ struct Unkov028_020dd188_2 *mUnk_11c;
};

struct Unkov003_020fb78cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_0211e524 *mUnk_08;
    /* 0c */ u8 pad_0c[0x54];
    /* 60 */ struct Unkov003_020d52bc_10 mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

struct Unk020a1e78_5 {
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
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

s32 func_ov003_020d5c00(...);
struct Unkov028_020dd188_2 *_Znwm(...);

void func_ov003_020fb78c(struct Unkov003_020fb78c *a0, struct Unkov003_020fb78cB *a1) {
    struct Unkov028_020dd188_2 *v2;

    a0->mUnk_0c = &a1->mUnk_8c;
    func_0205c4b0((&data_020bd32c), 0, *a0->mUnk_0c);
    func_0205c4b0((&data_020bd32c), 1, -0x100);
    func_0205c4b0((Unk020bd32c *) (&data_020bd32c), 2,
                  (s16) (u16) func_ov003_020d52bc((struct Unkov003_020d52bc *) &a1->mUnk_60));
    func_ov003_020d5c00(a1->mUnk_08, 4);
    func_0200b0dc(a0->mUnk_54, 0xa55);
    func_0200b0dc(a0->mUnk_70, 0xa56);
    func_0200b0dc(a0->mUnk_1c, 0xa57);
    func_0200b0dc(a0->mUnk_38, 0xa58);
    func_0200b29c((struct Unk0200b29cZ *) a0->mUnk_94);
    v2 = _Znwm(0x48);
    if (v2) {
        v2 = ((struct Unkov028_020dd188_2 * (*) (...)) func_02006cf8)(v2);
    }
    a0->mUnk_11c = v2;
    v2->mUnk_00->mUnk_08(v2, 1);
    a0->mUnk_14 = 0;
    a0->mUnk_10 = 1;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
}

void UnkStruct_020fb758::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fb8a8(this, a1, a2, data_ov003_0211e234, (struct Unkov003_020fb8a8B *) b4);
}

static inline BOOL func_ov003_020fb8a8_inline(struct Unk0200ac1c *a0) {
    return a0->mUnk_14 == 5;
}

static inline BOOL func_ov003_020fb8a8_inline2(struct Unk0200ac1c *a0) {
    return a0->mUnk_1c.mUnk_14 == 5;
}

s32 func_ov003_020fb8a8(UnkStruct_020fb758 *a0, struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3,
                        struct Unkov003_020fb8a8B *a4) {
    data_020aa19c.func_02001d9c();
    switch (a0->mUnk_04) {
        case 0:
            if (func_ov003_020fb8a8_inline(&a0->mUnk_1c) && func_ov003_020fb8a8_inline2(&a0->mUnk_1c)) {
                a0->func_ov003_020fb8a8_inline(1);
            }
        case 1:
            if (a1->mUnk_08->mUnk_10 == 0) {
                func_0205a3a4((struct Unk0205a3a4Z *) data_020bd31c, 2);
                func_0201da34((s32) data_020b4da4);
                func_0201c65c(data_020b4da4, 1, 0, 1);
                func_02002960((struct Unk02002960Z *) data_020aa2d4, 1, data_ov003_0211c4e8, 0xb5, data_ov003_0211c494);
                DC_StoreAll();
                func_0200ac1c(&a0->mUnk_1c, 0, 0, 0x20, 0);
                func_0200aca8(&a0->mUnk_1c, 0, 0, 0, 0x20);
                func_0200abe0(&a0->mUnk_1c);
                func_0200abec((s32) &a0->mUnk_1c);
                a0->mUnk_94.mUnk_00 = (struct Unk0200b888B *) &a0->mUnk_1c;
                func_0200b888(&a0->mUnk_94, 0, 0x1000, 0);
                a0->mUnk_08 = func_0200910c(&data_020aa770, 0x10000e9);
                data_020b617c.func_0202208c(0x15a);
                a0->func_ov003_020fb8a8_inline(2);
            }
            break;
        case 2:
            if (func_0200937c((struct Unk02009370 *) a0->mUnk_08) != 0) {
                if (func_ov003_020d4088((struct Unkov003_020d4088Y *) data_ov003_0211e224.mUnk_00) == 0) {
                    func_020097c4(1, 0, 0);
                }
                func_0201cccc(data_020b4da4, (struct Unk02026704Y *) 0x10000e9, 0x26, 0, 1, 0, 0, 0, 0);
                func_02006de4(a0->mUnk_11c, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                a0->mUnk_11c->func_v3(
                    0, 0x40, 0, 9,
                    (const char *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e9, 0x23), 1);
                a0->func_ov003_020fb8a8_inline(3);
                func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1, 2);
            }
            break;
        case 3:
            if (func_0201ceac((struct Unk0201ceacY *) data_020b4da4) == 0) {
                if (a0->mUnk_10 < a0->mUnk_0c->mUnk_20) {
                    func_0205c4b0(&data_020bd32c, 0, a0->mUnk_0c->mUnk_00[a0->mUnk_10]);
                    func_0205c4b0(&data_020bd32c, 1, -0x100);
                    func_0205c4b0(&data_020bd32c, 2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_60));
                    func_ov003_020d5c54(a1->mUnk_08, 4);
                    a0->mUnk_10++;
                    a0->func_ov003_020fb8a8_inline(4);
                    data_020b617c.func_0202208c(0x16f);
                    a0->mUnk_14 = 0;
                } else {
                    data_020b617c.func_0202208c(0x16f);
                    a0->func_ov003_020fb8a8_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUnk_08->mUnk_10 == 0) {
                if (a0->mUnk_14 == 0) {
                    data_020b617c.func_0202208c(0x15a);
                    a0->mUnk_14 = 1;
                }
                if (func_ov003_020d4110(a1) != 0) {
                    if (a0->mUnk_10 < a0->mUnk_0c->mUnk_20) {
                        func_0205c4b0(&data_020bd32c, 0, a0->mUnk_0c->mUnk_00[a0->mUnk_10]);
                        func_0205c4b0(&data_020bd32c, 1, -0x100);
                        func_0205c4b0(&data_020bd32c, 2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_60));
                        func_ov003_020d5c54(a1->mUnk_08, 4);
                        a0->mUnk_14 = 0;
                        a0->mUnk_10++;
                        data_020b617c.func_0202208c(0x16f);
                    } else {
                        data_020b617c.func_0202208c(0x16f);
                        a0->func_ov003_020fb8a8_inline(5);
                    }
                }
            }
            break;
        case 5:
            func_0201cec8(data_020b4da4);
            if (func_ov003_020d3ca4(a1) != 0) {
                func_ov003_020d3d80(a1, 11);
            } else {
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                a0->func_ov003_020fb8a8_inline(6);
            }
            break;
        case 6:
            if (data_020b61b0.func_02022664(0) == 0) {
                a4->mUnk_01 = 200;
                ((UnkStruct_020fb8a8 *) a3)->func_v2(a4, 1);
                return 1;
            }
            break;
    }
    a0->mUnk_18 = func_ov003_020d41dc((struct Unkov003_020d41c8Z *) a1);
    if (a0->mUnk_04 >= 3) {
        func_0200b2c0((struct Unk0200b2c0 *) &a0->mUnk_94);
        a0->mUnk_11c->func_v9(0);
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

void UnkStruct_020fb758::func_v4(struct Unkov003_020f953cY *a1) {
    func_02006d98(mUnk_11c);
    if (mUnk_11c != NULL) {
        delete mUnk_11c;
        mUnk_11c = NULL;
    }
    func_0200abfc((s32) &mUnk_1c);
    func_0200ac0c((s32) &mUnk_1c);
    func_020091b0(&data_020aa770, 0x10000e9);
}

s32 UnkStruct_020fb758::func_v2() {
    if (mUnk_04 < 3) {
        return;
    }
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_11c->func_v10(0);
}

struct Unkov003_020d114c_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_10 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_10 {
    /* 000 */ struct Unkov003_020deff8_7 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_10 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_10 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020d5c54_2 {
    /* 00 */ struct Unkov003_020d2a64 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020fb8a8D {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_020fb8a8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unkov003_020fb8a8C_2 *mUnk_0c;
    /* 010 */ u8 mUnk_10;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unkov003_020fb8a8D mUnk_1c;
    /* 01d */ u8 pad_1d[0x13];
    /* 030 */ s32 mUnk_30;
    /* 034 */ u8 pad_34[0x18];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x44];
    /* 094 */ struct Unkov003_020fb8a8D *mUnk_94;
    /* 098 */ u8 pad_98[0x84];
    /* 11c */ struct Unkov003_020fb8a8F **mUnk_11c;
};

struct Unkov003_020fb8a8B_2 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
};

struct Unk02001d9c_4 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ u8 mUnk_94[0x4c];
    /* 0e0 */ u8 mUnk_e0[0x44];
    /* 124 */ s32 mUnk_124;
};

struct Unk02002330_9 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_8 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_8 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_8 mUnk_6400;
};

struct Unk020aa2d4_8 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_9 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_8 mUnk_26c;
};

struct Unk020aa19c_3 {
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

struct Unkov003_020deff8_7 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020fb8a8C_2 {
    /* 00 */ s16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

struct Unkov003_020fb8a8F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_020b4da4[];
extern u8 data_ov003_0211c494[];
extern u8 data_ov003_0211c4e8[];
struct Unk02001d9c_4 *func_02001d9c(...);
s32 func_0201c65c(...);
s32 func_0201cec8(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov003_020fbef0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x13];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x78];
    /* 94 */ struct Unk0200b95c_4 mUnk_94;
};

struct Unkov003_020fbef0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: sched: 2 words differ (first +0x4c)
void func_ov003_020fbef0(struct Unkov003_020fbef0 *a0) {
    struct Unkov003_020fbef0Z sp0;
    struct Unk020aa7d4_3 *pD = (struct Unk020aa7d4_3 *) &data_020aa7d4;

    if (a0->mUnk_04 < 3) {
        return;
    }
    if (a0->mUnk_18 == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_94, *(volatile s32 *) 0x4000000 & 0x300010, pD, &sp0);
}

UnkStruct_020fb758 *func_ov003_020fbf58(UnkStruct_020fb758 *a0) {
    func_0200b294(&a0->mUnk_94);
    func_0200ab6c((s32) &a0->mUnk_1c);
    return a0;
}

struct Unkov003_020fbf78 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ struct Unk020a1e78_5 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

extern struct Unk020a1e78_5 data_020a29bc;
extern u8 data_ov003_0211c540[];

void func_ov003_020fbf78(struct Unkov003_020fbf78 *a0) {
    a0->mUnk_00 = data_ov003_0211c540;
    a0->mUnk_1c = &data_020a29bc;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
}

struct Unkov003_020fbfa8Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020fbfa8Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x5];
    /* 1c */ struct Unkov003_020fbfa8Z *mUnk_1c;
    /* 20 */ s32 pad_20[4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[1];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020fbfa8X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020fbfa8W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
};

extern struct Unkov003_020fbfa8W data_020b797c;
extern u8 data_020b7c78[];
extern u8 data_020bd37c[];
extern s32 data_ov003_0211e228;
extern u8 data_ov003_0211e46c[];
extern u8 data_ov003_0211e4a4[];
extern u8 data_ov003_0211e4dc[];
s32 func_0205f25c(...);

void func_ov003_020fbfa8(struct Unkov003_020fbfa8Y *a0, struct Unkov003_020fbfa8X *a1) {
    s32 v4;
    void *v6;
    s32 v5;
    s32 v7;
    s32 v3;
    s32 v2;
    struct Unkov003_020fbfa8Z **v1;

    a0->mUnk_14 = data_020b797c.mUnk_10;
    func_0205c4b0((Unk020bd32c *) ((u8 *) &data_020bd32c), 0, a0->mUnk_14);
    func_0205c4b0((Unk020bd32c *) ((u8 *) &data_020bd32c), 1, -0x100);
    func_0205c4b0((Unk020bd32c *) ((u8 *) &data_020bd32c), 2, 3);
    ((s32(*)(...)) func_ov003_020d5c00)(a1->mUnk_08, 5);
    func_ov003_020f833c((struct Unkov003_0211e228 *) data_ov003_0211e228);
    func_0200e588((struct Unk0200e724Z *) data_ov003_0211e46c);
    func_0200e588((struct Unk0200e724Z *) data_ov003_0211e4a4);
    v1 = &a0->mUnk_1c;
    ((UnkVirtuals *) v1)->func_v3(2);
    a0->mUnk_30 = ((s32(*)(...)) func_02012934)(&a0->mUnk_1c, 0, 1);
    a0->mUnk_38 = (s32) func_02041f5c((s32) data_020b7c78, (s32) (u16) a0->mUnk_14);
    a0->mUnk_3c = func_0205f25c(data_020bd37c, (u16) a0->mUnk_14);
    v2 = a0->mUnk_38;
    v3 = 0x4c;
    v4 = 0;
    v5 = v2;
    do {
        if ((u32) * (u8 *) ((u8 *) v5 + 0x40) >= 0xf) {
            v3 = 0x6c;
            break;
        }
        v4++;
        v5++;
    } while (v4 < 4);
    v6 = data_ov003_0211e4dc;
    v7 = ((s32(*)(...)) func_0200e61c)(v6, *(u16 *) ((u8 *) v2 + 0xc) + 0x6b7, -1, v3);
    if (v7 != 0) {
        func_0200e920((struct Unk0200e724Z *) v6, (struct Unk0200e61cZ *) v7);
    }
    func_0200e9cc(v6, *(u16 *) ((u8 *) a0->mUnk_38 + 0xc) + 0x6b7, 0xff, 0xc, 0, 0, 0, 0, 0, 0);
    a0->mUnk_16 = 0;
    a0->mUnk_10 = 0;
}

struct Unkov003_020fc130_2 {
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
    /* 38 */ struct Unkov003_020fc174C *mUnk_38;
    /* 3c */ struct Unkov003_020fc6b8C *mUnk_3c;
};

struct Unkov003_020fc130C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void func_ov003_020fc130(struct Unkov003_020fc130_2 *a0, s32 a1, s32 a2) {
    struct Unkov003_020fc130C **v1;
    u8 sp4[12];

    ((UnkStruct_020fbf78 *) a0)
        ->func_ov003_020fc174((struct Unkov003_020fc174B *) a1, a2, (struct Unkov003_0211df3c *) data_ov003_0211e234,
                              (u8 *) sp4);
    v1 = &a0->mUnk_1c;
    ((UnkVirtuals *) v1)->func_v6(a2);
}
