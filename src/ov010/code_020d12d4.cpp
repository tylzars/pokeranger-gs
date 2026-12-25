#include "ov010/code_020d12d4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"

s32 UnkStruct_ov010_020d00c0::func_ov010_020d12d4() {
    if (mUnk_245c == 0) {
        return 0;
    }
    UnkStruct_020b617c *v1 = &data_020b617c;
    UnkStruct_020aa770 *v2 = &data_020aa770;
    s32 v3 = mUnk_14.func_0201692c(0);
    s32 v4 = -1;
    switch (v3) {
        case 0:
            if (mUnk_23c8[0] == 1 && mUnk_23b0 != 0) {
                mUnk_23b4 = 0;
                v1->func_0202208c(242);
                v4 = 12;
                s32 v5 = mUnk_14.func_02017408(0, 0);
                s32 v6 = mUnk_14.func_020174a8(0, 0);
                mUnk_14.func_0201734c(0, 14, v5 + 24, v6 + 20);
                mUnk_14.func_02016d6c(0, 14, 1);
            } else if (mUnk_23c8[0] == 1 && mUnk_23b0 == 0) {
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                mUnk_10 = 5;
                v1->func_0202208c(230);
                mUnk_2454 = 11;
            }
            break;
        case 1:
            if (mUnk_23c8[15] == 1 && mUnk_23b0 != 1) {
                mUnk_23b4 = 1;
                v1->func_0202208c(242);
                v4 = 78;
                s32 v5 = mUnk_14.func_02017408(0, 1);
                s32 v6 = mUnk_14.func_020174a8(0, 1);
                mUnk_14.func_0201734c(0, 14, v5 + 20, v6 + 16);
                mUnk_14.func_02016d6c(0, 14, 1);
            } else if (mUnk_23c8[15] == 1 && mUnk_23b0 == 1) {
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                mUnk_10 = 5;
                v1->func_0202208c(230);
                mUnk_2454 = 12;
            }
            break;
        case 2:
            if (mUnk_23c8[22] == 1 && mUnk_23b0 != 2) {
                mUnk_23b4 = 2;
                v1->func_0202208c(242);
                v4 = 178;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
        case 3:
            if (mUnk_23c8[23] == 1 && mUnk_23b0 != 3) {
                mUnk_23b4 = 3;
                v1->func_0202208c(242);
                v4 = 207;
                s32 v5 = mUnk_14.func_02017408(0, 3);
                s32 v6 = mUnk_14.func_020174a8(0, 3);
                mUnk_14.func_0201734c(0, 14, v5 + 24, v6 + 20);
                mUnk_14.func_02016d6c(0, 14, 1);
            } else if (mUnk_23c8[23] == 1 && mUnk_23b0 == 3) {
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                mUnk_10 = 5;
                v1->func_0202208c(230);
                mUnk_2454 = 13;
            }
            break;
        case 4:
            if (mUnk_23c8[30] == 1 && mUnk_23b0 != 4) {
                mUnk_23b4 = 4;
                v1->func_0202208c(242);
                v4 = 300;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
        case 5:
            if (mUnk_23c8[31] == 1 && mUnk_23b0 != 5 && mUnk_23bc == 1) {
                mUnk_23b4 = 5;
                v1->func_0202208c(242);
                v4 = 166;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
        case 6:
            if (mUnk_23c8[32] == 1 && mUnk_23b0 != 6) {
                mUnk_23b4 = 6;
                v1->func_0202208c(242);
                v4 = 287;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
        case 7:
            if (mUnk_23c8[33] == 1 && mUnk_23b0 != 7 && mUnk_23c0 == 1) {
                mUnk_23b4 = 7;
                v1->func_0202208c(242);
                v4 = 299;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
        case 8:
            if (mUnk_23c8[34] == 1 && mUnk_23b0 != 8 && mUnk_23c4 == 1) {
                mUnk_23b4 = 8;
                v1->func_0202208c(242);
                v4 = 301;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
        case 9:
            if (mUnk_2458 != 0 && mUnk_23b0 != 9) {
                v1->func_0202208c(242);
                mUnk_23b4 = 9;
                v4 = 99;
                mUnk_14.func_02016d6c(0, 14, 0);
            }
            break;
    }
    if (mUnk_23b0 != mUnk_23b4 && mUnk_23b4 >= 0) {
        if (mUnk_2458 == 0) {
            if (mUnk_23b0 >= 0) {
                mUnk_14.func_02016d6c(0, mUnk_23b0, 0);
            }
            mUnk_14.func_02016d6c(0, mUnk_23b4, 1);
        }
        mUnk_23b0 = mUnk_23b4;
    }
    if (v4 >= 0 && v4 != 99) {
        s32 v7 = data_020b7954.func_0203f478(v4)->mUnk_1a;
        s32 v8 = data_020b7954.func_0203f478(v4)->mUnk_1c;
        mUnk_14.func_02016878(0, 12, 0);
        mUnk_14.func_02016878(0, 13, 0);
        mUnk_14.func_02016750(0, 12, v2->func_0200918c(0x100010a, v7), 52, 6, 7, 1, 0);
        if (mUnk_23b0 != 0 && mUnk_23b0 != 1 && mUnk_23b0 != 3) {
            mUnk_14.func_02016750(0, 13, v2->func_0200918c(0x100010a, v8 + 13), 52, 6, 1, 1, 0);
        }
    } else if (v4 == 99) {
        mUnk_14.func_02016878(0, 12, 0);
        mUnk_14.func_02016878(0, 13, 0);
        mUnk_14.func_02016750(0, 12, v2->func_0200918c(0x100010a, 75), 52, 6, 7, 1, 0);
        mUnk_14.func_02016750(0, 13, v2->func_0200918c(0x100010a, 76), 52, 6, 1, 1, 0);
    }
    return 0;
}
