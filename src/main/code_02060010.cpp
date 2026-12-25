#include "main/code_02060010.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_02019218.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02060b20.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02009488.h"
#include "main/code_02060000.h"

void func_02060010(u8 *a0) {
    func_020091b0(&data_020aa770, 0x10000e4);
    func_020091b0(&data_020aa770, 0x100010c);
}

s32 func_0206003c(s32 a0) {
    return 0;
}

void Unk0205f6d4::func_02060044(s32 a1, s32 a2) {
    mUnk_e4->func_02016d6c(1, a1, a2);
    mUnk_e4->func_02016d6c(1, a1 + 8, a2);
    func_02016fb8((struct Unk02016c84Y *) mUnk_e4, 1, a1 + 0x10, a2);
    func_02016fb8((struct Unk02016c84Y *) mUnk_e4, 1, a1 + 0x18, a2);
    func_02016fb8((struct Unk02016c84Y *) mUnk_e4, 1, a1 + 0x20, a2);
    if (mUnk_c4[a1] == 1) {
        mUnk_e4->func_02016d6c(1, 0x2d, a2);
    }
    if (a2 == 0) {
        func_020168ac((struct Unk02016750 *) mUnk_e4, 1, 0x29, 0, 0, a1 * 0x16 + 1, 0x50, 0xc);
    }
    if (a1 != 7) {
        return;
    }
    mUnk_e4->func_02016d6c(1, 0x28, a2);
}

struct Unk02060148 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 mUnk_c4[8];
    /* e4 */ struct Unk02016900_2 *mUnk_e4;
};

struct Unkov026_020e0330C_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_2 *mUnk_0c;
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

struct Unk02016d6c {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unk02013730_31 {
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

struct Unkov026_020d9b04 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020de274_2 {
    /* 00 */ struct Unk02016900_2 *mUnk_00;
    /* 04 */ struct Unk02016900_2 *mUnk_04;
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
    /* 34 */ struct Unkov026_020d1d9c_2 mUnk_34;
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

struct Unk0200a988 {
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
    /* 2c */ struct Unk02016900_2 *mUnk_2c;
    /* 30 */ u8 mUnk_30[0x28];
};

struct Unkov026_020e4520B {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_31 mUnk_08;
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
    /* 00a0 */ struct Unkov026_020e0330C_2 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988 mUnk_22e0;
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
    /* 23c8 */ struct Unk02016900_2 *mUnk_23c8;
    /* 23cc */ struct Unkov026_020de274_2 mUnk_23cc;
};

struct Unkov026_020e4520 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520B mUnk_20;
};

struct Unkov026_020e1f38_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520 mUnk_14;
};

struct Unk02016900_2 {
    /* 00 */ struct Unk020a20ec *mUnk_00;
    /* 04 */ struct Unk02016900_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_2 mUnk_74;
};

void func_02060148(struct Unk02060148 *a0, s32 a1, s32 a2) {
    if (a2 == 1) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_e4, 1, a1, 1);
        if (a0->mUnk_c4[a1] != 1) {
            return;
        }
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_e4, 1, 0x2d, 4);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_e4, 1, a1, 0);
    if (a0->mUnk_c4[a1] != 1) {
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_e4, 1, 0x2d, 3);
}

UnkStruct_020601cc::UnkStruct_020601cc() {}

UnkStruct_020601cc::~UnkStruct_020601cc() {}

void func_020601d4(s32 *a0, void *a1) {
    *a0 = (s32) a1;
}

struct Unk020601dcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 4 bytes smaller (0x1ac vs 0x1b0), the third screen setup drops the first store of mUnk_00
// = 0
void func_020601dc(u8 *a0) {
    u8 sp1c[32];
    struct Unk020601dcZ sp0;

    func_02009e34((struct Unk02009e34 *) sp1c);
    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) func_02073f6c)(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_0c = 1;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, (struct Unk02009e6c *) &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    func_02009e6c((struct Unk02009e34 *) sp1c, (struct Unk02009e6c *) &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    ((struct Unk02009e6c *) &sp0)->func_02009e6c_inline();
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, (struct Unk02009e6c *) &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, (struct Unk02009e6c *) &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1b00;
    func_02009e60(sp1c);
}

void func_0206038c(struct Unk0206038cZ *a0) {
    s32 v1;

    v1 = data_020aa2d4->mUnk_08;
    a0->mUnk_34 = 0;
    if (v1 == 0) {
        func_02018354((struct Unk02018354Y_2 *) a0->mUnk_00, 1, 0x136b, 0x1800, 0x1800, 0, 1, 0);
        func_02060bfc(a0);
        return;
    }
    a0->mUnk_14 = func_0205c418(&data_020bd32c, 0);
    func_02060b20((struct Unk020601d4_3 *) a0);
    func_02018354((struct Unk02018354Y_2 *) a0->mUnk_00, 1, 0x136b, 0x1800, 0x1800, 0, 1, 0);
    a0->mUnk_04 = 0;
}

struct Unk0200d3f4_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d29ec *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unk0200ac1c_5 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200d2f8 *mUnk_18;
    /* 1c */ struct Unk0200d3f4_5 mUnk_1c;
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

struct Unk020601d4_2 {
    /* 00 */ struct Unk02016900 *mUnk_00;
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
    /* 34 */ s32 mUnk_34;
};

s32 func_02060444(struct Unk020601d4_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (func_0201849c((struct Unk0201849cZ *) a0->mUnk_00) != 0) {
                v2 = a0->mUnk_1c << 1;
                a0->mUnk_08 = (int) ((struct Unk0200ac1c_5 *) func_02018cb0(
                    (struct Unk02018cb0X *) a0->mUnk_00, 1, 0x143a, 0x1439, v2 + 0x143b, v2 + 0x143c, 1, 1));
                v3 = a0->mUnk_28 << 2;
                a0->mUnk_0c = (int) ((struct Unk0200ac1c_5 *) func_02018cb0(
                    (struct Unk02018cb0X *) a0->mUnk_00, 1, v3 + 0xe02, v3 + 0xe01, v3 + 0xe03, v3 + 0xe04, 2, 1));
                v4 = a0->mUnk_20 << 2;
                a0->mUnk_10 = (int) ((struct Unk0200ac1c_5 *) func_02018cb0(
                    (struct Unk02018cb0X *) a0->mUnk_00, 1, v4 + 0xe4a, v4 + 0xe49, v4 + 0xe4b, v4 + 0xe4c, 2, 1));
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xb, a0->mUnk_24);
                a0->mUnk_04 = 1;
            }
            return 0;
        case 1:
            if (func_02018fc4((struct Unk02018fc4 *) a0->mUnk_00) == 0) {
                return 0;
            }
            func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xe, (void *) a0->mUnk_08, 0);
            func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xd, (void *) a0->mUnk_0c, 0);
            func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xc, (void *) a0->mUnk_10, 0);
            func_02060bfc(a0);
            func_02060d7c((s32 *) a0);
            func_02060e54((struct Unk02060e54Z *) a0);
            func_02060980((struct Unk0206084cZ *) a0, a0->mUnk_30);
            func_02061200(a0);
            a0->mUnk_04 = 2;
            return 1;
        case 3:
            return 1;
        default:
            return 0;
    }
}

