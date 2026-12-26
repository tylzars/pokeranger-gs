#include "main/code_02011948.h"
#include "code_020792f0.h"
#include "main/code_02012314.h"
#include "fx_mtx44.h"

static inline s32 func_02011948_inline(UnkStruct_020126e4 *a0) {
    return a0->func_0201238c(a0->mUnk_14, (s16 *) a0->mUnk_04);
}

s32 UnkStruct_020126e4::func_02011948(s32 a1, s32 a2) {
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

    if (mUnk_8c != 0) {
        mUnk_8c = 0;
        a2 = 1;
    }
    if (mUnk_04 == 0) {
        return 1;
    }
    v1 = mUnk_88;
    mUnk_88 = v1 + a1;
    if (v1 == 0 && a2 == 0) {
        return 0;
    }
    v2 = 0;
    mUnk_84 = v2;
    if (mUnk_80 != 0) {
        v3 = mUnk_50;
        do {
            v4 = v3->mUnk_00;
            if (v4 > 0) {
                v5 = v4 - a1;
                v3->mUnk_00 = v5;
                if (v5 <= 0) {
                    v3->mUnk_08 = v3->mUnk_04;
                    mUnk_84 |= 1 << v2;
                    mUnk_80 &= ~(1 << v2);
                }
            }
            v2++;
            v3++;
        } while (v2 < 4);
    }
    v6 = mUnk_1c;
    if (v6 > 0) {
        if (a1 != 0) {
            v7 = a1 - 0x1000;
            mUnk_1c = v6 - a1;
            v10 = MUL_FIXED12_ROUNDED(v7, v7);
            if (mUnk_30 != 0) {
                mUnk_24.mUnk_00 += MUL_FIXED12_ROUNDED(mUnk_30, a1) + FX_Mul(mUnk_3c, v10);
            }
            if (mUnk_34 != 0) {
                mUnk_24.mUnk_04 += FX_Mul(mUnk_34, a1) + FX_Mul(mUnk_40, v10);
            }
            if (mUnk_38 != 0) {
                mUnk_2c += FX_Mul(mUnk_38, a1) + FX_Mul(mUnk_44, v10);
            }
            if (mUnk_3c != 0) {
                mUnk_30 += FX_Mul(mUnk_3c, a1);
            }
            if (mUnk_40 != 0) {
                mUnk_34 += FX_Mul(mUnk_40, a1);
            }
            if (mUnk_44 != 0) {
                mUnk_38 += FX_Mul(mUnk_44, a1);
            }
            v26 = (v6 >> 0xc) - (mUnk_1c >> 0xc);
            if (mUnk_4c != 0 && v26 != 0) {
                mUnk_48 += mUnk_4c * v26;
                if (mUnk_48 > 0x1f000) {
                    mUnk_48 = 0x1f000;
                }
            }
        }
        if (mUnk_1c > 0) {
            return 0;
        }
    }
    v28 = 0;
    v29 = 0;
    do {
        v31 = *mUnk_04++;
        switch (v31 & 0xff) {
            case 0:
                break;
            case 1:
                v32 = *mUnk_04 << 0xc;
                mUnk_1c = v32;
                if (v32 != 0) {
                    mUnk_18 = mUnk_04 - 1;
                    mUnk_22 = func_02012314(mUnk_14);
                    v28 = 1;
                }
                mUnk_04 += v31 >> 0xc;
                break;
            case 2:
                mUnk_20 = *mUnk_04++;
                break;
            case 3:
                v36 = *mUnk_04++;
                if (mUnk_20 != 0 && --mUnk_20 != 0) {
                    mUnk_04 = mUnk_00 + v36;
                }
                break;
            case 0xff:
                if (mUnk_0c != 0) {
                    mUnk_04 = mUnk_00;
                    mUnk_88 = 0;
                    mUnk_8c = 1;
                } else {
                    v28 = 1;
                    v29 = 1;
                    mUnk_04 = 0;
                }
                break;
            case 4:
                mUnk_24.mUnk_00 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 5:
                mUnk_30 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 6:
                mUnk_3c = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 7:
                mUnk_24.mUnk_04 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 8:
                mUnk_34 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 9:
                mUnk_40 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xe:
                mUnk_2c = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xf:
                mUnk_38 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x10:
                mUnk_44 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xa:
                mUnk_48 = *mUnk_04 << 0xc;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xb:
                mUnk_4c = *(s16 *) mUnk_04 << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xc:
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x1b:
                mUnk_8c = 1;
            case 0xd:
                v36 = *mUnk_04++;
                mUnk_04 = mUnk_00 + v36;
                break;
            case 0x11:
                mUnk_50[0].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[0].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[0].mUnk_00 != 0) {
                    v38 = mUnk_80 | 1;
                } else {
                    mUnk_50[0].mUnk_08 = mUnk_50[0].mUnk_04;
                    mUnk_84 |= 1;
                    v38 = mUnk_80 & ~1;
                }
                mUnk_80 = v38;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x12:
                mUnk_50[1].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[1].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[1].mUnk_00 != 0) {
                    v39 = mUnk_80 | 2;
                } else {
                    mUnk_50[1].mUnk_08 = mUnk_50[1].mUnk_04;
                    mUnk_84 |= 2;
                    v39 = mUnk_80 & ~2;
                }
                mUnk_80 = v39;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x13:
                mUnk_50[2].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[2].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[2].mUnk_00 != 0) {
                    v40 = mUnk_80 | 4;
                } else {
                    mUnk_50[2].mUnk_08 = mUnk_50[2].mUnk_04;
                    mUnk_84 |= 4;
                    v40 = mUnk_80 & ~4;
                }
                mUnk_80 = v40;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x14:
                mUnk_50[3].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[3].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[3].mUnk_00 != 0) {
                    v41 = mUnk_80 | 8;
                } else {
                    mUnk_50[3].mUnk_08 = mUnk_50[3].mUnk_04;
                    mUnk_84 |= 8;
                    v41 = mUnk_80 & ~8;
                }
                mUnk_80 = v41;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x15:
                mUnk_30 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x16:
                mUnk_3c = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x17:
                mUnk_34 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x18:
                mUnk_40 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x19:
                mUnk_38 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x1a:
                mUnk_44 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            default:
                OS_Terminate();
                break;
        }
    } while (v28 == 0);
    return v29;
}
