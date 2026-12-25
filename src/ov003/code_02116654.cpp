#include "ov003/code_02116654.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "unk_virtuals.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e4864.h"
#include "main/code_020652dc.h"
#include "main/code_0204123c.h"

u8 data_ov003_0211da08[20] = "LoadCapturePokemon";
u8 data_ov003_0211da4c[216] = {
    0xe2, 0x18, 0, 0, 0xff, 0,    0,    0,    0x45, 0, 0, 0, 0xdf, 0x18, 0, 0, 0xff, 0,    0,    0,    0x45, 0, 0, 0,
    0xd9, 0x18, 0, 0, 0xff, 0,    0,    0,    0x45, 0, 0, 0, 0xdc, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0,
    0xdd, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0, 0xfb, 0x18, 0, 0, 0x1f, 0,    0,    0,    0x45, 0, 0, 0,
    0xfd, 0x18, 0, 0, 0xf,  0,    0,    0,    0x45, 0, 0, 0, 0xff, 0x18, 0, 0, 0xff, 0,    0,    0,    0x65, 0, 0, 0,
    0xe0, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0, 0xd5, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0,
    0xd6, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0, 0xd8, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0,
    0x6f, 1,    0, 1, 7,    0,    0,    0,    0x45, 0, 0, 0, 0xf3, 0x18, 0, 0, 7,    0,    0,    0,    0x45, 0, 0, 0,
    0x6d, 1,    0, 1, 3,    0,    0,    0,    0x45, 0, 0, 0, 0x61, 1,    0, 1, 0xff, 0xff, 0xff, 0xff, 0x45, 0, 0, 0,
    0xf9, 0x18, 0, 0, 0xff, 0xff, 0xff, 0xff, 0x65, 0, 0, 0, 0x60, 1,    0, 1, 0xff, 0xff, 0xff, 0xff, 0x45, 0, 0, 0};
u8 data_ov003_0211db84[24] = "SkyCaptureContext.cpp";

void func_ov003_02116654(struct Unkov003_02116654 *a0, s32 a1, struct Unkov003_02116654Z a2) {
    a0->mUnk_10 = 1;
    a0->mUnk_00 = a2.mUnk_00;
    a0->mUnk_04 = a2.mUnk_04;
    a0->mUnk_08 = a2.mUnk_08;
    a0->mUnk_18 = a1;
    a0->mUnk_254 = a2.mUnk_10;
    a0->mUnk_14 = 2;
    if (a2.mUnk_0c != 0) {
        a0->mUnk_258 = a0->mUnk_258 | 1;
    }
    a0->mUnk_25c = 2;
    a0->mUnk_260 = 1;
}

void func_ov003_021166b8(struct Unkov003_021166b8 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210beb8 *v1;

    a0->mUnk_10 = 1;
    a0->mUnk_18 = a1;
    a0->mUnk_1c = a2;
    v1 = (struct Unkov003_0210beb8 *) func_ov003_0210beb8((s32) data_ov003_02126308, a2);
    a0->mUnk_00 = v1->mUnk_02;
    a0->mUnk_04 = v1->mUnk_04;
    a0->mUnk_08 = v1->mUnk_06;
    a0->mUnk_20 = v1->mUnk_00;
    a0->mUnk_24 = a3;
    a0->mUnk_25c = 1;
    a0->mUnk_14 = 1;
    a0->mUnk_260 = 1;
}

void func_ov003_0211671c(struct Unkov003_0211671c *a0) {
    struct Unkov003_0211671c *v1;
    s32 v2;

    v1 = a0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 1;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0x255e;
    MI_CpuFill8(v1->mUnk_14, 0, 0x550);
    v2 = 0;
    do {
        v2++;
        v1->mUnk_18 = -1;
        v1++;
    } while (v2 < 0xa);
}

