#include "ov026/code_020de3ec.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02019218.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020df074.h"
#include "code_02079d64.h"
#include "main/code_02016000.h"

struct Unkov026_020de84c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov026_020de274_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov026_020de84c_2 mUnk_1c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk0200ac1c *mUnk_68[9];
    /* 8c */ struct Unk0200ac1c *mUnk_8c[10];
    /* b4 */ s32 mUnk_b4;
};

// non-matching: regs, order: 22 words differ (first +0x8)
void func_ov026_020de3ec(struct Unkov026_020de274_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, 1, 0, 0x1000115, -1, -1);
    v1 = 2;
    ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, 2, 1, 0x1000115, -1, -1);
    for (v2 = 0; v2 < 9; v2++) {
        ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, v2 + 3, v1, 0x1000115, -1, -1);
        v3 = v1 + 1;
        v1 += 2;
        ((s32(*)(...)) func_02016704)(a0->mUnk_04, 1, v2 + 0xc, v3, 0x1000115, -1, -1);
    }
}

s32 UnkStruct_020de1a8::func_ov026_020de4c0() {
    for (s32 i = 0; i < 9; i++) {
        s32 n = i * 4;

        mUnk_68[i] =
            ((UnkStruct_02016094 *) mUnk_04)->func_02018cb0(1, n + 0xe7a, n + 0xe79, n + 0xe7b, n + 0xe7c, 1, 1);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016f68(1, i + 0x15, mUnk_68[i], 0);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016fb8(1, i + 0x15, 0);
    }
    for (s32 i = 0; i < 9; i++) {
        s32 n = i * 4;

        mUnk_8c[i] = ((UnkStruct_02016094 *) mUnk_04)
                         ->func_02018cb0(1, n + 0xe02, n + 0xe01, n + 0xe03, n + 0xe04, i == 0 ? 2 : -2, 1);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016f68(1, i + 0x1e, mUnk_8c[i], 0);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016fb8(1, i + 0x1e, 0);
    }
}

void UnkStruct_020de1a8::func_ov026_020de60c() {
    func_02016750((struct Unk02016750 *) mUnk_04, 1, 1,
                  func_0200918c((*(void **) ((u8 *) this + 0x8)), (struct Unk02026704Y *) 0x10000f6, 5), 0x38, 4, 3, 1,
                  0);
}

void UnkStruct_020de1a8::func_ov026_020de66c() {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 3, 0);
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 0xc, 0);
    v1 = func_02062858(*(s32 *) ((u8 *) this + 0x60));
    v2 = func_0205f25c(&data_020bd37c, *(s32 *) ((u8 *) this + 0x60));
    func_02016fb8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0x15, 1);
    func_02016fb8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0x1e, 1);
    v3 = *(u16 *) ((u8 *) v2 + 0x3c) << 2;
    func_02019218((struct Unk02019218 *) (*(s32 *) ((u8 *) this + 4)), 1,
                  (struct Unk0200ac1c *) (*(s32 *) ((u8 *) this + 0x68)), v3 + 0xe7a, v3 + 0xe79, v3 + 0xe7b,
                  v3 + 0xe7c, 1);
    v4 = *(u8 *) ((u8 *) v2 + 0x32) << 2;
    func_02019218((struct Unk02019218 *) (*(s32 *) ((u8 *) this + 4)), 1,
                  (struct Unk0200ac1c *) (*(s32 *) ((u8 *) this + 0x8c)), v4 + 0xe02, v4 + 0xe01, v4 + 0xe03,
                  v4 + 0xe04, -2);
    func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 3,
                  func_0200918c((void *) (*(s32 *) ((u8 *) this + 8)), (struct Unk02026704Y *) 0x100010c,
                                *(u16 *) ((u8 *) v2 + 0x2e)),
                  3, 1, 1, 0, 1);
    func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 0xc,
                  func_0200918c((void *) (*(s32 *) ((u8 *) this + 8)), (struct Unk02026704Y *) 0x10000f6, 0x12), 9, 1,
                  1, 0, 0);
    v5 = func_0205dff8(&data_020bd32c, v1);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0x27, v5 == 0);
    v6 = *(s32 *) ((u8 *) this + 0x64);
    func_02016900((struct Unk02016900 *) (*(s32 *) ((u8 *) this + 4)), 1, v6 + (v6 << 3) + 0x24);
}

