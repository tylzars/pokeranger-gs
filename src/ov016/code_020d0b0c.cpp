#include "ov016/code_020d0b0c.h"
#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_0205c43c.h"

// non-matching: size, frame: 12 bytes larger (0xeb0 vs 0xea4); 265 words differ (first +0x0)
s32 UnkStruct_ov016_020d0b0c::func_ov016_020d0b0c() {
    struct Unk02001d9c *p = data_020aa19c.func_02001d9c();
    UnkStruct_020aa770 *r = &data_020aa770;
    UnkStruct_020b617c *t = &data_020b617c;

    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0)) {
        mUnk_14.func_02017f4c(0x1000);
        return -2;
    }
    mUnk_14.func_02017f4c(0x1000);
    mUnk_239c.func_0206003c();
    if (mUnk_10 == 0) {
        s32 a = -1;
        mUnk_2504 = -1;
        mUnk_24e4 = -2;
        s32 b[9] = {-1, -1, 0, 1, 2, 3, 4, 5, 6};
        s32 c[9] = {2, 3, 4, 5, 6, 7, 8, 8, -1};
        s32 d[9] = {-1, 0, -1, 2, -1, 4, -1, 6, -1};
        s32 e[9] = {1, -1, 3, -1, 5, -1, 7, -1, -1};
        if (data_020aa0f4.func_ov016_020d0b0c_inline(0x40) || data_020aa0f4.func_ov016_020d0b0c_inline2(0x40)) {
            a = b[mUnk_2508];
            if (a == 6 && (mUnk_250c == 6 || mUnk_250c == 7)) {
                a = mUnk_250c;
            }
        } else if (data_020aa0f4.func_ov016_020d0b0c_inline(0x80) || data_020aa0f4.func_ov016_020d0b0c_inline2(0x80)) {
            a = c[mUnk_2508];
            if (a == 8 && mUnk_2500 == 0) {
                a = -1;
            }
        } else if (data_020aa0f4.func_ov016_020d0b0c_inline(0x20) || data_020aa0f4.func_ov016_020d0b0c_inline2(0x20)) {
            a = d[mUnk_2508];
        } else if (data_020aa0f4.func_ov016_020d0b0c_inline(0x10) || data_020aa0f4.func_ov016_020d0b0c_inline2(0x10)) {
            a = e[mUnk_2508];
        }
        if (a >= 0) {
            t->func_0202208c(0xf2);
            mUnk_250c = mUnk_2508;
            mUnk_2508 = a;
            func_ov016_020d19e0();
            return -2;
        }
        struct Unk020d0b0c f[9] = {
            {0x08, 0x10, 0x78, 0x30}, {0x80, 0x20, 0x78, 0x20}, {0x08, 0x40, 0x78, 0x20},
            {0x80, 0x40, 0x78, 0x20}, {0x08, 0x60, 0x78, 0x20}, {0x80, 0x60, 0x78, 0x20},
            {0x08, 0x80, 0x78, 0x20}, {0x80, 0x80, 0x78, 0x20}, {0x50, 0xa0, 0x60, 0x18},
        };
        if (p->mUnk_0c) {
            s32 g = p->mUnk_04;
            s32 h = p->mUnk_06;
            for (s32 i = 0; i < 9; i++) {
                if (f[i].func_ov016_020d0b0c_inline4(g, h)) {
                    mUnk_2504 = i;
                    mUnk_250c = mUnk_2508;
                    mUnk_2508 = i;
                    func_ov016_020d19e0();
                    break;
                }
            }
        }
        if (!mUnk_14.func_0201692c(1)) {
            mUnk_2504 = 9;
        }
        if (data_020aa0f4.func_ov016_020d0b0c_inline(2)) {
            mUnk_2504 = 9;
        } else if (data_020aa0f4.func_ov016_020d0b0c_inline(1)) {
            mUnk_2504 = mUnk_2508;
        }
        const char *q;
        switch (mUnk_2504) {
            case 0:
                mUnk_14.func_02016900(0, 1);
                mUnk_14.func_02016878(0, 11, 0);
                q = r->func_0200918c(0x010000e5, 1);
                mUnk_14.func_02016750(0, 11, q, 43, 2, 1, 1, 0);
                mUnk_14.func_ov016_020d0b0c_inline3(0, 1, 1, 2);
                mUnk_14.func_ov016_020d0b0c_inline3(0, 2, 1, 2);
                mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                t->func_0202208c(0xe6);
                mUnk_24e4 = 16;
                break;
            case 1:
                mUnk_14.func_02016900(0, 3);
                mUnk_14.func_02016878(0, 12, 0);
                q = r->func_0200918c(0x010000e5, 3);
                mUnk_14.func_02016750(0, 12, q, 41, 2, 1, 1, 0);
                mUnk_14.func_ov016_020d0b0c_inline3(0, 3, 1, 2);
                mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                t->func_0202208c(0xe6);
                mUnk_24e4 = 19;
                break;
            case 2:
                if (mUnk_24e8) {
                    mUnk_14.func_02016900(0, 5);
                    mUnk_14.func_02016878(0, 13, 0);
                    q = r->func_0200918c(0x010000e5, 2);
                    mUnk_14.func_02016750(0, 13, q, 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 4, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    data_020bd32c.func_0205c43c(0x21, 0);
                    mUnk_24e4 = 17;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 3:
                if (mUnk_24ec) {
                    mUnk_14.func_02016900(0, 7);
                    mUnk_14.func_02016878(0, 14, 0);
                    q = r->func_0200918c(0x010000e5, 9);
                    mUnk_14.func_02016750(0, 14, q, 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 5, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 49;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 4:
                if (mUnk_24f0) {
                    mUnk_14.func_02016900(0, 9);
                    mUnk_14.func_02016878(0, 15, 0);
                    q = r->func_0200918c(0x010000e5, 4);
                    mUnk_14.func_02016750(0, 15, q, 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 6, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 15;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 5:
                if (mUnk_24f4) {
                    mUnk_14.func_02016900(0, 11);
                    mUnk_14.func_02016878(0, 16, 0);
                    q = r->func_0200918c(0x010000e5, 5);
                    mUnk_14.func_02016750(0, 16, q, 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 7, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                    data_020bd32c.func_0205c4b0(0, 0);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 8;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 6:
                if (mUnk_24f8) {
                    mUnk_14.func_02016900(0, 13);
                    mUnk_14.func_02016878(0, 17, 0);
                    q = r->func_0200918c(0x010000e5, 6);
                    mUnk_14.func_02016750(0, 17, q, 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 8, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                    data_020bd32c.func_0205c4b0(0, 0);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 10;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 7:
                if (mUnk_24fc) {
                    mUnk_14.func_02016900(0, 15);
                    mUnk_14.func_02016878(0, 18, 0);
                    q = r->func_0200918c(0x010000e5, 7);
                    mUnk_14.func_02016750(0, 18, q, 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 9, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 9;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 8:
                if (mUnk_2500) {
                    mUnk_14.func_02016900(0, 17);
                    mUnk_14.func_02016878(0, 19, 0);
                    q = r->func_0200918c(0x010000e5, 8);
                    mUnk_14.func_02016750(0, 19, q, 41, 7, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 0, 1);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 21;
                }
                break;
            case 9:
                t->func_0202208c(0xe7);
                mUnk_14.func_02016c84(0, 0, 1);
                mUnk_24e4 = 1;
                break;
            case 10:
                break;
            case 13:
                break;
        }
        if (mUnk_24e4 != -2) {
            switch (mUnk_24e4) {
                case 1:
                    t->func_02021c30(30);
                    break;
                case 2:
                    break;
                case 3:
                    break;
            }
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && !data_020b61b0.func_02022664(0)) {
        return mUnk_24e4;
    }
    return -2;
}
