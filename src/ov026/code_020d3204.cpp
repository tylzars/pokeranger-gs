#include "ov026/code_020d3204.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov015/code_020d0c0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_0205c000.h"
#include "main/code_0205d0e8.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "ov026/code_020d3e60.h"

extern const s32 data_ov026_020e5d00[44];
const s32 data_ov026_020e5d00[44] = {104, 106, 107, 108, 109, 109, 123, 124, 77,  80,  82, 83, 113, 113, 81,
                                     81,  99,  99,  100, 103, 95,  95,  84,  85,  86,  90, 91, 91,  117, 117,
                                     110, 110, 118, 122, 93,  94,  114, 115, 111, 112, 97, 98, 0,   0};

extern const s32 data_ov026_020e5db0[50];
const s32 data_ov026_020e5db0[50] = {0,  0,  1,  3,  4,  5,  6,  7,  8,  9,  10, 11, 13, 15, 17, 18, 19,
                                     20, 22, 23, 25, 28, 30, 31, 33, 35, 36, 37, 38, 40, 43, 44, 46, 48,
                                     49, 50, 52, 56, 58, 59, 60, 61, 62, 63, 64, 68, 69, 72, 74, 75};

extern const s32 data_ov026_020e5e78[125];
const s32 data_ov026_020e5e78[125] = {
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     16777548, 16777549, 16777550, 5154,     5155, 16777551, 16777551,
    5156,     5157,     5158,     5159,     5160,     5161,     5162,     5163,     5163,     5164, 5165,     16777552,
    5166,     16777553, 16777554, 16777555, 16777556, 16777557, 16777558, 16777559, 16777560, 5167, 16777561, 16777562,
    16777562, 16777563, 5169,     16777565, 16777565, 5174,     5176,     16777567, 5152,     5175, 16777564, 5170,
    5171,     5172,     5172,     16777566, 5173};

u8 data_ov026_020e6480[] = "%d%s%d";

void CMultiPlayQuestDictionaryScene::func_v3() {
    s32 v1;
    struct Unkov026_020d3204Z **v2;

    for (v1 = 0; v1 < mUnk_2480; v1++) {
        v2 = (struct Unkov026_020d3204Z **) mUnk_2474;
        (*v2)->mUnk_28(v2, v1);
    }
    CMultiPlayMenuScene::func_v3();
}

struct Unkov026_020d3250Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x23b8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[16];
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
};

void CMultiPlayQuestDictionaryScene::func_v24() {
    struct Unkov026_020d3250Z *a0 = (struct Unkov026_020d3250Z *) this;
    if (a0->mUnk_240c != 0) {
        if (a0->mUnk_23c8 == 0) {
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1700;
        } else {
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
        }
        ((CMultiPlayQuestDictionaryScene *) a0)->func_ov026_020d2ee0();
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0, 0);
        a0->mUnk_240c = 0;
    }
    if (a0->mUnk_2410 != 0) {
        ((CMultiPlayQuestDictionaryScene *) a0)->func_ov026_020d3a6c();
        a0->mUnk_2410 = 0;
    }
    ((CMultiPlayQuestDictionaryScene *) a0)->func_ov026_020d3334();
    if (func_ov026_020d023c((s32) a0) == 0 && ::func_ov026_020d33d4((struct Unkov026_020d33d4Z *) a0) == 0) {
        ::func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, func_0201692c((struct Unk020169a8Z *) a0->mUnk_10, 1));
    }
    ::func_ov026_020d3c94((struct Unkov026_020d3c94 *) a0);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3334() {
    struct Unk02017ca0 *v1;

    if (mUnk_23d0[mUnk_23cc] != func_02017cc0((struct Unk02017cc0 *) &mUnk_10)) {
        mUnk_23d0[mUnk_23cc] = func_02017cc0((struct Unk02017cc0 *) &mUnk_10);
        if (mUnk_23d0[mUnk_23cc] < 0) {
            mUnk_23d0[mUnk_23cc] = 0;
        }
    }
    v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_10);
    if (!v1) {
        return;
    }
    do {
        func_ov026_020d2c14(v1->mUnk_00, v1->mUnk_04);
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_10);
    } while (v1);
}

