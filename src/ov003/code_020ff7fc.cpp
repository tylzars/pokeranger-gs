#include "ov003/code_020ff7fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "unk_virtuals.h"

struct Unkov003_020d114c_18 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_18 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_18 {
    /* 000 */ struct Unkov003_020deff8 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_18 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_18 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020d52bc_23 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_22 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_21 {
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
    /* 060 */ struct Unkov003_020d52bc_23 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_22 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_0211e230_31 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e926c_3 {
    /* 000 */ u8 mUnk_00[0xf4];
    /* 0f4 */ struct Unk020a1e78 *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x8];
    /* 110 */ u8 mUnk_110[0xb0c];
    /* c1c */ s32 mUnk_c1c;
    /* c20 */ u8 pad_c20[0x4];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x2c];
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ u8 pad_c5c[0xc];
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020e71e0_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x20];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
};

struct Unk020524c8_2 {
    /* 00 */ struct Unk020a82a8 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk020a1e78 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0xd];
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

struct Unk02013730_63 {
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

struct Unk0204effcB_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204effc_2 *mUnk_0c;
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

struct Unk0204effc_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unk0204effcB_2 mUnk_148;
};

struct Unkov003_020dcc84_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020dce30C_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020dce30B_3 *mUnk_0c;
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

struct Unkov003_020dce30B_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_020dce30C_3 mUnk_148;
};

struct Unkov003_020dce30_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unkov003_020dce30B_3 mUnk_10;
    /* 1e4 */ struct Unk020a1e78 *mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x8];
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ u8 pad_1fc[0x4];
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020dcfc4_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020dcb58_2 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x155];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x6];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ u8 mUnk_164[0xc];
    /* 0170 */ struct Unk020524c8_2 mUnk_170;
    /* 01d4 */ struct Unkov003_020e71e0_3 mUnk_1d4;
    /* 0210 */ struct Unkov003_020dcc84_2 mUnk_210;
    /* 021c */ u8 pad_21c[0x24];
    /* 0240 */ u8 mUnk_240[0x24fc];
    /* 273c */ struct Unkov003_020e926c_3 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ u8 pad_33b0[0xc];
    /* 33bc */ struct Unk0204effc_2 mUnk_33bc;
    /* 3590 */ struct Unk0204effc_2 mUnk_3590;
    /* 3764 */ struct Unk0204effc_2 mUnk_3764;
    /* 3938 */ struct Unk0204effc_2 mUnk_3938;
    /* 3b0c */ struct Unk0204effc_2 mUnk_3b0c;
    /* 3ce0 */ struct Unk0204effc_2 mUnk_3ce0;
    /* 3eb4 */ struct Unk0204effc_2 mUnk_3eb4;
    /* 4088 */ struct Unkov003_020dce30_3 mUnk_4088;
    /* 428c */ struct Unkov003_020dce30_3 mUnk_428c;
    /* 4490 */ struct Unkov003_020dcfc4_2 mUnk_4490;
    /* 449c */ u8 pad_449c[0x14];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
};

