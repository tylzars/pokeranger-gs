#include "ov026/code_020e2a08_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d0d84_ov026.h"
#include "main/code_02045bb4.h"
#include "ov026/code_020dd72c.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "code_020744a4.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02019218.h"

void UnkStruct_020e0d54::func_ov026_020e2a08() {
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0xe, 1);
    mUnk_25d0->func_ov026_020d1478(1);
    func_02016750((struct Unk02016750 *) ((s32) this + 0x10), 0, 6,
                  func_0200918c((void *) (*(s32 *) ((u8 *) this + 0x2398)), (struct Unk02026704Y *) 0x10000f6, 1), 0, 0,
                  3, 0, 0);
}

struct Unkov026_020e2a84 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x22c];
    /* 25c8 */ struct Unkov026_020d065c *mUnk_25c8;
};

void func_ov026_020e2a84(struct Unkov026_020e2a84 *a0) {
    ((UnkStruct_ov026_020d0448 *) a0->mUnk_25c8)->func_ov026_020d070c(1);
    func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, 7,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f6, 2), 0, 0, 3,
                  0, 0);
}

struct Unkov026_020e2aec {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x230];
    /* 25cc */ struct Unkov028_020dd188 *mUnk_25cc;
};

void func_ov026_020e2aec(struct Unkov026_020e2aec *a0) {
    ((UnkStruct_020d099c *) a0->mUnk_25cc)->func_ov026_020d0c50(1);
    func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, 8,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f6, 0x11), 0, 0,
                  3, 0, 0);
}

void UnkStruct_020e0d54::func_ov026_020e2b54() {
    func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 0x20, 0);
}

struct Unk0204b7b4B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B mUnk_0c[1];
};

struct Unk020b99f8 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_2 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov026_020e2b70 {
    /* 0000 */ u8 pad_00[0x23c8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ u8 pad_23cc[0xb8];
    /* 2484 */ u8 mUnk_2484[0x4];
};

struct Unk020b974c_2 {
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

s32 func_ov026_020e2b70(struct Unkov026_020e2b70 *a0) {
    struct Unk020b99f8 *v1;

    v1 = (*(struct Unk020b99f8 **) &data_020b99f8);
    if (a0->mUnk_23c8 > 1 && func_ov026_020de3b4((s32) a0->mUnk_2484) != 0 && v1 &&
        (*(struct Unk020b974c_2 *) &data_020b974c).mUnk_194 == 0) {
        return 1;
    }
    return 0;
}

struct Unkov026_020e2bc8B {
    /* 00 */ u8 pad_00[0x8];
};

struct Unk0201b440_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov026_020e2bc8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020aa770 *mUnk_08;
    /* 0c */ struct Unk0201b440_2 mUnk_0c;
    /* 20 */ struct Unkov026_020e2bc8B mUnk_20;
    /* 28 */ u8 pad_28[0x38];
    /* 60 */ struct Unkov026_020e2bc8B mUnk_60;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70[0x20];
    /* 90 */ u8 mUnk_90[0x20];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

extern u8 data_ov026_020e6c90[];

struct Unkov026_020e2bc8 *func_ov026_020e2bc8(struct Unkov026_020e2bc8 *a0) {
    struct Unkov026_020e2bc8B *v2;
    struct Unkov026_020e2bc8B *v1;

