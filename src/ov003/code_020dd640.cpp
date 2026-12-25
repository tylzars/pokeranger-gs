#include "ov003/code_020dd640.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020eb170.h"
#include "code_02094ec4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_02059f14.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020ebd18.h"
#include "unk_virtuals.h"
#include "ov003/code_020e4864.h"
#include "main/code_0205aab0.h"

struct Unkov003_020e78a0_3 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov003_020e7214 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02052544 {
    /* 00 */ struct Unk020a82a8_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ struct Unk020a1e78 *mUnk_30;
};

struct Unkov003_020e92ac_2 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e9890B *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0xb10];
    /* c1c */ struct Unkov003_020e92f4D **mUnk_c1c[2];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x10];
    /* c38 */ struct Unkov003_020e92f4E **mUnk_c38[7];
    /* c54 */ struct Unkov003_020e92f4F **mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020dd104 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x155];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x6];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ u8 pad_164[0xc];
    /* 0170 */ struct Unk02052544 mUnk_170;
    /* 01a4 */ u8 pad_1a4[0x30];
    /* 01d4 */ struct Unkov003_020e7214 mUnk_1d4;
    /* 01fc */ u8 pad_1fc[0x14];
    /* 0210 */ struct Unkov003_020e78a0_3 mUnk_210;
    /* 023c */ u8 pad_23c[0x2500];
    /* 273c */ struct Unkov003_020e92ac_2 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unk020a1e78 *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x1d0];
    /* 3590 */ struct Unk020a1e78 *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x1d0];
    /* 3764 */ struct Unk020a1e78 *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x1d0];
    /* 3938 */ struct Unk020a1e78 *mUnk_3938;
    /* 393c */ u8 pad_393c[0x1d0];
    /* 3b0c */ struct Unk020a1e78 *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x1d0];
    /* 3ce0 */ struct Unk020a1e78 *mUnk_3ce0;
    /* 3ce4 */ u8 pad_3ce4[0x1d0];
    /* 3eb4 */ struct Unk020a1e78 *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1e0];
    /* 4098 */ struct Unk020a1e78 *mUnk_4098;
    /* 409c */ u8 pad_409c[0x200];
    /* 429c */ struct Unk020a1e78 *mUnk_429c;
    /* 42a0 */ u8 pad_42a0[0x210];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ u8 pad_44b4[0x14];
    /* 44c8 */ s32 mUnk_44c8;
};

struct Unkov003_0211e6a4_2 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x3a6b];
    /* 3a70 */ u8 mUnk_3a70;
};

struct Unk02009064_27 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_27 *mUnk_28;
    /* 2c */ struct Unk02009064_27 *mUnk_2c;
};

struct Unk020a82a8_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_020dd640(struct Unkov003_020dd104 *a0) {
    struct Unk02052544 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    a0->mUnk_160 = 0;
    func_ov003_020e78b8((struct Unkov003_020e78b8Z *) &a0->mUnk_210);
    func_ov003_020e72c4((UnkStruct_020e71e0 *) &a0->mUnk_1d4);
    v1 = &a0->mUnk_170;
    ((UnkVirtuals *) v1)->func_v3();
    v2 = a0->mUnk_44c8;
    if (v2 != 0 && func_ov003_020d4088((struct Unkov003_020d4088Y *) v2) == 0) {
        v3 = a0->mUnk_159 == 1;
        if (v3 != 0) {
            func_ov003_020ed1d0(
                (struct Unkov003_020ed1d0 *) (struct Unkov003_0211e6a4_2 *) func_ov003_020e0518((void *) a0));
        }
    }
    v4 = a0->mUnk_33a8;
    if (v4 != 0) {
        delete (UnkStruct_020d4908 *) v4;
        a0->mUnk_33a8 = 0;
    }
    v5 = a0->mUnk_33b0;
    if (v5 != 0) {
        delete (Unkov003_020da348 *) v5;
        a0->mUnk_33b0 = 0;
    }
    v6 = a0->mUnk_33ac;
    if (v6 != 0) {
        delete (Unkov003_020eb7c4 *) v6;
        a0->mUnk_33ac = 0;
    }
    v7 = a0->mUnk_44b0;
    if (v7 != 0) {
        delete (UnkStruct_0205aec4 *) v7;
        a0->mUnk_44b0 = 0;
    }
    func_ov003_020e92f4((struct Unkov003_020e92f4W *) &a0->mUnk_273c);
}