struct Unkov003_0211e22c_16 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_0211e224_26 {
    /* 00 */ struct Unkov003_020d2a30_21 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228_5 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c_16 *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_31 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c_18 *mUnk_10;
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

struct Unkov003_0211e228_5 {
    /* 000 */ u8 pad_00[0x1c0];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ u8 mUnk_1c8;
};

extern struct Unkov003_0211df3c_18 data_ov003_02122ae0;
struct Unkov003_020dcb58_2 *_Znwm(...);
struct Unkov003_020dcb58_2 *func_ov003_020ffca0(...);

// non-matching: pool, regs, order: 12 words differ (first +0xc)
void func_ov003_020ff7fc(struct Unkov003_020d2a30_21 *a0) {
    struct Unkov003_0211e230_31 **v1;
    s32 v2;
    struct Unkov003_020dcb58_2 *v3;
    struct Unkov003_020dcb58_2 *v4;

    v1 = ((struct Unkov003_0211e230_31 **) &data_ov003_0211e230);
    (*(struct Unkov003_0211df3c_18 **) &data_ov003_0211e234) = &data_ov003_02122ae0;
    *v1 = ((struct Unkov003_0211e230_31 *) &data_ov003_0211e558);
    (*(struct Unkov003_0211e22c_16 **) &data_ov003_0211e22c) = ((struct Unkov003_0211e22c_16 *) &data_ov003_02122174);
    (*(struct Unkov003_0211e228_5 **) &data_ov003_0211e228) = ((struct Unkov003_0211e228_5 *) &data_ov003_021222c0);
    for (v2 = 0; v2 < 4; v2++) {
        v3 = _Znwm(0x44cc);
        v4 = v3;
        if (v4) {
            v4 = func_ov003_020ffca0(v3);
        }
        ((s32(*)(...)) func_ov003_020e4614)(*v1, v2, v4);
    }
    a0->mUnk_4f = 1;
    (*(struct Unkov003_0211e224_26 *) &data_ov003_0211e224).mUnk_00 = a0;
}

void UnkStruct_0211c720::func_ov003_020ff8a8(s32 a1) {
    struct Unkov003_020ffa44 *v1;
    struct Unkov003_020ffa44 *v2;

    func_020474c0(data_ov003_0211c784);
    v1 = (struct Unkov003_020ffa44 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) this);
    func_ov003_020d36c0(a1, v1->mUnk_00->mUnk_74(v1));
    func_ov003_020ffa44((struct Unkov003_020d2284 *) this);
    v2 = (struct Unkov003_020ffa44 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) this);
    func_02043f14(v2->mUnk_00->mUnk_74(v2), 6, 0);
    mUnk_210 = 0;
}

struct Unk020b7c7c_11 {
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

struct Unk020b7b38_8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_11 mUnk_28;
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

struct Unkov003_020d2284_5 {
    /* 000 */ struct Unkov003_020ff4b8_4 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0xb];
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 pad_30[0x8];
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 pad_3a[0xa];
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x8];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x5c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x14];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ struct Unk020b7b38_8 mUnk_cc;
    /* 200 */ u8 pad_200[0x4];
    /* 204 */ struct Unk020b617c *mUnk_204;
    /* 208 */ void *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
};

struct Unk020b8780_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov003_020ffa44_6 {
    /* 000 */ struct Unkov003_020ff4b8B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ s32 mUnk_104;
};

