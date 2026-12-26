#include "ov007/code_020d0b1c.h"
#include "code_020744a4.h"
#include "main/code_0201c000.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_0203e000.h"
#include "gx_inlines.h"

s32 CSignScene::func_v2() {
    struct Unk02001d9c *p = data_020aa19c.func_02001d9c();
    UnkStruct_020b617c *q = &data_020b617c;

    mUnk_3558.func_02017f4c(0x1000);
    data_020b4da4.func_0201d5b4();
    if (mUnk_5a68 != mUnk_5a64) {
        func_ov007_020d1dd8();
    }
    mUnk_5a50++;
    if (mUnk_5a50 % 8 == 0) {
        s32 a = mUnk_5a38->mUnk_13c;
        if (mUnk_5a54 == 0) {
            a++;
            if (a > 10) {
                mUnk_5a54 = 1;
                a = 10;
            }
        } else {
            a--;
            if (a < 4) {
                mUnk_5a54 = 0;
                a = 4;
            }
        }
        mUnk_5a38->mUnk_13c = a;
    }
    mUnk_5a24.func_v6(1);
    if (mUnk_5900 == 0) {
        if (mUnk_591c == 5) {
            if (mUnk_5904 > 0) {
                if (mUnk_5904 == 30) {
                    if (!data_020b61b0.func_02022664(0)) {
                        data_020b4da4.func_0201ccb8(0x0100010b, 19);
                        data_020b4da4.func_0201cccc(0x0100003f, 1, 0, 1, 0, 0, 1, 0);
                        mUnk_5904 = 20;
                    }
                } else if (mUnk_5904 == 20) {
                    if (!data_020b4da4.func_0201ceac()) {
                        mUnk_5904--;
                    }
                } else {
                    mUnk_5904--;
                }
            } else {
                data_020b4da4.func_0201cec8();
                mUnk_5a44 = 1;
                mUnk_5a40->func_v5(1 << mUnk_5a44, 0);
                mUnk_5900 = 3;
                mUnk_5904 = 30;
                q->func_02021c30(30);
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                return -2;
            }
        } else if (mUnk_5904 > 0) {
            mUnk_5904--;
        } else if (p->mUnk_0c == 0 && p->mUnk_0d == 0 && p->mUnk_0e == 0) {
            mUnk_10.func_0201fd40();
            mUnk_5900 = 1;
        }
        return -2;
    } else if (mUnk_5900 == 1) {
        mUnk_59d8 = (mUnk_59d8 + 1) % 16;
        if (mUnk_59d8 >= 8) {
            mUnk_59dc = 7 - (mUnk_59d8 - 8);
        } else {
            mUnk_59dc = mUnk_59d8;
        }
        s32 b = mUnk_59dc + 24;
        data_020b6d20.mUnk_c14 = b | (b << 5) | (b << 10);
    } else if (mUnk_5900 == 2) {
        if (mUnk_58fc == 1000 && mUnk_5924 == 0) {
            mUnk_59d8 = (mUnk_59d8 + 1) % 7;
            s32 c[8][3] = {
                {30, 14, 14}, {31, 22, 16}, {31, 30, 15}, {21, 31, 14}, {16, 31, 31}, {18, 25, 31}, {22, 19, 31},
            };
            data_020b6d20.mUnk_c14 = c[mUnk_59d8][0] | (c[mUnk_59d8][1] << 5) | (c[mUnk_59d8][2] << 10);
        } else {
            mUnk_59d8 = (mUnk_59d8 + 2) % 16;
            if (mUnk_59d8 >= 8) {
                mUnk_59dc = 7 - (mUnk_59d8 - 8);
            } else {
                mUnk_59dc = mUnk_59d8;
            }
            s32 b = mUnk_59dc + 24;
            data_020b6d20.mUnk_c14 = b | (b << 5) | (b << 10);
        }
        mUnk_5904++;
        if (mUnk_591c == 1 || mUnk_591c == 3 || mUnk_591c == 4) {
            if (mUnk_5904 == 100) {
                q->func_0202208c(236);
            }
            if (mUnk_5904 == 120) {
                data_020b61b0.func_02022538(0, 10, 2);
                data_020b61b0.func_02022538(1, 10, 2);
            }
            if (mUnk_5904 > 150) {
                return mUnk_5a5c;
            }
            return -2;
        }
        if (mUnk_5904 == 100) {
            data_020b61b0.func_02022538(0, 10, 2);
        }
        if (mUnk_5904 == 110) {
            if (func_ov007_020d1898(mUnk_58f8) != -1) {
                GX_SetVisiblePlane(0x9);
            } else {
                GX_SetVisiblePlane(0x1);
            }
            data_020b61b0.func_020224f0(0, 10, 2);
            mUnk_5a58 = 0;
        }
        if (mUnk_5904 == 110) {
            s32 d[31] = {
                243, 244, 245, 381, 380, 250, 146, 145, 144, 249, 75, 189, 237, 399, 157, 160,
                154, 376, 445, 150, 393, 133, 2,   418, -1,  427, 37, 56,  190, 304, 453,
            };
            s32 e = mUnk_58f8;
            if (e == 3) {
                e += data_020bd32c.func_0205c3a4_inline2();
            }
            if (d[e] > 0) {
                q->func_020220cc(d[e], 64);
            } else {
                q->func_020220cc(data_020bd37c.func_0205f25c(data_020bd32c.func_0205e3b0())->mUnk_2e, 64);
            }
        }
        if (mUnk_5904 > 110 && mUnk_58fc == 1000 && mUnk_5924 == 0) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 8, ++mUnk_5a58 % 8);
        } else if (mUnk_5904 > 110 && mUnk_58f8 == 5) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 8, ++mUnk_5a58 % 8);
        }
        if (mUnk_5904 == 190) {
            q->func_0202208c(236);
        }
        if (mUnk_5904 > 190) {
            s32 f = 0x1000 / (mUnk_5904 - 190);
            s32 g[4];
            g[0] = f;
            g[1] = 0;
            g[2] = 0;
            g[3] = f;
            G2x_SetBGyAffine_(&reg_G2_BG3PA, g, 128, 96, 0, 0);
        }
        if (mUnk_5904 == 210) {
            if (mUnk_58f8 <= 3) {
                data_020bd32c.func_0205c43c(31, 1);
            }
            data_020b61b0.func_02022538(0, 10, 2);
            data_020b61b0.func_02022538(1, 10, 2);
        }
        if (mUnk_5904 > 220) {
            return mUnk_5a5c;
        }
        return -2;
    }
    if (mUnk_5900 == 3) {
        mUnk_5904--;
        if (mUnk_5904 <= 0) {
            if (mUnk_58f4 == 0) {
                return mUnk_5a5c;
            }
            data_020bd32c.func_0205c43c(31, 1);
            return 50;
        }
    }
    if (func_ov007_020d12a4() == -2) {
        return -2;
    }
    func_ov007_020d1554();
    return -2;
}
