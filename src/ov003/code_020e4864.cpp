#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020d3f24.h"
#include "main/code_02023f64.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"

struct Unkov003_020d52bc_25 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_24 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_23 {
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
    /* 060 */ struct Unkov003_020d52bc_25 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_24 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_0211e230_32 {
    /* 00 */ struct Unkov003_020de054_14 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c_2 *mUnk_20;
};

struct Unk0200b95c_17 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_15 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_17 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_15 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_15 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_16 {
    /* 00 */ struct Unkov003_020de054C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x8];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02117438D_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_15 {
    /* 00 */ struct Unkov003_02117438D_15 mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x1];
};

struct Unkov003_020df1a8B_14 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_15 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_18 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_18 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ struct Unkov003_020e6c58_18 mUnk_1e4;
};

struct Unkov003_020de054_14 {
    /* 0000 */ struct Unkov003_020fc6b8_8 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0xb];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B_15 mUnk_98;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020df1a8 *mUnk_160;
    /* 0164 */ struct Unkov003_020d43e4_15 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_16 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_14 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_15 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x15c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unkov003_020e43ecB *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x20];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ u8 pad_35b8[0x114];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ struct Unkov003_020e43ec_15 mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unkov003_020df1a8K *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020df1a8L *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x3a4];
    /* 3eb4 */ struct Unkov003_020df1a8M *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6f5c_18 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_18 mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c_48 *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};

struct Unkov002_0210b5bc_48 {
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

struct Unk0208cfc4_49 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_49 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_49 *mUnk_0c;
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

struct Unk02013730_64 {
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

struct Unk02057ec8C_49 {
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
    /* 064 */ struct Unk0208cfc4_49 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_64 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_49 mUnk_148;
};

struct Unk02057ec8F_49 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_49 *mUnk_0c;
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

struct Unk02057ec8D_49 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_64 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_49 mUnk_148;
};

struct Unkov003_020e3874F_48 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_48 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_49 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_49 mUnk_430;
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

struct Unk02057ec8_49 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_64 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_49 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_64 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_58 {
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

struct Unk02056300_49 {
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

struct Unkov002_020ec5d8_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_49 {
    /* 000 */ struct Unkov002_020ec5d8_49 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_48 *mUnk_108;
    /* 10c */ struct Unk020b617c_48 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_48 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_49 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_48 *mUnk_08;
    /* 0c */ struct Unk020b617c_48 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_53 mUnk_58[1];
};

struct Unk02013d90_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_66 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_66 {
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
    /* 088 */ struct Unk02052a1c_66 mUnk_88;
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

struct Unkov003_020f1e6c_61 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_61 {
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
    /* 07c */ struct Unkov003_020f1e6c_61 mUnk_7c[1];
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

struct Unk0204f2c4_61 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_61 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_66 mUnk_1f8;
};

struct Unk020b617c_48 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_53 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_49 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_58 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_58 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_61 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_49 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_49 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_48 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_49 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_49 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_48 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_49 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_49 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_48 mUnk_2230;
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

struct Unkov003_0211e224_27 {
    /* 00 */ struct Unkov003_020d2a30_23 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_32 *mUnk_0c;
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

struct Unkov003_020e461c_2 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u8 mUnk_1c[0xb0];
    /* cc */ struct Unk020a1e78 *mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

struct Unkov003_020fc6b8_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 (*mUnk_38)(...);
};

s32 func_ov003_020e877c(...);
s32 func_ov003_020e4aec(struct Unkov003_0211e230_32 *a0);

void func_ov003_020e4864(struct Unkov003_0211e230_32 *a0, s32 a1) {
    struct Unk020b617c_48 *v1;
    struct Unkov003_020d2a30_23 *v2;
    u32 v3;
    struct Unkov003_020de054_14 *v4;
    s32 v5;
    struct Unkov003_020e461c_2 *v6;
    s32 v7;
    s32 v8;

    v1 = ((struct Unk020b617c_48 *) &data_020b617c);
    a0->mUnk_10 = func_ov003_020e4d80((struct Unkov003_020e4d80Z **) a0);
    v2 = (*(struct Unkov003_0211e224_27 *) &data_ov003_0211e224).mUnk_00;
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a0->mUnk_00[v3];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0) {
                ((UnkVirtuals *) v4)->func_v11(a1);
            }
        }
    }
    v6 = a0->mUnk_20;
    if (v6) {
        func_ov003_020e877c(v6, a1);
        v7 = a0->mUnk_1a;
        if (v7 != 0) {
            a0->mUnk_1a = v7 - 1;
        }
        v8 = a0->mUnk_18;
        if (v8 != 0) {
            a0->mUnk_18 = v8 - 1;
        }
    }
    if (v2->mUnk_10 == 1) {
        func_ov003_020e4aec(a0);
    }
    if (func_ov003_020e4f10((struct Unkov003_020e4f10Z **) a0) == 0) {
        ((UnkStruct_020b617c *) v1)->func_0202215c();
    }
    if (func_ov003_020e4f88((struct Unkov003_020e4f88Z **) a0) != 0) {
        return;
    }
    ((UnkStruct_020b617c *) v1)->func_020220ac(0x152, 0);
}

void func_ov003_020e4948(struct Unkov003_0211e230_32 *a0) {
    u32 v1;
    struct Unkov003_020de054_14 *v2;
    s32 v3;
    struct Unkov003_020e461c_2 *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020df1a8((struct Unkov003_020dd790 *) v2);
            }
        }
    }
    v4 = a0->mUnk_20;
    if (!v4) {
        return;
    }
    func_ov003_020e884c((struct Unkov003_020e884c *) v4);
}

