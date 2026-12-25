#include "ov008/code_020d28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov008/code_020d34b0.h"
#include "main/code_0205c000.h"
#include "main/code_02041f14.h"
#include "main/code_0205d0e8.h"
#include "ov008/code_020d0ef4.h"
#include "main/code_02016d6c.h"

// non-matching: order: 26 words differ (first +0xc4)
void UnkStruct_ov008_020d00c0::func_ov008_020d28a4(s32 a1) {
    s32 v1;
    u8 b20[4];

    v1 = 0;
    mUnk_2b88 = v1;
    mUnk_2b90 = v1;
    mUnk_2b8c = v1;
    if (mUnk_2b84 > 0) {
        do {
            mUnk_23b4[v1] = -1;
            v1++;
        } while (v1 < mUnk_2b84);
    }
    func_02017c94((s32 *) (&mUnk_2c));
    switch (a1) {
        case 0:
            func_ov008_020d2a84(this, mUnk_18);
            break;
        case 1:
            func_ov008_020d2b4c(this, mUnk_18);
            break;
        case 2:
            func_ov008_020d2db8(this, mUnk_18);
            break;
        case 3:
            func_ov008_020d2e78(this, mUnk_18);
            break;
    }
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0xe, 0);
    func_02016878((struct Unk02016750 *) (&mUnk_2c), 0, 0xf, 0);
    if (mUnk_14 == 0) {
        func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xe,
                      func_0200918c((&data_020aa770), (struct Unk02026704Y *) 0x1000105, 6), 0x28, 2, 5, 1, 0);
    } else {
        func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xe,
                      func_0200918c((&data_020aa770), (struct Unk02026704Y *) 0x1000105, 8), 0x28, 2, 5, 1, 0);
    }
    OS_SPrintf((char *) b20, (char *) data_ov008_020d4440, mUnk_2b8c);
    func_02016750((struct Unk02016750 *) (&mUnk_2c), 0, 0xf, b20, 0x10, 2, 5, 1, 0);
    mUnk_2b90 = mUnk_23b4[0];
}

struct Unkov002_02117438_10 {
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

struct Unk0205f450_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

// non-matching: regs: 6 words differ (first +0x2c)
void func_ov008_020d2a84(UnkStruct_ov008_020d00c0 *a0, s32 a1) {
    s32 *v4;
    s32 *v3;
    struct Unk0205f450_2 *v5;
    s32 v6;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    if (a0->mUnk_2b84 > 0) {
        v3 = &a0->mUnk_2b8c;
        v4 = &a0->mUnk_2b88;
        do {
            v5 = ((struct Unk0205f450_2 * (*) (...)) func_0205f450)(((u8 *) &data_020bd444), v2);
            v6 = *((u8 * (*) (...)) func_0205d9b8)(
                (&data_020bd32c),
                ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v5->mUnk_02)
                    ->mUnk_2e);
            a0->mUnk_23b4[a0->mUnk_2b88] = v5->mUnk_02;
            v2++;
            *v4 = *v4 + 1;
            if (v6 > 0) {
                v1 = a0->mUnk_2b88;
            }
            if (v6 > 2) {
                *v3 = *v3 + 1;
            }
        } while (v2 < a0->mUnk_2b84);
    }
    a0->mUnk_2b88 = v1;
    a0->mUnk_2b94 = a0->mUnk_2b8c;
}

struct Unk0205f4b0_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