    a0->mUnk_00 = data_ov026_020e6c90;
    a0->mUnk_04 = 0;
    func_0201b440((struct Unk0201b440 *) &a0->mUnk_0c);
    v1 = &a0->mUnk_20;
    v2 = &a0->mUnk_60;
    do {
        func_ov026_020d1f9c((struct Unkov026_020d1f9c *) v1);
        v1++;
    } while (v1 < v2);
    a0->mUnk_6c = 0;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 3;
    ((s32(*)(...)) MI_CpuFill8)(v2, 0, 0xc);
    ((s32(*)(...)) MI_CpuFill8)(a0->mUnk_70, 0, 0x20);
    ((s32(*)(...)) MI_CpuFill8)(a0->mUnk_90, 0, 0x20);
    a0->mUnk_08 = &data_020aa770;
    return a0;
}

s32 func_ov026_020e2c5c(s32 a0) {
    func_0201b46c(a0 + 0xc);
    return a0;
}

struct Unk02009064_6 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_6 *mUnk_28;
    /* 2c */ struct Unk02009064_6 *mUnk_2c;
};

s32 func_ov026_020e2c74(s32 a0) {
    func_0201b46c(a0 + 0xc);
    func_0200119c((void *) a0);
    return a0;
}

void func_ov026_020e2c94(s32 a0) {
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1f00;
}

struct Unkov026_020e2cb0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov026_020e2cb0Y {
    /* 00 */ struct Unkov026_020e2cb0Z mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[25];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 pad_70[16];
    /* b0 */ s32 mUnk_b0;
};

s32 func_ov026_020e3294(...);

void func_ov026_020e2cb0(struct Unkov026_020e2cb0Y *a0, s32 a1, s32 *a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov026_020e2cb0Z *v3;

    a0->mUnk_04 = a1;
    v1 = 0;
    if (a3 > 0) {
        do {
            v2 = a2[v1];
            v3 = &a0->mUnk_00[v1];
            v1++;
            *(s32 *) ((u8 *) v3 + 0x60) = v2;
        } while (v1 < a3);
    }
    a0->mUnk_6c = a3;
    ((s32(*)(...)) func_02018354)(a0->mUnk_04, 1, 0x13b2, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3294(a0);
    ((UnkStruct_ov026_020e2c5c *) a0)->func_ov026_020e335c();
    ((UnkStruct_ov026_020e2c5c *) a0)->func_ov026_020e34a8();
    G2x_SetBlendAlpha_((vu16 *) 0x4001050, 5, 0xe, 9, 7);
    a0->mUnk_b0 = 1;
}

void func_ov026_020e2d60(s32 a0) {}

struct Unkov026_020e2d64 *func_ov026_020e2d64(struct Unkov026_020e2d64Z *a0) {
    return &a0->mUnk_20;
}

void func_ov026_020e2d6c(struct Unkov026_020e2d6cY *a0, struct Unkov026_020e2d6cX a1) {
    a0->mUnk_20 = a1.mUnk_00;
}

s32 func_ov026_020e2da8(s32 *a0) {
    return 0x1c;
}

void UnkStruct_ov026_020e2c5c::func_ov026_020e2db0(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v4 = 0;
    v1 = 0x18;
    v2 = 0x38;
    for (v5 = 0; v5 < mUnk_6c; v5++) {
        struct Unkov026_020d1e50Z v6;
        s32 v7;

        v7 = mUnk_60[v5];
        if (mUnk_b0 != 0 || (a1 != mUnk_b4 && (v5 == a1 || v5 == mUnk_b4))) {
            s32 v8 = v5 * 3 + 0xc;

            if (v5 == a1) {
                v8 = v5 * 3 + 0x15;
            }
            for (s32 v9 = 0; v9 < 3; v9++) {
                mUnk_04->func_02016900(1, v8 + v9);
            }
            if (v5 == a1) {
                mUnk_04->func_02016878(1, v5 + 1, 0);
                mUnk_04->func_02016750(1, v5 + 0x1d, data_020b99f8->func_020445fc(v7), 0x20, 1, 0xb, 1, 0);
            } else {
                mUnk_04->func_02016878(1, v5 + 0x1d, 0);
                mUnk_04->func_02016750(1, v5 + 1, data_020b99f8->func_020445fc(v7), 0x20, 1, 0xb, 1, 0);
            }
        }
        func_ov026_020d1fac(&v6, mUnk_20, v7);
        for (v3 = 0; v3 < func_ov026_020d1f34(&v6); v3++) {
            s32 v10;
            s32 v11;
            Unk0205f25c *v12;
            s32 v13;
            s32 v14;

            v10 = func_ov026_020d1f3c(&v6, v3);
            v11 = func_02062858(v10);
            v12 = data_020bd37c.func_0205f25c(v10);
            v13 = v12->mUnk_3c << 2;
            mUnk_04->func_02019218(1, mUnk_70[v4], v13 + 0xe7a, v13 + 0xe79, v13 + 0xe7b, v13 + 0xe7c, 1);
            v14 = v12->mUnk_32 << 2;
            mUnk_04->func_02019218(1, mUnk_90[v4], v14 + 0xe02, v14 + 0xe01, v14 + 0xe03, v14 + 0xe04, -2);
            func_02016fb8((struct Unk02016c84Y *) mUnk_04, 1, v4 + 4, 1);
            mUnk_04->func_0201734c(1, v4 + 4, v1, v2);
            func_02016fb8((struct Unk02016c84Y *) mUnk_04, 1, v4 + 0xc, 1);
            mUnk_04->func_0201734c(1, v4 + 0xc, v1 + 0x18, v2);
            mUnk_04->func_02016d6c(1, v4 + 0x14, func_0205dff8(&data_020bd32c, v11) == 0);
            mUnk_04->func_0201734c(1, v4 + 0x14, v1 + 0x10, v2 + 4);
            if (v5 == a1) {
                func_02017090((struct Unk02017090Y *) mUnk_04, 1, v4 + 4);
                func_02017090((struct Unk02017090Y *) mUnk_04, 1, v4 + 0xc);
                func_02016ed0((struct Unk02016c84Y *) mUnk_04, 1, v4 + 0x14);
            } else {
                func_0201704c((struct Unk0201704cX *) mUnk_04, 1, v4 + 4);
                func_0201704c((struct Unk0201704cX *) mUnk_04, 1, v4 + 0xc);
                func_02016e8c((struct Unk02016c84Y *) mUnk_04, 1, v4 + 0x14);
            }
            func_ov026_020e3550(v7, v1 / 8, v2 / 8);
            v4++;
            v2 += 0x10;
        }
        v1 += 0x50;
        v2 = 0x38;
    }
    for (; v4 < 8; v4++) {
        func_02016fb8((struct Unk02016c84Y *) mUnk_04, 1, v4 + 4, 0);
        func_02016fb8((struct Unk02016c84Y *) mUnk_04, 1, v4 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v4 + 0x14, 0);
    }
    mUnk_b4 = a1;
    mUnk_b0 = 0;
}

void UnkStruct_ov026_020e2c5c::func_ov026_020e3220() {
    s32 v1;

    func_ov026_020e3504();
    for (v1 = 0; v1 < 8; v1++) {
        func_02016fb8((struct Unk02016c84Y *) mUnk_04, 1, v1 + 4, 0);
        func_02016fb8((struct Unk02016c84Y *) mUnk_04, 1, v1 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v1 + 0x14, 0);
    }
}

struct Unk0200b8f8_2 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_3 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_3 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_3 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_2 mUnk_34;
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

struct Unkov002_02117438_3 {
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

struct Unkov026_020e2db0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[6];
    /* 20 */ u8 mUnk_20[0x40];
    /* 60 */ s32 mUnk_60[3];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70[8];
    /* 90 */ s32 mUnk_90[8];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

void *func_020445fc(...);
s32 func_ov026_020d1fac(...);
s32 func_ov026_020e3550(...);

struct Unkov026_020e2cb0 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ u8 pad_0c[0x60];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70[8];
    /* 90 */ s32 mUnk_90[8];
    /* b0 */ s32 mUnk_b0;
};

// non-matching: order: 3 words differ (first +0x14)
void func_ov026_020e3294(struct Unkov026_020e2cb0 *a0) {
    s32 v4;
    s32 v2;
    s32 v3;
    s32 v1;

    ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, 0, 0, 0x1000115, -1, -1);
    v2 = 0;
    for (v1 = 1; v2 < 3; v1++) {
        ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, v2 + 0x1d, v1, 0x1000115, -1, -1);
        v2++;
    }
    v3 = 0;
    v4 = 0;
    for (; v4 < 3; v4++) {
        ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, v4 + 1, v3, 0x1000115, -1, -1);
        v3++;
    }
}

void UnkStruct_ov026_020e2c5c::func_ov026_020e34a8() {
    mUnk_04->func_02016750(1, 0, (const char *) func_0200918c(mUnk_08, (struct Unk02026704Y *) 0x10000f6, 6), 0x38, 6,
                           3, 1, 0);
}

struct Unkov026_020e3220 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
    /* 60 */ s32 mUnk_60[3];
    /* 6c */ s32 mUnk_6c;
};

void func_ov026_020e3504(struct Unkov026_020e3220 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a0->mUnk_6c <= 0) {
        return;
    }
    do {
        v2 = a0->mUnk_60[v1] * 3;
        func_02016900(a0->mUnk_04, 1, v2 + v1);
        v1++;
    } while (v1 < a0->mUnk_6c);
}

void func_ov026_020e3550(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = (u16) ((a1 << 1) + 0x18);
    ((s32(*)(...)) func_0201b470)(a0 + 0xc, 1, 3, 0, v1, 6, 2, a2, a3);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0xc));
}