struct Unkov003_0211e230_21 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e53e0_8 {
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

struct Unkov003_020e6c58_9 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_9 {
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
    /* 1e4 */ struct Unkov003_020e6c58_9 mUnk_1e4;
};

struct Unkov003_020dfe24_4 {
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

struct Unkov003_020dd8c8_4 {
    /* 00 */ struct Unkov003_020dd8c8D *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020dd790_4 {
    /* 0000 */ struct Unkov003_020dde30_2 *mUnk_00;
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
    /* 0020 */ struct Unkov003_020dfe24_4 mUnk_20[7];
    /* 0082 */ u8 pad_82[0xa];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x5c];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 mUnk_ea;
    /* 00eb */ u8 pad_eb[0x6d];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x16];
    /* 0170 */ struct Unkov003_020e53e0_8 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x70];
    /* 0240 */ struct Unkov003_020dd8c8_4 mUnk_240;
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
    /* 4088 */ struct Unkov003_020e6f5c_9 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_9 mUnk_428c;
    /* 4490 */ u8 pad_4490[0x20];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
    /* 44b8 */ u8 pad_44b8[0x10];
    /* 44c8 */ struct Unkov003_020dd790B_2 *mUnk_44c8;
};

struct Unk020b79e8_m {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x3];
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20[10];
};

struct Unkov003_020dde30_2 {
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

struct Unkov003_020dd790C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02[1];
};

struct Unkov003_020dd790B_2 {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x86];
    /* b4 */ struct Unkov003_020dd790C mUnk_b4;
};

void func_ov003_020dd790(struct Unkov003_020dd790_4 *a0, s32 a1) {
    struct Unk020b79e8_m *v1;
    s32 v5;
    s32 v3;
    struct Unkov003_020dd790C *v4;
    struct Unkov003_020dd790B_2 *v2;
    s32 v6;

    a0->mUnk_158 = a1;
    v1 = (struct Unk020b79e8_m *) func_ov003_020df8ec((struct Unkov003_020dd790 *) a0);
    if ((struct Unkov003_0211e230_21 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        v2 = a0->mUnk_44c8;
        if ((v2->mUnk_2d & 1) == 0) {
            for (v3 = 0; v3 < v1->mUnk_1e; v3++) {
                if (v3 == v1->mUnk_1b) {
                    ((UnkVirtuals *) a0)->func_v13(v1->mUnk_20[v3], 1);
                } else if (v3 == v1->mUnk_1c) {
                    ((UnkVirtuals *) a0)->func_v13(v1->mUnk_20[v3], 2);
                } else {
                    ((UnkVirtuals *) a0)->func_v13(v1->mUnk_20[v3], 0);
                }
            }
        } else {
            v4 = &v2->mUnk_b4;
            v5 = 0;
            v6 = v2->mUnk_b4.mUnk_00;
            if (v6 > 0) {
                do {
                    ((UnkVirtuals *) a0)->func_v13(v4->mUnk_02[v5], 0);
                    v5++;
                } while (v5 < v4->mUnk_00);
            }
        }
    } else {
        func_ov003_020e00f8((struct Unkov003_020dd790_3 *) a0, v1->mUnk_20[0]);
    }
    func_ov003_020dd8c8((struct Unkov003_020dd790_4 *) a0);
}

struct Unk02010668_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_12 *mUnk_2c;
};