struct Unkov026_020d33d4Z {
    /* 0000 */ s32 pad_00[2290];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 pad_23d0[5];
    /* 23e4 */ s32 mUnk_23e4[1];
};

struct Unkov026_020d33d4Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 func_ov026_020d33d4(struct Unkov026_020d33d4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_23c8;
    v2 = 1;
    switch (v1) {
        case 0:
            v3 = data_020aa0f4.func_0200148c()->mUnk_06;
            if ((u16) (v3 & 1) != 0) {
                if (a0->mUnk_23e4[a0->mUnk_23cc] > 0) {
                    func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 4);
                }
            } else if ((u16) (v3 & 2) != 0) {
                func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 0);
            } else if (!((u16) (v3 & 0x200) == 0) || !((u16) (v3 & 0x100) == 0)) {
                if (a0->mUnk_23cc == 1) {
                    func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 0x17);
                } else {
                    func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 0x18);
                }
            } else {
                v2 = 0;
            }
            break;
        case 1:
            v4 = data_020aa0f4.func_0200148c()->mUnk_06;
            if ((u16) (v4 & 2) != 0) {
                func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 0);
            } else if ((u16) (v4 & 0x20) != 0) {
                func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 0x15);
            } else if ((u16) (v4 & 0x10) == 0) {
                v2 = 0;
            } else {
                func_ov026_020d3530((struct Unkov026_020d3530Y *) a0, 0x16);
            }
            break;
    }
    return v2;
}

struct Unkov026_020d3530Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020d3530Y {
    /* 0000 */ struct Unkov026_020d3530Z *mUnk_00;
    /* 0004 */ s32 pad_04[3];
    /* 0010 */ u8 mUnk_10[0x23b8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[16];
    /* 240c */ s32 mUnk_240c;
};

s32 func_ov026_020d3530(struct Unkov026_020d3530Y *a0, s32 a1) {
    switch (a1) {
        case 4:
            ((s32(*)(...)) func_020624f8)(a0, 0xe6);
            func_ov026_020d3668((struct Unkov026_020d3668Y *) a0, 1);
            break;
        case 0:
            ((s32(*)(...)) func_020624f8)(a0, 0xe7);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0, 1);
            if (a0->mUnk_23c8 == 0) {
                ((UnkVirtuals *) a0)->func_v27(1);
            } else {
                func_ov026_020d3668((struct Unkov026_020d3668Y *) a0, 0);
            }
            break;
        case 0x17:
            if (func_ov026_020d2ddc((struct Unkov026_020d2ddcZ *) a0, 0, 1) != 0) {
                func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
                a0->mUnk_240c = 1;
            }
            break;
        case 0x18:
            if (func_ov026_020d2ddc((struct Unkov026_020d2ddcZ *) a0, 1, 1) != 0) {
                func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
                a0->mUnk_240c = 1;
            }
            break;
        case 0x15:
            ((s32(*)(...)) func_ov026_020d3b94)(a0);
            break;
        case 0x16:
            ((s32(*)(...)) func_ov026_020d3c14)(a0);
            break;
    }
    return 1;
}

struct Unkov026_020d3668Z {
    /* 00 */ s32 pad_00[24];
    /* 60 */ s32 (*mUnk_60)(...);
};

