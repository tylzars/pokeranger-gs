#include "ov013/code_020d046c.h"
#include "main/code_02009000.h"
#include "main/code_02022000.h"
#include "main/code_0203f000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205b768.h"

void CSubMap003Scene::LoadResource() {
    mUnk_10 = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = -1;
    UnkStruct_020aa770 *v1 = &data_020aa770;
    v1->func_0200910c(0x10000e7);
    v1->func_0200910c(0x100010a);
    mUnk_14.func_0201620c(1, 0);
    mUnk_14.func_02018354(0, 0x137d, 0x2220, 0x3000, 0, 1, 0);
    mUnk_23b8 = data_020bd32c.func_0205c3a4(1);
    mUnk_23bc = data_020bd32c.func_0205c3a4(2);
    mUnk_23c0 = data_020bd32c.func_0205c3a4(3);
    mUnk_23c4 = data_020bd32c.func_0205c3a4(4);
    for (s32 v2 = 0; v2 < 35; v2++) {
        mUnk_23c8[v2] = data_020bd32c.func_0205c3a4_inline()->mUnk_1830[v2];
    }
    s32 v3[7] = {2, 6, 6, 4, 4, 6, 4};
    for (s32 v4 = 0; v4 < 7; v4++) {
        mUnk_2458[v4] = v3[v4];
    }
    s32 v5[7][2] = {{3, -1}, {4, 0}, {5, 1}, {6, -1}, {7, -1}, {8, 2}, {9, -1}};
    for (s32 v6 = 0, v20 = 23; v6 < 7; v6++, v20++) {
        if (mUnk_23c8[v20] == 0) {
            s32 v7 = v5[v6][0];
            mUnk_14.func_02016d6c(0, v7, 0);
            if (v7 != -1) {
                mUnk_14.func_02016d6c(0, v5[v6][1], 0);
            }
        }
    }
    mUnk_14.func_02016704(0, 11, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 12, 1, 0x1000115, -1, -1);
    s32 v8[8] = {3, 4, 5, 7, 9, 6, 8, 8};
    u16 v9 = data_020bd32c.func_0205c3a4_inline()->mUnk_2c;
    s32 v10 = data_020b7954.func_0203f478(v9)->mUnk_1c;
    s32 v16 = data_020b7954.func_0203f478(v9)->mUnk_1a;
    if (v10 >= 30 && v10 <= 37) {
        s32 v17 = v8[v10 - 30];
        s32 v18 = mUnk_14.func_02017408(0, v17);
        s32 v19 = mUnk_14.func_020174a8(0, v17);
        mUnk_14.func_0201734c(0, 13, v18, v19);
        mUnk_14.func_02016d6c(0, 13, 1);
        if (data_020bd32c.func_0205c3a4_inline2() == 1) {
            mUnk_14.func_02016c84(0, 13, 1);
        }
        mUnk_14.func_02016750(0, 11, v1->func_0200918c(0x100010a, v16), 52, 6, 7, 1, 0);
        if (mUnk_2454 == 0) {
            mUnk_14.func_02016750(0, 12, v1->func_0200918c(0x100010a, v10 + 13), 52, 6, 1, 1, 0);
        }
    } else {
        mUnk_14.func_02016d6c(0, 13, 0);
        mUnk_14.func_02016750(0, 11, v1->func_0200918c(0x100010a, 5), 52, 6, 7, 1, 0);
    }
    if (mUnk_2454 == 0) {
        mUnk_2474.func_0206149c(3);
    } else {
        data_020bd444.func_0205f40c();
        if (data_020bd32c.func_0205c3a4(37) == 1) {
            data_020bd444.func_0205f41c(0x9b6);
        } else {
            data_020bd444.func_0205f41c(0x9b5);
        }
        v1->func_0200910c(0x10000e4);
        v1->func_0200910c(0x100010c);
        v1->func_0200910c(0x1000106);
        v1->func_0200910c(0x1000108);
        v1->func_0200910c(0x1000109);
        v1->func_0200910c(0x100003d);
        mUnk_2514.func_0206038c();
        s32 v11 = data_020bd32c.func_0205c418(5);
        mUnk_2514.func_02060640();
        mUnk_2514.func_02060750(v11);
        mUnk_2514.func_0206084c();
        s32 v13;
        s32 v14;
        s32 v12 = data_020bd444.mUnk_00.func_0202272c();
        v13 = 0;
        for (v14 = 0; v14 < v12; v14++) {
            if (v11 == data_020bd444.func_0205f450(v14)->mUnk_02) {
                v13 = v14;
                break;
            }
        }
        u64 v15 = data_020bd444.func_0205f450(v13)->mUnk_08;
        if ((v15 & 0x800000) && mUnk_23c8[23] != 0) {
            mUnk_14.func_02016c84(0, 3, 3);
            mUnk_2458[0]++;
        }
        if ((v15 & 0x1000000) && mUnk_23c8[24] != 0) {
            mUnk_14.func_02016c84(0, 4, 7);
            mUnk_14.func_02016c84(0, 0, 1);
            mUnk_2458[1]++;
        }
        if ((v15 & 0x2000000) && mUnk_23c8[25] != 0) {
            mUnk_14.func_02016c84(0, 5, 7);
            mUnk_14.func_02016c84(0, 1, 3);
            mUnk_2458[2]++;
        }
        if ((v15 & 0x4000000) && mUnk_23c8[26] != 0) {
            mUnk_14.func_02016c84(0, 6, 5);
            mUnk_2458[3]++;
        }
        if ((v15 & 0x8000000) && mUnk_23c8[27] != 0) {
            mUnk_14.func_02016c84(0, 7, 5);
            mUnk_2458[4]++;
        }
        if ((v15 & 0x10000000) && mUnk_23c8[28] != 0) {
            mUnk_14.func_02016c84(0, 8, 7);
            mUnk_14.func_02016c84(0, 2, 5);
            mUnk_2458[5]++;
        }
        if ((v15 & 0x20000000) && mUnk_23c8[29] != 0) {
            mUnk_14.func_02016c84(0, 9, 5);
            mUnk_2458[6]++;
        }
    }
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}