struct Unkov003_020ff4b8_4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x18];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_020ff4b8B_2 {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ u8 pad_4c[0x28];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov003_020ff918Z {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

s32 func_ov003_020ff8a8(...);

// non-matching: regs: 5 words differ (first +0x3c)
s32 func_ov003_020ff918(struct Unkov003_020d2284_5 *a0) {
    struct Unkov003_020ffa44_6 *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    struct Unkov003_020ff918Z *v6;

    v2 = ((UnkVirtuals *) (v1 = ((struct Unkov003_020ffa44_6 * (*) (...)) func_ov003_020ffa44)(a0)))->func_v29();
    v3 = 0;
    v4 = 0;
    v5 = (((struct Unk020b8780_3 *) &data_020b8780)[v2].mUnk_02 >> 8) & 0xff;
    for (; v4 < 4; v4++) {
        if (v4 != v2) {
            v6 = (Unkov003_020ff918Z *) (((UnkVirtuals *) a0)->func_v20());
            if ((v5 & ((1 << v4) & 0xff)) != 0 && v6[v4].mUnk_05 == 0) {
                func_ov003_020ff8a8(a0, v4);
                v3 = 1;
            }
        }
    }
    return v3;
}

void UnkStruct_0211c720::func_ov003_020ff9c4() {
    if (mUnk_21c == 1) {
        mUnk_21c = 2;
    }
}

struct Unkov002_02114a78D {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_2 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

s32 func_020441a8(...);

s32 func_ov003_020ff9d8(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 1;
    func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v2 = (((struct Unk020b874c_2 *) &data_020b874c)[0].mUnk_d0 & 4) != 0;
    if (v2 == 0) {
        func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
        if (func_020441a8() > 0) {
            v1 = 0;
        }
    }
    return v1;
}

s32 func_ov003_020ffa24(void) {
    return !((struct Unkov003_020ffa44_6 * (*) (...)) func_ov003_020ffa44)()
               ? 0
               : ((struct Unk020b874c_2 *) &data_020b874c)[0].mUnk_64;
}

void *func_ov003_020ffa44(struct Unkov003_020d2284 *a0) {
    return data_020b99f8;
}

s32 func_02043d00(...);

// non-matching: regs: 4 words differ (first +0x4)
s32 func_ov003_020ffa54(void) {
    struct Unkov003_0211e230_31 *v1;
    s32 v2;

    v1 = (*(struct Unkov003_0211e230_31 **) &data_ov003_0211e230);
    if (!v1) {
        return 1;
    }
    v2 = v1->mUnk_1c;
    if (v2 == 0xff) {
        return 0;
    }
    return func_02043d00(((struct Unkov003_020ffa44_6 * (*) (...)) func_ov003_020ffa44)(), v2) == 3;
}

// non-matching: regs: 4 words differ (first +0x4)
s32 func_ov003_020ffa9c(void) {
    struct Unkov003_0211e230_31 *v1;
    s32 v2;

    v1 = (*(struct Unkov003_0211e230_31 **) &data_ov003_0211e230);
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_1c;
    if (v2 == 0xff) {
        return 0;
    }
    if (((s32(*)(...)) func_02043d00)(((struct Unkov003_020ffa44_6 * (*) (...)) func_ov003_020ffa44)(), v2) == 3 &&
        ((s32(*)(...)) func_ov003_020d2ea8)((*(struct Unkov003_0211e230_31 **) &data_ov003_0211e230)->mUnk_1c) == 5) {
        return 1;
    }
    return 0;
}

// non-matching: regs: 4 words differ (first +0x4)
s32 func_ov003_020ffb00(void) {
    struct Unkov003_0211e230_31 *v1;
    s32 v2;

    v1 = (*(struct Unkov003_0211e230_31 **) &data_ov003_0211e230);
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_1c;
    if (v2 == 0xff) {
        return 0;
    }
    if (((s32(*)(...)) func_02043d00)(((struct Unkov003_020ffa44_6 * (*) (...)) func_ov003_020ffa44)(), v2) == 3 &&
        (u32) (((s32(*)(...)) func_ov003_020d2ea8)((*(struct Unkov003_0211e230_31 **) &data_ov003_0211e230)->mUnk_1c) -
               6) <= 1) {
        return 1;
    }
    return 0;
}

struct Unk02009064_60 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_60 *mUnk_28;
    /* 2c */ struct Unk02009064_60 *mUnk_2c;
};

s32 func_ov003_020ffb68(s32 a0) {
    func_0200d380((void *) (a0 + 0xf4));
    func_0200d27c((void *) (a0 + 0xd8));
    func_0200119c((void *) a0);
    return a0;
}

s32 UnkStruct_0211c720::func_v18() {
    return mUnk_214;
}

s32 func_ov003_020ffb98(s32 a0) {
    func_0200d380((void *) (a0 + 0xf4));
    func_0200d27c((void *) (a0 + 0xd8));
    return a0;
}

struct Unkov003_020f4954_3 {
    /* 00 */ struct Unk020a1e78_30 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk020a1e78_30 {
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

extern struct Unk020a1e78_30 data_ov003_0211c7ac;
s32 func_ov003_020f4954(...);

struct Unkov003_020f4954_3 *func_ov003_020ffbb8(struct Unkov003_020f4954_3 *a0) {
    func_ov003_020f4954(a0);
    a0->mUnk_00 = &data_ov003_0211c7ac;
    return a0;
}

struct Unk0204b7b4B_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_6 mUnk_0c[1];
};

struct Unk020b99f8_6 {
    /* 000 */ struct Unk020a4cdc_3 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_7 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020a4cdc_3 {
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

struct Unkov003_020ffbd8Z {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0xa];
};

void func_ov003_020ffbd8(s32 a0, s32 a1, s32 a2) {
    struct Unk020b99f8_6 *v1;
    s32 v2;
    struct Unkov003_020ffbd8Z sp0;

    v1 = (*(struct Unk020b99f8_6 **) &data_020b99f8);
    v2 = ((struct Unk020b8780_3 *) &data_020b8780)[v1->mUnk_00->mUnk_74(v1)].mUnk_00;
    switch (v2) {
        case 5:
            sp0.mUnk_01 = 0;
            func_ov003_020f49f0((void *) a0, (struct Unkov003_020f49f0Z **) a2,
                                (struct Unkov003_0211df3c *) ((struct Unkov003_0211df3c_18 *) &data_ov003_02122ae0),
                                (u8 *) &sp0);
            break;
        case 10:
            break;
    }
}

struct Unkov003_020d08f0 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xd8];
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ u8 pad_e0[0x2c];
    /* 10c */ void *mUnk_10c;
};

extern u8 data_ov003_0211c810[];
s32 func_ov003_020d08f0(...);

struct Unkov003_020d08f0 *func_ov003_020ffc50(struct Unkov003_020d08f0 *a0) {
    func_ov003_020d08f0(a0);
    a0->mUnk_00 = data_ov003_0211c810;
    return a0;
}

UnkStruct_020ffc50::~UnkStruct_020ffc50() {}

extern u8 data_ov003_0211c854[];

struct Unkov003_020dcb58_2 *func_ov003_020ffca0(struct Unkov003_020dcb58_2 *a0) {
    ((s32(*)(...)) func_ov003_020dcb58)(a0);
    a0->mUnk_00 = data_ov003_0211c854;
    return a0;
}

UnkStruct_020ffca0::~UnkStruct_020ffca0() {}

s32 UnkStruct_020ffca0::func_v4() {
    struct Unk020b8a94 *v1;

    v1 = &data_020b8a94[mUnk_158];
    return v1->mUnk_01;
}

s32 UnkStruct_020ffca0::func_v2() {
    return data_020b8a94[mUnk_158].mUnk_00;
}

s32 UnkStruct_020ffca0::func_v6() {
    return 0;
}

s32 UnkStruct_020ffca0::func_v8() {
    return 0;
}

struct Unk020b8a94_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

void func_ov003_020ffd38(s32 a0, s32 a1) {
    struct Unk020b99f8_6 *v1;

    v1 = (*(struct Unk020b99f8_6 **) &data_020b99f8);
    ((struct Unk020b8a94_2 *) &data_020b8a94)[v1->mUnk_00->mUnk_74(v1)].mUnk_01 = a1;
}

void UnkStruct_020ffca0::func_v3(s32 a1) {
    UnkStruct_020422a4 *v1;

    v1 = data_020b99f8;
    data_020b8a94[v1->vfunc_74()].mUnk_00 = a1;
}

void UnkStruct_020ffca0::func_v7(s32 a1) {}

void UnkStruct_020ffca0::func_v9(s32 a1) {}

void UnkStruct_020ffca0::func_v14() {}

void func_ov003_020ffdc4(void) {}

s32 func_ov003_020ffdc8(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

// non-matching: regs, sched: 13 words differ (first +0x100)
void func_ov003_020ffddc(void) {
    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 7);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x20);
    ((s32(*)(...)) GX_SetBankForBG)(8);
    ((s32(*)(...)) func_02073858)(0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x400;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x104 | 0x400;
    *(vu16 *) 0x400000c = *(vu16 *) 0x400000c & ~3;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 1;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1500;
    ((s32(*)(...)) func_02073f6c)(0x100);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & ~3) | 2;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 3;
    *(vu16 *) 0x400100e = *(vu16 *) 0x400100e & ~3;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 0xf, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
}

struct Unkov003_020fff8c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 **mUnk_10;
    /* 14 */ struct Unkov003_02123158_2 *mUnk_14;
};