void func_ov003_02116774(struct Unkov003_02116774 *a0, s32 a1, s32 a2, s32 a3, s32 a4, Unk020031ac a5) {
    if (a4 >= 10) {
        return;
    }
    if (a0->mUnk_04 < a4 + 1) {
        a0->mUnk_04 = a4 + 1;
    }
    struct Unkov003_02116774C *b = &a0->mUnk_14[a4];

    if (b->mUnk_00 >= 8) {
        return;
    }
    struct Unkov003_02116774B *c = &b->mUnk_08[b->mUnk_00++];

    c->mUnk_00 = a2;
    c->mUnk_04 = a1;
    c->mUnk_06 = a3;
    c->mUnk_08 = a5.mUnk_00;
    c->mUnk_0c = a5.mUnk_04;
}

struct Unkov003_020e53e0_3 {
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

struct Unkov003_020e6c58_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_4 {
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
    /* 1e4 */ struct Unkov003_020e6c58_4 mUnk_1e4;
};

struct Unkov003_020dfe24_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
};

struct Unkov003_020dd8c8_2 {
    /* 00 */ struct Unkov003_020dd8c8D *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020dd790_2 {
    /* 0000 */ struct Unkov003_020dde30 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 mUnk_15;
    /* 0016 */ u8 pad_16[0x1];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ u8 mUnk_18;
    /* 0019 */ u8 mUnk_19;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x3];
    /* 001e */ u8 mUnk_1e;
    /* 001f */ u8 pad_1f[0x1];
    /* 0020 */ struct Unkov003_020dfe24_2 mUnk_20[7];
    /* 0082 */ u8 pad_82[0xa];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x5c];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 mUnk_ea;
    /* 00eb */ u8 pad_eb[0x6d];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x16];
    /* 0170 */ struct Unkov003_020e53e0_3 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x70];
    /* 0240 */ struct Unkov003_020dd8c8_2 mUnk_240;
    /* 0418 */ u8 pad_418[0x2f90];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ec24c *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ s32 mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x3ac];
    /* 3764 */ u8 mUnk_3764[0x128];
    /* 388c */ s32 mUnk_388c;
    /* 3890 */ u8 pad_3890[0x4];
    /* 3894 */ s32 mUnk_3894;
    /* 3898 */ u8 pad_3898[0x35];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x192];
    /* 3a60 */ s32 mUnk_3a60;
    /* 3a64 */ u8 pad_3a64[0x4];
    /* 3a68 */ s32 mUnk_3a68;
    /* 3a6c */ u8 pad_3a6c[0xa0];
    /* 3b0c */ struct Unkov003_020dd8c8E *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x124];
    /* 3c34 */ s32 mUnk_3c34;
    /* 3c38 */ u8 pad_3c38[0x4];
    /* 3c3c */ s32 mUnk_3c3c;
    /* 3c40 */ u8 pad_3c40[0xa0];
    /* 3ce0 */ struct Unkov003_020dd8c8F *mUnk_3ce0;
    /* 3ce4 */ u8 pad_3ce4[0x124];
    /* 3e08 */ s32 mUnk_3e08;
    /* 3e0c */ u8 pad_3e0c[0x4];
    /* 3e10 */ s32 mUnk_3e10;
    /* 3e14 */ u8 pad_3e14[0xa0];
    /* 3eb4 */ u8 mUnk_3eb4[0x12c];
    /* 3fe0 */ s32 mUnk_3fe0;
    /* 3fe4 */ u8 pad_3fe4[0xa4];
    /* 4088 */ struct Unkov003_020e6f5c_4 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_4 mUnk_428c;
    /* 4490 */ u8 pad_4490[0x20];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
    /* 44b8 */ u8 pad_44b8[0x10];
    /* 44c8 */ struct Unkov003_020dd790B *mUnk_44c8;
};

struct Unkov003_020dde30 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0xc];
    /* 34 */ s32 (*mUnk_34)(...);
};

void func_ov003_021167e0(struct Unkov003_020dd790_2 *a0) {
    ((UnkVirtuals *) a0)->func_v13(6, 0);
    func_ov003_020dd8c8((struct Unkov003_020dd790_4 *) a0);
}