// non-matching: regs: 27 words differ (first +0x30)
void func_ov008_020d2b4c(UnkStruct_ov008_020d00c0 *a0, s32 a1) {
    s32 v1;
    s32 *v2;
    s32 *v3;
    struct Unk0205f4b0_2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = 0;
    if (a0->mUnk_2b84 <= 0) {
        return;
    }
    v2 = &a0->mUnk_2b88;
    v3 = &a0->mUnk_2b8c;
    do {
        v4 = ((struct Unk0205f4b0_2 * (*) (...)) func_0205f4b0)(((u8 *) &data_020bd46c), v1);
        v5 = ((s32(*)(...)) func_0205eb40)((&data_020bd32c));
        switch (v5) {
            case 1:
                v6 = *((u8 * (*) (...)) func_0205d9b8)(
                    (&data_020bd32c),
                    ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4->mUnk_00)
                        ->mUnk_2e);
                if (v6 > 0 && a1 == v4->mUnk_02) {
                    a0->mUnk_23b4[a0->mUnk_2b88] = v4->mUnk_00;
                    *v2 = *v2 + 1;
                    *v3 = *v3 + 1;
                }
                break;
            case 2:
                v7 = *((u8 * (*) (...)) func_0205d9b8)(
                    (&data_020bd32c),
                    ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4->mUnk_04)
                        ->mUnk_2e);
                if (v7 > 0 && a1 == v4->mUnk_06) {
                    a0->mUnk_23b4[a0->mUnk_2b88] = v4->mUnk_04;
                    *v2 = *v2 + 1;
                    *v3 = *v3 + 1;
                }
                break;
            case 3:
                v8 = *((u8 * (*) (...)) func_0205d9b8)(
                    (&data_020bd32c),
                    ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4->mUnk_08)
                        ->mUnk_2e);
                if (v8 > 0 && a1 == v4->mUnk_0a) {
                    a0->mUnk_23b4[a0->mUnk_2b88] = v4->mUnk_08;
                    *v2 = *v2 + 1;
                    *v3 = *v3 + 1;
                }
                break;
            case 4:
                v9 = *((u8 * (*) (...)) func_0205d9b8)(
                    (&data_020bd32c),
                    ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4->mUnk_0c)
                        ->mUnk_2e);
                if (v9 > 0 && a1 == v4->mUnk_0e) {
                    a0->mUnk_23b4[a0->mUnk_2b88] = v4->mUnk_0c;
                    *v2 = *v2 + 1;
                    *v3 = *v3 + 1;
                }
                break;
            case 5:
                v10 = *((u8 * (*) (...)) func_0205d9b8)(
                    (&data_020bd32c),
                    ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4->mUnk_10)
                        ->mUnk_2e);
                if (v10 > 0 && a1 == v4->mUnk_12) {
                    a0->mUnk_23b4[a0->mUnk_2b88] = v4->mUnk_10;
                    *v2 = *v2 + 1;
                    *v3 = *v3 + 1;
                }
                break;
        }
        v1++;
    } while (v1 < a0->mUnk_2b84);
}

// non-matching: regs: 12 words differ (first +0x28)
void func_ov008_020d2db8(UnkStruct_ov008_020d00c0 *a0, s32 a1) {
    s32 *v2;
    s32 *v3;
    struct Unk0205f450_2 *v4;
    struct Unkov002_02117438_10 *v5;
    s32 v6;

    s32 v1 = 0;
    if (a0->mUnk_2b84 <= 0) {
        return;
    }
    v2 = &a0->mUnk_2b88;
    v3 = &a0->mUnk_2b8c;
    do {
        v4 = ((struct Unk0205f450_2 * (*) (...)) func_0205f450)(((u8 *) &data_020bd444), v1);
        v5 = ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4->mUnk_02);
        v6 = *((u8 * (*) (...)) func_0205d9b8)((&data_020bd32c), v5->mUnk_2e);
        if (v6 > 2 && a1 == v5->mUnk_32) {
            a0->mUnk_23b4[a0->mUnk_2b88] = v4->mUnk_02;
            *v2 = *v2 + 1;
            *v3 = *v3 + 1;
        }
        v1++;
    } while (v1 < a0->mUnk_2b84);
}

