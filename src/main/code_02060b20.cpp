#include "main/code_02060b20.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02009488.h"

struct Unk020601d4_3 {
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

char data_020a8c88[8] = "%03d";

void func_02060b20(struct Unk020601d4_3 *a0) {
    struct Unkov002_02117438_9 *v1;
    s32 v2;

    v1 = (struct Unkov002_02117438_9 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), a0->mUnk_14);
    a0->mUnk_18 = v1->mUnk_2e;
    v2 = v1->mUnk_40;
    if (v2 == 0xffff) {
        v2 = 0;
    }
    a0->mUnk_1c = v2;
    a0->mUnk_20 = v1->mUnk_30;
    a0->mUnk_24 = v1->mUnk_31;
    a0->mUnk_2c = v1->mUnk_3e;
    if ((u16) func_0205c418((&data_020bd32c), 1) == 0xff00) {
        a0->mUnk_30 = func_0205c418((&data_020bd32c), 2);
        func_0205c4b0((&data_020bd32c), 1, -1);
        func_0205c4b0((&data_020bd32c), 2, -1);
    } else if (a0->mUnk_14 >= 0x1f4) {
        a0->mUnk_30 = 7;
    } else {
        a0->mUnk_30 = *(u8 *) func_0205d9b8((Unk020bd32c *) (&data_020bd32c), v1->mUnk_2e);
    }
    a0->mUnk_28 = v1->mUnk_32;
}

void func_02060bfc(void *a0) {
    struct Unk02060e54Z *v1 = (struct Unk02060e54Z *) a0;

    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 0, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 1, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 2, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 3, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 4, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 5, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 6, 6, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 7, 7, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) v1->mUnk_00, 1, 0xa, 8, 0x1000115, -1, -1);
}

void func_02060d7c(s32 *a0) {
    struct Unk02060e54Z *v1 = (struct Unk02060e54Z *) a0;

    func_02016750(v1->mUnk_00, 1, 0, func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e4, 3), 0, 1, 3, 0,
                  0);
    func_02016750(v1->mUnk_00, 1, 2, func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e4, 4), 0, 1, 3, 0,
                  0);
    func_02016750(v1->mUnk_00, 1, 4, func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e4, 2), 0, 1, 3, 0,
                  0);
}

void func_02060e54(struct Unk02060e54Z *a0) {
    void *v1;
    s32 v2;
    char b20[4];

    v1 = &data_020aa770;
    if (a0->mUnk_30 > 1) {
        func_02016750(a0->mUnk_00, 1, 1, func_0200918c(v1, (struct Unk02026704Y *) 0x1000109, a0->mUnk_2c + 1), 0x26, 1,
                      1, 1, 0);
    }
    if (a0->mUnk_30 > 2) {
        func_02016750(a0->mUnk_00, 1, 3, func_0200918c(v1, (struct Unk02026704Y *) 0x1000106, a0->mUnk_28 + 1), 0x26, 1,
                      1, 1, 0);
    }
    if (a0->mUnk_30 > 2) {
        func_02016750(a0->mUnk_00, 1, 5, func_0200918c(v1, (struct Unk02026704Y *) 0x1000108, a0->mUnk_20 + 1), 0x26, 1,
                      1, 1, 0);
    }
    if (a0->mUnk_30 > 0) {
        func_02016750(a0->mUnk_00, 1, 6, func_0200918c(v1, (struct Unk02026704Y *) 0x100010c, a0->mUnk_18), 0x22, 2, 1,
                      1, 1);
    }
    v2 = func_02060aa8(a0, a0->mUnk_14);
    if (a0->mUnk_14 >= 0x1f4) {
        v2 = func_0205e3d8(&data_020bd32c) + 1;
        if (v2 == 0xdf) {
            v2 = 1;
            func_02016750(a0->mUnk_00, v2, 7, func_0200918c(v1, (struct Unk02026704Y *) 0x10000e4, 0x10), 0xe, 0, 7, 0,
                          0);
        } else {
            func_02016750(a0->mUnk_00, 1, 7, func_0200918c(v1, (struct Unk02026704Y *) 0x10000e4, 8), 0xe, 0, 7, 0, 0);
        }
    } else if (v2 <= 0x12d) {
        func_02016750(a0->mUnk_00, 1, 7, func_0200918c(v1, (struct Unk02026704Y *) 0x10000e4, 5), 0xe, 0, 7, 0, 0);
    } else {
        v2 -= 0x12d;
        func_02016750(a0->mUnk_00, 1, 7, func_0200918c(v1, (struct Unk02026704Y *) 0x10000e4, 7), 0xe, 0, 7, 0, 0);
    }
    OS_SPrintf(b20, data_020a8c88, v2);
    func_02016750(a0->mUnk_00, 1, 7, b20, 0x1b, 0, 7, 0, 0);
    if (a0->mUnk_14 >= 0x1f4) {
        func_02016750(a0->mUnk_00, 1, 0xa, func_0200918c(v1, (struct Unk02026704Y *) 0x100003d, 0x1f1), 4, 1, 0xb, 0,
                      0);
        return;
    }
    if (a0->mUnk_30 <= 2) {
        return;
    }
    func_02016750(a0->mUnk_00, 1, 0xa, func_0200918c(v1, (struct Unk02026704Y *) 0x100003d, a0->mUnk_18), 4, 1, 0xb, 0,
                  0);
}

void func_02061200(void *a0) {
    struct Unk02060e54Z *v1 = (struct Unk02060e54Z *) a0;

    func_02016d6c((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xb, 0);
    func_02016fb8((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xe, 0);
    func_02016fb8((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xd, 0);
    func_02016fb8((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xc, 0);
    if (v1->mUnk_30 > 2) {
        func_02016c84((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xb, v1->mUnk_24);
        func_02016d6c((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xb, 1);
        func_02016fb8((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xd, 1);
        func_02016fb8((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xc, 1);
    }
    if (v1->mUnk_30 <= 0) {
        return;
    }
    func_02016fb8((struct Unk02016c84Y *) v1->mUnk_00, 1, 0xe, 1);
}

void func_020612d8(u8 *a0) {}

void func_020612dc(s32 a0) {}

void func_020612e0(s32 *a0, u8 *a1) {
    *a0 = (s32) a1;
}

struct Unk020612e8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 16 bytes smaller (0x1a4 vs 0x1b4); 34 words differ (first +0xcc)
void func_020612e8(u8 *a0) {
    u8 sp1c[32];
    struct Unk020612e8Z sp0;

    ((s32(*)(...)) func_02009e34)(sp1c);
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
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.mUnk_00 = 0;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_04 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 3;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 4;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_020094f8)(4, 0);
    ((s32(*)(...)) func_020094f8)(5, 1);
    ((s32(*)(...)) func_020094f8)(6, 2);
    ((s32(*)(...)) func_020094f8)(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1d00;
    ((s32(*)(...)) func_02009e60)(sp1c);
}