struct Unkov003_0211e4dc_15 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_12 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020dd8c8D {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020dd8c8E {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020dd8c8F {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern struct Unkov003_0211e4dc_15 data_ov003_0211e4dc;

void func_ov003_020dd8c8(struct Unkov003_020dd790_4 *a0) {
    struct Unkov003_0211e4dc_15 *v1;
    struct Unk02010668_12 *v2;
    s32 v3;
    struct Unk02010668_12 *v4;
    s32 v5;
    struct Unkov003_020dd8c8_4 *v7;
    struct Unkov003_020dd8c8_4 *v8;
    struct Unkov003_020dd8c8F **v9;
    s32 v10;
    s32 v11;
    struct Unkov003_020dd8c8E **v12;

    v1 = &data_ov003_0211e4dc;
    func_ov003_020df904((struct Unkov003_020df904 *) a0, 0);
    v2 = (struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x18ff, 0xff, 0x65);
    func_ov003_020e6f5c((struct Unkov003_020e6f5c_14 *) &a0->mUnk_4088, (struct Unk02010668_18 *) v2);
    func_ov003_020e6f5c((struct Unkov003_020e6f5c_14 *) &a0->mUnk_428c, (struct Unk02010668_18 *) v2);
    v3 = a0->mUnk_158;
    func_ov003_020e6f9c((struct Unkov003_020e6f5c *) &a0->mUnk_4088, v3);
    func_ov003_020e6f9c((struct Unkov003_020e6f5c *) &a0->mUnk_428c, v3);
    ((UnkStruct_020dcb58 *) &a0->mUnk_170)->func_ov003_020e53e0((struct Unk02010668 *) v2);
    a0->mUnk_170.mUnk_54 = 0x7fff;
    func_ov003_020e53e8((struct Unkov003_020e53e8Z *) &a0->mUnk_170, v3);
    if (!(struct Unkov003_0211e230_21 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        func_02010668((void *) a0->mUnk_3764, (void *) v2, 0);
        a0->mUnk_38cd = v3;
        a0->mUnk_388c = 1;
        a0->mUnk_3894 = 0x845;
    } else {
        v4 = (struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x100016f, 7, 0x45);
        func_02010668((void *) a0->mUnk_3764, (void *) v4, 0);
        a0->mUnk_388c = 1;
        a0->mUnk_3894 = 0x845;
        func_02010668((void *) a0->mUnk_3eb4, (void *) v4, 0);
        a0->mUnk_3fe0 = -1;
    }
    struct Unk02010668_12 *v6 =
        (struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x18e0, 1, 0x45);
    v7 = &a0->mUnk_240;
    for (v5 = 0; v5 < 0x14; v5++) {
        func_02010668((void *) v7, (void *) v6, 0);
        v8 = v7;
        ((UnkVirtuals *) v8)->func_v5(1, 0);
        v7++;
    }
    a0->mUnk_3a60 = 1;
    a0->mUnk_3a68 = 0x841;
    func_0205afe4((struct Unk0205afe4X *) a0->mUnk_44b0, (s32) 0x1000161, (s32) &data_ov003_0211e4dc, (s32) 0);
    func_0205b294((struct Unk0205b294 *) a0->mUnk_44b0, 0x8a8);
    func_02010668(
        (void *) &a0->mUnk_3ce0,
        (void *) (struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x1000161, 0x3ff, 0x45),
        0);
    a0->mUnk_3e08 = 1;
    a0->mUnk_3e10 = 0x841;
    v9 = &a0->mUnk_3ce0;
    ((UnkVirtuals *) v9)->func_v5(0x400, 1);
    v10 = a0->mUnk_33b0;
    if (v10 != 0) {
        func_ov003_020da43c((struct Unkov003_020da43c *) v10);
    }
    v11 = a0->mUnk_33a8;
    if (v11 != 0) {
        func_ov003_020d4774(v11);
    }
    if (!(struct Unkov003_0211e230_21 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        a0->mUnk_33b4 =
            (int) ((struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x18da, 1, 0x45));
        func_02010668(
            (void *) &a0->mUnk_3b0c,
            (void *) (struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x18e1, 1, 0x45), 0);
        v12 = &a0->mUnk_3b0c;
        ((UnkVirtuals *) v12)->func_v5(1, 1);
        a0->mUnk_3c34 = 1;
        a0->mUnk_3c3c = 0x841;
        return;
    }
    a0->mUnk_33b4 =
        (int) ((struct Unk02010668_12 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1, 0x100016f, 7, 0x45));
}

struct Unkov003_020ddbf0Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov003_020ddbf0Y {
    /* 0000 */ s32 pad_00[1422];
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 pad_163c[5];
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 pad_1654[380];
    /* 1c44 */ u8 mUnk_1c44[0x4];
};

struct Unkov003_020ddbf0X {
    /* 000 */ s32 pad_00[86];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020ddbf0W {
    /* 0000 */ struct Unkov003_020ddbf0Z *mUnk_00;
    /* 0004 */ u8 pad_04[0x17];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x2];
    /* 0020 */ u16 mUnk_20;
    /* 0022 */ u8 pad_22[0x6c];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x2];
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ s32 pad_94[49];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 pad_15b[0x1];
    /* 015c */ u8 mUnk_15c;
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x5e];
    /* 01bc */ s32 mUnk_1bc;
    /* 01c0 */ s32 pad_1c0[1];
    /* 01c4 */ u16 mUnk_1c4;
    /* 01c6 */ u8 pad_1c6[0x46];
    /* 020c */ u16 mUnk_20c;
    /* 020e */ u8 pad_20e[0x31];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ s32 pad_240[2364];
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 pad_2734[797];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 pad_33ac[1092];
    /* 44bc */ struct Unkov003_020ddbf0Y *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020ddbf0X **mUnk_44c0;
    /* 44c4 */ s32 pad_44c4[1];
    /* 44c8 */ s32 mUnk_44c8;
};

struct Unkov003_020ddbf0V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x33];
};

struct Unkov003_020ddbf0U {
    /* 00 */ u8 pad_00[0x86];
    /* 86 */ struct Unkov003_020ddbf0V mUnk_86[1];
};

struct Unkov003_020ddbf0T {
    /* 00 */ u8 pad_00[0x33];
    /* 33 */ u8 mUnk_33;
};

struct Unkov003_020ddbf0S {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04;
};

static inline BOOL func_ov003_020ddbf0_inline(struct Unkov003_020ddbf0S *p) {
    return p->mUnk_04 >= 1;
}

static inline BOOL func_ov003_020ddbf0_inline2(struct Unkov003_020ddbf0W *p) {
    return p->mUnk_159 == 1;
}

static inline struct Unkov003_020ddbf0X *func_ov003_020ddbf0_find(struct Unkov003_020ddbf0W *a) {
    for (s32 i = 0; i < 4; i++) {
        if (a->mUnk_44c0[i] && a->mUnk_44c0[i]->mUnk_159 == 1) {
            return a->mUnk_44c0[i];
        }
    }
    return 0;
}

// non-matching: regs: 4 words differ (first +0x1d4): list and destination address swapped (r3, ip)
void func_ov003_020ddbf0(struct Unkov003_020ddbf0W *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_020ddbf0Y *v2;
    s32 v3;

    a0->mUnk_158 = a1;
    a0->mUnk_15d = 0xff;
    a0->mUnk_15c = 0xff;
    a0->mUnk_159 = a2;
    switch (a2 & 0xff) {
        case 0:
            break;
        case 3:
            break;
        case 1:
            a0->mUnk_1c4 = 0x7fff;
            a0->mUnk_1bc = 1;
            a0->mUnk_20c = 0x7fff;
            if ((s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8) != 0) {
                func_ov003_020dde30((struct Unkov003_020dd790_4 *) a0);
                a0->mUnk_1b = 0;
                a0->mUnk_1c = 0;
                a0->mUnk_1d = 0;
                a0->mUnk_15a = 0;
                a0->mUnk_23f = 0;
                a0->mUnk_8e = 0;
                a0->mUnk_2730 = 0;
                func_ov003_020d1168((struct Unkov003_020d1168 *) (*(s32 *) &data_ov003_0211e234), a0->mUnk_158);
                v1 = a0->mUnk_33a8;
                if (v1 != 0) {
                    func_ov003_020d4e5c((struct Unk0205b1f8 *) v1);
                }
                a0->mUnk_92 = 0;
            } else {
                func_ov003_020ddf6c((struct Unkov003_020dd790_4 *) a0);
            }
            a0->mUnk_44bc->mUnk_1650 = ((UnkVirtuals *) a0)->func_v8();
            v3 = ((UnkVirtuals *) a0)->func_v4();
            v2 = a0->mUnk_44bc;
            v2->mUnk_1638 = v3;
            func_0205b2d0((struct Unk0205b2d0 *) v2->mUnk_1c44, v3, 1);
            func_0205a2a8((void *) a0->mUnk_44bc, ((UnkVirtuals *) a0)->func_v2(), 0);
            func_0205a38c((struct Unk0205a38cZ *) a0->mUnk_44bc, ((UnkVirtuals *) a0)->func_v6());
            if ((s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8) == 0) {
                if (!func_ov003_020ddbf0_inline((struct Unkov003_020ddbf0S *) func_ov003_020e0518((void *) a0))) {
                    if (func_ov003_020ddbf0_inline2(a0)) {
                        func_ov003_020ed3e0(
                            (struct Unkov003_020ed3e0 *) (struct Unkov003_020ddbf0S *) func_ov003_020e0518((void *) a0),
                            a0->mUnk_20, 0);
                        func_ov003_020ed230((
                            struct Unkov003_020ed230 *) (struct Unkov003_020ddbf0S *) func_ov003_020e0518((void *) a0));
                    }
                }
            }
            {
                struct Unkov003_020ddbf0U *u = (struct Unkov003_020ddbf0U *) &data_020b797c;
                struct Unkov003_020ddbf0T *t = (struct Unkov003_020ddbf0T *) &data_020b7ad8;
                struct Unkov003_020ddbf0X *e = func_ov003_020ddbf0_find(a0);
                t->mUnk_33 = u->mUnk_86[e->mUnk_158].mUnk_00;
            }
            break;
        case 2:
            func_ov003_020ddf6c((struct Unkov003_020dd790_4 *) a0);
            break;
    }
}

s32 UnkStruct_020dcc70::func_v8() {
    return mUnk_0c;
}

struct Unkov003_020d52bc_16 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_15 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_14 {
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
    /* 060 */ struct Unkov003_020d52bc_16 mUnk_60;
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
    /* 388 */ struct Unkov003_021178d4_15 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unk0205f3c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x24];
};