struct Unkov008_020d2e78Z {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov008_020d2e78Y {
    /* 00 */ s32 mUnk_00[30];
};

struct Unkov008_020d2e78X {
    /* 00 */ struct Unkov008_020d2e78Y mUnk_00[6];
};

// non-matching: regs: 35 words differ (first +0xc)
void func_ov008_020d2e78(UnkStruct_ov008_020d00c0 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov008_020d2e78Z *v2;
    s32 *v3;
    s32 *v4;
    struct Unk0205f450_2 *v5;
    struct Unkov002_02117438_10 *v6;
    s32 v7;
    s32 v8;
    s32 v10;
    struct Unkov008_020d2e78Y *v11;
    s32 v12;
    s32 v14;
    struct Unkov008_020d2e78Z sp0;
    struct Unkov008_020d2e78X sp18;

    v1 = 0;
    v2 = &sp0;
    v2->mUnk_00[0] = v1;
    v2->mUnk_04 = v1;
    v2->mUnk_08 = v1;
    v2->mUnk_0c = v1;
    v2->mUnk_10 = v1;
    v2->mUnk_14 = v1;
    if (a0->mUnk_2b84 > 0) {
        v3 = &a0->mUnk_2b88;
        v4 = &a0->mUnk_2b8c;
        do {
            v5 = ((struct Unk0205f450_2 * (*) (...)) func_0205f450)(((u8 *) &data_020bd444), v1);
            v6 = ((struct Unkov002_02117438_10 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v5->mUnk_02);
            v7 = *((u8 * (*) (...)) func_0205d9b8)((&data_020bd32c), v6->mUnk_2e);
            if (v7 > 2 && a1 == v6->mUnk_30) {
                v8 = v6->mUnk_31;
                sp18.mUnk_00[v8].mUnk_00[sp0.mUnk_00[v8]] = v5->mUnk_02;
                sp0.mUnk_00[v8] = sp0.mUnk_00[v8] + 1;
                *v3 = *v3 + 1;
                *v4 = *v4 + 1;
            }
            v1++;
        } while (v1 < a0->mUnk_2b84);
    }
    v10 = 0;
    v11 = &sp18.mUnk_00[0];
    v12 = 0;
    do {
        v14 = 0;
        if ((&sp0)->mUnk_00[v12] > 0) {
            do {
                a0->mUnk_23b4[v10] = v11->mUnk_00[v14];
                v14++;
                v10++;
            } while (v14 < (&sp0)->mUnk_00[v12]);
        }
        v12++;
        v11++;
    } while (v12 < 6);
}

s32 func_ov008_020d2fcc(struct Unkov008_020d2fccZ *a0, s32 a1) {
    s32 v1;
    struct Unk0205f450 *v2;

    for (v1 = 0; v1 < a0->mUnk_2b84; v1++) {
        v2 = (struct Unk0205f450 *) func_0205f450(&data_020bd444, v1);
        if (a1 == v2->mUnk_02) {
            return v2->mUnk_00;
        }
    }
    return 0;
}

struct Unk02013730_47 {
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

struct Unkov026_020d9b04B_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_9 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_7 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_7 *mUnk_0c;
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

struct Unk02016d6c_6 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_15 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_16 mUnk_04;
    /* 0c */ struct Unk0200d3f4_17 mUnk_0c;
};

struct Unk0200a988_12 {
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
    /* 2c */ struct Unk02016900_7 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_15 mUnk_30;
};

struct Unkov026_020e4520C_6 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_47 mUnk_08;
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
    /* 00a0 */ struct Unkov026_020e0330C_7 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_6 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_12 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_10 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_6 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_6 mUnk_20;
};

struct Unkov026_020e1f38_7 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_6 mUnk_14;
};

struct Unk02016900_7 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_7 mUnk_74;
};

struct Unkov008_020d3024 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x4];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ u8 pad_24[0x8];
    /* 002c */ struct Unk02016900_7 mUnk_2c;
    /* 2648 */ u8 pad_2648[0x588];
    /* 2bd0 */ s32 mUnk_2bd0;
    /* 2bd4 */ u8 pad_2bd4[0x4];
    /* 2bd8 */ s32 mUnk_2bd8;
};

s32 func_ov008_020d30fc(...);
s32 func_ov008_020d37f0(...);
s32 func_ov008_020d3b20(...);