struct Unkov026_020d3668Y {
    /* 0000 */ struct Unkov026_020d3668Z *mUnk_00;
    /* 0004 */ s32 pad_04[3];
    /* 0010 */ u8 mUnk_10[0x23b8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0[2];
    /* 23d8 */ s32 **mUnk_23d8;
    /* 23dc */ s32 pad_23dc[4];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 pad_23f8[2];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[2];
    /* 240c */ s32 mUnk_240c;
};

void func_ov026_020d3668(struct Unkov026_020d3668Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_23c8 = a1;
    a0->mUnk_240c = 1;
    v1 = a0->mUnk_23c8;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, 1, 1);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 2, 1);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 3, 1);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 4, 1);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x17, 1);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x18, 1);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x15, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x16, 0);
            func_02017c64((struct Unk02017c64Y *) a0->mUnk_10, 1);
            v2 = a0->mUnk_23cc;
            if (v2 == 3) {
                func_ov026_020d2ddc((struct Unkov026_020d2ddcZ *) a0, 0, 1);
                ((UnkVirtuals *) a0)->func_v24();
            } else {
                a0->mUnk_23cc = 3;
                func_ov026_020d2ddc((struct Unkov026_020d2ddcZ *) a0, v2, 1);
                func_02017f4c((struct Unk02017f7cY *) a0->mUnk_10, 0x1000);
                ((CMultiPlayQuestDictionaryScene *) a0)->func_ov026_020d3334();
            }
            a0->mUnk_2400 = 0;
            func_ov026_020d3d3c((struct Unkov026_020d3d3c *) a0);
            break;
        case 1:
            ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, 1, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 2, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 3, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 4, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x17, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x18, 0);
            func_02017c64((struct Unk02017c64Y *) a0->mUnk_10, 0);
            a0->mUnk_23ec = func_02017d1c((struct Unk02017d1c *) a0->mUnk_10);
            a0->mUnk_23f0 = func_02017d3c((struct Unk02017d3c *) a0->mUnk_10);
            v3 = a0->mUnk_23cc;
            a0->mUnk_23f4 = a0->mUnk_23d8[v3][a0->mUnk_23d0[v3]];
            ((CMultiPlayQuestDictionaryScene *) a0)->func_ov026_020d38ac();
            if (a0->mUnk_23cc == 0) {
                func_0205d660((Unk020bd32c *) ((u8 *) &data_020bd32c), a0->mUnk_23f4, 2);
                return;
            }
            func_0205d58c((Unk020bd32c *) ((u8 *) &data_020bd32c), a0->mUnk_23f4, 2);
            break;
    }
}

// non-matching: regs, sched
void CMultiPlayQuestDictionaryScene::func_ov026_020d38ac() {
    s32 v1;
    s32 *v3;

    v1 = mUnk_23f4;
    if (mUnk_23cc == 0) {
        v3 = (s32 *) data_ov026_020e5d00;
    } else {
        v3 = (s32 *) data_ov026_020e5db0;
    }
    s32 a = v3[v1 * 2];
    s32 b = v3[v1 * 2 + 1];
    mUnk_23f8 = a;
    mUnk_23fc = b;
    mUnk_2400 = mUnk_23f8;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d38f4() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u8 sp14[24];
    s32 v4;

    mUnk_10.func_02016878(0, 0x10, 0);
    mUnk_10.func_02016750(
        0, 0x10, (char *) (s32) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000ec, mUnk_2400), 0, 0,
        0xb, 0, 0);
    if (func_ov026_020d3b5c((CMultiPlayQuestDictionaryScene *) this) != 0) {
        mUnk_10.func_02016d6c(0, 0x15, 1);
    } else {
        mUnk_10.func_02016d6c(0, 0x15, 0);
    }
    if (func_ov026_020d3b78((CMultiPlayQuestDictionaryScene *) this) != 0) {
        mUnk_10.func_02016d6c(0, 0x16, 1);
    } else {
        mUnk_10.func_02016d6c(0, 0x16, 0);
    }
    v1 = mUnk_23f8;
    v2 = mUnk_2400 - v1;
    v3 = mUnk_23fc - v1 + 1;
    v4 = v2 + 1;
    OS_SPrintf((char *) sp14, (const char *) data_ov026_020e6480, v4,
               (s32) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 4), v3);
    mUnk_10.func_02016878(0, 0x11, 0);
    mUnk_10.func_02016750(0, 0x11, (char *) sp14, 0x10, 0, 1, 1, 0);
    func_ov026_020d3d3c((struct Unkov026_020d3d3c *) this);
    mUnk_2410 = 1;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3a6c() {
    if (func_ov026_020d3b5c(this) != 0) {
        func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0xe,
                      (void *) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 2), 0x34, 0, 1, 1,
                      0);
    } else {
        func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xe, 0);
    }
    if (func_ov026_020d3b78(this) != 0) {
        func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0xf,
                      (void *) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 3), 0x34, 0, 1, 1,
                      0);
        return;
    }
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xf, 0);
}

s32 func_ov026_020d3b5c(CMultiPlayQuestDictionaryScene *a0) {
    return a0->mUnk_2400 > a0->mUnk_23f8;
}