struct Unk02002330_17 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_16 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_16 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_16 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_16 mUnk_6400;
};

struct Unk020aa2d4_16 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_17 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_16 mUnk_26c;
};

struct Unkov003_02114138B_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138_3 *mUnk_0c;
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

struct Unkov003_02114138J_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138C_3 *mUnk_0c;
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

struct Unkov003_02114138C_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138J_3 mUnk_148;
};

struct Unkov003_02114138K_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138D_3 *mUnk_0c;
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

struct Unkov003_02114138D_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138K_3 mUnk_148;
};

struct Unkov003_02114138L_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138E_3 *mUnk_0c;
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

struct Unkov003_02114138E_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138L_3 mUnk_148;
};

struct Unkov003_02114138M_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138F_3 *mUnk_0c;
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

struct Unkov003_02114138F_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138M_3 mUnk_148;
};

struct Unkov003_02114138N_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138G_3 *mUnk_0c;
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

struct Unkov003_02114138G_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138N_3 mUnk_148;
};

struct Unkov003_02114138O_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138H_3 *mUnk_0c;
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

struct Unkov003_02114138H_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138O_3 mUnk_148;
};

struct Unkov003_02114138_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02114138B_3 mUnk_148;
    /* 1d4 */ struct Unkov003_02114138C_3 mUnk_1d4;
    /* 3a8 */ struct Unkov003_02114138D_3 mUnk_3a8;
    /* 57c */ struct Unkov003_02114138E_3 mUnk_57c;
    /* 750 */ struct Unkov003_02114138F_3 mUnk_750;
    /* 924 */ struct Unkov003_02114138G_3 mUnk_924;
    /* af8 */ struct Unkov003_02114138H_3 mUnk_af8;
    /* ccc */ u8 pad_ccc[0x4];
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ u8 pad_cd4[0x4];
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ s32 mUnk_cdc;
};

