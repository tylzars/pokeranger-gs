#include "ov004/code_0229bd28.h"
#include "code_02076f0c.h"
#include "code_02274288.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_02276410.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229c9f4.h"
#include "ov004/code_0229d6c8.h"
#include "wifi_settings_nvram_backup.h"
#include "ov004/code_02298698.h"

const s8 data_ov004_022affcc[65] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-";
s32 func_ov004_0229bd28(char *a0, s32 a1) {
    s32 v4;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    while (a1--) {
        v4 = *a0;
        if (v4 != 0x20 && v4 >= 0x30 && v4 <= 0x39) {
            v1++;
            v2 = v4 + v2 * 0xa - 0x30;
            if (v1 > 9) {
                return -1;
            }
        }
        a0++;
    }
    if (v1 == 0) {
        v2 = -1;
    }
    return v2;
}

s32 func_ov004_0229bd98(s8 *a0, s32 a1, char *a2, s32 a3) {
    s32 v2;
    s32 v4;
    s8 *v5;
    s32 v3;
    s32 v1 __attribute__((aligned(4)));

    if (a1 < a3) {
        return -1;
    }
    v1 = a1 - a3 + 1;
    v2 = 0;
    if (v1 > 0) {
        v3 = *a2;
        do {
            if (v3 == a0[v2]) {
                v4 = 1;
                v5 = &a0[v2];
                if (a3 > 1) {
                    do {
                        if (v5[v4] != a2[v4]) {
                            break;
                        }
                    } while (++v4 < a3);
                }
                if (v4 == a3) {
                    return 0;
                }
            }
        } while (++v2 < v1);
    }
    return -1;
}

s32 func_ov004_0229be1c(void) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = (s32) data_ov004_022f299c[v1];
        if (v2 != 0) {
            v2 = data_ov004_022f2994(v2);
            data_ov004_022f299c[v1] = 0;
        }
    }
    return v2;
}

s32 func_ov004_0229be60(s32 a0, s8 *a1) {
    s32 v1;
    u8 *v2;

    if (*a1 != 0) {
        if (func_ov004_0229d768(a1) > 0xa) {
            data_ov004_022f2990 = 7;
            return 0;
        }
        v1 = func_ov004_0229d768(a1);
        if (v1 > 0xa) {
            data_ov004_022f2990 = 7;
            return 0;
        }
        v2 = (u8 *) data_ov004_022f2980(func_ov004_0229c04c(v1) + 1, 4);
        data_ov004_022f299c[a0] = v2;
        if (!v2) {
            data_ov004_022f2990 = 1;
            return 0;
        }
        data_ov004_022f299c[a0][func_ov004_0229c068((struct Unkov004_022f29a8 *) v2, a1, v1)] = 0;
    }
    return 1;
}

s32 func_ov004_0229bf30(s8 *a0, s8 *a1, s8 *a2) {
    func_ov004_0229d62c();
    func_ov004_0229be1c();
    if (func_ov004_0229be60(0, a0) != 0 && func_ov004_0229be60(1, a1) != 0 && func_ov004_0229be60(2, a2) != 0) {
        func_ov004_0229d640();
        return 1;
    }
    func_ov004_0229be1c();
    func_ov004_0229d640();
    return 0;
}

s32 func_ov004_0229bfa0(u8 *a0, s8 *a1, s32 a2) {
    s32 v2;
    s32 v1;

    v1 = 0;
    for (v2 = 0; v2 < a2; v2++) {
        if (*a1 != 0) {
            v1++;
            *a0++ = *a1++;
        } else {
            *a0++ = 0;
        }
    }
    return v1;
}

s32 func_ov004_0229bfe8(u32 a0) {
    if (a0 >= 0x41 && a0 <= 0x5a) {
        return a0 - 0x41;
    }
    if (a0 >= 0x61 && a0 <= 0x7a) {
        return a0 - 0x47;
    }
    if (a0 >= 0x30 && a0 <= 0x39) {
        return a0 + 4;
    }
    if (a0 == 0x2e) {
        return 0x3e;
    }
    return a0 == 0x2d ? 0x3f : -1;
}

