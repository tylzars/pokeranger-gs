#include "main/code_02011948.h"
#include "code_020792f0.h"
#include "main/code_02012314.h"

static inline s32 func_02011948_inline(struct Unk02012214 *a0) {
    return func_0201238c(a0, a0->mUnk_14, (s16 *) a0->mUnk_04);
}

s32 func_02011948(struct Unk02012214 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk020126e4Z *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v10;
    s32 v6;
    s32 v26;
    s32 v28;
    s32 v29;
    s32 v31;
    s32 v32;
    s32 v36;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;

    if (a0->mUnk_8c != 0) {
        a0->mUnk_8c = 0;
        a2 = 1;
    }
    if (a0->mUnk_04 == 0) {
        return 1;
    }
    v1 = a0->mUnk_88;
    a0->mUnk_88 = v1 + a1;
    if (v1 == 0 && a2 == 0) {
        return 0;
    }
    v2 = 0;
    a0->mUnk_84 = v2;
    if (a0->mUnk_80 != 0) {
        v3 = a0->mUnk_50;
        do {
            v4 = v3->mUnk_00;
            if (v4 > 0) {
                v5 = v4 - a1;
                v3->mUnk_00 = v5;
                if (v5 <= 0) {
                    v3->mUnk_08 = v3->mUnk_04;
                    a0->mUnk_84 |= 1 << v2;
                    a0->mUnk_80 &= ~(1 << v2);
                }
            }
            v2++;
            v3++;
        } while (v2 < 4);
    }
    v6 = a0->mUnk_1c;
    if (v6 > 0) {
        if (a1 != 0) {
            v7 = a1 - 0x1000;
            a0->mUnk_1c = v6 - a1;
            v10 = MUL_FIXED12_ROUNDED(v7, v7);
            if (a0->mUnk_30 != 0) {
                a0->mUnk_24 += MUL_FIXED12_ROUNDED(a0->mUnk_30, a1) + MUL_FIXED12_ROUNDED(a0->mUnk_3c, v10);
            }
            if (a0->mUnk_34 != 0) {
                a0->mUnk_28 += MUL_FIXED12_ROUNDED(a0->mUnk_34, a1) + MUL_FIXED12_ROUNDED(a0->mUnk_40, v10);
            }
            if (a0->mUnk_38 != 0) {
                a0->mUnk_2c += MUL_FIXED12_ROUNDED(a0->mUnk_38, a1) + MUL_FIXED12_ROUNDED(a0->mUnk_44, v10);
            }
            if (a0->mUnk_3c != 0) {
                a0->mUnk_30 += MUL_FIXED12_ROUNDED(a0->mUnk_3c, a1);
            }
            if (a0->mUnk_40 != 0) {
                a0->mUnk_34 += MUL_FIXED12_ROUNDED(a0->mUnk_40, a1);
            }
            if (a0->mUnk_44 != 0) {
                a0->mUnk_38 += MUL_FIXED12_ROUNDED(a0->mUnk_44, a1);
            }
            v26 = (v6 >> 0xc) - (a0->mUnk_1c >> 0xc);
            if (a0->mUnk_4c != 0 && v26 != 0) {
                a0->mUnk_48 += a0->mUnk_4c * v26;
                if (a0->mUnk_48 > 0x1f000) {
                    a0->mUnk_48 = 0x1f000;
                }
            }
        }
        if (a0->mUnk_1c > 0) {
            return 0;
        }
    }
    v28 = 0;
    v29 = 0;
    do {
        v31 = *a0->mUnk_04++;
        switch (v31 & 0xff) {
            case 0:
                break;
            case 1:
                v32 = *a0->mUnk_04 << 0xc;
                a0->mUnk_1c = v32;
                if (v32 != 0) {
                    a0->mUnk_18 = a0->mUnk_04 - 1;
                    a0->mUnk_22 = func_02012314(a0, a0->mUnk_14);
                    v28 = 1;
                }
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 2:
                a0->mUnk_20 = *a0->mUnk_04++;
                break;
            case 3:
                v36 = *a0->mUnk_04++;
                if (a0->mUnk_20 != 0 && --a0->mUnk_20 != 0) {
                    a0->mUnk_04 = a0->mUnk_00 + v36;
                }
                break;
            case 0xff:
                if (a0->mUnk_0c != 0) {
                    a0->mUnk_04 = a0->mUnk_00;
                    a0->mUnk_88 = 0;
                    a0->mUnk_8c = 1;
                } else {
                    v28 = 1;
                    v29 = 1;
                    a0->mUnk_04 = 0;
                }
                break;
            case 4:
                a0->mUnk_24 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 5:
                a0->mUnk_30 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 6:
                a0->mUnk_3c = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 7:
                a0->mUnk_28 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 8:
                a0->mUnk_34 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 9:
                a0->mUnk_40 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0xe:
                a0->mUnk_2c = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0xf:
                a0->mUnk_38 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x10:
                a0->mUnk_44 = func_02011948_inline(a0) << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0xa:
                a0->mUnk_48 = *a0->mUnk_04 << 0xc;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0xb:
                a0->mUnk_4c = *(s16 *) a0->mUnk_04 << 4;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0xc:
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x1b:
                a0->mUnk_8c = 1;
            case 0xd:
                v36 = *a0->mUnk_04++;
                a0->mUnk_04 = a0->mUnk_00 + v36;
                break;
            case 0x11:
                a0->mUnk_50[0].mUnk_00 = *a0->mUnk_04 << 0xc;
                a0->mUnk_50[0].mUnk_04 = a0->mUnk_04 + 1;
                if (a0->mUnk_50[0].mUnk_00 != 0) {
                    v38 = a0->mUnk_80 | 1;
                } else {
                    a0->mUnk_50[0].mUnk_08 = a0->mUnk_50[0].mUnk_04;
                    a0->mUnk_84 |= 1;
                    v38 = a0->mUnk_80 & ~1;
                }
                a0->mUnk_80 = v38;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x12:
                a0->mUnk_50[1].mUnk_00 = *a0->mUnk_04 << 0xc;
                a0->mUnk_50[1].mUnk_04 = a0->mUnk_04 + 1;
                if (a0->mUnk_50[1].mUnk_00 != 0) {
                    v39 = a0->mUnk_80 | 2;
                } else {
                    a0->mUnk_50[1].mUnk_08 = a0->mUnk_50[1].mUnk_04;
                    a0->mUnk_84 |= 2;
                    v39 = a0->mUnk_80 & ~2;
                }
                a0->mUnk_80 = v39;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x13:
                a0->mUnk_50[2].mUnk_00 = *a0->mUnk_04 << 0xc;
                a0->mUnk_50[2].mUnk_04 = a0->mUnk_04 + 1;
                if (a0->mUnk_50[2].mUnk_00 != 0) {
                    v40 = a0->mUnk_80 | 4;
                } else {
                    a0->mUnk_50[2].mUnk_08 = a0->mUnk_50[2].mUnk_04;
                    a0->mUnk_84 |= 4;
                    v40 = a0->mUnk_80 & ~4;
                }
                a0->mUnk_80 = v40;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x14:
                a0->mUnk_50[3].mUnk_00 = *a0->mUnk_04 << 0xc;
                a0->mUnk_50[3].mUnk_04 = a0->mUnk_04 + 1;
                if (a0->mUnk_50[3].mUnk_00 != 0) {
                    v41 = a0->mUnk_80 | 8;
                } else {
                    a0->mUnk_50[3].mUnk_08 = a0->mUnk_50[3].mUnk_04;
                    a0->mUnk_84 |= 8;
                    v41 = a0->mUnk_80 & ~8;
                }
                a0->mUnk_80 = v41;
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x15:
                a0->mUnk_30 = func_02011948_inline(a0);
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x16:
                a0->mUnk_3c = func_02011948_inline(a0);
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x17:
                a0->mUnk_34 = func_02011948_inline(a0);
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x18:
                a0->mUnk_40 = func_02011948_inline(a0);
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x19:
                a0->mUnk_38 = func_02011948_inline(a0);
                a0->mUnk_04 += v31 >> 0xc;
                break;
            case 0x1a:
                a0->mUnk_44 = func_02011948_inline(a0);
                a0->mUnk_04 += v31 >> 0xc;
                break;
            default:
                func_020793c0();
                break;
        }
    } while (v28 == 0);
    return v29;
}
