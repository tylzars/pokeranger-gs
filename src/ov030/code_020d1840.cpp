#include "ov030/code_020d1840.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d5294_ov030.h"
#include "main/code_02016094.h"
#include "ov030/code_020d4640_ov030.h"
#include "unk_virtuals.h"

void func_ov030_020d1840(UnkStruct_ov030_020d0a8c *a0, struct Unk0200a910 *a1) {
    a1->func_0200a8e0();
    a1->func_0200a8f0();
    a1->func_0200a900();
}

struct Unkov030_020d1864 {
    /* 00000 */ u8 pad_00[0x1acc0];
    /* 1acc0 */ struct Unkov030_020d1864D *mUnk_1acc0;
    /* 1acc4 */ u8 pad_1acc4[0x48];
    /* 1ad0c */ struct Unkov030_020d1864E *mUnk_1ad0c;
};

struct Unkov030_020d5e20 {
    /* 00 */ struct Unkov030_020d05e0 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

struct Unk020aa714_3 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unkov030_020d1864D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov030_020d1864E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov030_020d1864(struct Unkov030_020d1864 *a0) {
    struct Unkov030_020d1864D **v1;
    struct Unkov030_020d1864E **v2;
    s32 v3;
    struct Unkov030_020d1864E **v4;

    func_ov030_020d08a8((struct Unkov030_020d08a8Z *) (*(struct Unkov030_020d5e20 *) &data_ov030_020d5e20).mUnk_00,
                        0x1000104);
    func_02008e30((struct Unk02008e30_2 *) ((struct Unk020aa714_3 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30_2 *) ((struct Unk020aa714_3 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    func_02006544((UnkStruct_020064ac *) &a0->mUnk_1acc0, 2, 4, 3);
    v1 = &a0->mUnk_1acc0;
    ((UnkVirtuals *) v1)->func_v2(1);
    func_02006818((UnkStruct_020064ac *) &a0->mUnk_1acc0, 0, 0x20, 4, 0, 0x16, 0x100, -1, 0, 0xe, 0x1000115, 0);
    func_02006544((UnkStruct_020064ac *) &a0->mUnk_1ad0c, 2, 5, 3);
    v2 = &a0->mUnk_1ad0c;
    ((UnkVirtuals *) v2)->func_v2(3);
    func_02006818((UnkStruct_020064ac *) &a0->mUnk_1ad0c, 0, 0xa, 3, 0xb, 0x14, 1, -1, 0, 0xe, 0x1000115, 0);
    func_02006818((UnkStruct_020064ac *) &a0->mUnk_1ad0c, 1, 0xd, 3, 1, 1, 0x1f, -1, 0, 0xe, 0x1000115, 0);
    v3 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000104, 0x25);
    v4 = &a0->mUnk_1ad0c;
    ((UnkVirtuals *) v4)->func_v3(1, 0x33, 7, 3, v3, 1);
    func_02006818((UnkStruct_020064ac *) &a0->mUnk_1ad0c, 2, 0xb, 3, 0xf, 2, 0x46, -1, 0, 0xe, 0x1000115, 0);
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0xc | 0x4400;
}

static inline void func_ov030_020d1ad0_inline2(UnkStruct_0200ab40 *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 b = func_0200ac1c((struct Unk0200ac1c *) a0, 0, 0, *a1, 0);
    s32 c = func_0200aca8((struct Unk0200aca8Z *) a0, 0, 0, *a2, a3);
    *a1 += b;
    func_0200abe0(a0);
    func_0200abec((s32) a0);
    *a2 += c;
}

static inline void func_ov030_020d1ad0_inline(struct Unkov030_020d0f5c *a0, s32 a1, s32 a2) {
    a0->mUnk_8c.mUnk_00 = 0;
    a0->mUnk_8c.mUnk_04 = a1;
    a0->mUnk_8c.mUnk_08 = a2;
}

// non-matching: size: 4 bytes larger (0x400 vs 0x3fc); 56 words differ (first +0xf4)
void func_ov030_020d1ad0(UnkStruct_ov030_020d0a8c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200b0dc(&a0->mUnk_1a900[0].mUnk_38, 0xa69);
    func_0200b0dc(&a0->mUnk_1a900[0].mUnk_54, 0xa6a);
    func_0200b0dc(&a0->mUnk_1a900[0], 0xa6b);
    func_0200b0dc(&a0->mUnk_1a900[0].mUnk_1c, 0xa6c);
    func_0200b0dc(&a0->mUnk_1a900[1].mUnk_38, 0xa01);
    func_0200b0dc(&a0->mUnk_1a900[1].mUnk_54, 0xa02);
    func_0200b0dc(&a0->mUnk_1a900[1], 0xa03);
    func_0200b0dc(&a0->mUnk_1a900[1].mUnk_1c, 0xa04);
    func_0200b0dc(&a0->mUnk_1a900[2].mUnk_38, 0x259f);
    func_0200b0dc(&a0->mUnk_1a900[2].mUnk_54, 0x259e);
    func_0200b0dc(&a0->mUnk_1a900[2], 0x25a0);
    func_0200b0dc(&a0->mUnk_1a900[2].mUnk_1c, 0x25a1);
    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    func_ov030_020d1ad0_inline2(&a0->mUnk_1a900[0], &v1, &v2, 0x40);
    func_ov030_020d1ad0_inline2(&a0->mUnk_1a900[1], &v1, &v2, 0x20);
    func_0200ac1c((struct Unk0200ac1c *) &a0->mUnk_1a900[2], 0, 0, v1, 0);
    func_0200aca8((struct Unk0200aca8Z *) &a0->mUnk_1a900[2], 0, 0, 0x1e0, 0x20);
    func_0200abe0(&a0->mUnk_1a900[2]);
    func_0200abec((s32) &a0->mUnk_1a900[2]);
    a0->mUnk_1adb0[0].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &a0->mUnk_1a900[0];
    func_ov030_020d1ad0_inline(&a0->mUnk_1adb0[0], 0xec000, 0x28000);
    a0->mUnk_1adb0[0].mUnk_8c.mUnk_3c = 0;
    a0->mUnk_1adb0[0].mUnk_8c.mUnk_38 = 0;
    a0->mUnk_1adb0[0].mUnk_00 = 1;
    a0->mUnk_1adb0[1].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &a0->mUnk_1a900[0];
    func_ov030_020d1ad0_inline(&a0->mUnk_1adb0[1], 0xec000, 0x88000);
    a0->mUnk_1adb0[1].mUnk_8c.mUnk_3c = 0;
    a0->mUnk_1adb0[1].mUnk_8c.mUnk_38 = 0;
    a0->mUnk_1adb0[1].mUnk_00 = 1;
    if (a0->mUnk_1b200 != 0) {
        a0->mUnk_1adb0[2].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &a0->mUnk_1a900[0];
        func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[2].mUnk_04, 6, 0x1000, 0);
        func_ov030_020d1ad0_inline(&a0->mUnk_1adb0[2], 0xec000,
                                   (s32) (((s64) (a0->mUnk_1b1fc << 0x12) << 0xc) / (a0->mUnk_1b200 << 0xc)) + 0x38000);
        a0->mUnk_1adb0[2].mUnk_8c.mUnk_3c = 0;
        a0->mUnk_1adb0[2].mUnk_8c.mUnk_38 = 0;
        a0->mUnk_1adb0[2].mUnk_00 = 1;
        func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[0].mUnk_04, 1, 0x1000, 0);
        func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[1].mUnk_04, 4, 0x1000, 0);
    } else {
        func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[0].mUnk_04, 0, 0x1000, 0);
        func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[1].mUnk_04, 3, 0x1000, 0);
    }
    a0->mUnk_1adb0[3].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &a0->mUnk_1a900[1];
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[3].mUnk_04, 0, 0x1000, 0);
    func_ov030_020d1ad0_inline(&a0->mUnk_1adb0[3], 0xe6000, 0x2000);
    a0->mUnk_1adb0[3].mUnk_8c.mUnk_3c = 0;
    a0->mUnk_1adb0[3].mUnk_8c.mUnk_38 = 0;
    a0->mUnk_1adb0[3].mUnk_00 = 1;
    a0->mUnk_1adb0[4].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &a0->mUnk_1a900[2];
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_1adb0[4].mUnk_04, 0, 0x1000, 0);
    func_ov030_020d1ad0_inline(&a0->mUnk_1adb0[4], a0->mUnk_1b1f4 * 0x30000 + 0x17000,
                               a0->mUnk_1b1f8 * 0x38000 + 0x27000);
    a0->mUnk_1adb0[4].mUnk_8c.mUnk_3c = 0;
    a0->mUnk_1adb0[4].mUnk_8c.mUnk_38 = 0;
    a0->mUnk_1adb0[4].mUnk_00 = 1;
}

