#include "types.h"
#include "ov004/code_02272790.h"
#include "code_02271c74.h"
#include "code_02275a28.h"
#include "code_022736a4.h"
#include "code_02090f90.h"
#include "code_02079d64.h"

struct Unkov004_02273d24Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x41];
    /* 45 */ u8 mUnk_45[0x4];
};

struct Unkov004_02273d24Y {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ u8 mUnk_08[0x1c14];
    /* 1c1c */ struct Unkov004_02273d24Z *mUnk_1c1c;
};

extern u8 data_ov004_022b093c[];
extern u8 data_ov004_022b0944[];
extern u8 data_ov004_022b0950[];
extern u8 data_ov004_022b095c[];
extern u8 data_ov004_022b0964[];
extern u8 data_ov004_022b0974[];
extern struct Unkov004_02273d24Y *data_ov004_022ef418;

s32 func_ov004_02273d24(void) {
    struct Unkov004_02273d24Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 sp0;

    v1 = data_ov004_022ef418;
    if (((s32(*)()) func_ov004_0227205c)(v1->mUnk_08, 0) == 0) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9df3);
        return 0;
    }
    v2 = ((s32(*)()) func_ov004_022722fc)(v1->mUnk_08, data_ov004_022b093c);
    if (v2 != 0) {
        ((s32(*)()) func_ov004_022736e8)(v2);
    }
    v3 = ((s32(*)()) func_ov004_022722fc)(v1->mUnk_08, data_ov004_022b0944);
    if (v3 == 0) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9df3);
        return 0;
    }
    v4 = ((s32(*)()) StrtolBase10)(v3);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9df3);
        return 0;
    }
    if (v4 != 0xc8) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9e58 - v4);
        return 0;
    }
    if (((s32(*)()) func_ov004_02272354)(v1->mUnk_08, data_ov004_022b0950, &sp0, 4) <= 0) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9df3);
        return 0;
    }
    v5 = ((s32(*)()) StrtolBase10)(&sp0);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9df3);
        return 0;
    }
    if (v5 >= 0x64) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffffa240 - v5);
        return 0;
    }
    if (((s32(*)()) func_ov004_02272354)(v1->mUnk_08, data_ov004_022b095c,
                                         (void *) ((u8 *) data_ov004_022ef418->mUnk_1c1c + 4), 0x40) < 0 ||
        ((s32(*)()) func_ov004_02272354)(v1->mUnk_08, data_ov004_022b0964, data_ov004_022ef418->mUnk_1c1c->mUnk_45,
                                         0x12c) < 0 ||
        ((s32(*)()) func_ov004_02272354)(v1->mUnk_08, data_ov004_022b0974, &sp0, 1) < 0) {
        ((s32(*)()) func_ov004_02275a28)(0x10, 0xffff9df3);
        return 0;
    }
    data_ov004_022ef418->mUnk_1c1c->mUnk_00 = sp0 == 0x59;
    return 1;
}

struct Unkov004_022f2d06_8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_8 *mUnk_08;
};

struct Unkov004_02273f6c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov004_02273f6cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
};

extern s8 *data_ov004_022b0980;

// non-matching: regs, sched: 12 words differ (first +0x28)
s32 func_ov004_02273f6c(s32 a0, u32 a1, struct Unkov004_02273f6c *a2, u32 a3) {
    struct Unkov004_02273f6c *v1;
    s32 v2;
    u32 v3;
    s32 v6;
    s32 v4;
    struct Unkov004_02273f6c *v5;
    s32 v7;
    s32 v8;
    struct Unkov004_02273f6cZ sp4;

    v1 = a2;
    v2 = a0;
    v3 = (a1 % 3 == 0 ? 0 : 4) + (a1 / 3 << 2);
    if (!v1) {
        return v3;
    }
    if (a3 < v3) {
        return -1;
    }
    v4 = v2 + a1;
    v5 = v1;
    while (v2 != v4) {
        v6 = v4 - v2;
        v7 = v6 << 3;
        v8 = v7 / 6 + (v7 % 6 != 0);
        if (v6 >= 3) {
            v6 = 3;
        }
        MI_CpuFill8(&sp4, 0, 3);
        MI_CpuCopy8(v2, &sp4, v6);
        v5->mUnk_00 = data_ov004_022b0980[sp4.mUnk_00 >> 2];
        v5->mUnk_01 = v8 >= 2 ? data_ov004_022b0980[(sp4.mUnk_00 << 4) & 0x3f | (sp4.mUnk_01 >> 4)] : 0x2a;
        v5->mUnk_02 = v8 >= 3 ? data_ov004_022b0980[(sp4.mUnk_01 << 2) & 0x3f | (sp4.mUnk_02 >> 6)] : 0x2a;
        if (v8 >= 4) {
            v5->mUnk_03 = data_ov004_022b0980[sp4.mUnk_02 & 0x3f];
        } else {
            v5->mUnk_03 = 0x2a;
        }
        v2 += v6;
        v5++;
    }
    return (s32) v5 - (s32) v1;
}

struct Unkov004_022740f4 {
    /* 00 */ s8 mUnk_00[4];
};

struct Unkov004_02272354 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

// non-matching: size, frame: 28 bytes larger (0x184 vs 0x168); 64 words differ (first +0x0)
s32 func_ov004_022740f4(struct Unkov004_022740f4 *a0, u32 a1, struct Unkov004_02272354 *a2, u32 a3) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_02272354 *v5;
    s32 v6;
    s8 *v7;
    s32 v8;
    s32 v9;
    s8 sp0;

    if ((a1 & 3) != 0) {
        return -1;
    }
    v1 = 0;
    v2 = 0;
    if (a1 > 0) {
        do {
            v3 = a0->mUnk_00[v2];
            v2++;
            if (v3 != 0x2a) {
                v1 += 6;
            }
        } while (v2 < a1);
    }
    v4 = v1 / 8;
    if (!a2) {
        return v4;
    }
    if (a3 < (u32) v4) {
        return -1;
    }
    if (a1 == 0) {
        return 0;
    }
    v5 = a2;
    do {
        v6 = 0;
        v7 = &sp0;
        do {
            v8 = a0->mUnk_00[v6];
            if (v8 >= 0x41 && v8 <= 0x5a) {
                *v7 = v8 - 0x41;
            } else if (v8 >= 0x61 && v8 <= 0x7a) {
                *v7 = v8 - 0x47;
            } else if (v8 >= 0x30 && v8 <= 0x39) {
                *v7 = v8 + 4;
            } else if (v8 == 0x2e) {
                *v7 = 0x3e;
            } else if (v8 == 0x2d) {
                *v7 = 0x3f;
            } else {
                *v7 = 0;
            }
            v6++;
            v7++;
        } while (v6 < 4);
        v9 = &v5->mUnk_01 - (s32) a2;
        v5->mUnk_00 = (*(s8 *) ((u8 *) &sp0 + 1) >> 4) | (sp0 << 2);
        a0++;
        if (v9 < v4) {
            v9 = &v5->mUnk_02 - (s32) a2;
            v5->mUnk_01 = (*(s8 *) ((u8 *) &sp0 + 2) >> 2) | (*(s8 *) ((u8 *) &sp0 + 1) << 4);
            if (v9 >= v4) {
                break;
            }
        } else {
            break;
        }
        v5->mUnk_02 = *(s8 *) ((u8 *) &sp0 + 3) | (*(s8 *) ((u8 *) &sp0 + 2) << 6);
        v5++;
        v9 = (s32) v5 - (s32) a2;
    } while (v9 < v4);
    return v9;
}
