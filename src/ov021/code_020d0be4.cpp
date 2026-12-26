#include "ov021/code_020d0be4.h"
#include "main/code_02009000.h"
#include "main/code_02022000.h"
#include "ov016/code_020d0b0c.h"
#include "ov021/code_020d1b78.h"
#include "main/code_0200148c.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "gx_inlines.h"

s32 CNameEntryUsScene::func_v2() {
    UnkStruct_020b617c *t = &data_020b617c;
    UnkStruct_020aa770 *r = &data_020aa770;
    UnkStruct_020aa0f4 *p = data_020aa0f4.func_0200148c();
    struct Unk02001d9c *q = data_020aa19c.func_02001d9c();

    mUnk_14.func_02017f4c(0x1000);
    if (mUnk_10 == 0 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_23f4 == 0 && mUnk_23f0 == -1) {
            func_ov021_020d1350();
            if (func_ov021_020d1598()) {
                return -2;
            }
            if (func_ov021_020d1810()) {
                return -2;
            }
        } else {
            func_ov021_020d14ec();
            return -2;
        }
        if (mUnk_14.func_0201692c(1) == 76) {
            func_ov021_020d20f8();
            return -2;
        }
        if (p->func_ov016_020d0b0c_inline(1)) {
            if (mUnk_23a8 == 64) {
                func_ov021_020d20f8();
                return -2;
            }
        } else if (p->func_ov016_020d0b0c_inline(8)) {
            func_ov021_020d20f8();
            return -2;
        } else if (p->func_ov016_020d0b0c_inline(2)) {
            mUnk_14.func_02016c84(0, 74, 14);
            mUnk_23f0 = 74;
            mUnk_23f4 = 4;
            if (mUnk_23a0 > 0) {
                mUnk_23a0--;
                func_ov021_020d1eb4();
                t->func_0202208c(0xe7);
            }
            func_ov021_020d1d98(mUnk_23a0, -1, -1);
            mUnk_23a4 = -1;
        }
    } else if (mUnk_10 == 1) {
        switch (mUnk_26c8) {
            case 0:
                if (--mUnk_26d0 == 0) {
                    mUnk_14.func_0201734c(0, 85, 133, 91);
                    mUnk_14.func_02016d6c(0, 85, 1);
                    mUnk_14.func_02016900(0, 1);
                    mUnk_14.func_02016900(0, 3);
                    mUnk_26c8 = 1;
                }
                break;
            case 1: {
                s32 a = -1;
                s32 b = -1;
                if (q->mUnk_0c) {
                    struct Unk020d0b0c c[2] = {
                        {40, 93, 80, 19},
                        {136, 93, 80, 19},
                    };
                    s32 i = 0;
                    s32 d = q->mUnk_04;
                    s32 e = q->mUnk_06;
                    for (; i < 2; i++) {
                        if (c[i].func_ov016_020d0b0c_inline4(d, e)) {
                            a = i;
                            b = i;
                            mUnk_26cc = i;
                            break;
                        }
                    }
                } else if (p->func_ov016_020d0b0c_inline(1)) {
                    a = mUnk_26cc;
                } else if (p->func_ov016_020d0b0c_inline(2)) {
                    a = 1;
                    b = 1;
                    mUnk_26cc = 1;
                } else if (p->func_ov016_020d0b0c_inline(0x20) && mUnk_26cc == 1) {
                    b = 0;
                    mUnk_26cc = 0;
                    t->func_0202208c(0xf2);
                } else if (p->func_ov016_020d0b0c_inline(0x10) && mUnk_26cc == 0) {
                    b = 1;
                    mUnk_26cc = 1;
                    t->func_0202208c(0xf2);
                }
                if (b != -1) {
                    if (mUnk_26cc == 0) {
                        mUnk_14.func_0201734c(0, 85, 37, 91);
                    } else {
                        mUnk_14.func_0201734c(0, 85, 133, 91);
                    }
                }
                if (a != -1) {
                    if (mUnk_26cc == 0) {
                        t->func_0202208c(0xef);
                        mUnk_14.func_02016900(0, 2);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 83, 0, 1);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mUnk_10 = 5;
                        t->func_02021c30(30);
                        data_020b61b0.func_02022538(0, 30, 1);
                        data_020b61b0.func_02022538(1, 30, 1);
                    } else {
                        t->func_0202208c(0xe4);
                        mUnk_14.func_02016900(0, 4);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 84, 0, 1);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mUnk_26c8 = 2;
                        mUnk_26d0 = 10;
                    }
                }
                break;
            }
            case 2:
                if (--mUnk_26d0 == 0) {
                    mUnk_14.func_02016878(0, 82, 0);
                    mUnk_14.func_02016878(0, 83, 0);
                    mUnk_14.func_02016878(0, 84, 0);
                    mUnk_14.func_02017548(0, 83);
                    mUnk_14.func_02017548(0, 84);
                    mUnk_14.func_02016d6c(0, 85, 0);
                    GX_SetVisiblePlane(0x19);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 77, 0, -1);
                    mUnk_14.func_02016c84(0, 76, 20);
                    mUnk_14.func_02016878(0, 81, 0);
                    mUnk_14.func_02016750(0, 81, r->func_0200918c(0x010000ff, 5), 52, 5, 1, 1, 0);
                    mUnk_10 = 0;
                }
                break;
        }
    } else if (mUnk_10 == 5) {
        if (!data_020b61b0.func_02022664(0)) {
            return 1;
        }
    }
    return -2;
}
