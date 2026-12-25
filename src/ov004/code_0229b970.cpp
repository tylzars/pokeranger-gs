#include "ov004/code_0229b970.h"

// non-matching: regs, order: 15 words differ (first +0x0)
s32 func_ov004_0229b970(struct Unkov004_0229b970 *a0) {
    s32 v1;
    s8 *v2;
    s32 v3;

    v2 = (s8 *) a0;
    v3 = 0;
    for (; (v1 = *v2) != 0; v2++) {
        v3 = (v1 >= 0x30 && v1 <= 0x39) || (v1 >= 0x41 && v1 <= 0x5a) || (v1 >= 0x61 && v1 <= 0x7a) || v1 == 0x20
                 ? v3 + 1
                 : v3 + 3;
    }
    return v3;
}

s32 func_ov004_0229b9d8(struct Unkov004_0229b9d8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    if (a1 == 0x20) {
        a0->mUnk_00 = 0x2b;
        return 1;
    }
    if ((a1 >= 0x30 && a1 <= 0x39) || (a1 >= 0x41 && a1 <= 0x5a) || (a1 >= 0x61 && a1 <= 0x7a)) {
        a0->mUnk_00 = a1;
        return 1;
    }
    v1 = (a1 >> 4) & 0xf;
    a0->mUnk_00 = 0x25;
    v2 = a1 & 0xf;
    a0->mUnk_01 = v1 < 0xa ? v1 + 0x30 : v1 + 0x37;
    a0->mUnk_02 = v2 < 0xa ? v2 + 0x30 : v2 + 0x37;
    return 3;
}

s32 func_ov004_0229ba68(char *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v4;
    s8 v6;

    if (a1 > 8) {
        return -1;
    }
    if (a1 == 8 && *a0 > 0x37) {
        return -1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (a1 > 0) {
        do {
            v4 = a0[v1];
            v5 = 0;
            if (v4 >= 0x41 && v4 <= 0x5a) {
                v5 = 1;
            }
            if (v5 != 0) {
                v4 += 0x20;
            }
            v6 = v4;
            if (v6 >= 0x30 && v6 <= 0x39) {
                v3 = 1;
                v2 = v6 + (v2 << 4) - 0x30;
            } else if (v6 >= 0x61 && v6 <= 0x66) {
                v3 = 1;
                v2 = v6 + (v2 << 4) - 0x57;
            } else {
                if (v3 != 0 && (v6 == 0x20 || v6 == 0)) {
                    break;
                }
                if (v3 != 0 || v6 != 0x20) {
                    return -1;
                }
            }
            v1++;
        } while (v1 < a1);
    }
    return v2;
}

s32 func_ov004_0229bb50(s8 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a1 > 0xa) {
        return -1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (a1 > 0) {
        do {
            v4 = a0[v1];
            if (v3 != 0 && (v4 == 0x20 || v4 == 0)) {
                break;
            }
            if (v3 != 0 || v4 != 0x20) {
                if (v4 < 0x30 || v4 > 0x39) {
                    return -1;
                }
                v5 = v2;
                v3 = 1;
                v2 = v4 + v2 * 0xa - 0x30;
                if (v5 > v2) {
                    return -1;
                }
            }
            v1++;
        } while (v1 < a1);
    }
    return v2;
}

s32 func_ov004_0229bbe8(struct Unkov004_0229c4e8Z *a0, s32 a1) {
    u32 v2;
    s32 v4;
    s32 v3;
    s32 v5;
    u32 v7;
    u32 v8;
    struct Unkov004_0229bbe8Z b0;

    v2 = a1;
    b0 = data_ov004_022affa8;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (; v4 < 9; v4++) {
        if (v2 >= b0.mUnk_00[v4]) {
            v7 = v2 / b0.mUnk_00[v4];
            v8 = v7 * b0.mUnk_00[v4];
            v5 = 1;
            if (a0 != 0) {
                ((u8 *) a0)[v3] = v7 + 0x30;
            }
            v2 -= v8;
            v3++;
        } else if (v5 != 0) {
            if (a0 != 0) {
                ((u8 *) a0)[v3] = 0x30;
            }
            v3++;
        }
    }
    if (a0 != 0) {
        ((u8 *) a0)[v3] = v2 + 0x30;
    }
    return v3 + 1;
}

static inline BOOL func_ov004_0229bca4_inline(s32 a0) {
    BOOL v1 = FALSE;

    if (a0 >= 0x41 && a0 <= 0x5a) {
        v1 = TRUE;
    }
    return v1;
}

static inline s32 func_ov004_0229bca4_inline3(s32 a0) {
    char v1 = a0;

    return func_ov004_0229bca4_inline(v1) ? v1 + 0x20 : v1;
}

// non-matching: regs, order: 6 words differ (first +0x38): the first ldrsb of *a0 before the cmp of *a1 with 0x41, and
// cmp r6, r4 vs cmp r4, r6
s32 func_ov004_0229bca4(char *a0, char *a1) {
    char v1;

    while (v1 = *a0, (func_ov004_0229bca4_inline(v1) ? v1 + 0x20 : v1) == func_ov004_0229bca4_inline3(*a1)) {
        if (v1 == 0 || v1 == ' ') {
            return 0;
        }
        a0++;
        a1++;
    }
    return -1;
}