void func_ov030_020d1ecc(struct Unkov030_020d1ecc *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov030_020d5384 *v3;

    v1 = a1;
    v2 = v1 + 8;
    if (v1 >= v2) {
        return;
    }
    v3 = &a0->mUnk_c50[v1];
    do {
        if (v1 < a0->mUnk_1b1ec) {
            func_ov030_020d5384(v3);
        }
        v1++;
        v3++;
    } while (v1 < v2);
}

void func_ov030_020d1f18(struct Unkov030_020d1f18W *a0, s32 a1) {
    void *v1 = &data_020aa770;
    void *v2;
    s32 v3;
    s32 v4;
    u8 v5[16];

    if (a1 < a0->mUnk_1b1ec) {
        v3 = a0->mUnk_188c[a0->mUnk_1b1f0].mUnk_00;
        v4 = func_ov030_020d0968(data_ov030_020d5ed0, v3);
        if (v4 == 0) {
            v4 = func_0205e3b0(&data_020bd32c);
        }
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x100010c,
                           ((struct Unkov003_02106bbc_112 *) func_0205f25c(&data_020bd37c, v4))->mUnk_2e);
        a0->mUnk_1ad0c.func_v7(2, 0);
        func_02006448((s8 *) v2, v5, -1);
        a0->mUnk_1ad0c.func_v3(2, 0x2c, 5, 1, v5, 1);
        s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
        if (v6 == 1) {
            v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x1000104, 0x26);
            a0->mUnk_1ad0c.func_v7(0, 0);
            a0->mUnk_1ad0c.func_v3(0, 0x28, 6, 1, v2, 1);
        }
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x1000104, func_ov030_020d09ac(data_ov030_020d5ed0, v3));
        a0->mUnk_1acc0.func_v7(0, 0);
        a0->mUnk_1acc0.func_v3(0, 0x80, 0, 1, v2, 1);
        return;
    }
    s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
    if (v6 == 1) {
        a0->mUnk_1ad0c.func_v7(2, 0);
        a0->mUnk_1acc0.func_v7(0, 0);
        a0->mUnk_1acc0.func_v3(0, 0x80, 0, 1, func_0200918c(v1, (struct Unk02026704Y *) 0x1000104, 0x28), 1);
        v2 = func_0200918c(v1, (struct Unk02026704Y *) 0x1000104, 0x29);
        a0->mUnk_1ad0c.func_v7(0, 0);
        a0->mUnk_1ad0c.func_v3(0, 0x28, 6, 1, v2, 1);
    }
}