void func_0206063c(s32 a0) {}

void func_02060640(struct Unk0206084cZ *a0) {
    a0->mUnk_08 = (struct Unk0200ac1c *) func_02018cb0((struct Unk02018cb0X *) a0->mUnk_00, 1, 0x143a, 0x1439, 0x143b,
                                                       0x143c, 1, 1);
    a0->mUnk_0c =
        (struct Unk0200ac1c *) func_02018cb0((struct Unk02018cb0X *) a0->mUnk_00, 1, 0xe02, 0xe01, 0xe03, 0xe04, 2, 1);
    a0->mUnk_10 =
        (struct Unk0200ac1c *) func_02018cb0((struct Unk02018cb0X *) a0->mUnk_00, 1, 0xe4a, 0xe49, 0xe4b, 0xe4c, 2, 1);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xe, a0->mUnk_08, 0);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xd, a0->mUnk_0c, 0);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 0xc, a0->mUnk_10, 0);
    func_02060d7c((s32 *) a0);
}

void func_02060750(struct Unk020601d4_2 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));

    a0->mUnk_14 = a1;
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016d6c(1, 0xb, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016fb8(1, 0xe, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016fb8(1, 0xd, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016fb8(1, 0xc, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016878(1, 1, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016878(1, 3, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016878(1, 5, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016878(1, 6, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016878(1, 7, 0);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016878(1, 0xa, 0);
    func_02060980((struct Unk0206084cZ *) a0, 0);
    v1 = a0->mUnk_14 == -1 ? 0 : 1;
    a0->mUnk_34 = v1;
}

void func_0206084c(struct Unk0206084cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0->mUnk_14 == -1) {
        a0->mUnk_34 = 0;
        return;
    }
    func_02060b20((struct Unk020601d4_3 *) a0);
    v1 = a0->mUnk_1c << 1;
    func_02019218((struct Unk02019218_2 *) a0->mUnk_00, 1, (struct Unk0200ac1c_2 *) a0->mUnk_08, 0x143a, 0x1439,
                  v1 + 0x143b, v1 + 0x143c, 1);
    v2 = a0->mUnk_28 << 2;
    func_02019218((struct Unk02019218_2 *) a0->mUnk_00, 1, (struct Unk0200ac1c_2 *) a0->mUnk_0c, v2 + 0xe02, v2 + 0xe01,
                  v2 + 0xe03, v2 + 0xe04, 2);
    v3 = a0->mUnk_20 << 2;
    func_02019218((struct Unk02019218_2 *) a0->mUnk_00, 1, (struct Unk0200ac1c_2 *) a0->mUnk_10, v3 + 0xe4a, v3 + 0xe49,
                  v3 + 0xe4b, v3 + 0xe4c, 2);
    func_02061200(a0);
    func_02060e54((struct Unk02060e54Z *) a0);
    func_02060980(a0, a0->mUnk_30);
    a0->mUnk_34 = 0;
}

void func_02060980(struct Unk0206084cZ *a0, s32 a1) {
    switch (a1) {
        case 0:
        case 1:
        case 2:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 0);
            break;
        case 3:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 1);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 3);
            break;
        case 4:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 1);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 2);
            break;
        case 5:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 1);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 1);
            break;
        case 6:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 1);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 0);
            break;
        case 7:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 1);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 1, 8, 4);
            break;
    }
}

s32 func_02060aa8(struct Unk02060e54Z *a0, s32 a1) {
    struct Unk0205f450 *v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = ((struct Unkov003_02106bbc_112 *) func_0205f25c(&data_020bd37c, a1))->mUnk_2e;
    v2 = func_0202272c((struct Unk0202272c *) &data_020bd444);
    for (v3 = 0; v3 < v2; v3++) {
        v4 = (struct Unk0205f450 *) func_0205f450(&data_020bd444, v3);
        if (v1 == ((struct Unkov003_02106bbc_112 *) func_0205f25c(&data_020bd37c, v4->mUnk_02))->mUnk_2e) {
            return v4->mUnk_00;
        }
    }
    return 0;
}