struct Unk0204b7b4B_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_4 mUnk_0c[1];
};

struct Unk020b99f8_4 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_5 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov002_02117438_9 {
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

void *func_020445fc(...);

// non-matching: sched: 5 words differ (first +0x218)
void func_ov026_020de84c(struct Unkov026_020de274_2 *a0) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov002_02117438_9 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = 0;
    s32 v2 = 8;
    if (a0->mUnk_5c != 0) {
        v1 = 1;
        v2 = 9;
    }
    v3 = v1;
    if (v1 < v2) {
        v4 = -1;
        for (; v3 < v2; v3++) {
            v5 = v3 - v1;
            v6 = a0->mUnk_1c[v5].mUnk_00;
            ((s32(*)(...)) func_02016878)(a0->mUnk_04, 1, v3 + 3, 0);
            ((s32(*)(...)) func_02016878)(a0->mUnk_04, 1, v3 + 0xc, 0);
            if (v6 != v4) {
                v7 = a0->mUnk_1c[v5].mUnk_04;
                v8 = ((s32(*)(...)) func_02062858)(v7);
                v9 = ((struct Unkov002_02117438_9 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v7);
                ((s32(*)(...)) func_02016fb8)(a0->mUnk_04, 1, v3 + 0x15, 1);
                ((s32(*)(...)) func_02016fb8)(a0->mUnk_04, 1, v3 + 0x1e, 1);
                v10 = v9->mUnk_3c * 0x4;
                ((s32(*)(...)) func_02019218)(a0->mUnk_04, 1, a0->mUnk_68[v3], v10 + 0xe7a, v10 + 0xe79, v10 + 0xe7b,
                                              v10 + 0xe7c, 1);
                v11 = v9->mUnk_32 << 2;
                ((s32(*)(...)) func_02019218)(a0->mUnk_04, 1, a0->mUnk_8c[v3], v11 + 0xe02, v11 + 0xe01, v11 + 0xe03,
                                              v11 + 0xe04, -2);
                ((s32(*)(...)) func_02016750)(a0->mUnk_04, 1, v3 + 3,
                                              ((s32(*)(...)) func_0200918c)(a0->mUnk_08, 0x100010c, v9->mUnk_2e), 3, 1,
                                              1, 0, 1);
                ((s32(*)(...)) func_02016750)(a0->mUnk_04, 1, v3 + 0xc,
                                              func_020445fc((*(struct Unk020b99f8_4 **) &data_020b99f8), v6), 9, 1, 1,
                                              0, 0);
                v12 = ((s32(*)(...)) func_0205dff8)((&data_020bd32c), v8);
                ((s32(*)(...)) func_02016d6c)(a0->mUnk_04, 1, v3 + 0x27, v12 == 0);
                v13 = v6 + (v6 << 3);
                if (v6 == a0->mUnk_64) {
                    v13 += 0x24;
                }
                ((s32(*)(...)) func_02016900)(a0->mUnk_04, 1, v3 + v13);
            } else {
                ((s32(*)(...)) func_02016fb8)(a0->mUnk_04, 1, v3 + 0x15, 0);
                ((s32(*)(...)) func_02016fb8)(a0->mUnk_04, 1, v3 + 0x1e, 0);
                ((s32(*)(...)) func_02016d6c)(a0->mUnk_04, 1, v3 + 0x27, 0);
            }
        }
    }
    for (; v2 < 9; v2++) {
        ((s32(*)(...)) func_02016fb8)(a0->mUnk_04, 1, v2 + 0x15, 0);
        ((s32(*)(...)) func_02016fb8)(a0->mUnk_04, 1, v2 + 0x1e, 0);
        ((s32(*)(...)) func_02016d6c)(a0->mUnk_04, 1, v2 + 0x27, 0);
    }
}

struct Unkov026_020deb50Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020deb50Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov026_020deb50Y *func_02001d9c(...);

s32 func_ov026_020deb50(struct Unkov026_020deb50Z *a0) {
    struct Unkov026_020deb50Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    if (func_02016db0((struct Unk02016db0Y *) a0->mUnk_04, 1, 0) != 0) {
        v1 = func_02001d9c(((u8 *) &data_020aa19c));
        if (v1->mUnk_0c != 0) {
            v4 = v1->mUnk_06;
            v2 = v1->mUnk_04;
            v3 = a0->mUnk_0c;
            v6 = v2 >= v3 && v2 < v3 + a0->mUnk_14 && v4 >= a0->mUnk_10 && v4 < a0->mUnk_10 + a0->mUnk_18;
            if (v6 != 0) {
                ((UnkStruct_020de1a8 *) a0)->func_ov026_020debf0();
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020de1a8::func_ov026_020debf0() {
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0, 1);
    *(s32 *) ((u8 *) this + 0xb4) = 0;
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 2, 0);
    func_ov026_020dec38(1, *(s32 *) ((u8 *) this + 0xb0));
}

void UnkStruct_020de1a8::func_ov026_020dec38(s32 a1, s32 a2) {
    *(s32 *) ((u8 *) this + 0xb0) = a2;
    if (a1 != 0) {
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0, 1);
        func_02016750(
            (struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 2,
            func_0200918c((void *) (*(s32 *) ((u8 *) this + 8)), (struct Unk02026704Y *) 0x10000f6, a2 != 0 ? 6 : 7),
            0x38, *(s32 *) ((u8 *) this + 0xb4) + 3, 1, 1, 0);
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0, 0);
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 4)), 1, 2, 0);
}