struct Unkov030_020d21e8Z {
    /* 000 */ s32 pad_00[781];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
    /* c3c */ s32 mUnk_c3c;
    /* c40 */ s32 pad_c40[68];
};

struct Unkov030_020d21e8Y {
    /* 00000 */ s32 pad_00[4];
    /* 00010 */ u8 mUnk_10[0xc34];
    /* 00c44 */ s32 mUnk_c44;
    /* 00c48 */ s32 mUnk_c48;
    /* 00c4c */ s32 pad_c4c[1];
    /* 00c50 */ struct Unkov030_020d21e8Z mUnk_c50[31];
    /* 1a900 */ s32 pad_1a900[571];
    /* 1b1ec */ s32 mUnk_1b1ec;
    /* 1b1f0 */ s32 mUnk_1b1f0;
};

struct Unkov030_020d21e8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched: 12 words differ (first +0x2c)
void func_ov030_020d21e8(struct Unkov030_020d21e8Y *a0) {
    s32 v1;
    struct Unkov030_020d21e8Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1b1f0;
    if (v1 >= a0->mUnk_1b1ec) {
        return;
    }
    v2 = &a0->mUnk_c50[v1];
    v3 = v2->mUnk_c34;
    v5 = v2->mUnk_c3c;
    v4 = v2->mUnk_c38;
    a0->mUnk_c48 = v4;
    a0->mUnk_c44 = v3;
    v6 = (*(struct Unkov030_020d21e8X *) &data_020bd32c).mUnk_00 +
         ((*(struct Unkov030_020d21e8X *) &data_020bd32c).mUnk_04 << 2);
    ((s32(*)(...)) func_ov030_020d5038)(a0->mUnk_10, v6 + 0x1f0c + (v5 << 9), *(u8 *) ((u8 *) v6 + v5 + 0x5d0c), v6, v3,
                                        v4);
}