struct Unkov003_020e498cB {
    /* 000 */ u8 pad_00[0x158];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

void func_ov003_020e498c(struct Unkov003_020e498cB **a0, struct Unkov003_020e498cY *a1, s32 a2) {
    s32 v1;
    struct Unkov003_020e498cB *v4;
    s32 v3;
    s32 v2;
    s32 v5;

    v1 = a1->mUnk_01;
    v2 = a1->mUnk_00;
    v3 = 0;
    while (TRUE) {
        v4 = a0[v3];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0 && v2 == v4->mUnk_158) {
                break;
            }
        }
        v3++;
        if (v3 >= 4) {
            v4 = 0;
            break;
        }
    }
    if (!v4) {
        return;
    }
    ((UnkStruct_020dcb58 *) v4)->func_ov003_020e3874(v1, (union Unkov003_020e3874 *) &a1->mUnk_04);
}

void func_ov003_020e49e8(struct Unkov003_020e49e8Z **a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020e49e8Z *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020df7d4((struct Unkov003_020df7d4Y *) v2, a1, a2, a3);
            }
        }
    }
}

struct Unkov003_020de054_14 *func_ov003_020dfd44(...);

struct Unkov003_020de054_14 *func_ov003_020e4a34(struct Unkov003_0211e230_32 *a0) {
    s32 v1;
    struct Unkov003_020de054_14 *v2;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2) {
            v2 = func_ov003_020dfd44(v2);
        }
    }
    return v2;
}

void func_ov003_020e4a60(s32 *a0) {
    s32 v1;
    struct Unkov003_020dfd7cZ *v2;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = (struct Unkov003_020dfd7cZ *) a0[v1];
        if (v2 != 0) {
            func_ov003_020dfd7c(v2);
        }
    }
}

s32 func_ov003_020dfdb4(...);

void func_ov003_020e4a8c(s32 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) (*(s32 *) &data_ov003_0211e224));
    if (v1 == 0 || (v1 = *a0) == 0) {
        return;
    }
    func_ov003_020dfdb4(v1);
}

s32 func_ov003_020dfdec(...);

s32 func_ov003_020e4abc(s32 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) (*(s32 *) &data_ov003_0211e224));
    if (v1 == 0 || (v1 = *a0) == 0) {
        return v1;
    }
    return func_ov003_020dfdec(v1);
}

