#include "ov021/code_020d1b78.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "ov021/code_020d0be4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02006ae4.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c000.h"
#include "code_0208cfc4.h"
#include "code_02076ecc.h"

struct Unkov021_020d1b78B {
    /* 00 */ s32 mUnk_00[60];
};

struct Unkov021_020d1b78 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2398];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 pad_23b0[0x48];
    /* 23f8 */ struct Unkov021_020d1b78B mUnk_23f8[1];
};

void func_ov021_020d1b78(struct Unkov021_020d1b78 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020aa770;
    func_02016878((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, 0);
    for (v2 = 0; v2 < 0x3c; v2++) {
        v3 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, a0->mUnk_23ac + 8);
        v4 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc);
        func_020167ac((struct Unk020167ac *) a0->mUnk_14, 0, 0x4f, (void *) v3, v4 + 1,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc) - 0x26, 1, v2 + 1, 1);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc, a0->mUnk_23f8[a0->mUnk_23ac].mUnk_00[v2]);
    }
    if (a0->mUnk_23ac < 2) {
        v5 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, 6);
        v6 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48);
        func_02016750((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, (void *) v5, v6 - 5,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48) - 0x26, 1, 0, 0);
        v7 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, 7);
        v8 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49);
        func_02016750((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, (void *) v7, v8 - 5,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49) - 0x26, 1, 0, 0);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48, 0xb);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49, 0xb);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48, 0x16);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49, 0x16);
}

struct Unkov021_020d1d98B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov021_020d1d98C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov021_020d1d98 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ struct Unkov021_020d1d98B mUnk_14;
    /* 0015 */ u8 pad_15[0x239b];
    /* 23b0 */ struct Unkov021_020d1d98C mUnk_23b0[1];
};

// non-matching: size, frame: 4 bytes smaller (0x118 vs 0x11c); 14 words differ (first +0x0)
void func_ov021_020d1d98(struct Unkov021_020d1d98 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov021_020d1d98B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_23b0[a1].mUnk_00 = a2;
    a0->mUnk_23b0[a1].mUnk_04 = a3;
    v1 = &a0->mUnk_14;
    v2 = a1 + 1;
    if (a3 <= 0) {
        ((s32(*)(...)) func_020168ac)(&a0->mUnk_14, 0, 0x4e, 0, ((s32(*)(...)) func_02017408)(v1, 0, v2) - 0x48, 0,
                                      0x10, 0x10);
        return;
    }
    ((s32(*)(...)) func_020168ac)(&a0->mUnk_14, 0, 0x4e, 0, ((s32(*)(...)) func_02017408)(v1, 0, v2) - 0x48, 0, 0x10,
                                  0x10);
    v3 = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x10000ff, a2 + 8);
    v4 = ((s32(*)(...)) func_02017408)(&a0->mUnk_14, 0, a1 + 1);
    ((s32(*)(...)) func_020167ac)(&a0->mUnk_14, 0, 0x4e, v3, v4 - 0x3f,
                                  ((s32(*)(...)) func_020174a8)(&a0->mUnk_14, 0, a1 + 1) - 0xe, 1, a3, 1);
}

void func_ov021_020d1eb4(UnkStruct_ov021_020d00c0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_02016094 *v4;

    v1 = a0->mUnk_239c;
    for (v2 = 0; v2 < v1; v2++) {
        func_02016c84((struct Unk02016c84Y *) (&a0->mUnk_14), 0, v2 + 1, 2);
        v1 = a0->mUnk_239c;
    }
    v3 = a0->mUnk_23a0;
    v4 = &a0->mUnk_14;
    if (v1 == v3) {
        func_02016c84((struct Unk02016c84Y *) v4, 0, v3, 3);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) v4, 0, v3 + 1, 3);
}

struct Unkov021_020d1f2cZ {
    /* 00 */ s32 mUnk_00[6];
};

struct Unkov021_020d1f2cY {
    /* 00 */ s32 mUnk_00[12];
};

extern u8 data_ov021_020d2388[];
extern u8 data_ov021_020d23c0[];