s32 UnkStruct_0211d910::func_v13(s32 a1, s32 a2) {
    s32 v1;

    if ((struct Unkov003_020e94d4Y *) func_ov003_020e94d4(
            (struct Unkov003_020e94d4X_2 *) ((struct Unkov003_020e94d4X *) (((s32) this) + 0x273c)), a1, 1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

struct Unkov003_020d52bc_11 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_10 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_9 {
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
    /* 060 */ struct Unkov003_020d52bc_11 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_10 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_020e6fb0_6 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e98b8B_5 {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ u8 mUnk_84[0x110];
};

struct Unkov003_020e93ac_5 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e98b8C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e98b8B_5 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x9b0];
    /* c54 */ struct Unkov003_020e93acD **mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e93acC *mUnk_c68;
};

struct Unkov003_020de69c_6 {
    /* 00 */ struct Unkov003_020de69cI *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e5dec_5 {
    /* 00 */ struct Unkov003_020df9b0 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e5ff8B *mUnk_18;
    /* 1c */ u8 pad_1c[0x2c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
};

struct Unkov003_020de158_5 {
    /* 0000 */ struct Unkov003_020de4d4_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 pad_15[0x5];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x1];
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 pad_1d[0x2];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x64];
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x2];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u8 pad_92[0x2];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x9c];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u32 mUnk_144;
    /* 0148 */ s32 mUnk_148;
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ s32 mUnk_150;
    /* 0154 */ s32 mUnk_154;
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020e2dcc *mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ s32 mUnk_168;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e5dec_5 mUnk_170;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0x10];
    /* 01d4 */ u8 mUnk_1d4[0x68];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020de69c_6 mUnk_240;
    /* 0418 */ u8 pad_418[0x2308];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mUnk_2724;
    /* 2728 */ s32 mUnk_2728;
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 mUnk_2734;
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ struct Unkov003_020e93ac_5 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020de69cJ *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x8];
    /* 33c8 */ s32 mUnk_33c8;
    /* 33cc */ u8 pad_33cc[0x1c4];
    /* 3590 */ struct Unkov003_020de69cK *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020de69cL *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x8];
    /* 3770 */ s32 mUnk_3770;
    /* 3774 */ u8 pad_3774[0x1c4];
    /* 3938 */ struct Unkov003_020de69cM *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020de69cN *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x1d0];
    /* 3ce0 */ struct Unkov003_020de69cO *mUnk_3ce0;
    /* 3ce4 */ u8 pad_3ce4[0x1d0];
    /* 3eb4 */ struct Unkov003_020de69cP *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6fb0_6 mUnk_4088;
    /* 409c */ u8 pad_409c[0x1f0];
    /* 428c */ struct Unkov003_020e6fb0_6 mUnk_428c;
    /* 42a0 */ u8 pad_42a0[0x210];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ u8 pad_44b4[0x4];
    /* 44b8 */ u8 mUnk_44b8;
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 pad_44bb[0x1];
    /* 44bc */ struct Unk020b617c_17 *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4d58 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020d2a30_9 *mUnk_44c8;
};

