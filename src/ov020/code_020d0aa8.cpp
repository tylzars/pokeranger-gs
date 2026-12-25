#include "ov020/code_020d0aa8.h"
#include "main/code_02009000.h"
#include "main/code_02016000.h"
#include "main/code_02022000.h"
#include "ov020/code_020d14cc.h"
#include "registers.h"
#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"

s32 UnkStruct_ov020_020d00c0::func_v2() {
    UnkStruct_020b617c *v1 = &data_020b617c;
    UnkStruct_020aa770 *v2 = &data_020aa770;
    UnkStruct_020aa0f4 *v3 = data_020aa0f4.func_0200148c();
    Unk02001d9c *v4 = data_020aa19c.func_02001d9c();

    mUnk_14.func_02017f4c(0x1000);
    if (mUnk_10 == 0 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_23f4 == 0 && mUnk_23f0 == -1) {
            func_ov020_020d1214();
            if (func_ov020_020d14cc()) {
                return -2;
            }
            if (func_ov020_020d17f4()) {
                return -2;
            }
        } else {
            func_ov020_020d13ec();
            return -2;
        }
        if (mUnk_14.func_0201692c(1) == 0x4c) {
            func_ov020_020d2328();
            return -2;
        }
        if (v3->func_ov016_020d0b0c_inline(1)) {
            if (mUnk_23a8 == 0x40) {
                func_ov020_020d2328();
                return -2;
            }
        } else if (v3->func_ov016_020d0b0c_inline(8)) {
            func_ov020_020d2328();
            return -2;
        } else if (v3->func_ov016_020d0b0c_inline(2)) {
            mUnk_14.func_02016c84(0, 0x4a, 14);
            mUnk_23f0 = 0x4a;
            mUnk_23f4 = 4;
            if (mUnk_23a0 > 0) {
                mUnk_23a0--;
                func_ov020_020d2100(this);
                v1->func_0202208c(0xe7);
            }
            func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) this, mUnk_23a0, -1, -1);
            mUnk_23a4 = -1;
        }
    } else if (mUnk_10 == 1) {
        switch (mUnk_27b8) {
            case 0:
                if (--mUnk_27c0 == 0) {
                    mUnk_14.func_0201734c(0, 0x55, 0x85, 0x5b);
                    mUnk_14.func_02016d6c(0, 0x55, 1);
                    mUnk_14.func_02016900(0, 1);
                    mUnk_14.func_02016900(0, 3);
                    mUnk_27b8 = 1;
                }
                break;
            case 1: {
                s32 v5 = -1;
                s32 v6 = -1;
                if (v4->mUnk_0c) {
                    Unk020d0b0c v7[2] = {{0x28, 0x5d, 0x50, 0x13}, {0x88, 0x5d, 0x50, 0x13}};
                    s32 v8;
                    s32 v9 = v4->mUnk_04;
                    s32 v10 = v4->mUnk_06;
                    for (v8 = 0; v8 < 2; v8++) {
                        if (v7[v8].func_ov016_020d0b0c_inline4(v9, v10)) {
                            v5 = v8;
                            v6 = v8;
                            mUnk_27bc = v8;
                            break;
                        }
                    }
                } else if (v3->func_ov016_020d0b0c_inline(1)) {
                    v5 = mUnk_27bc;
                } else if (v3->func_ov016_020d0b0c_inline(2)) {
                    v5 = 1;
                    v6 = 1;
                    mUnk_27bc = 1;
                } else if (v3->func_ov016_020d0b0c_inline(0x20) && mUnk_27bc == 1) {
                    v6 = 0;
                    mUnk_27bc = 0;
                    v1->func_0202208c(0xf2);
                } else if (v3->func_ov016_020d0b0c_inline(0x10) && mUnk_27bc == 0) {
                    v6 = 1;
                    mUnk_27bc = 1;
                    v1->func_0202208c(0xf2);
                }
                if (v6 != -1) {
                    if (mUnk_27bc == 0) {
                        mUnk_14.func_0201734c(0, 0x55, 0x25, 0x5b);
                    } else {
                        mUnk_14.func_0201734c(0, 0x55, 0x85, 0x5b);
                    }
                }
                if (v5 != -1) {
                    if (mUnk_27bc == 0) {
                        v1->func_0202208c(0xef);
                        mUnk_14.func_02016900(0, 2);
                        mUnk_14.func_0201734c(0, 0x53, mUnk_14.func_02017408(0, 0x53),
                                              mUnk_14.func_020174a8(0, 0x53) + 1);
                        mUnk_14.func_0201734c(0, 0x55, mUnk_14.func_02017408(0, 0x55),
                                              mUnk_14.func_020174a8(0, 0x55) + 1);
                        mUnk_10 = 5;
                        v1->func_02021c30(30);
                        data_020b61b0.func_02022538(0, 30, 1);
                        data_020b61b0.func_02022538(1, 30, 1);
                    } else {
                        v1->func_0202208c(0xe4);
                        mUnk_14.func_02016900(0, 4);
                        mUnk_14.func_0201734c(0, 0x54, mUnk_14.func_02017408(0, 0x54),
                                              mUnk_14.func_020174a8(0, 0x54) + 1);
                        mUnk_14.func_0201734c(0, 0x55, mUnk_14.func_02017408(0, 0x55),
                                              mUnk_14.func_020174a8(0, 0x55) + 1);
                        mUnk_27b8 = 2;
                        mUnk_27c0 = 10;
                    }
                }
                break;
            }
            case 2:
                if (--mUnk_27c0 == 0) {
                    mUnk_14.func_02016878(0, 0x52, 0);
                    mUnk_14.func_02016878(0, 0x53, 0);
                    mUnk_14.func_02016878(0, 0x54, 0);
                    mUnk_14.func_02017548(0, 0x53);
                    mUnk_14.func_02017548(0, 0x54);
                    mUnk_14.func_02016d6c(0, 0x55, 0);
                    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1900;
                    mUnk_14.func_0201734c(0, 0x4d, mUnk_14.func_02017408(0, 0x4d), mUnk_14.func_020174a8(0, 0x4d) - 1);
                    mUnk_14.func_02016c84(0, 0x4c, 20);
                    mUnk_14.func_02016878(0, 0x51, 0);
                    mUnk_14.func_02016750(0, 0x51, v2->func_0200918c(0x10000ff, 5), 52, 7, 1, 1, 0);
                    mUnk_10 = 0;
                }
                break;
        }
    } else if (mUnk_10 == 5 && !data_020b61b0.func_02022664(0)) {
        return 1;
    }
    return -2;
}
