#include "ov026/code_020e35ac.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov026/code_020e2a08_ov026.h"
#include "registers.h"
#include "ov026/code_020e4214.h"
#include "main/code_020096fc.h"
#include "main/code_020620e8.h"
#include "main/code_020422a4.h"

s32 func_ov026_020e2c5c(...);
s32 func_ov026_020d02c4(...);

s32 func_ov026_020e3724(s32 a0) {
    func_ov026_020e2c5c(a0 + 0x23c8);
    func_ov026_020d02c4(a0);
    return a0;
}

struct Unk02009064_67 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_67 *mUnk_28;
    /* 2c */ struct Unk02009064_67 *mUnk_2c;
};

s32 func_ov026_020e3748(s32 a0) {
    ((s32(*)(...)) func_ov026_020e2c5c)(a0 + 0x23c8);
    ((s32(*)(...)) func_ov026_020d02c4)(a0);
    func_0200119c((void *) a0);
    return a0;
}

void func_ov026_020e3774(struct Unkov026_020e3774 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (v2 != a2 && (a1 & (1 << v2)) != 0) {
            a0->mUnk_248c[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_2484 = v1;
    a0->mUnk_2488 = a2;
}

s32 func_ov026_020e37c0(struct Unkov026_020e37c0 *a0, struct Unkov026_020e2d6cX a1) {
    struct Unkov026_020e2d64 *v1 = func_ov026_020e2d64(&a0->mUnk_23c8);

    if (a0->mUnk_2480 != 0) {
        a0->mUnk_2480 = 0;
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            if (v1[i].mUnk_00 != ((struct Unkov026_020e2d64 *) &a1)[i].mUnk_00 ||
                v1[i].mUnk_04 != ((struct Unkov026_020e2d64 *) &a1)[i].mUnk_04) {
                break;
            }
        }
        if (i >= 8) {
            return 0;
        }
    }
    func_ov026_020e2d6c((struct Unkov026_020e2d6cY *) &a0->mUnk_23c8, a1);
    struct Unkov026_020d1e50Z v3;
    func_ov026_020d1fac(&v3, (struct Unkov026_020d1f9c *) &a1, a0->mUnk_2488);
    func_ov026_020d1e74(&a0->mUnk_24b8, &v3);
    a0->mUnk_2500 = 1;
    return 1;
}

struct Unkov026_020e3220_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
    /* 60 */ s32 mUnk_60[3];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov026_020e38c4 {
    /* 0000 */ u8 pad_00[0x23c8];
    /* 23c8 */ struct Unkov026_020e3220_2 mUnk_23c8;
    /* 2438 */ u8 pad_2438[0xc8];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ u8 pad_2504[0x148];
    /* 264c */ s32 mUnk_264c;
};

s32 func_ov026_020e4214(...);
s32 func_ov026_020e4424(...);
s32 func_ov026_020e4974(...);

void func_ov026_020e38c4(struct Unkov026_020e38c4 *a0, s32 a1) {
    if (a1 != 0) {
        ((UnkStruct_ov026_020e2c5c *) &a0->mUnk_23c8)->func_ov026_020e3220();
        a0->mUnk_264c = 1;
    }
    if (a0->mUnk_2500 != 0) {
        func_ov026_020e4214(a0);
    }
    func_ov026_020e4424(a0);
    func_ov026_020e4520((UnkStruct_020e35ac *) a0);
    ((UnkStruct_020e35ac *) a0)->func_ov026_020e4600();
    func_ov026_020e4974(a0);
    a0->mUnk_2500 = 0;
}

s32 UnkStruct_020e35ac::func_ov026_020e3934() {
    return ((s32 *) ((u8 *) this + 0x248c))[mUnk_2504];
}

struct Unkov026_020e394cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 4 bytes smaller (0x128 vs 0x12c); 35 words differ (first +0x9c)
void func_ov026_020e394c(void) {
    u8 sp1c[32];
    struct Unkov026_020e394cZ sp0;

    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 0);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 3;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 1);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 2);
    sp0.mUnk_04 = 3;
    sp0.mUnk_10 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 3);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 4;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e60)(sp1c);
}

struct Unkov026_020e3a78Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 4 bytes smaller (0x128 vs 0x12c); 35 words differ (first +0x9c)
void func_ov026_020e3a78(void) {
    u8 sp1c[32];
    struct Unkov026_020e3a78Z sp0;

    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 3;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.mUnk_04 = 3;
    sp0.mUnk_10 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_08 = 2;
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
    ((s32(*)(...)) func_02009e60)(sp1c);
}

void UnkStruct_020e35ac::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    func_ov026_020e2c94((s32) &mUnk_23c8);
}

struct Unkov026_020e3bccZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[11];
    /* 23c8 */ u8 mUnk_23c8[0xbc];
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 pad_2488[1];
    /* 248c */ u8 mUnk_248c[0x74];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 pad_2504[34];
    /* 258c */ s32 mUnk_258c;
};

s32 func_ov026_020e3d54(...);
s32 func_ov026_020e3e88(...);
s32 func_ov026_020e3ffc(...);
s32 func_ov026_020e4104(...);
s32 func_ov026_020e2cb0(...);
s32 func_ov026_020e4a28(...);

