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

s32 func_ov008_020d164c(CBrowserScene *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_28;
    v2 = ((u8 *) &data_020b617c);
    if (v1 != 0) {
        v3 = v1 - 1;
        a0->mUnk_28 = v3;
        if (v3 == 0) {
            a0->mUnk_14 = 1;
            a0->mUnk_18 = a0->mUnk_20;
            a0->mUnk_1c = 0;
            a0->func_ov008_020d28a4(a0->mUnk_14);
            func_02017c1c((struct Unk02017c1cZ *) &a0->mUnk_2c, a0->mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c((struct Unkov008_020d260cZ *) a0, v4, v4);
            }
            func_ov008_020d3024(a0);
        }
        return 1;
    }
    if (func_02017a6c((s32) &a0->mUnk_2c, (s32) 0) == 1) {
        return 1;
    }
    if (func_0201692c((struct Unk020169a8Z *) &a0->mUnk_2c, 1) == 0xa) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
        v5 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v5,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) + 1);
        a0->mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 1) != 0) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
        v6 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v6,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) + 1);
        a0->mUnk_28 = 0xa;
        return 1;
    }
    return a0->func_ov008_020d1d18() != 0;
}

s32 func_ov008_020d1818(CBrowserScene *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_28;
    v2 = ((u8 *) &data_020b617c);
    if (v1 != 0) {
        v3 = v1 - 1;
        a0->mUnk_28 = v3;
        if (v3 == 0) {
            a0->mUnk_14 = 2;
            a0->mUnk_18 = a0->mUnk_20;
            a0->mUnk_1c = 0;
            a0->func_ov008_020d28a4(a0->mUnk_14);
            func_02017c1c((struct Unk02017c1cZ *) &a0->mUnk_2c, a0->mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c((struct Unkov008_020d260cZ *) a0, v4, v4);
            }
            func_ov008_020d3024(a0);
        }
        return 1;
    }
    if (func_02017a6c((s32) &a0->mUnk_2c, (s32) 0) == 1) {
        return 1;
    }
    if (func_0201692c((struct Unk020169a8Z *) &a0->mUnk_2c, 1) == 0xa) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
        v5 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v5,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) + 1);
        a0->mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 1) != 0) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe6);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
        v6 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v6,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) + 1);
        a0->mUnk_28 = 0xa;
        return 1;
    }
    if (a0->func_ov008_020d1d18() != 0) {
        if (a0->mUnk_24 != a0->mUnk_20) {
            func_02016878((struct Unk02016750 *) &a0->mUnk_2c, 0, 0x10, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_2c, 0, 0x10,
                          (void *) ((void *) ((s32) func_0200918c((void *) &data_020aa770,
                                                                  (struct Unk02026704Y *) 0x1000106, a0->mUnk_20 + 1))),
                          0x28, 2, 1, 1, 0);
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

s32 func_ov008_020d1a7c(CBrowserScene *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov008_020d1a7cZ sp14 = {0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11};
    UnkStruct_020b617c *pS = &data_020b617c;

    v2 = a0->mUnk_28;
    if (v2 != 0) {
        v3 = v2 - 1;
        a0->mUnk_28 = v3;
        if (v3 == 0) {
            a0->mUnk_14 = 3;
            a0->mUnk_18 = sp14.mUnk_00.mUnk_00[a0->mUnk_20];
            a0->mUnk_1c = 0;
            a0->func_ov008_020d28a4(a0->mUnk_14);
            func_02017c1c((struct Unk02017c1cZ *) &a0->mUnk_2c, a0->mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c((struct Unkov008_020d260cZ *) a0, v4, v4);
            }
            func_ov008_020d3024(a0);
        }
        return 1;
    }
    if (func_02017a6c((s32) &a0->mUnk_2c, (s32) 0) == 1) {
        return 1;
    }
    if (func_0201692c((struct Unk020169a8Z *) &a0->mUnk_2c, 1) == 0xa) {
        pS->func_0202208c(0xe6);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
        v5 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v5,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) + 1);
        a0->mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 1) != 0) {
        pS->func_0202208c(0xe6);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0xa, 1);
        v6 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11, v6,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_2c, 0, 0x11) + 1);
        a0->mUnk_28 = 0xa;
        return 1;
    }
    if (a0->func_ov008_020d1d18() != 0) {
        if (a0->mUnk_24 != a0->mUnk_20) {
            func_02016878((struct Unk02016750 *) &a0->mUnk_2c, 0, 0x10, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_2c, 0, 0x10,
                          (void *) ((s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000108,
                                                        sp14.mUnk_00.mUnk_00[a0->mUnk_20] + 1)),
                          0x28, 2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}