struct Unkov002_0210b5bc_17 {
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

struct Unk0208cfc4_18 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_18 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_18 *mUnk_0c;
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

struct Unk02013730_22 {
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

struct Unk02057ec8C_18 {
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
    /* 064 */ struct Unk0208cfc4_18 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_22 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_18 mUnk_148;
};

struct Unk02057ec8F_18 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_18 *mUnk_0c;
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

struct Unk02057ec8D_18 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_22 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_18 mUnk_148;
};

struct Unkov003_020e3874F_17 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_17 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_18 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_18 mUnk_430;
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

struct Unk02057ec8_18 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_22 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_18 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_22 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_21 {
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

struct Unk02056300_18 {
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

struct Unkov002_020ec5d8_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_18 {
    /* 000 */ struct Unkov002_020ec5d8_18 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_17 *mUnk_108;
    /* 10c */ struct Unk020b617c_17 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_17 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_18 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_17 *mUnk_08;
    /* 0c */ struct Unk020b617c_17 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_19 mUnk_58[1];
};

struct Unk02013d90_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_22 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_22 {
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
    /* 088 */ struct Unk02052a1c_22 mUnk_88;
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

struct Unkov003_020f1e6c_23 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_23 {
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
    /* 07c */ struct Unkov003_020f1e6c_23 mUnk_7c[1];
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

struct Unk0204f2c4_23 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_23 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_22 mUnk_1f8;
};

struct Unk020b617c_17 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_19 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_18 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_22 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_21 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_23 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_18 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_18 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_17 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_18 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_18 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_17 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_18 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_18 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_17 mUnk_2230;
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

struct Unkov003_02102f1cB_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_6 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_5 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_6 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_4 mUnk_5c;
};

struct Unkov003_02101e2c_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_3 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_5 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_3 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_5 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_3 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_3 mUnk_274;
};

struct Unkov003_02100a38_3 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_3 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_4 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B_2 *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_02123148_4 {
    /* 00 */ struct Unkov003_02100a38_3 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_020de4d4_2 {
    /* 00 */ u8 pad_00[0x40];
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov003_02116990B_2 {
    /* 000 */ u8 pad_00[0x388];
    /* 388 */ struct Unkov003_021178d4_10 mUnk_388;
};

s32 func_ov003_020e0bac(...);

s32 func_ov003_020e0bac(...);

s32 func_ov003_0211682c(struct Unkov003_020de158_5 *a0) {
    struct Unkov003_02116990B_2 *v1;
    struct Unk020b617c_17 *v2;
    s32 v3;
    struct Unk020b617c_17 *v4;
    s32 v5;

    if (a0->mUnk_159 == 1 && a0->mUnk_16c != 0) {
        v1 = (*(struct Unkov003_02123148_4 *) &data_ov003_02123148).mUnk_00->mUnk_23b0;
        if (((UnkStruct_020dcb58 *) a0)->func_ov003_020e0bac() == 0) {
            if (a0->mUnk_144 >= 0xa) {
                v4 = a0->mUnk_44bc;
                v5 = v4->mUnk_1000.mUnk_614;
                if (v5 == 3) {
                    if (v5 == 3) {
                        v4->mUnk_1000.mUnk_618 = 0;
                        func_0205a3a4((struct Unk0205a3a4Z *) v4, 4);
                    }
                } else if (v5 == 2) {
                    v4->mUnk_1000.mUnk_618 = 0;
                    func_0205a3a4((struct Unk0205a3a4Z *) v4, 4);
                }
            }
            func_ov003_0211784c((struct Unkov003_0211784c *) &v1->mUnk_388);
        } else if (func_ov003_020e0b88((UnkStruct_0211d910 *) a0) != 0) {
            if (((UnkVirtuals *) a0)->func_v16() != 0) {
                return 1;
            }
            if (func_ov003_020e0aa8((struct Unkov003_020dd790 *) a0) != 0) {
                return 1;
            }
            v2 = a0->mUnk_44bc;
            v3 = v2->mUnk_1000.mUnk_614;
            if (v3 != 3 && v3 != 2 && a0->mUnk_44c8->mUnk_10 == 1 && func_0205ae88((struct Unk020b617c_33 *) v2) == 0) {
                v2->mUnk_1000.mUnk_618 = 0;
                func_0205a3a4((struct Unk0205a3a4Z *) v2, 5);
                v2->mUnk_1000.mUnk_61c = 1;
            }
            if (a0->mUnk_44c8->mUnk_10 == 1) {
                func_ov003_021178d4((struct Unkov003_021178d4_25 *) &v1->mUnk_388);
            }
        }
    }
    return 0;
}

struct Unkov003_020d114c_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_11 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_11 {
    /* 000 */ struct Unkov003_020deff8_8 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_11 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_11 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_0211e22c_7 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_02116990 {
    /* 0000 */ u8 pad_00[0x158];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 pad_159[0x3237];
    /* 3390 */ s32 mUnk_3390;
};

struct Unkov003_020deff8_8 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_02116990Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

s32 func_ov003_02116990(struct Unkov003_02116990 *a0) {
    struct Unkov003_0211df3c_11 *v1;
    struct Unkov003_02116990B_2 *v2;
    s32 v3;
    struct Unkov003_02116990Z sp0;

    v1 = (*(struct Unkov003_0211df3c_11 **) &data_ov003_0211e234);
    if (func_ov003_020f3b38((*(struct Unkov003_0211e22c_7 **) &data_ov003_0211e22c)) == 0) {
        return 0;
    }
    v2 = (*(struct Unkov003_02123148_4 *) &data_ov003_02123148).mUnk_00->mUnk_23b0;
    if (a0->mUnk_3390 == 0 && func_ov003_02117930((struct Unkov003_02117930Z *) &v2->mUnk_388) == 1) {
        v2->mUnk_388.mUnk_1d4 = v2->mUnk_388.mUnk_1d4 & ~8;
        func_ov003_021178d4((struct Unkov003_021178d4_25 *) &v2->mUnk_388);
        v3 = a0->mUnk_158;
        sp0.mUnk_01 = 0x85;
        sp0.mUnk_04 = 0;
        sp0.mUnk_05 = 0;
        sp0.mUnk_06 = 0;
        sp0.mUnk_00 = v3;
        ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
        return 1;
    }
    return 0;
}

void func_ov003_02116a60(s32 a0) {
    func_ov003_020e96cc((struct Unkov003_020e94a0 *) (a0 + 0x273c));
    if (data_020b61b0.func_02022610(0) == 0) {
        return;
    }
    func_020224f0(&data_020b61b0, 0, 1, 0);
}

UnkStruct_0211d910::~UnkStruct_0211d910() {}

struct Unk020b6468_4 {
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

struct Unk0209cb44_4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

#include "unk_virtuals.h"
#include "ov003/code_020ef41c.h"
struct V9_ {
    s32 x, y;
};
static inline void Set9_(struct V9_ *d, s32 x, s32 y) {
    d->x = x;
    d->y = y;
}
static inline s32 Mul12_(s32 a) {
    return (s32) ((((s64) a << 12) + 0x800) >> 12);
}
// non-matching: regs, sched: 22 words differ (first +0x9c): the point fetched from func_v11 and the order of the two
// Q12 products non-matching: frame, regs, order: 56 words differ (first +0x88)
void func_ov003_02116ad0(s32 a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 sp10[8];
    u8 sp18[8];
    s32 v1 __attribute__((aligned(4))) = *(s32 *) ((u8 *) a0 + 0x4000);
    if ((v1 & 4) != 0) {
        v2 = *(s32 *) ((u8 *) a0 + 0x1c);
        if (v2 != 0) {
            func_02010968((void *) a0, *(u16 *) ((u8 *) a0 + 0x124));
            *(s32 *) ((u8 *) a0 + 0x4000) &= ~4;
        }
    }
    if ((*(s32 *) ((u8 *) a0 + 0x4000) & 2) != 0) {
        v3 = *(s32 *) ((u8 *) a0 + 0x3ff8);
        if (v3 != 0) {
            *(s32 *) ((u8 *) a0 + 0x3ff8) = v3 - 1;
            return;
        }
        if (*(s32 *) ((u8 *) a0 + 0x3ffc) == 0) {
            v4 = func_02023648((UnkStruct_020287f4 *) ((struct Unk020b6468_4 *) &data_020b6468), 0xf2);
            v5 = (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x2c))(a0);
            v6 = *(s32 *) ((u8 *) v5 + 4);
            *(s32 *) ((u8 *) sp18) = *(s32 *) ((u8 *) v5) - 0x100000;
            *(s32 *) ((u8 *) sp18 + 4) = v6 + 0x18000;
            func_02025dfc((struct Unk020b6468_2 *) ((struct Unk020b6468_4 *) &data_020b6468), 0xf2, v4, (void *) sp18);
            func_02025e2c((UnkStruct_020287f4 *) ((struct Unk020b6468_4 *) &data_020b6468), 0xf2, v4, 0x800);
        }
        v7 = *(s32 *) ((u8 *) a0 + 0x3ffc) + 1;
        *(s32 *) ((u8 *) a0 + 0x3ffc) = v7;
        if (v7 == 0xf) {
            ((UnkStruct_020b617c *) ((struct Unk020b617c_17 *) &data_020b617c))->func_0202208c(0x167);
        } else if (v7 == 0x1e) {
            v8 = (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x2c))(a0);
            v9 = *(s32 *) ((u8 *) v8 + 4);
            *(s32 *) ((u8 *) sp10) = *(s32 *) ((u8 *) v8) - 0x100000;
            *(s32 *) ((u8 *) sp10 + 4) = v9;
            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x28))(a0, sp10);
            func_02013d90((struct Unk02013d90_24 *) (a0 + 0xf0), 0x8000, 0x1e, 0);
        } else if (v7 >= 0x3c) {
            *(s32 *) ((u8 *) a0 + 0x3ffc) = 0;
            *(u8 *) ((u8 *) a0 + 0x21a) = 0;
            *(s32 *) ((u8 *) a0 + 0x4000) &= ~2;
        }
        ((UnkStruct_020f88bc *) a0)->UnkStruct_020f88bc::func_v2(a1);
        return;
    }
    func_ov003_020ef63c((struct Unkov003_020ef63c_2 *) a0, a1);
    if ((*(s32 *) ((u8 *) a0 + 0x4000) & 1) == 0) {
        return;
    }
    if (*(u8 *) ((u8 *) a0 + 0x21a) != 0) {
        return;
    }
    s32 v10 = (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x2c))(a0);
    s32 v11 = *(s32 *) ((u8 *) v10);
    s32 v12 = *(s32 *) ((u8 *) v10 + 4);
    u8 sp8[8];
    *(s32 *) ((u8 *) sp8) = v11;
    *(s32 *) ((u8 *) sp8 + 4) = v12;
    u8 sp0[8];
    *(s32 *) ((u8 *) sp0) = 0x80000 - v11;
    *(s32 *) ((u8 *) sp0 + 4) = 0x60000 - v12;
    if (func_020031ac((struct Unk020031ac *) sp0) <= 0x1000) {
        *(s32 *) ((u8 *) sp8) = 0x80000;
        *(s32 *) ((u8 *) sp8 + 4) = 0x60000;
    } else {
        v13 = FX_Atan2Idx(*(s32 *) ((u8 *) sp0 + 4), *(s32 *) ((u8 *) sp0)) >> 4 << 1;
        v14 = *(s16 *) ((u8 *) ((struct Unk0209cb44_4 *) &data_0209cb44) + (v13 + 1 << 1));
        v15 = (*(s16 *) ((u8 *) ((struct Unk0209cb44_4 *) &data_0209cb44) + (v13 << 1))) * 4096;
        v16 = *(s32 *) ((u8 *) sp8 + 4) + ((s32) (((s64) v15 + 0x800) >> 12));
        *(s32 *) ((u8 *) sp8) += (s32) (((s64) v14 * 0x1000 + 0x800) >> 12);
        *(s32 *) ((u8 *) sp8 + 4) = v16;
    }
    if ((*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x38))(a0) == 0) {
        v17 = *(s32 *) ((u8 *) sp8 + 4);
        v18 = *(s32 *) ((u8 *) sp8);
        *(s32 *) ((u8 *) a0 + 0xb0) = 1;
        *(s32 *) ((u8 *) a0 + 0xc4) = v18;
        *(s32 *) ((u8 *) a0 + 0xc8) = v17;
    } else {
        (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x28))(a0, sp8);
    }
    func_02010a04((UnkStruct_0211d980 *) a0, 0, 0);
}

