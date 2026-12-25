#include "main/code_0204d88c.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02019218.h"
#include "main/code_02019e94.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204ccf0.h"
#include "main/code_0204e55c.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "ov002/code_020f489c.h"
#include "main/code_02044308.h"
#include "unk_virtuals.h"
#include "ov002/code_0210e584.h"

void func_0204d88c(struct Unk0204d278 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0201a5f8 *v5;
    s32 v6;
    struct Unk0204d88c *v7;
    s32 v8;
    struct Unk0201a5f8 *v9;
    s32 v10;

    if (a2 > 0) {
        v1 = a2 << 0xc;
        v2 = a3 << 0xc;
        v3 = (s32) ((((s64) v1 << 0xc) / (s64) v2));
        v4 = (s32) ((((s64) v3 * 0x38000) + 0x800) >> 12);
        if (v3 <= 0x333) {
            a0->mUnk_2c[a1]->mUnk_04 = 0;
            func_0201a96c((struct Unk02016fb8X *) a0->mUnk_1c[a1], 0xd);
        } else if (v3 <= 0x666) {
            a0->mUnk_2c[a1]->mUnk_04 = 0;
            func_0201a96c((struct Unk02016fb8X *) a0->mUnk_1c[a1], 0xc);
        } else if (v4 <= 0x18000) {
            a0->mUnk_2c[a1]->mUnk_04 = 0;
            func_0201a96c((struct Unk02016fb8X *) a0->mUnk_1c[a1], 0xb);
        } else {
            func_0201a96c((struct Unk02016fb8X *) a0->mUnk_1c[a1], 0xb);
            a0->mUnk_2c[a1]->mUnk_04 = 1;
        }
        a0->mUnk_1c[a1]->mUnk_04 = 1;
        if (v4 < 0x18000) {
            a0->mUnk_2c[a1]->mUnk_04 = 0;
            v5 = a0->mUnk_1c[a1];
            v6 = v5->mUnk_18;
            v5->mUnk_14 = (v4 >> 0xc) + 0x10;
            v5->mUnk_18 = v6;
            return;
        }
        v7 = a0->mUnk_2c[a1];
        v8 = v7->mUnk_18;
        v7->mUnk_14 = v4 + 0x10000 >> 0xc;
        v7->mUnk_18 = v8;
        v9 = a0->mUnk_1c[a1];
        v10 = v9->mUnk_18;
        v9->mUnk_14 = 0x28;
        v9->mUnk_18 = v10;
        return;
    }
    a0->mUnk_1c[a1]->mUnk_04 = 0;
    a0->mUnk_2c[a1]->mUnk_04 = 0;
}

struct Unk0200b8f8_9 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_6 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_6 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_6 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_9 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unk0204cd84_2 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk020b99f8 *mUnk_04;
    /* 008 */ struct Unk0201a5f8_6 *mUnk_08;
    /* 00c */ u8 pad_0c[0x30];
    /* 03c */ struct Unk0204d550B *mUnk_3c[41];
    /* 0e0 */ s32 mUnk_e0[4];
    /* 0f0 */ s32 mUnk_f0[10];
    /* 118 */ s32 mUnk_118[4];
    /* 128 */ s32 mUnk_128[7];
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 mUnk_149;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ s32 mUnk_14c[4];
    /* 15c */ s32 mUnk_15c[4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x12c];
    /* 29c */ struct Unk02016900 *mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x58];
    /* 2f8 */ s32 mUnk_2f8;
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ s32 mUnk_300;
};