void func_ov026_020e3bcc(struct Unkov026_020e3bccZ *a0) {
    ((UnkStruct_02061d18 *) a0)->func_020624e4(0xe5);
    func_02062474((struct Unk02062474Z *) a0, 0x33, 0x32);
    func_0200910c((void *) a0->mUnk_2398, 0x100010c);
    func_0200910c((void *) a0->mUnk_2398, 0x10000f6);
    ((s32(*)(...)) func_02018354)(a0->mUnk_10, 0, 0x1388, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3d54(a0);
    func_ov026_020e3e88(a0);
    func_ov026_020e3ffc(a0);
    func_ov026_020e4104(a0);
    func_ov026_020e4168((UnkStruct_020e35ac *) a0);
    func_ov026_020e2cb0(a0->mUnk_23c8, a0->mUnk_10, a0->mUnk_248c, a0->mUnk_2484);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 5, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 6, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x28, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x34, 1);
    ((UnkStruct_020e35ac *) a0)->func_ov026_020e4198();
    ((s32(*)(...)) func_ov026_020e4214)(a0);
    ((UnkStruct_020e35ac *) a0)->func_ov026_020e5ae0();
    func_02062400((UnkStruct_020dc1ec *) a0, 1, func_ov026_020e2da8((s32 *) a0->mUnk_23c8), 0);
    func_ov026_020e4a28(a0, 3, 1);
    a0->mUnk_258c = 0;
    a0->mUnk_2500 = 1;
}

void UnkStruct_020e35ac::func_v23() {
    func_ov026_020e2d60((s32) &mUnk_23c8);
}

// non-matching: frame, order: 6 words differ (first +0xc)
void func_ov026_020e3d54(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    ((s32(*)(...)) func_02016704)(a0 + 0x10, 0, 0x17, 0, 0x1000115, -1, -1);
    v2 = 0;
    do {
        ((s32(*)(...)) func_02016704)(a0 + 0x10, 0, v2 + 0x18, v1, 0x1000115, -1, -1);
        v2++;
        v1++;
    } while (v2 < 3);
    ((s32(*)(...)) func_02016704)(a0 + 0x10, 0, 0x1b, v1, 0x1000115, -1, -1);
    v3 = 0;
    v4 = v1 + 1;
    do {
        ((s32(*)(...)) func_02016704)(a0 + 0x10, 0, v3 + 0x1c, v4, 0x1000115, -1, -1);
        v3++;
        v4++;
    } while (v3 < 8);
    ((s32(*)(...)) func_02016704)(a0 + 0x10, 0, 0x24, v4, 0x1000115, -1, -1);
    ((s32(*)(...)) func_02016704)(a0 + 0x10, 0, 0x25, v4 + 1, 0x1000115, -1, -1);
}

struct Unkov026_020e3ffcZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov026_020e3ffcY {
    /* 0000 */ s32 mUnk_00[4];
    /* 0010 */ struct Unkov026_020e3ffcZ mUnk_10;
    /* 0014 */ s32 pad_14[2332];
    /* 2484 */ s32 mUnk_2484;
};

s32 func_020445fc(...);

// non-matching: regs, order: 44 words differ (first +0xc)
void func_ov026_020e3ffc(struct Unkov026_020e3ffcY *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov026_020e3ffcZ *v3;
    s32 v4;
    s32 *v5;

    v1 = 0;
    v2 = 2;
    for (; v1 < 3; v2 += 2, v1++) {
        v3 = &a0->mUnk_10;
        v4 = v1;
        if (v1 < a0->mUnk_2484) {
            ((s32(*)(...)) func_02016d6c)(v3, 0, v4, 1);
            v5 = &a0->mUnk_00[v1 + 2339];
            ((s32(*)(...)) func_02016c84)(&a0->mUnk_10, 0, v1, *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x248c));
            ((s32(*)(...)) func_02016878)(&a0->mUnk_10, 0, v1 + 0x18, 0);
            if (v1 < a0->mUnk_2484) {
                ((s32(*)(...)) func_02016750)(&a0->mUnk_10, 0, v1 + 0x18, func_020445fc((*(s32 *) &data_020b99f8), *v5),
                                              *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x25d4),
                                              *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x25d8), 1, 1, 0);
            }
            ((s32(*)(...)) func_02016dfc)(&a0->mUnk_10, 0, v1, 1);
        } else {
            ((s32(*)(...)) func_02016d6c)(v3, 0, v4, 0);
        }
    }
}

// non-matching: regs: 5 words differ (first +0x28)
void func_ov026_020e4104(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    do {
        v2 = v1 % 2 * 0x70;
        v3 = a0 + (v1 << 4);
        v4 = v1 / 2 + 1;
        v1++;
        *(s32 *) ((u8 *) v3 + 0x2508) = v2 + 0x10;
        *(s32 *) ((u8 *) v3 + 0x250c) = v4 * 0x18;
        *(s32 *) ((u8 *) v3 + 0x2510) = 0x70;
        *(s32 *) ((u8 *) v3 + 0x2514) = 0x18;
    } while (v1 < 8);
}

void func_ov026_020e4168(UnkStruct_020e35ac *a0) {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_02016e8c((struct Unk02016c84Y *) &a0->mUnk_10, 0, v1 + 0x2c);
    }
}

void UnkStruct_020e35ac::func_ov026_020e4198() {
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x1b, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x1b,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f6, 0xc), mUnk_25f4, mUnk_25f8, 3, 1, 0);
}
