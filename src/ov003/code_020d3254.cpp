#include "ov003/code_020d3254.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_0204123c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201c000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0201d5ac.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205787c.h"
#include "main/code_02063a0c.h"
#include "main/code_0201d73c.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0206149c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_0200e724.h"
#include "main/code_02023108.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_02105c30.h"
#include "ov003/code_020d55cc.h"

struct Unkov003_020d3254Z {
    /* 00 */ s32 mUnk_00[4];
};

extern u8 data_ov003_021195d0[];

void func_ov003_020d3254(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[16];

    v1 = *(u16 *) ((u8 *) a0 + 0x5c);
    if (v1 == 0) {
        func_02041eb4((struct Unk02041eb4 *) (s32) ((u8 *) &data_020b7b38), 0, 0);
        return;
    }
    v2 = (s32) sp0;
    *(struct Unkov003_020d3254Z *) ((u8 *) v2) = *(struct Unkov003_020d3254Z *) ((u8 *) data_ov003_021195d0);
    v3 = *(s32 *) ((u8 *) v2 + ((v1 & 3) << 2));
    v4 = *(s32 *) ((u8 *) a0 + 0x58);
    func_02041eb4((struct Unk02041eb4 *) (s32) ((u8 *) &data_020b7b38), 0, (s32) (((s64) v3 * v4 + 0x800) >> 12));
    (*(u16 *) ((u8 *) a0 + 0x5c))--;
}

void UnkStruct_ov003_0211aa30::func_v6() {
    struct Unkov003_020d32dcZ **v1;

    if (::func_ov003_020d40cc(this) == 0) {
        return;
    }
    v1 = mUnk_08;
    (*v1)->mUnk_1c(v1);
}

struct Unkov003_020d3304 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_020d3304C **mUnk_08;
};