void func_ov008_020d3024(struct Unkov008_020d3024 *a0) {
    s32 v1;

    a0->mUnk_20 = 0;
    ((s32(*)(...)) func_02017548)(&a0->mUnk_2c, 0, 0xb);
    ((s32(*)(...)) func_02017548)(&a0->mUnk_2c, 0, 0xc);
    a0->mUnk_2bd8 = 1;
    v1 = a0->mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d30fc(a0);
            break;
        case 1:
            ((s32(*)(...)) func_ov008_020d34b0)(a0);
            break;
        case 2:
            func_ov008_020d37f0(a0);
            break;
        case 3:
            func_ov008_020d3b20(a0);
            break;
    }
}

void UnkStruct_ov008_020d00c0::func_ov008_020d30ac() {
    s32 v1;

    mUnk_2bd8 = 0;
    v1 = mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d3370((struct Unkov008_020d3370Z *) this);
            break;
        case 1:
            func_ov008_020d369c((s32) this);
            break;
        case 2:
            func_ov008_020d39b8((struct Unkov008_020d39b8Z *) this);
            break;
        case 3:
            func_ov008_020d3d0c((struct Unkov008_020d3d0cZ *) this);
            break;
    }
}

s32 func_ov008_020d3e74(...);

void func_ov008_020d30fc(struct Unkov008_020d3024 *a0) {
    s32 v1;

    v1 = a0->mUnk_14;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 4, 0xc);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 0, 0);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 1, 4);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 2, 7);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 3, 0xa);
            break;
        case 1:
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 4, 0xd);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 0, 1);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 1, 3);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 2, 7);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 3, 0xa);
            break;
        case 2:
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 4, 0xf);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 0, 1);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 1, 4);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 2, 6);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 3, 0xa);
            break;
        case 3:
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 4, 0xe);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 0, 1);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 1, 4);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 2, 7);
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_2c, 0, 3, 9);
            break;
    }
    ((s32(*)(...)) func_02016d6c)(&a0->mUnk_2c, 0, 6, 1);
    ((s32(*)(...)) func_02016d6c)(&a0->mUnk_2c, 0, 7, 1);
    ((s32(*)(...)) func_02016d6c)(&a0->mUnk_2c, 0, 0xa, 0);
    ((s32(*)(...)) func_02016d6c)(&a0->mUnk_2c, 0, 0xb, 0);
    ((s32(*)(...)) func_02016d6c)(&a0->mUnk_2c, 0, 0xc, 0);
    ((s32(*)(...)) func_02016900)(&a0->mUnk_2c, 0, 0x9a);
    ((s32(*)(...)) func_02016900)(&a0->mUnk_2c, 0, 0x9b);
    func_ov008_020d3e74(a0);
    if (a0->mUnk_2bd0 != 1) {
        return;
    }
    ((s32(*)(...)) func_02016900)(&a0->mUnk_2c, 0, 0x9e);
}

// non-matching: sched: 5 words differ (first +0x30)
void func_ov008_020d3370(struct Unkov008_020d3370Z *a0) {
    void *v1;
    s32 v2;

    v1 = &data_020aa770;
    func_02017c64((struct Unk02017c64Y *) (&a0->mUnk_2c), 1);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1700;
    func_02016878((struct Unk02016750 *) (&a0->mUnk_2c), 0, 0xd, 0);
    func_02016750((struct Unk02016750 *) (&a0->mUnk_2c), 0, 0xd,
                  func_0200918c(v1, (struct Unk02026704Y *) 0x1000105, a0->mUnk_14 + 1), 0x28, 1, 3, 1, 0);
    if (a0->mUnk_2bd0 == 1) {
        func_02016750((struct Unk02016750 *) (&a0->mUnk_2c), 0, 0x12,
                      func_0200918c(v1, (struct Unk02026704Y *) 0x1000105, 5), 0x21, 2, 1, 1, 0);
    }
    func_02016878((struct Unk02016750 *) (&a0->mUnk_2c), 0, 0x10, 0);
    func_02016878((struct Unk02016750 *) (&a0->mUnk_2c), 0, 0x11, 0);
    for (v2 = 0; v2 < 0xa; v2++) {
        func_02016878((struct Unk02016750 *) (&a0->mUnk_2c), 0, v2 + 0x13, 0);
    }
}
