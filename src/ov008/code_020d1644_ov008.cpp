#include "ov008/code_020d1644_ov008.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02022000.h"
#include "main/code_020179ac.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02000b98.h"
#include "main/code_0200148c.h"
#include "ov008/code_020d00c0.h"
#include "ov008/code_020d25e8_ov008.h"
#include "ov008/code_020d28a4.h"

s32 CBrowserScene::func_ov008_020d1644() {
    return 0;
}

s32 func_0202208c(...);

s32 CBrowserScene::func_ov008_020d164c() {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_28;
    v2 = &data_020b617c;
    if (v1 != 0) {
        v3 = v1 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 1;
            mUnk_18 = mUnk_20;
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.func_02017c1c(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                ::func_ov008_020d260c((struct Unkov008_020d260cZ *) this, v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.func_02017a6c(0) == 1) {
        return 1;
    }
    if (mUnk_2c.func_0201692c(1) == 0xa) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v5 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v5, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) != 0) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v6 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v6, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    return func_ov008_020d1d18() != 0;
}

s32 CBrowserScene::func_ov008_020d1818() {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_28;
    v2 = &data_020b617c;
    if (v1 != 0) {
        v3 = v1 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 2;
            mUnk_18 = mUnk_20;
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.func_02017c1c(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                ::func_ov008_020d260c((struct Unkov008_020d260cZ *) this, v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.func_02017a6c(0) == 1) {
        return 1;
    }
    if (mUnk_2c.func_0201692c(1) == 0xa) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v5 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v5, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) != 0) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v6 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v6, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if (func_ov008_020d1d18() != 0) {
        if (mUnk_24 != mUnk_20) {
            mUnk_2c.func_02016878(0, 0x10, 0);
            mUnk_2c.func_02016750(0, 0x10,
                                  (void *) ((void *) ((s32) data_020aa770.func_0200918c(0x1000106, mUnk_20 + 1))), 0x28,
                                  2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}

struct Unkov008_020d42f4B {
    /* 00 */ s32 mUnk_00[11];
};

struct Unkov008_020d1a7cZ {
    /* 00 */ struct Unkov008_020d42f4B mUnk_00;
};

s32 CBrowserScene::func_ov008_020d1a7c() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov008_020d1a7cZ sp14 = {0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11};
    UnkStruct_020b617c *pS = &data_020b617c;

    v2 = mUnk_28;
    if (v2 != 0) {
        v3 = v2 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 3;
            mUnk_18 = sp14.mUnk_00.mUnk_00[mUnk_20];
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.func_02017c1c(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                ::func_ov008_020d260c((struct Unkov008_020d260cZ *) this, v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.func_02017a6c(0) == 1) {
        return 1;
    }
    if (mUnk_2c.func_0201692c(1) == 0xa) {
        pS->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v5 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v5, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) != 0) {
        pS->func_0202208c(0xe6);
        mUnk_2c.func_02016c84(0, 0xa, 1);
        v6 = mUnk_2c.func_02017408(0, 0x11);
        mUnk_2c.func_0201734c(0, 0x11, v6, mUnk_2c.func_020174a8(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if (func_ov008_020d1d18() != 0) {
        if (mUnk_24 != mUnk_20) {
            mUnk_2c.func_02016878(0, 0x10, 0);
            mUnk_2c.func_02016750(
                0, 0x10, (void *) ((s32) data_020aa770.func_0200918c(0x1000108, sp14.mUnk_00.mUnk_00[mUnk_20] + 1)),
                0x28, 2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}
