#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_020652dc.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"

extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_02121d88[];
extern u8 data_ov002_02121df8[];
extern u8 data_ov002_02121e68[];
s32 func_ov002_020f63c8(...);

// non-matching: size: 4 bytes smaller (0x104 vs 0x108); 13 words differ (first +0xd8)
void func_ov002_020ed9e8(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    func_ov002_020f63c8(a0);
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) data_ov002_02120e2c;
    *(s32 *) ((u8 *) a0) = (s32) data_ov002_02121d88;
    *(s32 *) ((u8 *) a0 + 0x1d4) = (s32) data_ov002_02121df8;
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) data_ov002_02121e68;
    v1 = a0;
    *(s32 *) ((u8 *) a0 + 0x804) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) a0 + 0x808) = 0;
    *(s32 *) ((u8 *) a0 + 0x80c) = 0;
    *(s32 *) ((u8 *) a0 + 0x810) = 0;
    *(s32 *) ((u8 *) a0 + 0x814) = 0;
    *(s32 *) ((u8 *) a0 + 0x818) = 0;
    *(s32 *) ((u8 *) a0 + 0x81c) = 0;
    *(s32 *) ((u8 *) a0 + 0x830) = 0;
    *(s32 *) ((u8 *) a0 + 0x834) = 0;
    *(s32 *) ((u8 *) a0 + 0x838) = 0;
    *(s32 *) ((u8 *) a0 + 0x83c) = 0;
    *(s32 *) ((u8 *) a0 + 0x850) = 0;
    *(s32 *) ((u8 *) a0 + 0x854) = 0;
    *(s32 *) ((u8 *) a0 + 0x858) = 0;
    *(u8 *) ((u8 *) a0 + 0x875) = 0;
    *(s32 *) ((u8 *) a0 + 0x7f4) = 0;
    *(s32 *) ((u8 *) a0 + 0x7f8) = 0;
    *(s32 *) ((u8 *) a0 + 0x7fc) = 0;
    *(s32 *) ((u8 *) a0 + 0x800) = 0;
    if (a0 != 0) {
        v1 = (s32) a0 + 0x7f0;
    }
    *(s32 *) ((u8 *) a0 + 0x808) = v1;
    *(s32 *) ((u8 *) a0 + 0x810) = 0x5000;
    v2 = a0;
    if (a0 != 0) {
        v2 = (s32) a0 + 0x1d4;
    }
    v3 = a0;
    *(s32 *) ((u8 *) a0 + 0x81c) = v2;
    if (a0 != 0) {
        v3 = (s32) a0 + 0x1d4;
    }
    *(s32 *) ((u8 *) a0 + 0x83c) = v3;
    *(s32 *) ((u8 *) a0 + 0x7dc) &= ~8;
    ((s32(*)(...)) func_02065940)((s32) a0 + 0x87c, (s32) a0 + 0x8a0, 0x20);
    *(u8 *) ((u8 *) a0 + 0x874) = *(u8 *) ((u8 *) a0 + 0x874) & ~1 & 0xff & ~2;
}