struct Unkov026_020decec {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ UnkStruct_020aa770 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ u8 mUnk_38[0x48];
    /* 80 */ s32 mUnk_80;
};

extern u8 data_ov026_020e6b08[];

struct Unkov026_020decec *func_ov026_020decec(struct Unkov026_020decec *a0) {
    a0->mUnk_00 = data_ov026_020e6b08;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = -1;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_80 = 0;
    MI_CpuFill8(a0->mUnk_38, 0, 0x48);
    a0->mUnk_0c = &data_020aa770;
    return a0;
}

struct Unkov026_020d7bb8_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_11 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_12 mUnk_04;
    /* 0c */ struct Unk0200d3f4_13 mUnk_0c;
};

struct Unkov026_020ded50_11 *func_ov026_020ded50(struct Unkov026_020ded50_11 *a0) {
    a0->mUnk_00 = ((u8 *) &data_ov026_020e6b08);
    ((UnkStruct_020decec *) a0)->func_ov026_020defc4();
    return a0;
}

struct Unkov026_020ded50_11 *func_ov026_020ded70(struct Unkov026_020ded50_11 *a0) {
    a0->mUnk_00 = ((u8 *) &data_ov026_020e6b08);
    ((UnkStruct_020decec *) a0)->func_ov026_020defc4();
    func_0200119c(a0);
    return a0;
}