struct Unkov003_02101df4_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_021128d0_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_0210baec_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x58];
    /* 5c */ u8 mUnk_5c[0x6c];
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

struct Unkov003_02115698_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0x4c];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02113da0B_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_3 *mUnk_0c;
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

struct Unkov003_02113da0_3 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_63 mUnk_b0;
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
    /* 148 */ struct Unkov003_02113da0B_3 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x24c];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unkov003_02123158_2 {
    /* 0000 */ struct Unkov003_020fff8cB_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xcf8];
    /* 0cfc */ struct Unkov003_02101df4_3 mUnk_cfc;
    /* 0d14 */ u8 pad_d14[0x10];
    /* 0d24 */ struct Unkov003_0210baec_4 mUnk_d24;
    /* 0df4 */ struct Unkov003_021128d0_3 mUnk_df4;
    /* 0e08 */ struct Unk020a1e78 *mUnk_e08;
    /* 0e0c */ s32 mUnk_e0c;
    /* 0e10 */ s32 mUnk_e10;
    /* 0e14 */ s32 mUnk_e14;
    /* 0e18 */ u8 pad_e18[0x8];
    /* 0e20 */ s32 mUnk_e20;
    /* 0e24 */ u8 mUnk_e24[0x18];
    /* 0e3c */ s32 mUnk_e3c;
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 mUnk_e4c;
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ u8 pad_e54[0xc];
    /* 0e60 */ struct Unkov003_02113da0_3 mUnk_e60;
    /* 128c */ struct Unkov003_02114138_3 mUnk_128c;
    /* 1f6c */ u8 pad_1f6c[0x4];
    /* 1f70 */ struct Unkov003_02115698_4 mUnk_1f70;
    /* 1fd0 */ u8 mUnk_1fd0[0x280];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ u8 pad_2278[0xc0];
    /* 2338 */ u8 mUnk_2338[0x78];
    /* 23b0 */ s32 mUnk_23b0;
};

struct Unkov003_020fff8cB_2 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 (*mUnk_18)(...);
};

extern u8 data_ov003_0211c8b0[];
extern struct Unkov003_02123158_2 data_ov003_02123158;
s32 func_ov003_02100078(...);