struct Unkov003_0211e224_17 {
    /* 00 */ struct Unkov003_020d2a30_14 *mUnk_00;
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

struct Unk020b7a7c_3 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u16 mUnk_56;
};

void func_ov003_020dde30(struct Unkov003_020dd790_4 *a0) {
    struct Unk020b79e8_m *v1;
    struct Unkov003_020d2a30_14 *v2;
    s32 v3;

    v1 = (struct Unk020b79e8_m *) func_ov003_020df8ec((struct Unkov003_020dd790 *) a0);
    a0->mUnk_08 = v1->mUnk_08;
    a0->mUnk_04 = v1->mUnk_00;
    ((UnkVirtuals *) a0)->func_v3(v1->mUnk_09);
    ((UnkVirtuals *) a0)->func_v5(v1->mUnk_0a);
    ((UnkVirtuals *) a0)->func_v7(v1->mUnk_0b);
    ((UnkVirtuals *) a0)->func_v9(v1->mUnk_0c);
    a0->mUnk_0e = v1->mUnk_04;
    a0->mUnk_14 = v1->mUnk_0d;
    v2 = (*(struct Unkov003_0211e224_17 *) &data_ov003_0211e224).mUnk_00;
    if ((v2->mUnk_2d & 1) != 0) {
        v3 = v2->mUnk_c4 != 0;
        a0->mUnk_14 = v3;
    }
    a0->mUnk_8c = 1;
    a0->mUnk_10 = v1->mUnk_06;
    a0->mUnk_12 = v1->mUnk_15;
    a0->mUnk_15 = v1->mUnk_14;
    a0->mUnk_18 = v1->mUnk_17;
    a0->mUnk_17 = v1->mUnk_16;
    if (v1->mUnk_1e != 0) {
        a0->mUnk_e9 = 1;
    }
    if (((*(struct Unk020b7a7c_3 *) &data_020b7a7c).mUnk_42 & 1) != 0) {
        a0->mUnk_ea = 1;
    }
    a0->mUnk_44b4 = (int) (func_0205f3c4(((u8 *) &data_020bd41c), a0->mUnk_08));
}