// non-matching: size: 8 bytes larger (0x1d4 vs 0x1cc); 42 words differ (first +0x1c)
void func_ov021_020d1f2c(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 sp4[32];
    u8 sp24[48];
    u8 sp54[24];

    if (*(s32 *) ((u8 *) a0 + 0x23b0) == -1) {
        if (((u32) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                              (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2))
                    << 0x1f) >>
                 0x1f &
             0xff) == 0) {
            v1 = (s32) sp54;
            *(struct Unkov021_020d1f2cZ *) ((u8 *) v1) = *(struct Unkov021_020d1f2cZ *) ((u8 *) data_ov021_020d2388);
            for (v2 = 0; v2 < 3; v2++) {
                ((s32(*)(...)) func_ov021_020d1d98)(a0, v2, *(s32 *) ((u8 *) v1 + (v2 << 2)),
                                                    *(s32 *) ((u8 *) v1 + (v2 << 2) + 0xc));
            }
            *(s32 *) ((u8 *) a0 + 0x23a0) = 3;
            ((s32(*)(...)) func_ov021_020d1eb4)(a0);
        } else {
            v3 = (s32) sp24;
            *(struct Unkov021_020d1f2cY *) ((u8 *) v3) = *(struct Unkov021_020d1f2cY *) ((u8 *) data_ov021_020d23c0);
            for (v4 = 0; v4 < 6; v4++) {
                ((s32(*)(...)) func_ov021_020d1d98)(a0, v4, *(s32 *) ((u8 *) v3 + (v4 << 2)),
                                                    *(s32 *) ((u8 *) v3 + (v4 << 2) + 0x18));
            }
            *(s32 *) ((u8 *) a0 + 0x23a0) = 6;
            ((s32(*)(...)) func_ov021_020d1eb4)(a0);
        }
    }
    v5 = 0;
    if (*(s32 *) ((u8 *) a0 + 0x23a0) > 0) {
        v6 = (s32) sp4;
        do {
            v7 = ((s32(*)(...)) func_02016808)(
                (s32) a0 + 0x14, 0, 0x4e,
                ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x10000ff, *(s32 *) ((u8 *) a0 + (v5 << 3) + 0x23b0) + 8),
                *(s32 *) ((u8 *) a0 + (v5 << 3) + 0x23b4));
            v8 = 0;
            while (TRUE) {
                v9 = *(s8 *) ((u8 *) v7 + v8);
                if (v9 != 0) {
                    *(u8 *) ((u8 *) v6) = v9;
                    v6++;
                    v8++;
                    continue;
                }
                break;
            }
            *(u8 *) ((u8 *) v6) = 0;
            v5++;
        } while (v5 < *(s32 *) ((u8 *) a0 + 0x23a0));
    }
    ((s32(*)(...)) func_0208cfc4)(*(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                                      (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) + 4,
                                  (s32) sp4, 0x1f);
}

struct Unkov021_020d20f8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov021_020d20f8Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 mUnk_14[0x2394];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 pad_23ac[2];
    /* 23b4 */ struct Unkov021_020d20f8Z mUnk_23b4[98];
    /* 26c4 */ s32 pad_26c4[1];
    /* 26c8 */ s32 mUnk_26c8;
    /* 26cc */ s32 mUnk_26cc;
    /* 26d0 */ s32 mUnk_26d0;
};

struct Unkov021_020d20f8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov021_020d2768[];
s32 func_0202208c(...);
s32 func_ov021_020d1894(...);

// non-matching: regs, sched: 11 words differ (first +0x168)
void func_ov021_020d20f8(struct Unkov021_020d20f8Y *a0) {
    s32 v1;
    void *v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov021_020d20f8X *v7;
    s32 v8;
    u8 sp14[52];

    v1 = 0;
    v2 = ((u8 *) &data_020b617c);
    v3 = &data_020aa770;
    v4 = 0;
    do {
        v5 = a0->mUnk_23b4[v4].mUnk_00;
        v4++;
        if (v5 > 0) {
            v1++;
        }
    } while (v4 < 8);
    if (v1 > 0 || a0->mUnk_23b4[0].mUnk_00 == -1) {
        func_0202208c(v2, 0xe5);
        ((s32(*)(...)) func_02016c84)(a0->mUnk_14, 0, 0x4c, 0x15);
        a0->mUnk_23a8 = 0x40;
        func_ov021_020d1894(a0);
        v6 = ((s32(*)(...)) func_02017408)(a0->mUnk_14, 0, 0x4d);
        ((s32(*)(...)) func_0201734c)(a0->mUnk_14, 0, 0x4d, v6,
                                      ((s32(*)(...)) func_020174a8)(a0->mUnk_14, 0, 0x4d) + 1);
        ((s32(*)(...)) func_02016878)(a0->mUnk_14, 0, 0x51, 0);
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x51, ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 5), 0x34, 6, 1,
                                      1, 0);
        a0->mUnk_10 = 1;
        ((s32(*)(...)) func_ov021_020d1f2c)(a0);
        a0->mUnk_26c8 = 0;
        a0->mUnk_26cc = 1;
        a0->mUnk_26d0 = 0xf;
        ((s32(*)(...)) func_02016900)(a0->mUnk_14, 0, 2);
        ((s32(*)(...)) func_02016900)(a0->mUnk_14, 0, 4);
        v7 = ((struct Unkov021_020d20f8X *) &data_020bd32c);
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
        v8 = v7->mUnk_00 + (v7->mUnk_04 << 2);
        ((s32(*)(...)) OS_SPrintf)(sp14, data_ov021_020d2768, v8 + 4,
                                   ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 0xe));
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x52, sp14, 0x60, 0, 0xb, 1, 0);
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x53, ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 0xf), 0x20, 0,
                                      1, 1, 0);
        ((s32(*)(...)) func_02016750)(a0->mUnk_14, 0, 0x54, ((s32(*)(...)) func_0200918c)(v3, 0x10000ff, 0x10), 0x20, 0,
                                      1, 1, 0);
        return;
    }
    func_0202208c(v2, 0xe1);
}