struct Unk020b974c_10 {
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

void func_0204da00(struct Unk0204cd84_2 *a0) {
    if ((*(struct Unk020b974c_10 *) &data_020b974c).mUnk_28 == 0) {
        a0->mUnk_08->mUnk_04 = 0;
        return;
    }
    if (!a0->mUnk_08) {
        return;
    }
    func_0201a96c((struct Unk02016fb8X *) a0->mUnk_08, func_02042298());
}

s32 UnkStruct_0204c264::func_0204da44() {
    UnkStruct_020422a4 *v1;

    if (mUnk_148 == 0) {
        return 1;
    }
    if (func_0201973c((struct Unk0201973c *) mUnk_29c) == 0) {
        return 0;
    }
    mUnk_149 = mUnk_149 | mUnk_148;
    mUnk_148 = 0;
    v1 = mUnk_04;
    mUnk_144 = v1->vfunc_44();
    return 1;
}

struct Unkov026_020e0330C_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_3 *mUnk_0c;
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

struct Unk02016d6c_2 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unk02013730_39 {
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

struct Unkov026_020d9b04_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04_2 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020de274_3 {
    /* 00 */ struct Unk02016900_3 *mUnk_00;
    /* 04 */ struct Unk02016900_3 *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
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
    /* 34 */ struct Unkov026_020d1d9c_3 mUnk_34;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ struct Unkov026_020e08a0B **mUnk_6c[4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s32 mUnk_8c[3];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ u8 mUnk_ac[0x4];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

struct Unk0200a988_2 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_3 *mUnk_2c;
    /* 30 */ u8 mUnk_30[0x28];
};

struct Unkov026_020e4520B_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_39 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_3 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_2 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_2 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 *mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unk02006cf8 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e17d4 *mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ struct Unkov003_020d2a30 *mUnk_2388;
    /* 238c */ struct Unkov003_020df8bc *mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ struct Unk02006cf8 *mUnk_23bc;
    /* 23c0 */ struct Unk02006cf8 *mUnk_23c0;
    /* 23c4 */ struct Unk02006cf8 *mUnk_23c4;
    /* 23c8 */ struct Unk02016900_3 *mUnk_23c8;
    /* 23cc */ struct Unkov026_020de274_3 mUnk_23cc;
};

struct Unkov026_020e4520_2 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520B_2 mUnk_20;
};

struct Unkov026_020e1f38_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520_2 mUnk_14;
};

struct Unk02016900_3 {
    /* 00 */ struct Unk020a20ec *mUnk_00;
    /* 04 */ struct Unk02016900_3 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_3 mUnk_74;
};

struct Unk0204cfb8C {
    /* 00 */ u8 pad_00[0x20];
};

struct Unk0204cfb8 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk0204cfb8E **mUnk_04;
    /* 008 */ u8 pad_08[0xd8];
    /* 0e0 */ s32 mUnk_e0[4];
    /* 0f0 */ s32 mUnk_f0[22];
    /* 148 */ u8 pad_148[0x1];
    /* 149 */ u8 mUnk_149;
    /* 14a */ u8 pad_14a[0x12];
    /* 15c */ s32 mUnk_15c[10];
    /* 184 */ struct Unk0204cfb8C mUnk_184[8];
    /* 284 */ u8 pad_284[0x18];
    /* 29c */ struct Unk02016900_3 *mUnk_29c;
};

extern s32 data_020a7d18[];
extern s32 data_020a7d58[];

void func_0204daa0(struct Unk0204cfb8 *a0, s32 a1, s32 a2) {
    struct Unk02016900_3 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_29c;
    if (a2 < 0) {
        func_02016fb8((struct Unk02016c84Y *) v1, 1, data_020a7d58[a1], 0);
        func_02016fb8((struct Unk02016c84Y *) a0->mUnk_29c, 1, data_020a7d18[a1], 0);
        func_020176a4((struct Unk020176a4Y *) a0->mUnk_29c, 1, data_020a7d58[a1]);
        func_020176a4((struct Unk020176a4Y *) a0->mUnk_29c, 1, data_020a7d18[a1]);
        return;
    }
    v2 = a0->mUnk_e0[a2];
    if (v2 != 0) {
        func_02016f68((struct Unk02016c84Y *) v1, 1, data_020a7d58[a1], (void *) v2, 0);
        func_02016fb8((struct Unk02016c84Y *) a0->mUnk_29c, 1, data_020a7d58[a1], 1);
        a0->mUnk_149 = a0->mUnk_149 | (1 << a2);
    }
    v3 = a0->mUnk_f0[a2];
    if (v3 == 0) {
        return;
    }
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_29c, 1, data_020a7d18[a1], (void *) v3, 0);
    func_02016fb8((struct Unk02016c84Y *) a0->mUnk_29c, 1, data_020a7d18[a1], 1);
    a0->mUnk_149 = a0->mUnk_149 | (1 << a2);
}