struct Unkov003_020e4cb0 {
    /* 00 */ struct Unkov003_020e4cb0B *mUnk_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020e4cb0B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

s32 func_ov003_020e8aa0(...);
s32 func_ov003_020e25d4(...);

s32 func_ov003_020e4aec(struct Unkov003_0211e230_32 *a0) {
    UnkStruct_020dcb58 **v1;
    UnkStruct_020dcb58 *v2;
    UnkStruct_020dcb58 *v3;
    struct Unkov003_0211df3c *v4;
    s32 v5;
    s32 v6;
    s32 j;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v9;
    s32 i;

    v1 = (UnkStruct_020dcb58 **) a0;
    if (func_ov003_020d1634() == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    for (i = 0; i < 4; i++) {
        v2 = v1[i];
        if (v2 == 0 || v2->mUnk_159 == 0) {
            continue;
        }
        if (v5 != 0 && v6 != 0) {
            break;
        }
        if (v5 != 0) {
            if ((v5 & (1 << i)) == 0 && (v3 = v2->mUnk_160) != 0) {
                v7 = v3->mUnk_158;
                v8 = i;
                v6 = (u8) ((1 << v7) | (1 << i));
            }
        } else if ((v3 = v2->mUnk_160) != 0) {
            v9 = v3->mUnk_158;
            v10 = i;
            v5 = (u8) ((1 << i) | (1 << v9));
        }
    }
    for (j = 0; j < 4; j++) {
        v2 = v1[j];
        if (v2 == 0 || v2->mUnk_159 == 0) {
            continue;
        }
        if (v5 != 0) {
            if ((v5 & (1 << j)) != 0) {
                continue;
            }
            v3 = func_ov003_020e0be4(v2, v5);
            if (v3 != 0) {
                s32 t = v3->mUnk_158;

                v6 = (u8) ((1 << t) | (1 << j));
                if (j < t) {
                    v8 = j;
                    v7 = t;
                } else {
                    v7 = j;
                    v8 = t;
                }
            }
        } else {
            v3 = func_ov003_020e0be4(v2, 0);
            if (v3 != 0) {
                s32 t = v3->mUnk_158;

                v5 = (u8) ((1 << j) | (1 << t));
                if (j < t) {
                    v10 = j;
                    v9 = t;
                } else {
                    v9 = j;
                    v10 = t;
                }
            }
        }
    }
    if (v5 != 0) {
        v4 = data_ov003_0211e234;
        v4->mUnk_05 = 0xca;
        v4->mUnk_04 = v5 | (v6 << 4);
        v4->mUnk_06 = v1[v10]->mUnk_1c | (v1[v9]->mUnk_1c << 3);
        if (v6 != 0) {
            v4->mUnk_07 = v1[v8]->mUnk_1c | (v1[v7]->mUnk_1c << 3);
        }
        return 1;
    }
    return 0;
}

// non-matching: size: 8 bytes larger (0x4c vs 0x44); 5 words differ (first +0x28)
static inline struct Unkov003_020e4cb0B *R6find(struct Unkov003_020e4cb0 *a0) { s32 v1; struct Unkov003_020e4cb0B *v2; for (v1 = 0; v1 < 4; v1++) { v2 = a0->mUnk_00[v1]; if (v2 && v2->mUnk_159 == 1) {  return v2; }  } return 0; }
void func_ov003_020e4cb0(struct Unkov003_020e4cb0 *a0) {
    func_ov003_020e8aa0(a0->mUnk_20);
    func_ov003_020e25d4(R6find(a0));
}

struct Unkov003_020de9c0B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020de9c0_4 {
    /* 0000 */ struct Unkov003_020e3874B *mUnk_00;
    /* 0004 */ u8 pad_04[0x17];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6c];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x48];
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u8 pad_e4[0x5];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 pad_ea[0x4a];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0xc];
    /* 0150 */ u8 mUnk_150[0x8];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020de9c0_4 *mUnk_160;
    /* 0164 */ struct Unkov003_020de9c0B_3 mUnk_164[1];
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020de9c0F *mUnk_170;
    /* 0174 */ u8 pad_174[0x4];
    /* 0178 */ s32 mUnk_178;
    /* 017c */ u8 pad_17c[0x3c];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x1];
    /* 01ba */ u16 mUnk_1ba;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0xc];
    /* 01d0 */ struct Unkov003_020de9c0F **mUnk_1d0;
    /* 01d4 */ u8 mUnk_1d4[0x1c];
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x4b];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x24fa];
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ u8 mUnk_273c[0xc58];
    /* 3394 */ s32 mUnk_3394;
    /* 3398 */ u8 pad_3398[0x10];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020e3874C *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020de9c0G *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x1d0];
    /* 3590 */ struct Unkov003_020e3874G *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020e3610C *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x3a4];
    /* 3b0c */ struct Unkov003_020e3874H *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x9ac];
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4cf4_2 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020de9c0E *mUnk_44c8;
};

struct Unkov003_020e4cf4_2 {
    /* 00 */ struct Unkov003_020de9c0_4 *mUnk_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unkov003_020e88ec *mUnk_20;
};

s32 func_ov003_020e8c3c(...);