// non-matching: regs, order: 4 words differ (first +0x48)
void func_ov003_020fff8c(struct Unkov003_020fff8c *a0) {
    ((s32(*)(...)) func_02002960)((*(struct Unk020aa2d4_16 **) &data_020aa2d4), 0, ((u8 *) &data_ov003_0211c910), 0x98,
                                  data_ov003_0211c8b0);
    a0->mUnk_14 = &data_ov003_02123158;
    a0->mUnk_10 = (int **) (data_ov003_02123158.mUnk_00->mUnk_18(&data_ov003_02123158, 1));
    a0->mUnk_14->mUnk_e40 = 1;
    ((s32(*)(...)) func_0201c65c)(((u8 *) &data_020b4da4), 2, 0, 1);
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 5, 0xb, 0x1d, 2);
    func_ov003_02100078(a0);
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 1;
    *(vu16 *) 0x400000e = *(vu16 *) 0x400000e & ~3;
}

void UnkStruct_020ffdb4::func_ov003_02100078() {
    struct Unkov003_02100078Z *v1;

    mUnk_14->mUnk_2250 = 0;
    v1 = mUnk_14;
    (*v1->mUnk_00)(v1, this);
    ((UnkStruct_0211cde4 *) mUnk_10)->func_v0((UnkStruct_0211dda0 *) mUnk_14);
    mUnk_14->mUnk_e44 = 0;
}

void UnkStruct_020ffdb4::func_v12() {
    func_020028bc((struct Unk020028bcY *) data_020aa2d4);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov003_0211c910, 0xcf, data_ov003_0211c8c0);
    ((UnkStruct_0211c94c *) mUnk_14)->func_v5();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) data_020b4da4);
}

s32 UnkStruct_020ffdb4::func_v2() {
    func_0201d5b4(data_020b4da4);
    func_ov003_02100174((struct Unkov003_02100174W *) mUnk_14, 0);
}

struct Unkov003_0210014c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02100174D **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_02100174 {
    /* 000 */ struct Unkov003_02100174C *mUnk_00;
    /* 004 */ u8 pad_04[0xe3c];
    /* e40 */ s32 mUnk_e40;
    /* e44 */ s32 mUnk_e44;
    /* e48 */ u8 pad_e48[0x4];
    /* e4c */ s32 mUnk_e4c;
};

struct Unkov003_02100174C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02100174D {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

s32 func_ov003_02100174(struct Unkov003_0210014c *a0, struct Unkov003_02100174 *a1) {
    struct Unkov003_02100174D **v1;
    s32 v2;
    struct Unkov003_02100174D **v3;
    struct Unkov003_02100174D **v4;
    struct Unkov003_02100174D **v6;
    struct Unkov003_02100174D **v7;
    struct Unkov003_02100174D **v8;
    s32 v9;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v6(a1, 1);
    }
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v1(a1, 1);
    }
    ((UnkVirtuals *) a1)->func_v1(1);
    v4 = a0->mUnk_10;
    if (v4) {
        ((UnkVirtuals *) v4)->func_v2(a1, 1);
    }
    s32 v5 = a1->mUnk_e44;
    if (v5 != 0) {
        v6 = (Unkov003_02100174D **) (((UnkVirtuals *) a1)->func_v6(v5));
        v7 = a0->mUnk_10;
        if (v6 != v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v5(a1);
            }
            a0->mUnk_10 = v6;
            a1->mUnk_e40 = v5;
            v8 = a0->mUnk_10;
            if (v8) {
                ((UnkVirtuals *) v8)->func_v0(a1);
            }
        }
        a1->mUnk_e44 = 0;
    }
    v9 = a1->mUnk_e4c;
    if (v9 >= 0) {
        v2 = v9;
    }
    return v2;
}

void UnkStruct_0211cde4::func_v6() {}

void UnkStruct_0211cde4::func_v2() {}

void UnkStruct_020ffdb4::func_v3() {
    func_ov003_0210029c();
    func_0201dd18((struct Unk0201d6b4 *) data_020b4da4);
}

struct Unkov003_0210029c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_0210029cD **mUnk_10;
    /* 14 */ struct Unkov003_0210029cE **mUnk_14;
};