void UnkStruct_0204c264::func_0204dbd0() {
    s32 v1;

    v1 = ((struct Unkov002_02117438 *) func_0205f25c(
              &data_020bd37c, ((struct Unk0204dbd0Z *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20))->mUnk_08))
             ->mUnk_3c
         << 2;
    (*(struct Unk0200ac1c **) ((u8 *) this + 0x100)) =
        func_02019348((struct Unk0201973c *) mUnk_29c, 1, 0, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 0x1d1);
}

s32 UnkStruct_0204c264::func_0204dc60() {
    if (func_0201973c((struct Unk0201973c *) mUnk_29c) == 0) {
        return 0;
    }
    func_02016f68((struct Unk02016c84Y *) mUnk_29c, 1, 0x3a, (*(struct Unk0200ac1c **) ((u8 *) this + 0x100)), 0);
    func_02016fb8((struct Unk02016c84Y *) mUnk_29c, 1, 0x3a, 1);
    (*(s32 *) ((u8 *) this + 0x104)) = func_02017120((struct Unk02016c84Y *) mUnk_29c, 1, 0x3a);
    return 1;
}

struct Unk0200d3f4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d29ec *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unk0200ac1c_6 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200d2f8 *mUnk_18;
    /* 1c */ struct Unk0200d3f4_6 mUnk_1c;
    /* 38 */ u8 mUnk_38[0x10];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk0204b7b4B_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_12 mUnk_0c[1];
};

struct Unk020b99f8_12 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_13 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov002_02117438_8 {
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

struct Unk020b8878_6 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x2];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

void func_0204dcd0(struct Unk0204cd84_2 *a0, s32 a1) {
    s32 v1;
    struct Unk020b99f8_12 *v3;
    struct Unk0200ac1c_6 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov002_02117438_8 *v11;
    s32 v12;
    struct Unk0200ac1c_6 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = 1;
    s32 v2 = v1 << a1;
    if ((v2 & a0->mUnk_148) == 0) {
        v1 = 0;
    }
    v3 = (Unk020b99f8_12 *) (a0->mUnk_04);
    if (v1 != 0) {
        return;
    }
    struct Unk020b8878_6 *v4 = (Unk020b8878_6 *) (&data_020b8878[a1]);
    s32 v5 = func_020443e8((UnkStruct_020422a4 *) v3, v4->mUnk_08);
    if (v5 != a0->mUnk_128[a1]) {
        a0->mUnk_148 = a0->mUnk_148 | v2;
        v6 = (Unk0200ac1c_6 *) (a0->mUnk_f0[a1]);
        v7 = (v5 << 2) + 0x4a;
        v8 = (v5 << 2) + 0xe49;
        v9 = (v5 << 2) + 0xe4b;
        v10 = (v5 << 2) + 0xe4c;
        if (v6) {
            ((s32(*)(...)) func_0200abb8)(v6);
        }
        a0->mUnk_f0[a1] = (int) ((struct Unk0200ac1c_6 *) func_02019348((struct Unk0201973c *) a0->mUnk_29c, 1,
                                                                        (a1 << 2) + 1, v7 + 0xe00, v8, v9, v10, 0x172));
        a0->mUnk_128[a1] = v5;
    }
    v11 = (struct Unkov002_02117438_8 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), (u16) v4->mUnk_08);
    if (!v11) {
        return;
    }
    v12 = v11->mUnk_3c;
    if (v12 == a0->mUnk_118[a1]) {
        return;
    }
    a0->mUnk_148 = a0->mUnk_148 | v2;
    v13 = (Unk0200ac1c_6 *) (a0->mUnk_e0[a1]);
    v14 = (v12 << 2) + 0x7a;
    v15 = (v12 << 2) + 0xe79;
    v16 = (v12 << 2) + 0xe7b;
    v17 = (v12 << 2) + 0xe7c;
    v18 = (a1 + 9 << 4) + 0x101;
    if (v13) {
        ((s32(*)(...)) func_0200abb8)(v13);
    }
    a0->mUnk_e0[a1] = (int) ((struct Unk0200ac1c_6 *) func_02019348((struct Unk0201973c *) a0->mUnk_29c, 1,
                                                                    (a1 << 2) + 2, v14 + 0xe00, v15, v16, v17, v18));
    a0->mUnk_118[a1] = v12;
}