void func_ov026_020ded98(void *a0, void *a1, UnkStruct_02016094 *a2, s32 a3) {
    UnkStruct_ov026_020d0448 *v1;
    UnkStruct_020d099c *v2;
    UnkStruct_ov026_020d0448 *v3;
    UnkStruct_ov026_020d0448 *v4;

    *(s32 *) ((u8 *) a0 + 4) = (s32) a1;
    *(s32 *) ((u8 *) a0 + 8) = (s32) a2;
    *(s32 *) ((u8 *) a0 + 0x10) = a3;
    func_0200910c((void *) (*(s32 *) ((u8 *) a0 + 0xc)), 0x10000e9);
    func_0200910c((void *) (*(s32 *) ((u8 *) a0 + 0xc)), 0x10000f6);
    func_0200910c((void *) (*(s32 *) ((u8 *) a0 + 0xc)), 0x10000ef);
    func_02018354((struct Unk02018354Y *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 0x13b1, 0x3500,
                  0x400, 0, 1, 0);
    v1 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v1 != 0) {
        v1 = func_ov026_020d0470(v1);
    }
    *(s32 *) ((u8 *) a0 + 0x18) = (s32) v1;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) (*(s32 *) ((u8 *) a0 + 0x18)), *(s32 *) ((u8 *) a0 + 8),
                        *(s32 *) ((u8 *) a0 + 0x10), 8, 9, 0);
    v2 = (UnkStruct_020d099c *) func_02001164(0xc);
    if (v2 != 0) {
        v2 = func_ov026_020d09b8(v2);
    }
    *(s32 *) ((u8 *) a0 + 0x1c) = (s32) v2;
    func_ov026_020d0b08((struct Unkov026_020d0b08Z *) (*(s32 *) ((u8 *) a0 + 0x1c)), *(s32 *) ((u8 *) a0 + 8),
                        *(s32 *) ((u8 *) a0 + 0x10), 0xa, 0xb, 0xc, 0xd, 0);
    v3 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v3 != 0) {
        v3 = func_ov026_020d0470(v3);
    }
    *(s32 *) ((u8 *) a0 + 0x20) = (s32) v3;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) (*(s32 *) ((u8 *) a0 + 0x20)), *(s32 *) ((u8 *) a0 + 8),
                        *(s32 *) ((u8 *) a0 + 0x10), 0x10, 0x11, 0);
    v4 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v4 != 0) {
        v4 = func_ov026_020d0470(v4);
    }
    *(s32 *) ((u8 *) a0 + 0x24) = (s32) v4;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) (*(s32 *) ((u8 *) a0 + 0x24)), *(s32 *) ((u8 *) a0 + 8),
                        *(s32 *) ((u8 *) a0 + 0x10), 0x13, 0x14, 0);
    func_ov026_020df2a4((struct Unkov026_020df2a4Z *) a0);
    func_ov026_020df2e4(a0);
    func_ov026_020df3c4((struct Unkov026_020df3c4Z *) a0);
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 0, 1);
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 1, 1);
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 2, 1);
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 0x28, 1);
    *(s32 *) ((u8 *) a0 + 0x28) = 0x48;
    *(s32 *) ((u8 *) a0 + 0x2c) = 0xa4;
    *(s32 *) ((u8 *) a0 + 0x30) = 0x70;
    *(s32 *) ((u8 *) a0 + 0x34) = 0x18;
    func_0205f5f0((u8 *) ((s32) data_020bd4e8));
    func_ov026_020df464((struct Unkov026_020df464Z *) a0);
    ((UnkStruct_020decec *) a0)->func_ov026_020df618();
    *(s32 *) ((u8 *) a0 + 0x80) = 1;
}

void UnkStruct_020decec::func_ov026_020defc4() {
    if (mUnk_18 != NULL) {
        delete mUnk_18;
        mUnk_18 = NULL;
    }
    if (mUnk_1c != NULL) {
        delete mUnk_1c;
        mUnk_1c = NULL;
    }
    if (mUnk_20 != NULL) {
        delete mUnk_20;
        mUnk_20 = NULL;
    }
    if (mUnk_24 != NULL) {
        delete mUnk_24;
        mUnk_24 = NULL;
    }
    func_0205f5f4(data_020bd4e8);
    mUnk_08 = 0;
}