// non-matching: regs: 2 words differ (first +0xe0)
void *func_ov002_020edaf0(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    ((s32(*)(...)) func_ov002_020f63c8)(a0);
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) ((u8 *) &data_ov002_02120e2c);
    *(s32 *) ((u8 *) a0) = (s32) ((u8 *) &data_ov002_02121d88);
    *(s32 *) ((u8 *) a0 + 0x1d4) = (s32) ((u8 *) &data_ov002_02121df8);
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) ((u8 *) &data_ov002_02121e68);
    v1 = a0;
    *(s32 *) ((u8 *) a0 + 0x804) = (s32) ((u8 *) &data_ov002_02120d90);
    *(s32 *) ((u8 *) a0 + 0x808) = 0;
    *(s32 *) ((u8 *) a0 + 0x80c) = 0;
    *(s32 *) ((u8 *) a0 + 0x810) = 0;
    *(s32 *) ((u8 *) a0 + 0x814) = 0;
    *(s32 *) ((u8 *) a0 + 0x818) = 0;
    *(s32 *) ((u8 *) a0 + 0x81c) = 0;
    *(s32 *) ((u8 *) a0 + 0x830) = 0;
    *(s32 *) ((u8 *) a0 + 0x834) = 0;
    *(s32 *) ((u8 *) a0 + 0x838) = 0;
    *(s32 *) ((u8 *) a0 + 0x83c) = 0;
    *(s32 *) ((u8 *) a0 + 0x850) = 0;
    *(s32 *) ((u8 *) a0 + 0x854) = 0;
    *(s32 *) ((u8 *) a0 + 0x858) = 0;
    *(u8 *) ((u8 *) a0 + 0x875) = 0;
    *(s32 *) ((u8 *) a0 + 0x7f4) = 0;
    *(s32 *) ((u8 *) a0 + 0x7f8) = 0;
    *(s32 *) ((u8 *) a0 + 0x7fc) = 0;
    *(s32 *) ((u8 *) a0 + 0x800) = 0;
    if (a0 != 0) {
        v1 = (s32) a0 + 0x7f0;
    }
    *(s32 *) ((u8 *) a0 + 0x808) = v1;
    *(s32 *) ((u8 *) a0 + 0x810) = 0x5000;
    v2 = a0;
    if (a0 != 0) {
        v2 = (s32) a0 + 0x1d4;
    }
    v3 = a0;
    *(s32 *) ((u8 *) a0 + 0x81c) = v2;
    if (a0 != 0) {
        v3 = (s32) a0 + 0x1d4;
    }
    *(s32 *) ((u8 *) a0 + 0x83c) = v3;
    *(s32 *) ((u8 *) a0 + 0x7dc) &= ~8;
    ((s32(*)(...)) func_02065940)((s32) a0 + 0x87c, (s32) a0 + 0x8a0, 0x20);
    *(u8 *) ((u8 *) a0 + 0x874) = *(u8 *) ((u8 *) a0 + 0x874) & ~1 & 0xff & ~2;
    return (void *) a0;
}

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

