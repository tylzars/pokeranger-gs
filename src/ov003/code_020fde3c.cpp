#include "ov003/code_020fde3c.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204123c.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e062c.h"
#include "unk_virtuals.h"
#include "ov003/code_020eb170.h"

struct Unkov003_0211e230_30 {
    /* 00 */ struct Unkov003_020de054_13 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unk0200b95c_16 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_14 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_16 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_14 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_14 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_15 {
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

struct Unkov003_02117438D_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_14 {
    /* 00 */ struct Unkov003_02117438D_14 mUnk_00[8];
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

struct Unkov003_020df1a8B_13 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_14 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_17 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_17 {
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
    /* 1e4 */ struct Unkov003_020e6c58_17 mUnk_1e4;
};

struct Unkov003_020de054_13 {
    /* 0000 */ struct Unkov003_020fc6b8_6 *mUnk_00;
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
    /* 0098 */ struct Unkov003_02117438B_14 mUnk_98;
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
    /* 0164 */ struct Unkov003_020d43e4_14 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_15 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_13 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_14 mUnk_273c;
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
    /* 3764 */ struct Unkov003_020e43ec_14 mUnk_3764;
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
    /* 4088 */ struct Unkov003_020e6f5c_17 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_17 mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};

struct Unkov003_020eb7a8 {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 pad_29[0xcf];
    /* 0f8 */ struct Unkov003_020fde3cC *mUnk_f8;
    /* 0fc */ u8 pad_fc[0x1e0];
    /* 2dc */ struct Unkov003_020fde3cC **mUnk_2dc;
    /* 2e0 */ u8 pad_2e0[0x218];
    /* 4f8 */ struct Unkov003_020eb7a8B *mUnk_4f8;
};

struct Unkov003_020fde3c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020fc6b8_6 {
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

struct Unkov003_020fde3cC {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov003_020fde3c(struct Unkov003_020fde3c *a0) {
    s32 v10;
    s32 v1;
    struct Unkov003_0211e230_30 *v2;
    struct Unkov003_020de054_13 *v3;
    struct Unkov003_020eb7a8 *v4;
    struct Unkov003_020fde3cC **v5;

    v1 = a0->mUnk_00;
    v2 = (*(struct Unkov003_0211e230_30 **) &data_ov003_0211e230);
    switch (v1) {
        case 0:
            return func_ov003_020e4d80((struct Unkov003_020e4d80Z **) v2);
        case 1:
            return (s32) v2->mUnk_00[a0->mUnk_04];
        case 2:
            return func_ov003_020e4db0((struct Unkov003_0211e230_32 *) v2);
        case 8:
            return func_ov003_020e4e3c((struct Unkov003_0211e230_32 *) v2);
    }
    v3 = v2->mUnk_00[a0->mUnk_04];
    switch (v1) {
        case 3:
            return *(u8 *) ((u8 *) v3 + 0x159) != 0;
        case 4:
            return *(s32 *) ((u8 *) v3 + 0x134);
        case 5:
            return *(s32 *) ((u8 *) v3 + 0x138);
        case 6:
            return ((UnkVirtuals *) v3)->func_v2();
        case 7:
            return *(u16 *) ((u8 *) v3 + 0x92);
        case 0xc:
            return *(u8 *) ((u8 *) v3 + 0x14);
        case 9:
            if (!(struct Unkov003_020eb7a8 *) func_ov003_020e0978((struct Unkov003_020e0978Y *) v3)) {
                return -0xff;
            }
            v4 = (struct Unkov003_020eb7a8 *) func_ov003_020e0978((struct Unkov003_020e0978Y *) v3);
            if (v4->mUnk_28 == 0) {
                v5 = &v4->mUnk_f8;
            } else {
                v5 = v4->mUnk_2dc;
                if (!v5) {
                    v5 = &v4->mUnk_f8;
                }
            }
            return *(s32 *) ((u8 *) ((UnkVirtuals *) v5)->func_v11()) >> 0xc;
        case 0xa:
            if (!(struct Unkov003_020eb7a8 *) func_ov003_020e0978((struct Unkov003_020e0978Y *) v3)) {
                return -0xff;
            }
            v4 = (struct Unkov003_020eb7a8 *) func_ov003_020e0978((struct Unkov003_020e0978Y *) v3);
            if (v4->mUnk_28 == 0) {
                v5 = &v4->mUnk_f8;
            } else {
                v5 = v4->mUnk_2dc;
                if (!v5) {
                    v5 = &v4->mUnk_f8;
                }
            }
            return *(s32 *) ((u8 *) ((UnkVirtuals *) v5)->func_v11() + 4) >> 0xc;
        case 0xb:
            v10 = a0->mUnk_08;
            if (!(struct Unkov003_020eb7a8 *) func_ov003_020e0978((struct Unkov003_020e0978Y *) v3)) {
                return -0xff;
            }
            return (s32) func_ov003_020eb7a8((struct Unkov003_020ea02c *) (struct Unkov003_020ea02c *)
                                                 func_ov003_020e0978((struct Unkov003_020e0978Y *) v3),
                                             v10);
    }
    return 0;
}

s32 func_ov003_020fe01c(void) {
    func_ov003_020d4230((s32) data_ov003_0211e224.mUnk_00);
    return 0;
}

s32 func_ov003_020fe038(void) {
    func_ov003_020d4230((s32) data_ov003_0211e224.mUnk_00);
    data_020b797c.mUnk_85 = 1;
    return 0;
}

struct Unkov003_020d52bc_22 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_21 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_20 {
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
    /* 060 */ struct Unkov003_020d52bc_22 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_21 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_0211e224_25 {
    /* 00 */ struct Unkov003_020d2a30_20 *mUnk_00;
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

s32 func_ov003_020fe064(s32 *a0) {
    struct Unkov003_020d2a30_20 *v1;

    v1 = (Unkov003_020d2a30_20 *) (data_ov003_0211e224.mUnk_00);
    v1->mUnk_b6[v1->mUnk_b4] = *a0;
    v1->mUnk_b4 = v1->mUnk_b4 + 1;
    return 0;
}

s32 func_ov003_020fe094(s32 *a0) {
    func_02041998((struct Unk02041998 *) (&data_020b797c), (u16) *a0, 0, 0, 0);
    return 0;
}

s32 func_ov003_020fe0c4(s32 *a0) {
    func_ov003_020f14dc((u16) *a0, &data_ov003_0211e4dc);
    return 0;
}