struct Unkov003_0211e230_25 {
    /* 00 */ struct Unkov003_020de054_10 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unk0200b95c_12 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_11 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_12 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_11 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_11 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_12 {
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

struct Unkov003_02117438D_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_11 {
    /* 00 */ struct Unkov003_02117438D_11 mUnk_00[8];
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

struct Unkov003_020df1a8B_10 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_11 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_13 {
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
    /* 1e4 */ struct Unkov003_020e6c58_13 mUnk_1e4;
};

struct Unkov003_020de054_10 {
    /* 0000 */ struct Unkov003_020fc6b8 *mUnk_00;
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
    /* 0098 */ struct Unkov003_02117438B_11 mUnk_98;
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
    /* 0164 */ struct Unkov003_020d43e4_11 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_12 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_10 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_11 mUnk_273c;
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
    /* 3764 */ struct Unkov003_020e43ec_11 mUnk_3764;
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
    /* 4088 */ struct Unkov003_020e6f5c_13 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_13 mUnk_428c;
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

struct Unkov003_0211e4dc_19 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0211e224_19 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_25 *mUnk_0c;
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

struct Unkov003_020d3304C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

extern u8 data_ov003_0211e4a4[];

void func_ov003_020d3304(struct Unkov003_020d3304 *a0) {
    struct Unkov003_020de054_10 *v4;
    struct Unkov003_0211e230_25 *v3;
    s32 v2;
    struct Unkov003_020d3304C **v1;

    if ((struct Unkov003_0211e230_25 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0)) {
        v1 = a0->mUnk_08;
        (*v1)->mUnk_20(v1);
        func_0201d6b4((struct Unk0201d6b4 *) ((u8 *) &data_020b4da4));
        func_0200eb58((struct Unk0200eb58X *) data_ov003_0211e4a4);
    }
    func_0200eb58((struct Unk0200eb58X *) ((struct Unkov003_0211e4dc_19 *) &data_ov003_0211e4dc));
    v2 = 0;
    v3 = (*(struct Unkov003_0211e224_19 *) &data_ov003_0211e224).mUnk_0c;
    while (TRUE) {
        v4 = v3->mUnk_00[v2];
        if (!v4 || v4->mUnk_159 != 1) {
            v2++;
            if (v2 < 4) {
                continue;
            }
            v4 = 0;
            break;
        }
        break;
    }
    if (!v4) {
        return;
    }
    func_ov003_020df790((struct Unkov003_020df790Z *) v4);
}

struct Unk020b7c7c_10 {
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

struct Unk020b7b38_7 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_10 mUnk_28;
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

struct Unkov003_020d3394_2 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x1e];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x18];
    /* 0cc */ struct Unk020b7b38_7 mUnk_cc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
};

struct Unkov002_0210b5bc_43 {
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

struct Unk0208cfc4_44 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_44 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_44 *mUnk_0c;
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

struct Unk02013730_57 {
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

struct Unk02057ec8C_44 {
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
    /* 064 */ struct Unk0208cfc4_44 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_57 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_44 mUnk_148;
};

struct Unk02057ec8F_44 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_44 *mUnk_0c;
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

struct Unk02057ec8D_44 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_57 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_44 mUnk_148;
};

struct Unkov003_020e3874F_43 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_43 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_44 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_44 mUnk_430;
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

struct Unk02057ec8_44 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_57 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_44 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_57 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_51 {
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

struct Unk02056300_44 {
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

struct Unkov002_020ec5d8_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_44 {
    /* 000 */ struct Unkov002_020ec5d8_44 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_43 *mUnk_108;
    /* 10c */ struct Unk020b617c_43 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_43 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_44 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_43 *mUnk_08;
    /* 0c */ struct Unk020b617c_43 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_48 mUnk_58[1];
};

struct Unk02013d90_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_56 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_56 {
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
    /* 088 */ struct Unk02052a1c_56 mUnk_88;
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

struct Unkov003_020f1e6c_53 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_53 {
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
    /* 07c */ struct Unkov003_020f1e6c_53 mUnk_7c[1];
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

struct Unk0204f2c4_53 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_53 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_56 mUnk_1f8;
};

struct Unk020b617c_43 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_48 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_44 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_51 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_51 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_53 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_44 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_44 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_43 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_44 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_44 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_43 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_44 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_44 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_43 mUnk_2230;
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

struct Unk020c15a8_7 {
    /* 000 */ struct Unkov002_0210d3ecD_5 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov003_0211e22c_13 {
    /* 00 */ struct Unkov003_020feb94B_5 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unk020b6468_11 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unkov002_0210d3ecD_5 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020feb94B_5 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_020d3394(struct Unkov003_020d3394_2 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0211e22c_13 *v3;
    s32 v4;

    if ((struct Unkov003_0211e230_25 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0)) {
        (*(struct Unk020c15a8_7 *) &data_020c15a8).mUnk_00->mUnk_1c(((struct Unk020c15a8_7 *) &data_020c15a8));
        func_0201dd18((struct Unk0201dd18 *) ((u8 *) &data_020b4da4));
    }
    v1 = a0->mUnk_20;
    if (v1 == 0) {
        v2 = a0->mUnk_48;
        if (v2 == 0 && (a0->mUnk_28 & 4) != 0) {
            func_0202359c((struct Unk0202359cZ *) ((struct Unk020b6468_11 *) &data_020b6468));
            func_02041d28((struct Unk02041b64X *) ((struct Unk020b7b38_7 *) &data_020b7b38));
            if (a0->mUnk_200 != 0) {
                func_02041d28((struct Unk02041b64X *) &a0->mUnk_cc);
            }
            func_ov003_020e4948(
                (struct Unkov003_0211e230_32 *) (*(struct Unkov003_0211e224_19 *) &data_ov003_0211e224).mUnk_0c);
            v3 = (Unkov003_0211e22c_13 *) ((*(struct Unkov003_0211e224_19 *) &data_ov003_0211e224).mUnk_08);
            v3->mUnk_00->mUnk_1c(v3);
            func_ov003_020f83a8((*(struct Unkov003_0211e224_19 *) &data_ov003_0211e224).mUnk_04);
            ((UnkStruct_0205a4dc *) (*(struct Unk020b617c_43 **) &data_020bd31c))->func_02059f14();
            v4 = a0->mUnk_b0;
            if (v4 != 0) {
                func_ov003_020d5830((struct Unkov003_020d5830_2 *) v4);
            }
        }
    }
    func_ov003_020d3470((struct Unkov003_020d3394 *) a0);
}

void func_ov003_020d3470(struct Unkov003_020d3394 *a0) {}

void UnkStruct_ov003_0211aa30::func_v9() {
    struct Unkov003_020d32dcZ **v1;

    if (::func_ov003_020d40cc(this) == 0) {
        return;
    }
    v1 = mUnk_08;
    (*v1)->mUnk_18(v1);
}

void UnkStruct_ov003_0211aa30::func_v10() {
    data_ov003_0211e224.mUnk_0c = (struct Unkov003_0211e230 *) data_ov003_0211e558;
    func_ov003_020e4614(data_ov003_0211e224.mUnk_0c, 0, (struct Unkov003_020dcb58A *) new UnkStruct_020dcb58);
    data_ov003_0211e224.mUnk_08 = &data_ov003_02122174;
    data_ov003_0211e224.mUnk_04 = &data_ov003_021222c0;
    data_ov003_0211e224.mUnk_10 = (struct Unkov003_0211df3c *) data_ov003_0211df3c;
    mUnk_4f = 0;
    data_ov003_0211e224.mUnk_00 = (struct Unkov003_020d2284 *) this;
}

s32 func_020219b4(...);

void func_ov003_020d351c(UnkStruct_ov003_0211aa30 *a0, s32 a1) {
    struct Unk020b617c_43 *v1;

    v1 = (Unk020b617c_43 *) (&data_020b617c);
    switch (a1) {
        case 1:
            func_020219b4(v1, 0x2c);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x2b, 0);
            return;
        case 2:
            func_020219b4(v1, 0x2d);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x2c, 0);
            return;
        case 3:
            func_020219b4(v1, 0x2e);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x2d, 0);
            return;
        case 4:
            func_020219b4(v1, 0x3e);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x3d, 0);
            return;
        case 5:
            func_020219b4(v1, 0x3f);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x3e, 0);
            return;
        case 6:
            func_020219b4(v1, 0x40);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x3f, 0);
            return;
        case 7:
            func_020219b4(v1, 0x3c);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x3b, 0);
            return;
        case 8:
            func_020219b4(v1, 0x1a);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x19, 0);
            return;
        case 9:
            func_020219b4(v1, 0x1b);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x1a, 0);
            return;
        case 0xa:
            func_020219b4(v1, 0x4b);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x4a, 0);
            return;
    }
    ((UnkStruct_020b617c *) v1)->func_020219b4(0x2b);
    ((UnkStruct_020b617c *) v1)->func_02021b1c(0x2a, 0);
}