UnkStruct_0211d980::~UnkStruct_0211d980() {}

void func_ov003_02116e04(UnkStruct_0211db2c *a0, s32 a1) {
    func_02065930(8, (u8 *) data_ov003_0211c608);
    func_02052d50();
    a0->mUnk_50 = a1;
    a0->func_v10();
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    func_0200e4f0((struct Unk0200e724Z *) &data_ov003_0211e4dc, 0x80);
    func_ov003_020d0958((struct Unkov003_0211df3c_21 *) data_ov003_0211e234, (struct Unkov003_020d0bac_3 *) a0);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_564, 0x10);
    func_ov003_020f8228(data_ov003_0211e228, &a0->mUnk_564);
    ((UnkVirtuals *) data_ov003_0211e22c)->func_v3(8);
    func_ov003_020e461c((struct Unkov003_0211e230_24 *) data_ov003_0211e230, 1, 1, (s32) a0);
    func_02041f08((s32 *) data_020b7c78);
    func_02041f14((s32) data_020b7c78, 1);
    func_ov003_020e9210(data_ov003_0211e658);
    func_ov003_020e921c(data_ov003_0211e658);
    func_ov003_021176e4((struct Unkov003_021176e4 *) &a0->mUnk_388);
}

void UnkStruct_0211db2c::func_v3() {
    s32 v1;
    s32 v2;

    func_ov003_020e472c((struct Unkov003_020e472cY *) (*(s32 *) ((u8 *) &data_ov003_0211e230)));
    v1 = *(s32 *) ((u8 *) &data_ov003_0211e22c);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x10))(v1);
    func_ov003_020f82d4((struct Unkov003_0211e228 *) (*(s32 *) ((u8 *) &data_ov003_0211e228)));
    v2 = *(s32 *) ((u8 *) &data_ov003_0211e22c);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0x10))(v2);
    func_02041f4c((s32) data_020b7c78);
    func_0200e588((struct Unk0200e724Z *) ((s32) &data_ov003_0211e4dc));
    func_ov003_021176f4((s32) this + 0x388);
    func_0200e588((struct Unk0200e724Z *) ((s32) this + 0x564));
}