void UnkStruct_020dcc70::func_v3(s32 a1) {
    mUnk_09 = a1;
}

void UnkStruct_020dcc70::func_v5(s32 a1) {
    mUnk_0a = a1;
}

void UnkStruct_020dcc70::func_v7(s32 a1) {
    mUnk_0b = a1;
}

void UnkStruct_020dcc70::func_v9(s32 a1) {
    mUnk_0c = a1;
}

struct Unkov003_020ffa44_5 {
    /* 000 */ struct Unkov003_020ff4b8B *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ s32 mUnk_104;
};

struct Unk020b97ee_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unk020b974c_5 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

s32 func_ov003_020ddf6c(struct Unkov003_020dd790_4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_ov003_020df8ec((struct Unkov003_020dd790 *) a0);
    a0->mUnk_08 = 1;
    a0->mUnk_44b4 = (int) (func_0205f3c4(((u8 *) &data_020bd41c), 1));
    a0->mUnk_14 = 1;
    func_ov003_020ffa44((struct Unkov003_020d2284 *) (struct Unkov003_020d2284
                                                          *) (*(struct Unkov003_0211e224_17 *) &data_ov003_0211e224)
                            .mUnk_00);
    v1 = ((struct Unk020b97ee_2 *) &data_020b97ee)[a0->mUnk_158].mUnk_00;
    a0->mUnk_0e = func_0205f660((struct Unk0202272c *) ((u8 *) &data_020bd4e8), v1);
    a0->mUnk_15 = func_0205f678((s32) ((u8 *) &data_020bd4e8), (s32) v1);
    a0->mUnk_12 = ((s32(*)(...)) func_0205f680)(((u8 *) &data_020bd4e8), v1);
    a0->mUnk_18 = ((s32(*)(...)) func_0205f690)(((u8 *) &data_020bd4e8), v1);
    a0->mUnk_10 = ((s32(*)(...)) func_0205f658)(((u8 *) &data_020bd4e8), v1);
    a0->mUnk_19 = ((s32(*)(...)) func_0205f688)(((u8 *) &data_020bd4e8), v1);
    v2 = a0->mUnk_159;
    if (v2 != 1) {
        return v2;
    }
    v3 = ((*(struct Unk020b974c_5 *) &data_020b974c).mUnk_58 & 8) != 0;
    if (v3 != 0) {
        v3 = 4;
        a0->mUnk_1a = v3;
    }
    return v3;
}