void UnkStruct_ov003_0211aa30::func_ov003_020d36c0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (s32) func_v20();
    v2 = v1 + (s32) a1 * 6;
    v3 = a1 == a2 ? 1 : 2;
    *(u8 *) ((u8 *) v2 + 5) = v3;
    v4 = 0;
    v5 = v1;
    *(s32 *) ((u8 *) v1) = v4;
    do {
        v4++;
        v6 = *(u8 *) ((u8 *) v5 + 5);
        v5 += 6;
        if (v6 != 0) {
            (*(s32 *) ((u8 *) v1))++;
        }
    } while (v4 < 4);
}

void func_ov003_020d3724(void *a0, s32 a1) {
    UnkStruct_020dcb58 *v1;

    v1 = (UnkStruct_020dcb58 *) data_ov003_0211e224.mUnk_0c->mUnk_00[a1];
    if (v1 == 0) {
        return;
    }
    v1->func_v10(a1 & 0xff);
}

void UnkStruct_ov003_0211aa30::func_ov003_020d3754(s32 a1) {
    UnkStruct_ov003_020d3254 *p = (UnkStruct_ov003_020d3254 *) data_ov003_0211e224.mUnk_0c->mUnk_00[a1];
    struct Unkov003_020d3254C *r = (struct Unkov003_020d3254C *) func_v20();

    if (p != 0) {
        p->func_v12((u8) a1, r->mUnk_04[a1].mUnk_01);
    }
}

