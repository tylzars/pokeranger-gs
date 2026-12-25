#include "ov018/code_020d21d4.h"
#include "ov018/code_020d2a0c.h"
#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"

void UnkStruct_ov018_020d00c0::func_ov018_020d21d4() {
    UnkStruct_020aa0f4 *v1 = &data_020aa0f4;
    struct Unk02001d9c *v2 = data_020aa19c.func_02001d9c();
    s32 v3;

    if (mUnk_23f8 == 1) {
        mUnk_2408--;
        v3 = mUnk_30.func_02017408(0, 0x43);
        mUnk_30.func_0201734c(0, 0x43, v3 + 20, 0x40);
        v3 = mUnk_30.func_02017408(0, 0x44);
        mUnk_30.func_0201734c(0, 0x44, v3 - 20, 0x40);
        if (mUnk_2408 == 0) {
            mUnk_2408 = 15;
            mUnk_30.func_0201734c(0, 0x43, 0, 0x40);
            mUnk_30.func_0201734c(0, 0x44, 0x98, 0x40);
            mUnk_23f8 = 5;
        }
    } else if (mUnk_23f8 == 5) {
        if (--mUnk_2408 == 0) {
            mUnk_23b8->func_0202208c(0xf5);
            mUnk_30.func_02016c84(0, 0x43, 0);
            mUnk_30.func_02016c84(0, 0x44, 2);
            mUnk_23f8 = 2;
        }
    } else if (mUnk_23f8 == 2) {
        if (mUnk_2428 == 0) {
            if (mUnk_2404 == 0 && v1->func_ov016_020d0b0c_inline(1)) {
                mUnk_23b8->func_0202208c(0xef);
                mUnk_23f8 = 3;
                mUnk_2400 = 1;
                mUnk_2408 = 5;
                mUnk_23fc = 20;
                mUnk_30.func_02016c84(0, 0x43, 1);
            } else if (mUnk_2404 == 0 && v1->func_ov016_020d0b0c_inline(2)) {
                mUnk_23b8->func_0202208c(0xe4);
                mUnk_23f8 = 3;
                mUnk_2400 = 2;
                mUnk_2408 = 5;
                mUnk_23fc = 20;
                mUnk_30.func_02016c84(0, 0x44, 3);
            } else if (v2->mUnk_0c != 0) {
                if (v2->mUnk_04 < 0x68 && v2->mUnk_06 >= 0x40 && v2->mUnk_06 < 0x80) {
                    mUnk_2404 = 1;
                    mUnk_30.func_02016c84(0, 0x43, 1);
                } else if (v2->mUnk_04 >= 0x98 && v2->mUnk_04 < 0x100 && v2->mUnk_06 >= 0x40 && v2->mUnk_06 < 0x80) {
                    mUnk_2404 = 2;
                    mUnk_30.func_02016c84(0, 0x44, 3);
                }
            } else if (mUnk_2404 != 0 && v2->mUnk_0e != 0) {
                if (mUnk_2404 == 1 && v2->mUnk_04 < 0x68 && v2->mUnk_06 >= 0x40 && v2->mUnk_06 < 0x80) {
                    mUnk_23b8->func_0202208c(0xef);
                    mUnk_23f8 = 3;
                    mUnk_2400 = 1;
                    mUnk_2408 = 5;
                    mUnk_23fc = 20;
                    mUnk_2404 = 0;
                } else if (mUnk_2404 == 2 && v2->mUnk_04 >= 0x98 && v2->mUnk_04 < 0x100 && v2->mUnk_06 >= 0x40 &&
                           v2->mUnk_06 < 0x80) {
                    mUnk_23b8->func_0202208c(0xe4);
                    mUnk_23f8 = 3;
                    mUnk_2400 = 2;
                    mUnk_2408 = 5;
                    mUnk_23fc = 20;
                    mUnk_2404 = 0;
                } else {
                    mUnk_2404 = 0;
                    mUnk_30.func_02016c84(0, 0x43, 0);
                    mUnk_30.func_02016c84(0, 0x44, 2);
                }
            }
        } else if (mUnk_2458 == 1) {
            mUnk_23b8->func_0202208c(0xef);
            mUnk_23f8 = 3;
            mUnk_2400 = 1;
            mUnk_2408 = 5;
            mUnk_23fc = 20;
            mUnk_30.func_02016c84(0, 0x43, 1);
        }
    } else if (mUnk_23f8 == 3) {
        mUnk_2408--;
        if (mUnk_2400 == 1) {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x44, 0x100, 0x40);
                mUnk_23f8 = 4;
                mUnk_2408 = 5;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x44);
                mUnk_30.func_0201734c(0, 0x44, v3 + 20, 0x40);
            }
        } else {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x43, -0x68, 0x40);
                mUnk_23f8 = 4;
                mUnk_2408 = 5;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x43);
                mUnk_30.func_0201734c(0, 0x43, v3 - 20, 0x40);
            }
        }
    } else if (mUnk_23f8 == 4) {
        if (mUnk_23fc != 0) {
            mUnk_23fc--;
            return;
        }
        mUnk_2408--;
        if (mUnk_2400 == 1) {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x43, -0x68, 0x40);
                mUnk_23f8 = 0;
                mUnk_30.func_02016c84(0, 0x43, 1);
                mUnk_30.func_02016c84(0, 0x44, 3);
                mUnk_30.func_02016d6c(0, 0x43, 0);
                mUnk_30.func_02016d6c(0, 0x44, 0);
                func_ov018_020d2fe8(this);
                mUnk_10 = 0;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x43);
                mUnk_30.func_0201734c(0, 0x43, v3 - 20, 0x40);
            }
        } else {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x44, 0x100, 0x40);
                mUnk_23f8 = 0;
                mUnk_30.func_02016c84(0, 0x43, 1);
                mUnk_30.func_02016c84(0, 0x44, 3);
                mUnk_30.func_02016d6c(0, 0x43, 0);
                mUnk_30.func_02016d6c(0, 0x44, 0);
                mUnk_30.func_02016878(0, 0x50, 0);
                mUnk_30.func_02016750(0, 0x50, mUnk_23bc->func_0200918c(0x10000e7, 10), 40, 6, 1, 1, 0);
                mUnk_30.func_02016900(0, 4);
                mUnk_30.func_ov016_020d0b0c_inline3(0, 15, 0, -1);
                mUnk_30.func_02016878(0, 0x52, 0);
                mUnk_30.func_02016750(0, 0x52, mUnk_23bc->func_0200918c(0x10000e7, 19), 2, 5, 11, 0, 0);
                mUnk_10 = 0;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x44);
                mUnk_30.func_0201734c(0, 0x44, v3 + 20, 0x40);
            }
        }
    }
}