struct Unkov003_020d114c_15 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_15 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_15 {
    /* 000 */ struct Unkov003_020deff8 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_15 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_15 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk0200b95c_9 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_8 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_9 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_8 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_8 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_02117438D_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_8 {
    /* 00 */ struct Unkov003_02117438D_8 mUnk_00[8];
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

struct Unkov003_020df1a8B_7 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_8 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020de054_7 {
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
    /* 0098 */ struct Unkov003_02117438B_8 mUnk_98;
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
    /* 0164 */ struct Unkov003_020d43e4_8 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_8 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_7 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_8 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J_2 *mUnk_33bc;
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
    /* 3764 */ struct Unkov003_020e43ec_8 mUnk_3764;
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
    /* 4088 */ struct Unkov003_020e6f5c_9 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_9 mUnk_428c;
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

struct Unkov003_020de054C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020df1a8J_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020de054(struct Unkov003_020de054_7 *a0) {
    struct Unkov003_020e53e0_8 *v1;
    struct Unkov003_020df1a8J_2 **v2;

    a0->mUnk_1b = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_1d = 0;
    if (a0->mUnk_159 == 1) {
        func_ov003_020d1168((struct Unkov003_020d1168 *) (*(struct Unkov003_0211df3c_15 **) &data_ov003_0211e234),
                            a0->mUnk_158);
    }
    v1 = &a0->mUnk_170;
    ((UnkVirtuals *) v1)->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    a0->mUnk_15a = 0;
    func_ov003_020e26e8((struct Unkov003_020e26e8Z *) a0, 0);
    a0->mUnk_160 = 0;
    v2 = &a0->mUnk_33bc;
    ((UnkVirtuals *) v2)->func_v5(1 << a0->mUnk_158, 0);
    func_ov003_020e96cc((struct Unkov003_020e94a0 *) &a0->mUnk_273c);
    a0->mUnk_272c = 0;
    if (a0->mUnk_159 == 1) {
        func_ov003_020eda50(func_ov003_020e0518(a0));
    }
    if (a0->mUnk_33ac) {
        a0->mUnk_1f = -1;
        func_ov003_020ec8a8((struct Unkov003_020ec8a8Z *) a0->mUnk_33ac);
    }
    if (!(struct Unkov003_0211e230_21 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        a0->mUnk_23c = 0;
        a0->mUnk_23d = 0;
    }
}

void UnkStruct_020dcb58::func_v11(s32 a1) {
    s32 v1;
    s32 v2;
    u8 b0[12];

    v1 = (s32) data_ov003_0211e234;
    func_ov003_020de234();
    func_ov003_020de400();
    func_ov003_020df100(a1);
    func_ov003_020de690((struct Unkov003_020e0a44 *) this, a1);
    func_ov003_020de60c();
    v2 = mUnk_272c;
    switch (v2) {
        case 0:
            func_ov003_020de9c0((struct Unkov003_020dd790 *) this, a1, v1, (s32) b0);
            break;
        case 1:
            (void) func_ov003_020deddc((struct Unkov003_020de158_4 *) this, a1);
            break;
        case 2:
            func_ov003_020deff8(a1);
            break;
    }
    func_ov003_020de69c((struct Unkov003_020de158 *) this, a1);
    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) mUnk_44c8) == 0) {
        func_ov003_020de920((struct Unkov003_020de158 *) this, a1);
    }
    func_ov003_020e34f8();
}