struct Unkov003_02116f88Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_02116f88Y {
    /* 000 */ s32 pad_00[7];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[218];
    /* 388 */ struct Unkov003_02116f88Z *mUnk_388;
    /* 38c */ s32 pad_38c[118];
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 pad_57c[7];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_02116f88X {
    /* 0000 */ s32 pad_00[914];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 pad_e4c[1272];
    /* 222c */ s32 mUnk_222c;
};

struct Unkov003_02116f88W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02116f88V {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[7];
    /* 34 */ s32 mUnk_34;
};

static inline void Clr_(u32 *p, u32 m) {
    *p &= ~m;
}
void func_ov003_02116f88(struct Unkov003_02116f88Y *a0, s32 a1) {
    s32 v3;
    struct Unkov003_02116f88X *v1;
    struct Unkov003_02116f88W **v4;
    struct Unkov003_02116f88Z **v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (*(struct Unkov003_02116f88X **) &data_ov003_02123148);
    s32 v2 = v1->mUnk_222c;
    v3 = v2 & 0x1000000;
    if (v3 != 0) {
        func_ov003_020d0990((struct Unkov003_0211df3c *) (*(s32 *) &data_ov003_0211e234));
    }
    if ((v2 & 0x40000) != 0) {
        ((s32(*)(...)) func_ov003_020d3198)(a0, a1);
        func_ov003_020e4864((struct Unkov003_0211e230_32 *) (*(s32 *) &data_ov003_0211e230), a1);
    }
    if ((v2 & 0x100000) != 0) {
        v4 = (*(struct Unkov003_02116f88W ***) &data_ov003_0211e22c);
        ((UnkVirtuals *) v4)->func_v6(a1);
        func_ov003_020f8378((struct Unkov003_0211e228 *) (*(s32 *) &data_ov003_0211e228), a1);
    }
    v5 = &a0->mUnk_388;
    ((UnkVirtuals *) v5)->func_v2(a1);
    if (v3 != 0) {
        a0->mUnk_1c = a0->mUnk_1c + 1;
        func_ov003_020d0bac((struct Unkov003_0211df3c *) (*(s32 *) &data_ov003_0211e234));
    }
    v8 = (s32) ((*(struct Unkov003_02116f88V *) &data_ov003_0211e4dc).mUnk_14 != 0 ||
                (*(struct Unkov003_02116f88V *) &data_ov003_0211e4dc).mUnk_34 != 0);
    if (v8 != 0) {
        func_0200eb58((struct Unk0200eb58X *) ((struct Unkov003_02116f88V *) &data_ov003_0211e4dc));
    } else if ((v1->mUnk_e48 & 2) != 0) {
        Clr_((u32 *) &v1->mUnk_e48, 2);
        func_ov003_02117248((struct Unkov003_020d2284 *) a0);
    }
    v11 = a0->mUnk_578 != 0 || a0->mUnk_598 != 0;
    if (v11 == 0) {
        return;
    }
    func_0200eb58((struct Unk0200eb58X *) a0->mUnk_564);
}

void func_ov003_021170d8(UnkStruct_0211db2c *a0) {
    s32 a = data_ov003_02123148->mUnk_222c;

    if (a & 0x80000) {
        func_ov003_020e4948((struct Unkov003_0211e230_32 *) data_ov003_0211e230);
    }
    if (a & 0x200000) {
        ((UnkVirtuals *) data_ov003_0211e22c)->func_v7();
        func_ov003_020f83a8(data_ov003_0211e228);
    }
    a0->mUnk_388.func_v3();
}

extern u8 data_ov003_0211da4c[];

struct Unk0211da34E data_ov003_0211da34[2] = {
    {0x1ab0, 1, 0x45},
    {0x1aaf, 1, 0x45},
};

void func_ov003_02117150(UnkStruct_0211db2c *a0) {
    s32 v1;

    func_ov003_020d3ff8((s32) a0, (struct Unkov003_0211da34 *) data_ov003_0211da4c, (s32) 0x12);
    v1 = data_020bd508.mUnk_02;
    if ((v1 & 1) != 0) {
        return;
    }
    func_ov003_020d3ff8((s32) a0, (struct Unkov003_0211da34 *) &data_ov003_0211da34[v1 >> 1], 1);
}

void UnkStruct_0211db2c::func_v10() {
    UnkStruct_0211d910 *v1;

    *(s32 *) ((u8 *) &data_ov003_0211e230) = (s32) data_ov003_0211e558;
    v1 = new UnkStruct_0211d910;
    func_ov003_020e4614((struct Unkov003_0211e230 *) data_ov003_0211e230, 0, (struct Unkov003_020dcb58A *) v1);
    *(s32 *) ((u8 *) &data_ov003_0211e22c) = (s32) &data_ov003_02122174;
    *(s32 *) ((u8 *) &data_ov003_0211e228) = (s32) &data_ov003_021222c0;
    *(s32 *) ((u8 *) &data_ov003_0211e234) = (s32) data_ov003_0211df3c;
    *(u8 *) ((u8 *) this + 0x4f) = 0;
    *(s32 *) ((u8 *) &data_ov003_0211e224) = (s32) this;
}

void func_ov003_02117248(struct Unkov003_020d2284 *a0) {
    func_ov003_020d3724(a0, 0);
}

struct Unkov003_02117258Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov003_0211da08[];
extern u8 data_ov003_0211db84[];

void func_ov003_02117258(void *a0) {
    u8 *ge4dc;
    struct Unkov003_02117258Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (*(struct Unkov003_02117258Z **) &data_020aa2d4);
    v2 = v1->mUnk_08;
    func_02002960(v1, 1, data_ov003_0211db84, 0x11a, data_ov003_0211da08);
    ge4dc = (u8 *) &data_ov003_0211e4dc;
    v3 = 0;
    if (*(s32 *) ((u8 *) a0 + 0x204) > 0) {
        v4 = (s32) a0;
        do {
            func_0200e9cc(ge4dc, *(s32 *) ((u8 *) v4 + 0x208), *(s32 *) ((u8 *) v4 + 0x20c),
                          *(s32 *) ((u8 *) v4 + 0x210), 0, 0, 0, 0, 0, 0);
            v3++;
            v4 += 0xc;
        } while (v3 < *(s32 *) ((u8 *) a0 + 0x204));
    }
    func_02002960((*(struct Unkov003_02117258Z **) &data_020aa2d4), v2, data_ov003_0211db84, 0x123,
                  data_ov003_0211da08);
}
