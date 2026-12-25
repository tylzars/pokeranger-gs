#include "types.h"
#include "ov004/code_02272790.h"
#include "code_02271c74.h"
#include "code_02275a28.h"
#include "code_022736a4.h"
#include "code_02090f90.h"
#include "code_02079d64.h"
#include "code_02273d24.h"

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
    if (func_ov004_0227205c((struct Unkov004_02270170 *) v1->mUnk_08, 0) == 0) {
        func_ov004_02275a28(0x10, 0xffff9df3);
        return 0;
    }
    v2 = (s32) func_ov004_022722fc((struct Unkov004_02270170 *) v1->mUnk_08, (const char *) data_ov004_022b093c);
    if (v2 != 0) {
        func_ov004_022736e8(v2);
    }
    v3 = (s32) func_ov004_022722fc((struct Unkov004_02270170 *) v1->mUnk_08, (const char *) data_ov004_022b0944);
    if (v3 == 0) {
        func_ov004_02275a28(0x10, 0xffff9df3);
        return 0;
    }
    v4 = StrtolBase10(v3);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        func_ov004_02275a28(0x10, 0xffff9df3);
        return 0;
    }
    if (v4 != 0xc8) {
        func_ov004_02275a28(0x10, 0xffff9e58 - v4);
        return 0;
    }
    if (func_ov004_02272354((struct Unkov004_02270170 *) v1->mUnk_08, (const char *) data_ov004_022b0950, (char *) &sp0,
                            4) <= 0) {
        func_ov004_02275a28(0x10, 0xffff9df3);
        return 0;
    }
    v5 = StrtolBase10(&sp0);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        func_ov004_02275a28(0x10, 0xffff9df3);
        return 0;
    }
    if (v5 >= 0x64) {
        func_ov004_02275a28(0x10, 0xffffa240 - v5);
        return 0;
    }
    if (func_ov004_02272354((struct Unkov004_02270170 *) v1->mUnk_08, (const char *) data_ov004_022b095c,
                            (char *) ((u8 *) data_ov004_022ef418->mUnk_1c1c + 4), 0x40) < 0 ||
        func_ov004_02272354((struct Unkov004_02270170 *) v1->mUnk_08, (const char *) data_ov004_022b0964,
                            (char *) data_ov004_022ef418->mUnk_1c1c->mUnk_45, 0x12c) < 0 ||
        func_ov004_02272354((struct Unkov004_02270170 *) v1->mUnk_08, (const char *) data_ov004_022b0974, (char *) &sp0,
                            1) < 0) {
        func_ov004_02275a28(0x10, 0xffff9df3);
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

extern const char *data_ov004_022b0980;

s32 func_ov004_02273f6c(const u8 *a0, u32 a1, char *a2, u32 a3) {
    s32 v2;
    u32 v3;
    s32 v4;
    const u8 *v1;
    char *v6;
    u8 v7[3];

    v3 = a1 / 3 * 4 + (a1 % 3 != 0 ? 4 : 0);
    if (a2 == NULL) {
        return v3;
    }
    if (a3 < v3) {
        return -1;
    }
    v1 = a0 + a1;
    v6 = a2;
    while (a0 != v1) {
        s32 v5 = v1 - a0;

        v2 = v5 * 8;
        v4 = v2 / 6 + (v2 % 6 != 0 ? 1 : 0);
        if (v5 >= 3) {
            v5 = 3;
        }
        MI_CpuFill8(v7, 0, 3);
        MI_CpuCopy8(a0, v7, v5);
        v6[0] = data_ov004_022b0980[v7[0] >> 2];
        if (v4 >= 2) {
            v6[1] = data_ov004_022b0980[(v7[0] << 4 & 0x3f) | v7[1] >> 4];
        } else {
            v6[1] = '*';
        }
        if (v4 >= 3) {
            v6[2] = data_ov004_022b0980[(v7[1] << 2 & 0x3f) | v7[2] >> 6];
        } else {
            v6[2] = '*';
        }
        if (v4 >= 4) {
            v6[3] = data_ov004_022b0980[v7[2] & 0x3f];
        } else {
            v6[3] = '*';
        }
        v6 += 4;
        a0 += v5;
    }
    return v6 - a2;
}

struct Unkov004_022740f4 {
    /* 00 */ s8 mUnk_00[4];
};

struct Unkov004_02272354 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

s32 func_ov004_022740f4(const s8 *a0, u32 a1, char *a2, u32 a3) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    char *v5;
    s8 v6[4];
    s8 v7;

    if ((a1 & 3) != 0) {
        return -1;
    }
    v2 = 0;
    for (v3 = 0; v3 < a1; v3++) {
        if (a0[v3] != '*') {
            v2 += 6;
        }
    }
    v1 = v2 / 8;
    if (a2 == NULL) {
        return v1;
    }
    if (a3 < v1) {
        return -1;
    }
    if (a1 == 0) {
        return 0;
    }
    v5 = a2;
    do {
        for (v2 = 0; v2 < 4; v2++) {
            v7 = a0[v2];
            if (v7 >= 'A' && v7 <= 'Z') {
                v6[v2] = v7 - 'A';
            } else if (v7 >= 'a' && v7 <= 'z') {
                v6[v2] = v7 - 'a' + 26;
            } else if (v7 >= '0' && v7 <= '9') {
                v6[v2] = v7 - '0' + 52;
            } else if (v7 == '.') {
                v6[v2] = 62;
            } else if (v7 == '-') {
                v6[v2] = 63;
            } else {
                v6[v2] = 0;
            }
        }
        a0 += 4;
        *v5++ = v6[0] << 2 | v6[1] >> 4;
        v4 = v5 - a2;
        if (v4 >= v1) {
            break;
        }
        *v5++ = v6[1] << 4 | v6[2] >> 2;
        v4 = v5 - a2;
        if (v4 >= v1) {
            break;
        }
        *v5 = v6[2] << 6 | v6[3];
        v5++;
        v4 = v5 - a2;
    } while (v4 < v1);
    return v4;
}