struct Unk0200ce64_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk020ab4a0_20 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov003_0210029cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_0210029cE {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_0210029c(struct Unkov003_0210029c *a0) {
    struct Unk020ab4a0_20 *v1;
    struct Unkov003_0210029cE **v2;
    struct Unkov003_0210029cD **v3;

    v1 = ((struct Unk020ab4a0_20 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cee4((struct Unk0200ce64 *) v1, (struct Unk0200d0a8 *) (v2 + 1));
    ((UnkVirtuals *) v2)->func_v2();
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v3();
    }
    func_0200cf88((struct Unk0200ce64 *) v1);
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_020ffdb4::func_v4() {
    ((UnkStruct_0211c94c *) mUnk_14)->func_v3();
}

void UnkStruct_020ffdb4::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) data_020b4da4);
    if (mUnk_14 != 0) {
        ((UnkStruct_0211c94c *) mUnk_14)->func_v4();
    }
    if (mUnk_10 == 0) {
        return;
    }
    ((UnkStruct_0211cde4 *) mUnk_10)->func_v4();
}

void UnkStruct_0211cde4::func_v4() {}

void func_ov003_02100378(struct Unkov003_02122cd8 *a0, s32 a1, s32 a2, void *a3) {
    func_ov003_0210046c((struct Unkov003_02100394 *) &a0[a1], a2, (struct Unk0207178c *) a3);
}

struct Unkov003_02100394B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02072638_14 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210dfd4B_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0207178c_6 {
    /* 00 */ struct Unkov003_0210dfd4B_12 mUnk_00;
    /* 0c */ struct Unk02072638_14 mUnk_0c;
};

struct Unk0207182c_3 {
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
};

struct Unkov003_02100394_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0xc];
    /* 030 */ struct Unk0207178c_6 mUnk_30;
    /* 048 */ struct Unk02072638_14 mUnk_48;
    /* 054 */ s32 mUnk_54;
    /* 058 */ struct Unkov003_02100394B mUnk_58;
    /* 064 */ u8 mUnk_64[0x40];
    /* 0a4 */ struct Unk0207182c_3 mUnk_a4;
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unk0207178c_6 *mUnk_104;
    /* 108 */ u8 mUnk_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

struct Unkov003_02100394Z {
    /* 00 */ struct Unkov003_02100394B mUnk_00;
};

// non-matching: size: 4 bytes smaller (0x84 vs 0x88); 15 words differ (first +0xc)
void func_ov003_02100394(struct Unkov003_02100394_2 *a0, s32 a1) {
    struct Unkov003_02100394_2 *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_02100394Z sp0;

    v1 = a0;
    sp0.mUnk_00 = v1->mUnk_58;
    v2 = sp0.mUnk_00.mUnk_00;
    v3 = sp0.mUnk_00.mUnk_04;
    v4 = sp0.mUnk_00.mUnk_08;
    v5 = 0;
    do {
        v6 = v1->mUnk_00;
        if ((v6 & 1) != 0) {
            if (v5 != 0) {
                if ((v6 & 2) != 0) {
                    v1->mUnk_58.mUnk_00 = v2;
                }
                if ((v1->mUnk_00 & 4) != 0) {
                    v1->mUnk_58.mUnk_04 = v3;
                }
                if ((v1->mUnk_00 & 8) != 0) {
                    v1->mUnk_58.mUnk_08 = v4;
                }
            }
            ((s32(*)(...)) func_ov003_02100508)(v1, a1);
        }
        v5++;
        v1++;
    } while (v5 < 4);
}

struct Unkov003_0210041c *func_ov003_0210041c(struct Unkov003_0210041c *a0) {
    a0->mUnk_00 = 0;
    func_0200d080(&a0->mUnk_04);
    a0->mUnk_18 = 0;
    return a0;
}

void func_ov003_02100444(void) {}

void *func_ov003_02100448(void *a0) {
    func_02095118(a0, 4, 0x11c, (s32(*)(...)) func_ov003_02100444);
    return a0;
}