struct Unkov002_0211fb68B_23 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_25 {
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

struct Unk0203fdd8_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e4dc_79 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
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

struct Unkov002_020f4d20_23 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_79 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_79 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_79 mUnk_ea4;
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

struct Unkov002_020f162cC_23 {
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

struct Unkov002_020f6de4_22 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_23 mUnk_d04;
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
    /* 1c78 */ struct Unk0203fdd8_25 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_23 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_25 mUnk_2000;
};

struct Unkov002_020d3894B_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_29 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_29 mUnk_70;
};

struct Unkov002_020f4670_23 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_23 {
    /* 0000 */ struct Unkov002_0211fb68B_23 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_29 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_22 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_23 mUnk_5000;
};

struct Unk0204de5c {
    /* 000 */ struct Unk0204de5cB *mUnk_00;
    /* 004 */ u8 pad_04[0x138];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x1b8];
    /* 2f8 */ struct Unk0204de5cD **mUnk_2f8;
};

struct Unk0204de5cB {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk0204de5cD {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern struct Unkov002_021260e0_23 *data_ov002_021260e0;

void func_0204de5c(struct Unk0204de5c *a0, s32 a1) {
    struct Unk0204de5cD **v1;

    if (a1 < 0) {
        a1 = data_ov002_021260e0->mUnk_2fc.mUnk_d04.mUnk_f34;
    }
    ((UnkVirtuals *) a0)->func_v13(a1);
    a0->mUnk_13c = 0;
    v1 = a0->mUnk_2f8;
    ((UnkVirtuals *) v1)->func_v9();
}

void UnkStruct_0204c264::func_v13(s32 a1) {
    UnkStruct_0204e524 *v1;

    v1 = mUnk_2f8;
    if (!v1) {
        return;
    }
    v1->func_v8(a1);
}

s32 func_0204decc(struct Unk01ff8050B **a0) {
    return (*a0)->mUnk_14(a0);
}

void UnkStruct_0204c264::func_v12(s32 a1, s32 a2) {
    UnkStruct_0204e524 *v1;

    mUnk_2fc = a1;
    mUnk_300 = a2;
    v1 = mUnk_2f8;
    if (!v1) {
        return;
    }
    v1->func_v6(mUnk_2fc, mUnk_300);
}

void UnkStruct_0204c264::func_0204df14(s32 a1, s32 a2, s32 a3) {
    mUnk_2fc = a1;
    mUnk_300 = a2;
}

s32 func_0204df20(UnkStruct_0204c264 *a0) {
    return 8;
}

void func_0204df28(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = 0;
    s32 v2 = a0;
    do {
        *(u16 *) ((u8 *) v2 + 0x70) = 0;
        *(u16 *) ((u8 *) v2 + 0x72) = 0;
        v1++;
        *(s16 *) ((u8 *) v2 + 0x74) = -1;
        v2 += 6;
    } while (v1 < 9);
    s32 v4 = a0;
    *(s32 *) ((u8 *) a0 + 0xd8) = 0;
    for (v3 = 0; v3 < 8; v3++) {
        *(u16 *) ((u8 *) v4 + 0xa6) = 0;
        *(u16 *) ((u8 *) v4 + 0xa8) = 0;
        *(s16 *) ((u8 *) v4 + 0xaa) = -1;
        func_02016d6c((struct Unk02016c84Y *) *(s32 *) ((u8 *) a0 + 0x29c), 1, v3 + 0x2e, 0);
        v4 += 6;
    }
    *(s32 *) ((u8 *) a0 + 0xdc) = 0;
}

static inline s32 func_0204dfac_inline(u8 a0, s32 a1) {
    return (a0 & (1 << a1)) ? 1 : 0;
}

void UnkStruct_0204c264::func_0204dfac() {
    s32 v2;
    s32 v3;
    s32 j;
    s32 v4;
    UnkStruct_020422a4 *v1;
    s32 i;

    v1 = mUnk_04;
    switch (data_020b974c.mUnk_178) {
        case 2:
        case 3:
            return;
    }
    v2 = v1->vfunc_74();
    mUnk_14c[0] = v2;
    v3 = v1->func_02043d20(v2 & 0xff);
    for (j = 1; j < 4; j++) {
        v4 = 1;
        for (i = 0; i < 4; i++) {
            if (i == v2) {
                continue;
            }
            if (v1->vfunc_48(i) == 0) {
                continue;
            }
            if (func_0204dfac_inline(mUnk_148, i)) {
                continue;
            }
            switch (v1->func_02043d20(i & 0xff)) {
                case 4:
                    if (data_020b874c.mUnk_12c[i].mUnk_04 == 0) {
                        continue;
                    }
                case 1:
                case 2:
                case 3:
                case 7:
                    break;
                default:
                    switch (v3) {
                        case 1:
                        case 2:
                        case 3:
                        case 7:
                            break;
                        default:
                            continue;
                    }
                    break;
            }
            if (v4 == j) {
                break;
            }
            v4++;
        }
        mUnk_14c[j] = i < 4 ? i : -1;
    }
}

s32 func_0204e0f8(UnkStruct_0204c264 *a0, s32 a1) {
    return a0->mUnk_14c[a1 % 4];
}

void UnkStruct_0204c264::func_0204e110(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    func_02016d6c((struct Unk02016c84Y *) mUnk_29c, 1, a2, 1);
    v1 = data_020b97ee[a1].mUnk_00;
    if (v1 > 0x63) {
        v1 = 0x63;
    }
    func_02016c84((struct Unk02016c84Y *) mUnk_29c, 1, a2 + 1, v1 / 0xa + a3);
    func_02016d6c((struct Unk02016c84Y *) mUnk_29c, 1, a2 + 1, 1);
    func_02016c84((struct Unk02016c84Y *) mUnk_29c, 1, a2 + 2, v1 % 0xa + a3);
    func_02016d6c((struct Unk02016c84Y *) mUnk_29c, 1, a2 + 2, 1);
}

struct Unk0204e1ccZ {
    /* 0000 */ s32 pad_00[2228];
    /* 22d0 */ s32 mUnk_22d0;
};

struct Unk0204e1ccY {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[165];
    /* 29c */ struct Unk0204e1ccZ *mUnk_29c;
};

struct Unk0204e1ccX {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
};

// non-matching: sched: 5 words differ (first +0xdc)
void func_0204e1cc(struct Unk0204e1ccY *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = ((s32(*)(...)) func_020445a8)(a0->mUnk_04, a1);
    v2 = ((s32(*)(...)) func_020445c4)(a0->mUnk_04, a1);
    v3 = ((s32(*)(...)) func_020445e0)(a0->mUnk_04, a1);
    v4 = ((struct Unk0204e1ccX * (*) (...)) func_0201a5f8)(a0->mUnk_29c->mUnk_22d0, a2)->mUnk_24;
    ((s32(*)(...)) func_0201734c)(a0->mUnk_29c, 1, a2, v4 + (v1 << 1),
                                  ((s32(*)(...)) func_020174a8)(a0->mUnk_29c, 1, a2));
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_29c, 1, a2, 1);
    ((s32(*)(...)) func_0201734c)(a0->mUnk_29c, 1, a2 + 1, v4 + (v2 << 1),
                                  ((s32(*)(...)) func_020174a8)(a0->mUnk_29c, 1, a2 + 1));
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_29c, 1, a2 + 1, 1);
    ((s32(*)(...)) func_0201734c)(a0->mUnk_29c, 1, a2 + 2, v4 + (v3 << 1),
                                  ((s32(*)(...)) func_020174a8)(a0->mUnk_29c, 1, a2 + 2));
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_29c, 1, a2 + 2, 1);
}

