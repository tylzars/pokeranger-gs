#include "ov002/code_02108eac.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"

s32 UnkStruct_02108b04::func_v5() {
    UnkStruct_020aa770 *v1 = &data_020aa770;

    switch (mUnk_2390) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, 0x136c, 0x1000, 0x2000, 0, 1, 0);
            mUnk_2390 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c()) {
                mUnk_2394[0] =
                    mUnk_08.func_02018cb0(1, 0x143a, 0x1439, mUnk_246c * 2 + 0x16ab, mUnk_246c * 2 + 0x16ac, 1, 1);
                for (s32 i = 0; i < 7; i++) {
                    mUnk_08.func_02016d6c(1, i + 2, 0);
                    mUnk_08.func_02016d6c(1, i + 16, 0);
                }
                mUnk_2394[1] = mUnk_08.func_02018cb0(1, mUnk_2474 * 4 + 0xe4a, mUnk_2474 * 4 + 0xe49,
                                                     mUnk_2474 * 4 + 0xe4b, mUnk_2474 * 4 + 0xe4c, 2, 1);
                for (s32 i = 0; i < mUnk_247c; i++) {
                    mUnk_08.func_02016c84(1, i + 16, mUnk_2478);
                    mUnk_08.func_02016d6c(1, i + 2, 1);
                    mUnk_08.func_02016d6c(1, i + 16, 1);
                }
                for (s32 i = 0; i < 7; i++) {
                    mUnk_08.func_02016d6c(1, i + 9, 0);
                    mUnk_08.func_02016d6c(1, i + 23, 0);
                }
                for (s32 i = 0; i < mUnk_23d8; i++) {
                    mUnk_2394[i + 2] = mUnk_08.func_02018cb0(1, mUnk_2414[i] * 4 + 0xe4a, mUnk_2414[i] * 4 + 0xe49,
                                                             mUnk_2414[i] * 4 + 0xe4b, mUnk_2414[i] * 4 + 0xe4c, -2, 1);
                    mUnk_08.func_02016c84(1, i + 23, mUnk_2430[i]);
                    mUnk_08.func_02016d6c(1, i + 9, 1);
                    mUnk_08.func_02016d6c(1, i + 23, 1);
                }
                for (s32 i = 0; i < mUnk_23d8; i++) {
                    mUnk_2394[i + 9] = mUnk_08.func_02018cb0(1, mUnk_23f8[i] * 4 + 0xe7a, mUnk_23f8[i] * 4 + 0xe79,
                                                             mUnk_23f8[i] * 4 + 0xe7b, mUnk_23f8[i] * 4 + 0xe7c, 1, 1);
                }
                mUnk_2390 = 2;
            }
            return 0;
        case 2:
            if (!mUnk_08.func_02018fc4()) {
                return 0;
            }
            mUnk_08.func_02016f68(1, 58, mUnk_2394[0], 0);
            for (s32 i = 0; i < mUnk_247c; i++) {
                mUnk_08.func_02016f68(1, i + 37, mUnk_2394[1], 0);
            }
            for (s32 i = 0; i < mUnk_23d8; i++) {
                mUnk_08.func_02016f68(1, i + 51, mUnk_2394[i + 2], 0);
                mUnk_08.func_02016f68(1, i + 44, mUnk_2394[i + 9], 0);
            }
            mUnk_08.func_02016d6c(1, 59, 0);
            for (s32 i = 0; i < mUnk_23d8; i++) {
                if (mUnk_244c[i] == 1) {
                    s32 v = mUnk_08.func_02017408(1, i + 9);
                    s32 w = mUnk_08.func_020174a8(1, i + 9);
                    mUnk_08.func_0201734c(1, 59, v, w);
                    mUnk_08.func_02016d6c(1, 59, 1);
                }
            }
            mUnk_08.func_02016704(1, 0, 0, 0x1000115, -1, -1);
            mUnk_08.func_02016750(1, 0, v1->func_0200918c(0x10000e4, 1), 48, 5, 3, 1, 0);
            mUnk_08.func_02016750(1, 0, v1->func_0200918c(0x10000e4, 2), 48, 17, 3, 1, 0);
            mUnk_08.func_02016704(1, 1, 1, 0x1000115, -1, -1);
            mUnk_08.func_02016750(1, 1, v1->func_0200918c(0x100010d, mUnk_2470), 44, 1, 1, 1, 0);
            for (s32 i = 0; i < 7; i++) {
                func_ov002_02109658(i, 0);
                func_ov002_02109704(i, 0);
            }
            {
                s32 n = 0;
                for (s32 i = 0; i < mUnk_23d8; i++) {
                    if (mUnk_2474 == mUnk_2414[i] && mUnk_2478 <= mUnk_2430[i]) {
                        func_ov002_02109674(i, 1);
                        n++;
                    }
                }
                for (s32 i = 0; i < mUnk_247c; i++) {
                    if (i < n) {
                        func_ov002_02109658(i, 1);
                    }
                }
            }
            mUnk_2390 = 3;
            return 1;
        case 3:
            return 1;
    }
    return 0;
}