struct Unk02013730_29 {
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

struct Unk02057ec8C_26 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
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
    /* 0b0 */ struct Unk02013730_29 mUnk_b0;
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
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_29 mUnk_b0;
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

struct Unkov003_020e3874B_26 {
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
    /* 10 */ struct Unk02013730_29 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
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

struct Unk02057ec8B_26 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_29 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_32 {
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

struct Unk02058a20G_25 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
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
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_25 *mUnk_108;
    /* 10c */ struct Unk020b617c_25 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_29 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_31 {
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
    /* 58 */ struct Unk020126e4C_31 mUnk_58[1];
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

struct Unkov003_0211e4dc_63 {
    /* 00 */ struct Unk020a1e78_32 *mUnk_00;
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

struct Unk02052a1c_40 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_40 {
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
    /* 088 */ struct Unk02052a1c_40 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_63 *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_63 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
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

struct Unkov003_020f1e6c_31 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_31 {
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
    /* 07c */ struct Unkov003_020f1e6c_31 mUnk_7c[1];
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

struct Unk0204f2c4_31 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_31 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_40 mUnk_1f8;
};

struct Unk020b617c_25 {
    /* 0000 */ struct Unk020a1e78_32 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_63 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_31 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_28 mUnk_b4;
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
    /* 0148 */ struct Unk020114d4_32 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_31 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_29 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_29 mUnk_824;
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
    /* 0c08 */ struct Unk02056300_27 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_26 mUnk_1000;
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
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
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

struct Unk020a1e78_32 {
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
    /* 6c */ u8 pad_6c[0xc];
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

s32 func_ov002_020f6de4(...);

void UnkStruct_020ed9e8::func_v2(s32 a1) {
    struct Unk020b617c_25 *a0 = (struct Unk020b617c_25 *) this;
    func_ov002_020f6de4(a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

struct Unkov002_020d3894B_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_22 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_22 mUnk_70;
};

struct Unkov002_0211fb68B_17 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_19 {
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

struct Unk0203fdd8_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f4d20_17 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_63 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_63 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_63 mUnk_ea4;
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

struct Unkov002_020f162cC_17 {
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

struct Unkov002_020f6de4_16 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_17 mUnk_d04;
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
    /* 1c78 */ struct Unk0203fdd8_19 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_17 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_19 mUnk_2000;
};

struct Unkov002_020f4670_17 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_17 {
    /* 0000 */ struct Unkov002_0211fb68B_17 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_22 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_16 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_17 mUnk_5000;
};

struct Unkov002_021298b0_9 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020edc20_4 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ec880B_29 mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020edc20B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x64];
    /* 94 */ s32 (*mUnk_94)(...);
    /* 98 */ u8 pad_98[0x3c];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020edc20C {
    /* 00 */ u8 pad_00[0xd];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
};

// non-matching: size, frame: 32 bytes smaller (0x1a4 vs 0x1c4); 60 words differ (first +0x0)
s32 func_ov002_020edc20(struct Unkov002_020edc20_4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020edc20C *v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020edc20C *v7;
    u32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov002_021260e0_17 *v15;
    s32 v16;
    s32 v17;

    v1 = a0->mUnk_858;
    if (v1 == 1) {
        v2 = a0->mUnk_24 == 0;
        if (v2 != 0) {
            ((UnkVirtuals *) a0)->func_v53(2, -1);
        }
    }
    if (a0->mUnk_858 == 3) {
        v3 = a0->mUnk_24 == 0;
        if (v3 != 0) {
            ((UnkVirtuals *) a0)->func_v53(4, -1);
        }
    }
    v4 = a0->mUnk_920;
    v5 = v4->mUnk_11 << 0xc;
    v6 = v4->mUnk_10 << 0xc;
    v7 = a0->mUnk_920;
    v8 = v4->mUnk_11 << 0xc;
    v9 = v8 + (v8 >> 0x1f);
    v10 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v4->mUnk_0f << 0xc) - (v9 >> 1);
    v11 = v7->mUnk_10 << 0xc;
    v12 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11(v9)) + (v7->mUnk_0e << 0xc) - v11 / 2;
    v13 = v7->mUnk_0d;
    a0->mUnk_820 = v12;
    a0->mUnk_824 = v10;
    a0->mUnk_828 = v6;
    a0->mUnk_82c = v5;
    a0->mUnk_834 = v13;
    v14 = a0->mUnk_920->mUnk_0d;
    a0->mUnk_840 = v12;
    a0->mUnk_844 = v10;
    a0->mUnk_848 = v6;
    a0->mUnk_84c = v5;
    a0->mUnk_854 = v14;
    v15 = (*(struct Unkov002_021260e0_17 **) &data_ov002_021260e0);
    v16 = v15->mUnk_b0.mUnk_70.mUnk_00;
    v17 = v15->mUnk_b0.mUnk_70.mUnk_04;
    if (((s32(*)(...)) func_02003228)(v16 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11())) < 0xc0000) {
        if (((s32(*)(...)) func_02003228)(v17 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4)) < 0xa0000) {
            ((s32(*)(...)) func_ov002_020ec880)(((struct Unkov002_021298b0_9 *) &data_ov002_021298b0), &a0->mUnk_804,
                                                1);
        }
    }
    return v1 != a0->mUnk_858;
}

void UnkStruct_020ed9e8::func_v3() {
    func_ov002_020f7514((struct Unk0201071c *) this);
}

s32 func_ov002_020eddf0(struct Unkov002_020eddf0Z **a0, s32 a1) {
    if (((UnkVirtuals *) a0)->func_v52(a1) == 1) {
        return 0;
    }
    return ((UnkVirtuals *) a0)->func_v53(1, a1);
}

s32 func_ov002_020ede30(struct Unkov002_020ede30Z **a0, s32 a1) {
    if (((UnkVirtuals *) a0)->func_v52(a1) == 2) {
        return 0;
    }
    return ((UnkVirtuals *) a0)->func_v53(3, a1);
}

s32 func_ov002_020ede70(struct Unkov002_020ede70Z **a0, s32 a1) {
    return (*a0)->mUnk_d4(a0, 0, a1);
}

struct Unkov002_020ede8cB {
    /* 00 */ u8 pad_00[0xd4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

void func_ov002_020ede8c(struct Unkov002_020ede8cB **a0) {
    ((UnkVirtuals *) a0)->func_v53(2, -1);
}

struct Unkov002_020edea8B {
    /* 00 */ u8 pad_00[0xd4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

void func_ov002_020edea8(struct Unkov002_020edea8B **a0) {
    ((UnkVirtuals *) a0)->func_v53(4, -1);
}

void func_ov002_020edec4(struct Unk01ff8050B **a0, s32 a1) {
    s32 v1;

    switch (a1) {
        case 0:
        default:
            v1 = 0;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 4;
            break;
    }
    (*a0)->mUnk_d4(a0, v1, -1);
}

void func_ov002_020edf08(struct Unkov002_020edf08Z *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    a0->mUnk_7f4 = a1 - a3 << 0xc;
    a0->mUnk_7f8 = a2 - a3 << 0xc;
    v1 = a3 << 0xd;
    a0->mUnk_7fc = v1;
    a0->mUnk_800 = v1;
}

struct Unkov002_020edf30 {
    /* 000 */ u8 pad_00[0x7f4];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
};

void func_ov002_020edf30(struct Unkov002_020edf30 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = a3 << 0xc;
    a0->mUnk_7f4 = (a1 << 0xc) - v1 / 2;
    a0->mUnk_7f8 = (a2 << 0xc) - (a4 << 0xc) / 2;
    a0->mUnk_7fc = v1;
    a0->mUnk_800 = (a4 << 0xc);
}

struct Unkov002_020edf6cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020edf6cY {
    /* 000 */ struct Unkov002_020edf6cZ *mUnk_00;
    /* 004 */ s32 pad_04[517];
    /* 818 */ u8 mUnk_818[0x8];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 pad_830[1];
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 mUnk_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 pad_850[1];
    /* 854 */ s32 mUnk_854;
};

extern s32 data_ov002_02129914;
extern s32 data_ov002_02129918;

void func_ov002_020edf6c(struct Unkov002_020edf6cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a4 << 0xc;
    v2 = (s32) ((((s64) ((v1 >> 0x1f << 0xb) | (u32) v1 >> 0x15) << 32 | (u32) 0x800) + (u64) (u32) (v1 << 0xb)) >> 32);
    v3 = *(s32 *) ((u8 *) a0->mUnk_00->mUnk_2c() + 4) + (a2 << 0xc) -
         ((u32) ((v1 << 0xb) + 0x800) >> 0xc | (v2 << 0x14));
    v4 = a3 << 0xc;
    v5 = *(s32 *) ((u8 *) a0->mUnk_00->mUnk_2c(a0, v2)) + (a1 << 0xc) -
         ((u32) ((v4 << 0xb) + 0x800) >> 0xc |
          (s32) ((((s64) ((v4 >> 0x1f << 0xb) | (u32) v4 >> 0x15) << 32 | (u32) 0x800) + (u64) (u32) (v4 << 0xb)) >> 32)
              << 0x14);
    a0->mUnk_820 = v5;
    a0->mUnk_824 = v3;
    a0->mUnk_828 = v4;
    a0->mUnk_82c = v1;
    a0->mUnk_834 = a5;
    a0->mUnk_840 = v5;
    a0->mUnk_844 = v3;
    a0->mUnk_848 = v4;
    a0->mUnk_84c = v1;
    a0->mUnk_854 = a5;
    ((s32(*)(...)) func_ov002_020f80bc)(&data_ov002_02129918, a0->mUnk_818);
    ((s32(*)(...)) func_ov002_020f80bc)(&data_ov002_02129914, a0->mUnk_838);
}

s32 func_ov002_020ee058(s32 a0, s32 a1) {
    return a1 == 2 || a1 == 4;
}

void func_ov002_020ee06c(struct Unkov002_020ee09c *a0) {
    a0->mUnk_00->mUnk_90(a0, a0->mUnk_858);
}

s32 func_ov002_020ee084(struct Unkov002_020ee09c *a0) {
    return (u32) (a0->mUnk_858 - 1) <= 3;
}

s32 func_ov002_020ee09c(struct Unkov002_020ee09c *a0) {
    s32 v1;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            return 0;
        case 1:
        case 2:
            return 1;
        case 3:
        case 4:
            return 2;
        default:
            return 0;
    }
}

void UnkStruct_020ed9e8::func_v0(UnkStruct_020f63c8 *a1, s32 a2) {
    a1->func_v0(this, a2);
}

struct Unkov002_020ee100 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x124];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020ee100C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x24c];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x1c];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x8];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ u8 pad_870[0x4];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
};

struct Unkov002_020ee100C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov002_020ee100(struct Unkov002_020ee100 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_020ee100C **v2;
    s32 v3;
    struct Unkov002_020ee100C **v4;

    a0->mUnk_876 = a1;
    a0->mUnk_85c = a2;
    a0->mUnk_860 = a3;
    a0->mUnk_864 = a4;
    a0->mUnk_868 = a5;
    a0->mUnk_86c = a6;
    a2 = (a0->mUnk_875 & 1) != 0;
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        v1 = a0->mUnk_830;
        if (a2 != 0) {
            a0->mUnk_830 = v1 | 2;
        } else {
            a0->mUnk_830 = v1 & ~2;
        }
    }
    a0->mUnk_874 = (a0->mUnk_874 & ~1) | (a2 & 0xff & 1);
    if ((a0->mUnk_875 & 2) != 0) {
        a0->mUnk_12c = -0x200;
        v2 = &a0->mUnk_5e0;
        ((UnkVirtuals *) v2)->func_v7();
    }
    a2 = (a0->mUnk_875 & 4) != 0;
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        v3 = a0->mUnk_850;
        if (a2 != 0) {
            a0->mUnk_850 = v3 | 2;
        } else {
            a0->mUnk_850 = v3 & ~2;
        }
    }
    a0->mUnk_874 = (a0->mUnk_874 & ~2) | (u32) ((u8) a2 << 0x1f) >> 0x1e;
    if ((a0->mUnk_875 & 8) == 0) {
        return;
    }
    v4 = &a0->mUnk_5e0;
    ((UnkVirtuals *) v4)->func_v7();
}

void func_ov002_020ee218(void *a0, s32 a1) {
    struct Unkov002_020d8a9cZ *v1;
    s32 v2;

    if (a1 < 0) {
        return;
    }
    if (*(s32 *) ((u8 *) a0 + 0x7c0) == 0) {
        data_020b617c.func_0202208c(a1);
        return;
    }
    v1 = (struct Unkov002_020d8a9cZ *) (*(s32 *) ((u8 *) &data_ov002_021260e0));
    v2 = func_ov002_020d8a9c(
        v1,
        (struct Unkov002_020d8a9cY *) ((s32(*)(...)) *
                                       (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x2c))(a0, (s32) &data_ov002_021260e0),
        0x30, 0x60, 0x260);
    if (v2 <= 0) {
        return;
    }
    data_020b617c.func_0202209c(a1, v2);
}

s32 func_ov002_020ee290(struct Unkov002_020edc20_4 *a0, s32 a1, s32 a2) {
    if (a0->mUnk_858 != a1) {
        switch (a1) {
            case 0:
                if (((s32(*)(...)) func_020109d8)(a0, 1) != 0) {
                    ((UnkVirtuals *) a0)->func_v5(1, 0);
                } else {
                    ((UnkVirtuals *) a0)->func_v5(0, 0);
                }
                break;
            case 1:
                if (((s32(*)(...)) func_020109d8)(a0, 2) != 0) {
                    ((UnkVirtuals *) a0)->func_v5(2, 0);
                } else {
                    ((UnkVirtuals *) a0)->func_v5(0, 0);
                }
                break;
            case 2:
                if (((s32(*)(...)) func_020109d8)(a0, 4) != 0) {
                    ((UnkVirtuals *) a0)->func_v5(4, 0);
                } else {
                    ((UnkVirtuals *) a0)->func_v5(0, 0);
                }
                break;
            case 3:
                if (((s32(*)(...)) func_020109d8)(a0, 8) != 0) {
                    ((UnkVirtuals *) a0)->func_v5(8, 0);
                } else if (((s32(*)(...)) func_020109d8)(a0, 0x10) == 0 && ((s32(*)(...)) func_020109d8)(a0, 2) != 0 &&
                           a0->mUnk_858 == 0) {
                    ((UnkVirtuals *) a0)->func_v5(2, 0);
                } else {
                    ((UnkVirtuals *) a0)->func_v5(0, 0);
                }
                break;
            case 4:
                if (((s32(*)(...)) func_020109d8)(a0, 0x10) != 0) {
                    ((UnkVirtuals *) a0)->func_v5(0x10, 0);
                } else if (((s32(*)(...)) func_020109d8)(a0, 8) == 0 && ((s32(*)(...)) func_020109d8)(a0, 4) != 0) {
                    ((UnkVirtuals *) a0)->func_v5(4, 0);
                } else {
                    ((UnkVirtuals *) a0)->func_v5(0, 0);
                }
                break;
        }
        a0->mUnk_858 = a1;
        ((s32(*)(...)) func_ov002_020ee218)(a0, a2);
        return 1;
    }
    return 0;
}

s32 UnkStruct_020ed9e8::func_v0(s32 a1, s32 a2) {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = mUnk_7f4.mUnk_00;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a1 >= v4 + func_v11()->mUnk_00) {
        v5 = mUnk_7f4.mUnk_00 + mUnk_7f4.mUnk_08;
        if (a1 < v5 + func_v11()->mUnk_00) {
            v3 = 1;
        }
    }
    if (v3 != 0) {
        v6 = mUnk_7f4.mUnk_04;
        if (a2 >= v6 + func_v11()->mUnk_04) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        v7 = mUnk_7f4.mUnk_04 + mUnk_7f4.mUnk_0c;
        if (a2 < v7 + func_v11()->mUnk_04) {
            v1 = 1;
        }
    }
    return v1;
}
