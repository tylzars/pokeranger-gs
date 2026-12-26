#include "ov008/code_020d0f2c.h"
#include "main/code_02000b98.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "ov008/code_020d1644_ov008.h"
#include "main/code_0200148c.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205c43c.h"

s32 CBrowserScene::func_v2() {
    UnkStruct_020b617c *a = &data_020b617c;
    s32 b;
    s32 c;
    s32 d;
    u16 e;

    if (mUnk_10 == -1) {
        if (data_020b61b0.func_02022664(0) != 0) {
            mUnk_2c.func_02017f4c(0x1000);
            if (mUnk_2b98.mUnk_34 == 0 && mUnk_1c == 0) {
                c = mUnk_23b4[mUnk_2c.func_02017cc0()];
                if (c != mUnk_2b98.mUnk_14) {
                    mUnk_2b98.func_02060750(c);
                    func_ov008_020d3e74();
                }
            } else if (mUnk_2b98.mUnk_34 == 1) {
                mUnk_2b98.func_0206084c();
            }
            return -2;
        }
        mUnk_10 = 0;
        mUnk_2c.func_02017c64(1);
    }
    mUnk_2c.func_02017f4c(0x1000);
    if (mUnk_2b98.mUnk_34 == 0 && mUnk_1c == 0) {
        c = mUnk_23b4[mUnk_2c.func_02017cc0()];
        if (c != mUnk_2b98.mUnk_14) {
            mUnk_2b98.func_02060750(c);
            func_ov008_020d3e74();
        }
    } else if (mUnk_2b98.mUnk_34 == 1) {
        mUnk_2b98.func_0206084c();
    }
    func_ov008_020d286c();
    if (mUnk_2bd8 == 1) {
        func_ov008_020d30ac();
        return -2;
    }
    if (mUnk_10 == 0) {
        switch (mUnk_1c) {
            case 0:
                b = func_ov008_020d1644();
                break;
            case 1:
                b = func_ov008_020d164c();
                break;
            case 2:
                b = func_ov008_020d1818();
                break;
            case 3:
                b = func_ov008_020d1a7c();
                break;
        }
    }
    if (mUnk_10 == 0 && b == 0) {
        if (func_ov008_020d3f9c() == 1) {
            return -2;
        }
        if (mUnk_2c.func_02017a6c(0) == 1) {
            return -2;
        }
        switch (mUnk_2c.func_0201692c(1)) {
            case 0:
                if (mUnk_1c != 0 || mUnk_14 != 0) {
                    mUnk_14 = 0;
                    mUnk_18 = 0;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 0;
                    func_ov008_020d28a4(mUnk_14);
                    mUnk_2c.func_02017c1c(mUnk_2b88);
                    for (d = 0; d < 7; d++) {
                        func_ov008_020d260c(d, d);
                    }
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 1:
                if (mUnk_1c != 1) {
                    mUnk_14 = 1;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 1;
                    mUnk_2b98.func_02060750(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 2:
                if (mUnk_1c != 2) {
                    mUnk_14 = 2;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 2;
                    mUnk_2b98.func_02060750(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 3:
                if (mUnk_1c != 3) {
                    mUnk_14 = 3;
                    a->func_0202208c(0xf1);
                    mUnk_1c = 3;
                    mUnk_2b98.func_02060750(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 5:
                a->func_0202208c(0xe7);
                mUnk_2c.func_02016c84(0, 5, 1);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_2bd4 = 0x14;
                mUnk_2c.func_02017c64(0);
                return -2;
        }
        e = gChapterProgress.func_0200148c()->mUnk_06;
        if ((u16) (e & 2)) {
            a->func_0202208c(0xe7);
            mUnk_2c.func_02016c84(0, 5, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_2bd4 = 0x14;
            mUnk_2c.func_02017c64(0);
            return -2;
        }
        if ((u16) (e & 0x200)) {
            a->func_0202208c(0xf1);
            if (mUnk_14 == 0) {
                mUnk_1c = mUnk_14 = 3;
            } else {
                mUnk_1c = mUnk_14 = mUnk_14 - 1;
            }
            if (mUnk_1c == 0) {
                mUnk_14 = 0;
                mUnk_18 = 0;
                func_ov008_020d28a4(mUnk_14);
                mUnk_2c.func_02017c1c(mUnk_2b88);
                for (d = 0; d < 7; d++) {
                    func_ov008_020d260c(d, d);
                }
            } else {
                mUnk_2b98.func_02060750(-1);
                func_ov008_020d41c8();
            }
            func_ov008_020d3024();
            return -2;
        }
        if ((u16) (e & 0x100)) {
            a->func_0202208c(0xf1);
            if (mUnk_14 == 3) {
                mUnk_1c = mUnk_14 = 0;
            } else {
                mUnk_1c = mUnk_14 = mUnk_14 + 1;
            }
            if (mUnk_1c == 0) {
                mUnk_14 = 0;
                mUnk_18 = 0;
                func_ov008_020d28a4(mUnk_14);
                mUnk_2c.func_02017c1c(mUnk_2b88);
                for (d = 0; d < 7; d++) {
                    func_ov008_020d260c(d, d);
                }
            } else {
                mUnk_2b98.func_02060750(-1);
                func_ov008_020d41c8();
            }
            func_ov008_020d3024();
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        if (mUnk_2bd4 == 0x14) {
            data_020bd32c.func_0205c4b0(0, 5);
        } else {
            data_020bd32c.func_0205c4b0(0, (s16) (mUnk_2b94 + 1));
            data_020bd32c.func_0205c4b0(1, (s16) mUnk_14);
            data_020bd32c.func_0205c4b0(2, (s16) mUnk_18);
            data_020bd32c.func_0205c4b0(3, (s16) mUnk_2c.func_02017d1c());
            data_020bd32c.func_0205c4b0(4, (s16) mUnk_2c.func_02017d3c());
            data_020bd32c.func_0205c4b0(5, (s16) mUnk_23b4[mUnk_2c.func_02017cc0()]);
        }
        return mUnk_2bd4;
    }
    return -2;
}