s32 func_ov004_0229c040(s32 a0) {
    s32 v1;

    v1 = a0 >> 2;
    return v1 + (v1 << 1);
}

s32 func_ov004_0229c04c(s32 a0) {
    s32 v1;

    v1 = a0 + 2;
    return v1 / 3 << 2;
}

s32 func_ov004_0229c068(struct Unkov004_022f29a8 *a0, void *a1, s32 a2) {
    s32 v4;
    s32 v5;
    u8 b0[3];
    s8 *v2 = (s8 *) a1;

    v4 = 0;
    for (v5 = func_ov004_0229bfa0(b0, v2, a2 > 3 ? 3 : a2); v5 > 0; v5 = func_ov004_0229bfa0(b0, v2, a2 > 3 ? 3 : a2)) {
        if (a2 < 3) {
            b0[2] = 0;
        }
        if (a2 < 2) {
            b0[1] = 0;
        }
        {
            s32 i0 = (b0[0] >> 2) & 0xff;
            s32 i1 = ((b0[0] << 4) | (b0[1] >> 4)) & 0x3f;
            s32 i2 = ((b0[1] << 2) | (b0[2] >> 6)) & 0x3f;
            s32 i3 = b0[2] & 0x3f;
            a0->mUnk_00 = data_ov004_022affcc[i0];
            a0->mUnk_01 = data_ov004_022affcc[i1];
            a0->mUnk_02 = v5 > 1 ? data_ov004_022affcc[i2] : 0x2a;
            a0->mUnk_03 = v5 > 2 ? data_ov004_022affcc[i3] : 0x2a;
        }
        v2 += v5;
        a0++;
        v4 += 4;
        a2 -= v5;
        if (a2 == 0) {
            break;
        }
    }
    a0->mUnk_00 = 0;
    return v4;
}

s32 func_ov004_0229c160(u8 *a0, s8 *a1, s32 a2) {
    s32 v6;
    s32 v5;
    s32 v3;
    s32 i;
    u8 b3[4];
    s8 b0[3];

    v3 = 0;
    v5 = func_ov004_0229bfa0(b3, a1, 4);
    v6 = 0;
    while (v5 > 0 && v6 >= 0) {
        b0[0] = 0;
        b0[1] = 0;
        b0[2] = 0;
        v6 = func_ov004_0229bfe8(b3[0]);
        if (v6 >= 0) {
            b0[0] = v6 << 2;
            v6 = func_ov004_0229bfe8(b3[1]);
            if (v6 >= 0) {
                b0[0] |= v6 >> 4;
                b0[1] = v6 << 4;
                v6 = func_ov004_0229bfe8(b3[2]);
                if (v6 >= 0) {
                    b0[1] |= v6 >> 2;
                    b0[2] = v6 << 6;
                    v6 = func_ov004_0229bfe8(b3[3]);
                    if (v6 >= 0) {
                        b0[2] |= v6;
                    }
                }
            }
        }
        for (i = 0; i < v5 - 1; i++) {
            *a0++ = b0[i];
        }
        a1 += v5;
        v3 += v5 - 1;
        a2 -= 4;
        if (a2 <= 0) {
            break;
        }
        v5 = func_ov004_0229bfa0(b3, a1, 4);
    }
    return v3;
}

typedef struct Unkov004_0229c2d4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
} Unkov004_0229c2d4Z;

extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];

typedef struct Unkov004_0229c698_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mKind;
    /* 08 */ s32 (*mCallback)(...);
    /* 0c */ s32 mDoneQueue;
    /* 10 */ s32 *mData;
    /* 14 */ s32 mRequestedAmount;
    /* 18 */ s32 mListBuffer;
    /* 1c */ s32 mEncodedOffset;
    /* 20 */ s32 mEncodedCount;
} Unkov004_0229c698_2;

extern s32 data_ov004_022f2998;
