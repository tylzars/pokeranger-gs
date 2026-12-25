#include "main/code_0205ea50.h"
#include "ov017/code_020d0514.h"
#include "main/code_02009000.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"

void UnkStruct_ov017_020d00c0::func_v10() {
    data_020bd444.func_0205f40c();
    if (data_020bd32c.func_0205c3a4(0x25) == 1) {
        data_020bd444.func_0205f41c(0x9b6);
    } else {
        data_020bd444.func_0205f41c(0x9b5);
    }
    UnkStruct_020aa770 *v1 = &data_020aa770;
    v1->func_0200910c(0x10000e6);
    v1->func_0200910c(0x100010c);
    v1->func_0200910c(0x100010b);
    mUnk_10 = 0;
    s32 v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
    s32 v3 = data_020bd32c.func_0205c3a4(12);
    if (v2 >= 51) {
        v2 = 0;
    }
    if (v2 >= 1 && v2 <= 44) {
        mUnk_23c0 = 0;
        mUnk_23b8 = v3;
    } else {
        mUnk_23c0 = 1;
        mUnk_23b8 = 0;
    }
    mUnk_23b0 = v2;
    mUnk_23b4 = v2;
    mUnk_14.func_0201620c(1, 0);
    mUnk_14.func_02018354(0, 0x1372, 0x540, 0x400, 0, 1, 0);
    if (mUnk_23c0 == 1) {
        mUnk_14.func_02016d6c(0, 1, 0);
        mUnk_14.func_02016d6c(0, 0, 0);
    }
    mUnk_14.func_02016dfc(0, 1, 3);
    mUnk_14.func_02016dfc(0, 0, 3);
    mUnk_14.func_02016704(0, 2, 0, 0x1000115, -1, -1);
    if (data_020bd32c.func_0205c3a4_inline2() == 0) {
        mUnk_14.func_02016840(0, 2, 0, 16);
        mUnk_14.func_02016840(0, 2, 1, 0x17d);
    } else {
        mUnk_14.func_02016840(0, 2, 0, 15);
        mUnk_14.func_02016840(0, 2, 1, 0x17c);
    }
    mUnk_14.func_02016750(0, 2, v1->func_0200918c(0x10000e6, func_ov017_020d1df8(mUnk_23b0, mUnk_23b8)), 68, 2, 3, 1,
                          0);
    if (mUnk_23c0 == 0) {
        mUnk_14.func_02016704(0, 3, 1, 0x1000115, -1, -1);
        if (mUnk_23b0 > 1) {
            mUnk_14.func_02016750(0, 3, v1->func_0200918c(0x10000e6, 8), 48, 1, 1, 1, 0);
        } else {
            mUnk_14.func_02016d6c(0, 1, 0);
        }
        mUnk_14.func_02016704(0, 4, 2, 0x1000115, -1, -1);
        mUnk_14.func_02016d6c(0, 0, 0);
    }
    mUnk_14.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    if (data_020bd32c.func_0205c3a4_inline2() == 0) {
        mUnk_14.func_02016840(0, 5, 0, 16);
        mUnk_14.func_02016840(0, 5, 1, 0x17d);
    } else {
        mUnk_14.func_02016840(0, 5, 0, 15);
        mUnk_14.func_02016840(0, 5, 1, 0x17c);
    }
    mUnk_14.func_02016750(0, 5, v1->func_0200918c(0x10000e6, func_ov017_020d1e34(mUnk_23b0, mUnk_23b8)), 0, 6, 11, 0,
                          0);
    mUnk_14.func_02018354(1, 0x1371, 0xe40, 0x2c00, 0, 1, 0);
    s32 v4 = data_020bd32c.func_0205c3a4_inline2();
    s32 v5 = data_020bd32c.func_0205c3a4_inline3();
    s32 v6 = data_020bd32c.func_0205c3a4_inline4();
    s32 v7 = data_020bd32c.func_0205d7a0();
    if (v6 > v7) {
        v6 = v7;
    }
    s32 v8 = data_020bd32c.func_0205d804();
    s32 v9 = data_020bd32c.func_0205c3a4_inline()->mUnk_3f;
    s32 v10 = data_020bd32c.func_0205c3a4_inline5();
    s32 v11 = data_020bd32c.func_0205d884();
    s32 v12 = data_020bd32c.func_0205d8c4();
    if (v5 >= 99) {
        v10 = 100;
        v11 = 100;
        v12 = 0;
    }
    s32 v13 = data_020bd32c.func_0205c3a4_inline()->mUnk_00_1;
    mUnk_14.func_02016900(1, v4 * 2);
    mUnk_14.func_02016900(1, v4 * 2 + 1);
    mUnk_14.func_02016900(1, v4 + 4);
    mUnk_14.func_02016d6c(1, 2, v13);
    mUnk_14.func_02016c84(1, 8, v5 / 10);
    mUnk_14.func_02016c84(1, 9, v5 % 10);
    mUnk_14.func_02016c84(1, 10, v6 / 100);
    mUnk_14.func_02016c84(1, 11, v6 / 10 % 10);
    mUnk_14.func_02016c84(1, 12, v6 % 10);
    mUnk_14.func_02016c84(1, 14, v7 / 100 + 11);
    mUnk_14.func_02016c84(1, 15, v7 / 10 % 10 + 11);
    mUnk_14.func_02016c84(1, 16, v7 % 10 + 11);
    s32 v14 = 0;
    s32 v15[2] = {8, 8};
    s32 v16 = v6 * 75 / v7 + 2;
    if (v16 == 2 && v6 > 0) {
        v16 = 3;
    }
    s32 v17;
    s32 v18 = 0;
    s32 v19 = v6 * 100 / v7;
    if (v19 <= 20) {
        v14 = 4;
    } else if (v19 <= 40) {
        v14 = 2;
    }
    while (v16 != 0) {
        if (v16 >= 8) {
            v17 = 8;
        } else {
            v17 = v16;
        }
        func_ov017_020d17c8(1, 3, v17, v14 + 24, 1, 2, v15[0] + v18, v15[1]);
        v16 -= v17;
        v18++;
    }
    for (; v18 < 10; v18++) {
        func_ov017_020d17c8(1, 3, 0, v14 + 24, 1, 2, v15[0] + v18, v15[1]);
    }
    mUnk_14.func_02016c84(1, 17, v8 / 100);
    mUnk_14.func_02016c84(1, 18, v8 / 10 % 10);
    mUnk_14.func_02016c84(1, 19, v8 % 10);
    for (s32 v20 = v9; v20 < 2; v20++) {
        mUnk_14.func_02016d6c(1, v20, 0);
    }
    mUnk_14.func_02016c84(1, 20, v12 / 10000 % 10);
    mUnk_14.func_02016c84(1, 21, v12 / 1000 % 10);
    mUnk_14.func_02016c84(1, 22, v12 / 100 % 10);
    mUnk_14.func_02016c84(1, 23, v12 / 10 % 10);
    mUnk_14.func_02016c84(1, 24, v12 % 10);
    v15[0] = 1;
    v15[1] = 21;
    s32 v21 = v10 * 132 / v11 + 3;
    if (v21 == 3 && v10 > 0) {
        v21 = 3;
    }
    s32 v22 = 0;
    while (v21 != 0) {
        s32 v23 = v21 >= 8 ? 8 : v21;
        func_ov017_020d17c8(1, 3, v23, 30, 1, 1, v15[0] + v22, v15[1]);
        v21 -= v23;
        v22++;
    }
    for (; v22 < 17; v22++) {
        func_ov017_020d17c8(1, 3, 0, 30, 1, 1, v15[0] + v22, v15[1]);
    }
    s32 v24 = data_020bd32c.func_0205c3a4(13);
    mUnk_14.func_02016d6c(1, 3, 0);
    mUnk_14.func_02016d6c(1, 4, 0);
    mUnk_14.func_02016d6c(1, 5, 0);
    mUnk_14.func_02016d6c(1, 6, 0);
    mUnk_14.func_02016d6c(1, 7, 0);
    s32 v25 = 0;
    for (s32 v26 = 0; v26 < 301; v26++) {
        if (data_020bd32c
                .func_0205d9b8(data_020bd37c.func_0205f25c(data_020bd444.func_0205f450(v26)->mUnk_02)->mUnk_2e)
                ->mUnk_00 == 6) {
            v25++;
        }
    }
    if (v25 == 301) {
        v24 |= 4;
    }
    if (v24 & 2) {
        mUnk_14.func_02016d6c(1, 3, 1);
    }
    if (v24 & 1) {
        mUnk_14.func_02016d6c(1, 4, 1);
    }
    if (v24 & 4) {
        mUnk_14.func_02016d6c(1, 5, 1);
    }
    if (v24 & 8) {
        mUnk_14.func_02016d6c(1, 6, 1);
    }
    mUnk_14.func_02016704(1, 25, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 26, 1, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 27, 2, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 28, 3, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 29, 4, 0x1000115, -1, -1);
    mUnk_14.func_02016704(1, 30, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016750(1, 25, data_020bd32c.func_0205c3a4_inline()->mUnk_04, 37, 2, 1, 1, 0);
    mUnk_14.func_02016750(1, 26, v1->func_0200918c(0x10000e6, 1), 2, 3, 3, 0, 0);
    mUnk_14.func_02016750(1, 27, v1->func_0200918c(0x10000e6, 3), 2, 0, 3, 0, 0);
    mUnk_14.func_02016750(1, 28, v1->func_0200918c(0x10000e6, 4), 2, 3, 3, 0, 0);
    mUnk_14.func_02016750(1, 29, v1->func_0200918c(0x10000e6, 5), 2, 4, 3, 0, 0);
    mUnk_14.func_02016750(1, 30, v1->func_0200918c(0x10000e6, 6), 2, 1, 3, 0, 0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}