void func_ov003_020d37a4(struct Unkov003_020d2284 *a0, s32 a1, void *a2) {
    struct Unkov003_020f0b38 *v1;

    v1 = (struct Unkov003_020f0b38 *) func_ov003_020f360c((UnkStruct_0211d438 *) data_ov003_0211e224.mUnk_08,
                                                          (struct Unkov003_020f360cZ *) a1, (UnkStruct_020edb9c *) a2);
    if (v1->mUnk_1ea != 0) {
        return;
    }
    func_ov003_020f1a0c((struct Unkov003_020f1a0cX *) v1);
}

void func_ov003_020d37d0(struct Unkov003_020d37d0Z *a0) {
    a0->mUnk_1fb = 0x10;
    a0->mUnk_1fc = 0x10;
    a0->mUnk_1f8 = 1;
    a0->mUnk_d0 = 1;
    data_020b7b38.mUnk_04 = 0;
    a0->mUnk_1fe = 0x7fff;
    if (a0->mUnk_1fa == 3) {
        func_02041b64((struct Unk02041b64X *) a0->mUnk_cc);
    }
    a0->mUnk_200 = 1;
}

struct Unkov003_020d382cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unkov003_020d382cY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ struct Unkov003_020d382cZ mUnk_10[1];
};

s32 func_ov003_020d382c(UnkStruct_ov003_0211aa30 *a0) {
    u8 *gp;

    if ((s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0) == 0 ||
        func_ov003_020d4088((struct Unkov003_020d4088Y *) a0) != 0) {
        return 0;
    }
    gp = (u8 *) &data_020b7c78;
    for (u32 v1 = 0; v1 < (*(struct Unkov003_020d382cY *) &data_020b797c).mUnk_00; v1 = (v1 + 1) & 0xff) {
        if ((*((s32 * (*) (...)) func_02041f5c)(gp,
                                                (*(struct Unkov003_020d382cY *) &data_020b797c).mUnk_10[v1].mUnk_00) &
             8) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_ov003_020d38b8(UnkStruct_ov003_0211aa30 *a0) {
    struct Unkov003_020d3254C *r = (struct Unkov003_020d3254C *) a0->func_v20();

    r->mUnk_00 = func_ov003_020d1644();
    if (r->mUnk_00 == 0) {
        r->mUnk_00 = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020d3254A *e = &r->mUnk_04[i];
        struct Unkov003_020dd790 *p = data_ov003_0211e224.mUnk_0c->mUnk_00[i];
        if (e != 0 && p != 0 && (e->mUnk_01 = p->mUnk_159) != 0) {
            e->mUnk_04 = ((UnkStruct_ov003_020d3254 *) p)->func_v2();
        }
    }
    u32 i;
    struct Unkov003_020d3254B *e;
    r->mUnk_1c = func_ov003_020d1660();
    e = r->mUnk_20;
    for (i = 0; i < r->mUnk_1c; ++i, ++e) {
        s32 v = func_ov003_020d1670(i);
        e->mUnk_00 = func_ov003_020d1670(i);
        e->mUnk_04 = func_ov003_020d16d8(v);
        e->mUnk_06 = func_ov003_020d1774(v);
        e->mUnk_01 = func_ov003_020d1700(v);
        struct Unkov003_020d17c8 *q = func_ov003_020d17c8(v);
        e->mUnk_08 = ((s32 *) q)[0] >> 0xc;
        e->mUnk_0a = ((s32 *) q)[1] >> 0xc;
    }
}

struct Unkov003_020d39bc {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x16];
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 pad_2b[0x2];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x20];
    /* 4e */ u8 mUnk_4e;
};

s32 func_ov003_020d39bc(struct Unkov003_020d39bc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_10;
    if (v1 == 8 || v1 == 4 || v1 == 7) {
        return 0;
    }
    if (func_ov003_020f3b38(data_ov003_0211e224.mUnk_08) != 0) {
        return 1;
    }
    v2 = a0->mUnk_2d;
    return (v2 & 1) != 0 || a0->mUnk_4e != 0;
}

s32 func_ov003_020d3a14(struct Unkov003_020d2284 *a0) {
    if ((*(u8 *) ((u8 *) a0 + 0x2d) & 1) != 0) {
        return 0;
    }
    if (func_ov003_020f3b38(data_ov003_0211e224.mUnk_08) != 0) {
        return 1;
    }
    return *(u8 *) ((u8 *) a0 + 0x4e) != 0;
}

static inline struct Unkov003_020dd790 *func_ov003_020d3a5c_inline() {
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020dd790 *p = data_ov003_0211e224.mUnk_0c->mUnk_00[i];
        if (p != 0 && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

// non-matching: regs, sched: data_020b7ad8 address and mUnk_0c: r2 and r3 vs r3 and r1; loop counter r1 vs r2; ldrb of
// mUnk_8c before ldrh of mUnk_8a at +0xc0 vs after it; ldr r0 and ldr r1 pool loads at +0x118 vs ldrb r1 and mov r2,#4
void func_ov003_020d3a5c(UnkStruct_ov003_0211aa30 *a0) {
    if (!func_ov003_020d40cc(a0)) {
        return;
    }
    struct Unkov003_020dd790 *p;
    u8 *b = (u8 *) &data_020b7ad8;
    struct Unk020b797c *c = &data_020b797c;
    struct Unkov003_020d3254D *d = (struct Unkov003_020d3254D *) (b + 0x28);
    p = func_ov003_020d3a5c_inline();
    if (p == 0) {
        return;
    }
    UnkStruct_ov003_020d3254 *v = (UnkStruct_ov003_020d3254 *) p;
    if ((a0->mUnk_2d & 1) == 0) {
        d->mUnk_05 = v->func_v2();
        d->mUnk_06 = v->func_v4();
        d->mUnk_07 = v->func_v6();
        d->mUnk_04 = p->mUnk_08;
        d->mUnk_00 = p->mUnk_04;
        d->mUnk_09 = func_ov003_020d52bc((struct Unkov003_020d52bc *) ((u8 *) a0 + 0x60));
        d->mUnk_0a = p->mUnk_8c;
        d->mUnk_0c = c->mUnk_8a;
        for (s32 i = 0; i < d->mUnk_0c; i++) {
            d->mUnk_10[i] = p->mUnk_20[i].mUnk_0b == 0 ? 1 : 0;
        }
    } else {
        *(s32 *) b = 4;
        d->mUnk_05 = c->mUnk_75;
        d->mUnk_06 = v->func_v4();
        d->mUnk_07 = v->func_v6();
        d->mUnk_04 = p->mUnk_08;
        d->mUnk_00 = p->mUnk_04;
        d->mUnk_0c = c->mUnk_8a;
        for (s32 i = 0; i < d->mUnk_0c; i++) {
            d->mUnk_10[i] = 0;
        }
    }
}

s32 UnkStruct_020dcc70::func_v4() {
    return mUnk_0a;
}

s32 UnkStruct_020dcc70::func_v6() {
    return mUnk_0b;
}

s32 UnkStruct_ov003_0211aa30::func_v17() {
    return 0;
}

struct Unkov003_020d3c10 {
    /* 00 */ u8 pad_00[0x8c];
    /* 8c */ u16 mUnk_8c[8];
    /* 9c */ u16 mUnk_9c[8];
    /* ac */ u8 mUnk_ac;
};

struct Unkov002_02117438_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

s32 func_ov003_020d3c10(struct Unkov003_020d3c10 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = ((struct Unkov002_02117438_15 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), a1))->mUnk_2e;
    v2 = *(u8 *) func_0205d9b8((Unk020bd32c *) (&data_020bd32c), v1);
    if (v2 >= 3) {
        return 0;
    }
    v3 = 0;
    v4 = a0->mUnk_ac;
    if (v4 > 0) {
        do {
            if (v1 == a0->mUnk_9c[v3]) {
                return 0;
            }
            v3++;
        } while (v3 < v4);
    }
    a0->mUnk_8c[v4] = a1;
    a0->mUnk_9c[a0->mUnk_ac] = v1;
    a0->mUnk_ac = a0->mUnk_ac + 1;
    return 1;
}

struct Unkov003_020d3ca4Z {
    /* 00 */ u8 pad_00[0x8a];
    /* 8a */ u16 mUnk_8a;
};

struct Unkov003_020d3ca4Y {
    /* 00 */ u8 pad_00[0x42];
    /* 42 */ u16 mUnk_42;
};

struct Unkov003_020d3ca4X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 *mUnk_0c;
};

s32 func_ov003_020d3ca4(struct Unkov003_020d2284 *a0) {
    struct Unkov003_020d3ca4Z *k;
    s32 v5;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v6;

    if (func_ov003_020d4088((struct Unkov003_020d4088Y *) a0) != 0 ||
        (s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0) == 0) {
        return 0;
    }
    k = (struct Unkov003_020d3ca4Z *) &data_020b797c;
    if (((*(struct Unkov003_020d3ca4Y *) &data_020b7a7c).mUnk_42 & 3) != 0) {
        return 0;
    }
    v1 = 0;
    v2 = (*(struct Unkov003_020d3ca4X *) &data_ov003_0211e224).mUnk_0c;
    for (;;) {
        v3 = v2[v1];
        if (!(v3 == 0 || *(u8 *) ((u8 *) v3 + 0x159) != 1)) {
            break;
        }
        v1++;
        if (v1 < 4) {
            continue;
        }
        v3 = 0;
        break;
    }
    v4 = k->mUnk_8a;
    if ((u32) v4 < 7) {
        return 0;
    }
    v5 = 0;
    for (; v5 < v4; v5++) {
        v6 = *(u8 *) ((u8 *) v3 + 0x2b) != 0;
        if (v6 == 0) {
            return 0;
        }
        v3 += 0xe;
    }
    return 1;
}

struct Unkov003_020d52bc_24 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_23 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_22 {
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
    /* 060 */ struct Unkov003_020d52bc_24 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_23 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unk020b7ad8_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ s32 mUnk_38[1];
};

s32 func_ov003_020d3d80(struct Unkov003_020d2a30_22 *a0, s32 a1) {
    s32 v1;
    struct Unk020b7ad8_3 *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_10;
    a0->mUnk_14 = a1;
    v2 = ((struct Unk020b7ad8_3 *) &data_020b7ad8);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_43 *) &data_020b617c))->func_02021c40(0x100);
    switch (a1) {
        case 4:
            if ((struct Unkov003_0211e230_25 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0)) {
                v2->mUnk_00 = 3;
                v2->mUnk_04 = 0;
            }
            return 1;
        case 2:
            v2->mUnk_00 = 1;
            func_ov003_020d4fc0((struct Unkov003_020d52bc *) &a0->mUnk_60);
            return 1;
        case 3:
            v2->mUnk_00 = 2;
            if ((struct Unkov003_0211e230_25 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0)) {
                v2->mUnk_04 = 0;
            }
            return 1;
        case 5:
            return 1;
        case 6:
            a0->mUnk_2a = 0;
            v3 = a0->mUnk_54;
            if (v3 != 0) {
                func_ov003_020f9210((struct Unkov003_020f9210 *) v3);
                if (func_ov003_020d1634()) {
                    func_ov003_020f9224((struct Unkov003_020f9224 *) a0->mUnk_54, 0, a0->mUnk_31);
                    a0->mUnk_44 = 0;
                } else {
                    a0->mUnk_31 = 0;
                    a0->mUnk_37 = 0xff;
                    func_ov003_020f9224((struct Unkov003_020f9224 *) a0->mUnk_54, 0, a0->mUnk_34);
                    a0->mUnk_44 = 0;
                }
            }
            return 1;
        case 1:
            if (v1 == 6) {
                v4 = a0->mUnk_54;
                if (v4 != 0) {
                    func_ov003_020f9254((struct Unkov003_020f9254 *) v4);
                }
                a0->mUnk_20 = 0;
                a0->mUnk_48 = 0;
                a0->mUnk_38 = 0;
                a0->mUnk_39 = 0;
                a0->mUnk_44 = 0;
            }
            return 1;
        case 9:
            return 1;
        case 0xa:
            return 1;
        case 0xb:
            return 1;
        case 7:
            ((s32(*)(...)) func_ov003_020d3a5c)(a0);
            return 1;
    }
    return 0;
}