struct Unk0204e2d8Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk0204e2d8Y {
    /* 000 */ u8 pad_00[0x216];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

struct Unk0204e2d8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

extern struct Unk0204e2d8X data_020a7ccc;
s32 func_02043e98(...);

void func_0204e2d8(s32 a0, struct Unk0204e2d8Z **a1) {
    struct Unk0204e2d8Y *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (Unk0204e2d8Y *) (&data_020b8878[((UnkVirtuals *) a1)->func_v29()]);
    s32 v2 = v1->mUnk_218 * 0x1000;
    v3 = v1->mUnk_216 * 0x1000;
    v4 = func_0204df20((UnkStruct_0204c264 *) a0);
    v5 = (v3 >> 0xc) / v4;
    v6 = (v2 >> 0xc) / v4;
    v7 = 0;
    if (*(s32 *) ((u8 *) a0 + 0xdc) <= 0) {
        return;
    }
    s32 v8 = a0;
    do {
        v9 = *(s16 *) ((u8 *) v8 + 0xaa);
        if (v9 == 0x1000 || func_02043e98(a1, v9) != 0) {
            v10 = data_020a7ccc.mUnk_0c + (*(s16 *) ((u8 *) v8 + 0xa6) / v4 - v5) - 4;
            v11 = data_020a7ccc.mUnk_00 + (*(s16 *) ((u8 *) v8 + 0xa8) / v4 - v6) - 4;
            if (!(v10 > data_020a7ccc.mUnk_14 - 4 && v10 < data_020a7ccc.mUnk_08 && v11 > data_020a7ccc.mUnk_10 - 4 &&
                  v11 < data_020a7ccc.mUnk_04)) {
                func_02016d6c((struct Unk02016c84Y *) *(s32 *) ((u8 *) a0 + 0x29c), 1, v7 + 0x2e, 0);
            } else {
                func_02016d6c((struct Unk02016c84Y *) *(s32 *) ((u8 *) a0 + 0x29c), 1, v7 + 0x2e, 1);
                func_0201734c((struct Unk02016c84Y *) *(s32 *) ((u8 *) a0 + 0x29c), 1, v7 + 0x2e, v10, v11);
            }
        }
        v7++;
        v8 += 6;
    } while (v7 < *(s32 *) ((u8 *) a0 + 0xdc));
}

void UnkStruct_0204c264::func_0204e45c(UnkStruct_020422a4 *a1) {
    s32 v1;
    s32 v2;
    s32 i;

    for (i = 0; i < 3; i++) {
        func_02016d6c((struct Unk02016c84Y *) mUnk_29c, 1, i + 0x2b, 0);
    }
    v1 = a1->vfunc_74();
    if ((data_020b8a92[v1].mUnk_00 & 0x7f) != 4) {
        return;
    }
    v2 = func_020448dc(a1, v1);
    if (v2 < 0) {
        return;
    }
    for (i = 1; i < 4; i++) {
        if (v2 == func_020448dc(a1, func_0204e0f8(this, i))) {
            func_02016d6c((struct Unk02016c84Y *) mUnk_29c, 1, i + 0x2a, 1);
        }
    }
}

struct Unk02040e90_2 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 mUnk_04[0x94];
    /* 0098 */ s32 mUnk_98;
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ u8 pad_a0[0x4];
    /* 00a4 */ s32 mUnk_a4;
    /* 00a8 */ u8 pad_a8[0x2824];
    /* 28cc */ u8 mUnk_28cc[0x58];
    /* 2924 */ s32 mUnk_2924;
};

extern u8 data_020a7e8c[];
s32 func_02040e90(...);

struct Unk02040e90_2 *func_0204e524(struct Unk02040e90_2 *a0) {
    func_02040e90(a0);
    a0->mUnk_00 = data_020a7e8c;
    func_0200a82c(a0->mUnk_28cc);
    a0->mUnk_2924 = -1;
    return a0;
}