s32 func_ov026_020d3b78(CMultiPlayQuestDictionaryScene *a0) {
    return a0->mUnk_2400 < a0->mUnk_23fc;
}

void func_ov026_020d3b94(CMultiPlayQuestDictionaryScene *a0) {
    if (func_ov026_020d3b5c(a0) == 0) {
        return;
    }
    func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x15, 3);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xe, 0, 0xa7);
    a0->mUnk_2404 = 5;
    a0->mUnk_2400--;
    a0->func_ov026_020d38f4();
}

void func_ov026_020d3c14(CMultiPlayQuestDictionaryScene *a0) {
    if (func_ov026_020d3b78(a0) == 0) {
        return;
    }
    func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x16, 1);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xf, 0x98, 0xa7);
    a0->mUnk_2408 = 5;
    a0->mUnk_2400++;
    a0->func_ov026_020d38f4();
}

struct Unk0200b8f8_14 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_15 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_15 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_15 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_14 mUnk_34;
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

struct Unkov026_020d3c94 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x23f4];
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
};

void func_ov026_020d3c94(struct Unkov026_020d3c94 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2404;
    if (v1 > 0) {
        a0->mUnk_2404 = v1 - 1;
    } else {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x15, 2);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0xe, 0, 0xa6);
    }
    v2 = a0->mUnk_2408;
    if (v2 > 0) {
        a0->mUnk_2408 = v2 - 1;
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x16, 0);
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0xf, 0x98, 0xa6);
}

struct Unkov026_020d3d3c {
    /* 0000 */ u8 pad_00[0x2398];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x64];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ u8 pad_2404[0x14];
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ u8 mUnk_241c[0x54];
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ struct Unkov026_020d3e60 *mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
    /* 2480 */ s32 mUnk_2480;
};

void func_ov026_020d3d3c(struct Unkov026_020d3d3c *a0) {
    s32 v1;

    v1 = data_ov026_020e5e78[a0->mUnk_2400];
    if (a0->mUnk_2470 == v1) {
        return;
    }
    a0->mUnk_2418 = 7;
    ((Unk0200a910 *) &a0->mUnk_2418)->func_0200a8b8((void *) a0->mUnk_241c, v1, 0);
    DC_StoreAll();
    ((Unk0200a910 *) &a0->mUnk_2418)->func_0200a910(0, 0x6200000, 0);
    ((Unk0200a910 *) &a0->mUnk_2418)->func_0200a8e0();
    a0->mUnk_2470 = v1;
    func_ov026_020d3dc4((struct Unkov026_020d3dc4Z *) a0);
}

struct Unkov026_020d3dc4Z {
    /* 0000 */ s32 pad_00[2278];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[53];
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 pad_2474[1];
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
    /* 2480 */ s32 mUnk_2480;
};

void func_ov026_020d3dc4(struct Unkov026_020d3dc4Z *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_2478 = 0x7000400;
    v1 = 0;
    a0->mUnk_247c = v1;
    a0->mUnk_2480 = v1;
    for (;;) {
        v2 = data_ov026_020e5c6c[v1];
        if (v2 == 0) {
            break;
        }
        if (v2 == a0->mUnk_2470) {
            func_ov026_020d3e60((struct Unkov026_020d3e60T *) a0, data_ov026_020e5c6c[v1 + 1],
                                data_ov026_020e5c6c[v1 + 2],
                                (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000ed,
                                                    data_ov026_020e5c6c[v1 + 3]),
                                data_ov026_020e5c6c[v1 + 4], data_ov026_020e5c6c[v1 + 5]);
        }
        v1 += 6;
    }
}

const s32 data_ov026_020e5c6c[37] = {
    0x100015e, 0x2c, 0x16, 6,   0xd,       1,         0x1435, 0x54, 0x2c, 7,   0xd, 1,      0x100014c,
    0x42,      0x2a, 8,    0xd, 1,         0x100014d, 0x50,   0x82, 9,    0xd, 1,   0x142c, 0x20,
    0x62,      0x10, 0xd,  1,   0x1000151, 0x56,      0x42,   0x11, 0xd,  1,   0,
};