void func_ov003_020e4cf4(struct Unkov003_020e4cf4_2 *a0, s32 a1) {
    s32 v1;
    struct Unkov003_020de9c0_4 *v2;

    func_ov003_020e8c3c(a0->mUnk_20, a1);
    v1 = 0;
    while (TRUE) {
        v2 = a0->mUnk_00[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    func_ov003_020dfa94(v2);
    a0->mUnk_18 = 0x46;
    a0->mUnk_1a = 0x154;
}

s32 func_ov003_020e4d48(struct Unkov003_020e4d48Z *a0, s32 a1) {
    return func_ov003_020e8eb8(a0->mUnk_20, a1);
}

s32 func_ov003_020e4d58(struct Unkov003_020e4d58Z *a0) {
    return a0->mUnk_1a == 0;
}

s32 func_ov003_020e4d6c(struct Unkov003_020e4d6c *a0) {
    return a0->mUnk_18 == 0;
}

s32 func_ov003_020e4d80(struct Unkov003_020e4d80Z **a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e4d80Z *v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0[v2];
        v2++;
        if (v3) {
            v4 = v3->mUnk_159;
            if (v4 != 0) {
                v1++;
            }
        }
    } while (v2 < 4);
    return v1;
}

// non-matching: regs, sched: 3 words differ (first +0x74)
s32 func_ov003_020e4db0(struct Unkov003_0211e230_32 *a0) {
    s32 v7;
    u32 v6;
    u16 v5;
    struct Unkov003_020de054_14 *v4;
    s32 v2;
    s32 v1;
    s32 sp0[4];

    v1 = 0;
    v2 = 0;
    for (; v2 < 4; v2++) {
        v4 = a0->mUnk_00[v2];
        if (v4 && (v4->mUnk_94 & 1) != 0) {
            sp0[v1] = v2;
            v1++;
        }
    }
    if (v1 == 0) {
        return -1;
    }
    v6 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v6;
    v5 = v1;
    v7 = (u16) (v5 != 0 ? (v6 >> 0x10) * v5 >> 0x10 : v6 >> 0x10);
    return sp0[v7];
}

s32 func_ov003_020e0934(...);

// non-matching: regs, sched: 3 words differ (first +0x78)
s32 func_ov003_020e4e3c(struct Unkov003_0211e230_32 *a0) {
    s32 v2;
    struct Unkov003_020de054_14 *v4;
    u16 v5;
    u32 v6;
    s32 v7;
    s32 sp0[4];

    s32 v1 = 0;
    v2 = 0;
    for (; v2 < 4; v2++) {
        v4 = a0->mUnk_00[v2];
        if (v4 && func_ov003_020e0934(v4) != 0) {
            sp0[v1] = v2;
            v1++;
        }
    }
    if (v1 == 0) {
        return -1;
    }
    v6 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v6;
    v5 = v1;
    v7 = (u16) (v5 != 0 ? (v6 >> 0x10) * v5 >> 0x10 : v6 >> 0x10);
    return sp0[v7];
}

s32 func_ov003_020e4ecc(struct Unkov003_020e4eccZ **a0) {
    s32 v1;
    struct Unkov003_020e4eccZ *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0 && func_ov003_020e2acc((struct Unkov003_020e2accY *) v2) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov003_020e4f10(struct Unkov003_020e4f10Z **a0) {
    struct Unkov003_020e4f10Z *v4;
    s32 v3;
    struct Unkov003_020e4f10Z *v2;
    s32 v1;

    v1 = 0;
    while (TRUE) {
        v2 = a0[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    if (v2) {
        v3 = 0;
        while (TRUE) {
            v4 = a0[v3];
            if (!v4 || v4->mUnk_159 != 1) {
                v3++;
                if (v3 < 4) {
                    continue;
                }
                v4 = 0;
                break;
            }
            break;
        }
        if ((v4->mUnk_94 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e4f88(struct Unkov003_020e4f88Z **a0) {
    struct Unkov003_020e4f88Z *v4;
    s32 v3;
    struct Unkov003_020e4f88Z *v2;
    s32 v1;

    v1 = 0;
    while (TRUE) {
        v2 = a0[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    if (v2) {
        v3 = 0;
        while (TRUE) {
            v4 = a0[v3];
            if (!v4 || v4->mUnk_159 != 1) {
                v3++;
                if (v3 < 4) {
                    continue;
                }
                v4 = 0;
                break;
            }
            break;
        }
        if ((v4->mUnk_94 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e5000(struct Unkov003_020e5000Z a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_08 - v2 >> 2;
    v4 = a0.mUnk_14 - v1 >> 2;
    v5 = a0.mUnk_0c - v1 >> 2;
    v6 = a0.mUnk_10 - v2 >> 2;
    v7 = (s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v8 = 0;
    if (v7 < 0) {
        return v8 - 1;
    }
    if (v7 > 0) {
        v8 = 1;
    }
    return (s8) v8;
}

struct Unkov003_020e509cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

// non-matching: frame, regs, order: 23 words differ (first +0xc)
s32 func_ov003_020e509c(struct Unkov003_020e509cZ a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0.mUnk_08;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_18;
    v4 = a0.mUnk_0c;
    v5 = a0.mUnk_04;
    v6 = a0.mUnk_14;
    v7 = a0.mUnk_1c;
    if (v2 >= v1) {
        if ((v2 < a0.mUnk_10 && v2 < v3)) {
            return 0;
        }
        if ((v1 > a0.mUnk_10 && v1 > v3)) {
            return 0;
        }
    } else if ((v1 < a0.mUnk_10 && v1 < v3) || ((v8 = a0.mUnk_00) > a0.mUnk_10 && v8 > v3)) {
        return 0;
    }
    if (v5 >= v4) {
        if ((v5 < v6 && v5 < v7) || (v4 > v6 && v4 > v7)) {
            return 0;
        }
    } else if ((v4 < v6 && v4 < v7) || (v5 > v6 && v5 > v7)) {
        return 0;
    }
    return 1;
}

struct Unkov003_020e5194Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e5194Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov003_020e5194Z mUnk_10;
};

struct Unkov003_020e5194X {
    /* 00 */ struct Unkov003_020e5194Z mUnk_00;
};

// non-matching: size, frame: 20 bytes larger (0x118 vs 0x104); 47 words differ (first +0x4)
s32 func_ov003_020e5194(struct Unkov003_020e5194Y a0) {
    struct Unkov003_020e5194Y *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020e5194Z *v6;
    s32 v7;
    struct Unkov003_020e5194Z *v8;
    s32 v9;
    struct Unkov003_020e5194X sp0;

    sp0.mUnk_00 = a0.mUnk_10;
    v1 = &a0;
    if (((s32(*)(...)) func_ov003_020e509c)(v1->mUnk_00, v1->mUnk_04, v1->mUnk_08, v1->mUnk_0c, sp0.mUnk_00.mUnk_00,
                                            sp0.mUnk_00.mUnk_04, sp0.mUnk_00.mUnk_08, sp0.mUnk_00.mUnk_0c) == 0) {
        return 0;
    }
    v2 = a0.mUnk_10.mUnk_00;
    v3 = a0.mUnk_10.mUnk_08;
    v4 =
        ((s32(*)(...)) func_ov003_020e5000)(v1->mUnk_00, v1->mUnk_04, v1->mUnk_08, v1->mUnk_0c, v2, a0.mUnk_10.mUnk_04);
    if ((s8) (v4 * ((s32(*)(...)) func_ov003_020e5000)(v1->mUnk_00, v1->mUnk_04, v1->mUnk_08, v1->mUnk_0c, v3,
                                                       a0.mUnk_10.mUnk_0c)) > 0) {
        return 0;
    }
    v5 = a0.mUnk_00;
    v6 = &a0.mUnk_10;
    v9 = ((s32(*)(...)) func_ov003_020e5000)(v6->mUnk_00, v6->mUnk_04, v6->mUnk_08, v6->mUnk_0c, v5, a0.mUnk_04);
    v7 = a0.mUnk_08;
    v8 = &a0.mUnk_10;
    return (s8) (v9 * ((s32(*)(...)) func_ov003_020e5000)(v8->mUnk_00, v8->mUnk_04, v8->mUnk_08, v8->mUnk_0c, v7,
                                                          a0.mUnk_0c)) <= 0;
}

struct Unk020524c8_3 {
    /* 00 */ struct Unk020a82a8_3 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk020a1e78_31 *mUnk_30;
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

struct Unk020a1e78_31 {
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

struct Unk020a82a8_3 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern struct Unk020a1e78_31 data_020a29a4;
extern struct Unk020a82a8_3 data_ov003_0211b498;
extern struct Unk020a1e78_31 data_ov003_0211b4d0;
s32 func_020524c8(...);

struct Unk020524c8_3 *func_ov003_020e5298(struct Unk020524c8_3 *a0) {
    func_020524c8(a0);
    a0->mUnk_30 = &data_020a29a4;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
    a0->mUnk_00 = &data_ov003_0211b498;
    a0->mUnk_30 = &data_ov003_0211b4d0;
    a0->mUnk_49 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_50 = 0x400000;
    a0->mUnk_54 = 0x7fff;
    a0->mUnk_58 = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_34 = 0x60000000;
    return a0;
}

UnkStruct_020e5298::~UnkStruct_020e5298() {
    func_v3();
}

struct Unk0205256c {
    /* 00 */ struct Unk0205256cB *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0xc];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x10];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0xb];
    /* 54 */ u16 mUnk_54;
};

struct Unk0205256cB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_0205256c(...);

void func_ov003_020e5388(struct Unk0205256c *a0, s32 a1) {
    ((UnkVirtuals *) a0)->func_v3(a1);
    func_0205256c(a0, a1);
    a0->mUnk_48 = 0;
    a0->mUnk_34 = -1;
    a0->mUnk_54 = 0x7fff;
}

void UnkStruct_020e5298::func_v3() {
    mUnk_44 = 0;
    UnkStruct_020524c8::func_v3();
}

void UnkStruct_020dcb58::func_ov003_020e53e0(struct Unk02010668 *a1) {
    ((UnkStruct_020e5298 *) this)->mUnk_5c = a1;
}

void func_ov003_020e53e8(struct Unkov003_020e53e8Z *a0, s32 a1) {
    a0->mUnk_58 = a1;
}

struct Unk02052688_2 {
    /* 00 */ struct Unk02052688B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02052688C *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ struct Unk02052688E *mUnk_20;
    /* 24 */ struct Unk02052688F *mUnk_24;
    /* 28 */ u8 pad_28[0x38];
    /* 60 */ struct Unkov003_020e53f0 *mUnk_60;
};

s32 func_02052688(...);

void func_ov003_020e53f0(struct Unk02052688_2 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    func_02052688(a0, a1, a2);
    v2 = *(s32 *) ((u8 *) a0 + 8);
    if (v2 < 2) {
        return;
    }
    v3 = v2 - 2 + *(s32 *) ((u8 *) a0 + 0xc);
    v4 = *(s32 *) ((u8 *) a0 + 4);
    v5 = *(s32 *) ((u8 *) a0 + 0x18);
    if (v3 >= v4) {
        v3 -= v4;
    }
    v6 = *(s32 *) ((u8 *) a0 + 0x20);
    *(s32 *) ((u8 *) v6 + (v3 << 4)) = *(s32 *) ((u8 *) v5 + (v3 << 3));
    v7 = v6 + (v3 << 4);
    *(s32 *) ((u8 *) v7 + 4) = *(s32 *) ((u8 *) v5 + (v3 << 3) + 4);
    *(s32 *) ((u8 *) v7 + 8) = a1;
    *(s32 *) ((u8 *) v7 + 0xc) = a2;
    v8 = FX_Atan2Idx(a2 - *(s32 *) ((u8 *) v7 + 4), *(s32 *) ((u8 *) v7 + 8) - *(s32 *) ((u8 *) v6 + (v3 << 4))) >>
         4 << 1;
    v9 = *(s16 *) ((u8 *) data_0209cb44 + (v8 << 1));
    v10 = *(s32 *) ((u8 *) a0 + 0x24);
    *(s32 *) ((u8 *) v10 + (v3 << 3)) = v9;
    *(s32 *) ((u8 *) v10 + (v3 << 3) + 4) = (*(s16 *) ((u8 *) data_0209cb44 + (v8 + 1 << 1)));
    v12 = *(s32 *) ((u8 *) a0 + 0xc);
    if (v1 != v12) {
        v9 = *(s32 *) ((u8 *) a0 + 0x60);
        if (v9 != 0) {
            *(s32 *) ((u8 *) v9 + 0x60) = 0;
            *(s32 *) ((u8 *) a0 + 0x60) = 0;
        }
    }
}

void UnkStruct_020e5298::func_v6() {
    struct Unkov003_020e54b8 *v1;

    UnkStruct_020524c8::func_v6();
    mUnk_48 = 0;
    mUnk_4a = 0;
    v1 = mUnk_60;
    if (v1) {
        v1->mUnk_60 = 0;
        mUnk_60 = 0;
    }
}
