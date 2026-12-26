#include "main/code_02013b3c.h"
#include "ov008/code_020d34b0.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov008/code_020d00c0.h"
#include "gx_inlines.h"

void CBrowserScene::func_ov008_020d34b0() {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_2c.func_02017c64(0);
    mUnk_2c.func_02016c84(0, 4, 0xd);
    mUnk_2c.func_02016c84(0, 0, 1);
    mUnk_2c.func_02016c84(0, 1, 3);
    mUnk_2c.func_02016c84(0, 2, 7);
    mUnk_2c.func_02016c84(0, 3, 0xa);
    mUnk_2c.func_02016d6c(0, 6, 0);
    mUnk_2c.func_02016d6c(0, 7, 0);
    mUnk_2c.func_02016d6c(0, 8, 0);
    mUnk_2c.func_02016d6c(0, 9, 0);
    mUnk_2c.func_02016c84(0, 0xa, 0);
    mUnk_2c.func_02016d6c(0, 0xa, 1);
    mUnk_2c.func_02016d6c(0, 0xb, 1);
    mUnk_2c.func_02016d6c(0, 0xc, 0);
    mUnk_2c.func_02016900(0, 0x9c);
    mUnk_2c.func_02016900(0, 0x9d);
    mUnk_2c.func_02016900(0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        mUnk_2c.func_02016900(0, v1 + 0x38);
    }
    for (v2 = 0; v2 < 9; v2++) {
        mUnk_2c.func_02016900(0, v2);
    }
    mUnk_2c.func_02017548(0, 0x11);
    v3 = mUnk_2c.func_02017408(0, 0x11);
    mUnk_2c.func_0201734c(0, 0x11, v3, mUnk_2c.func_020174a8(0, 0x11) - 2);
}

void func_ov008_020d369c(s32 a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;

    v1 = &data_020aa770;
    GX_SetVisiblePlane(0x1a);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_02016750(0, 0xd, (void *) (s32) v1->func_0200918c(0x1000105, 2), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_02016750(0, 0x11, (void *) (s32) v1->func_0200918c(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v2 = 0; v2 < 9; v2++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))
            ->func_02016750(0, v2 + 0x13, (void *) ((s32) v1->func_0200918c(0x1000105, v2 + 9)), 8, 3, 1, 1, 0);
    }
}

void func_ov008_020d37f0(s32 a0) {
    s32 v1;
    s32 v2;

    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017c64(0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 4, 0xf);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 1, 4);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 2, 6);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 3, 0xa);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 6, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 7, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 8, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 9, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0xa, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xa, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xb, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xc, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9c);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9d);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, v1 + 0x26);
    }
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017548(0, 0x11);
    v2 = ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017408(0, 0x11);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_0201734c(0, 0x11, v2, ((UnkStruct_02016094 *) (a0 + 0x2c))->func_020174a8(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d39b8() {
    s32 v1;

    GX_SetVisiblePlane(0x1a);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0xd, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 3), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x10, (const char *) (s32) data_020aa770.func_0200918c(0x1000106, mUnk_20 + 1), 0x28, 2, 1,
                        1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x11, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, v1 + 0x13, 0);
    }
}

void func_ov008_020d3b20(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017c64(0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 4, 0xe);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 1, 4);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 2, 7);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 3, 9);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 6, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 7, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 8, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 9, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016c84(0, 0xa, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xa, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xb, 0);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016d6c(0, 0xc, 1);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9c);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0x9d);
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, 0xa0);
    for (v1 = 0; v1 < 0xb; v1++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, v1 + 0x14);
    }
    for (v2 = 0; v2 < 7; v2++) {
        ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02016900(0, v2 + 0x43);
    }
    ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017548(0, 0x11);
    v3 = ((UnkStruct_02016094 *) (a0 + 0x2c))->func_02017408(0, 0x11);
    ((UnkStruct_02016094 *) (a0 + 0x2c))
        ->func_0201734c(0, 0x11, v3, ((UnkStruct_02016094 *) (a0 + 0x2c))->func_020174a8(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d3d0c() {
    s32 v1;

    GX_SetVisiblePlane(0x1a);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0xd, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 4), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, 0x10, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x10, (const char *) (s32) data_020aa770.func_0200918c(0x1000108, mUnk_20 + 1), 0x28, 2, 1,
                        1, 0);
    ((UnkStruct_02016094 *) &mUnk_2c)
        ->func_02016750(0, 0x11, (const char *) (s32) data_020aa770.func_0200918c(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        ((UnkStruct_02016094 *) &mUnk_2c)->func_02016878(0, v1 + 0x13, 0);
    }
}

void CBrowserScene::func_ov008_020d3e74() {
    void *v1;

    v1 = data_020bd37c.func_0205f25c(mUnk_23b4[mUnk_2c.func_02017cc0()]);
    if (v1 == 0) {
        mUnk_2bd0 = 0;
        mUnk_2c.func_02016878(0, 0x12, 0);
        mUnk_2c.func_02016900(0, 0xa0);
        return;
    }
    if (func_0205d9b8(&data_020bd32c, *(u16 *) ((u8 *) v1 + 0x2e))->mUnk_00 == 0) {
        mUnk_2bd0 = 0;
        mUnk_2c.func_02016878(0, 0x12, 0);
        mUnk_2c.func_02016900(0, 0xa0);
        return;
    }
    mUnk_2bd0 = 1;
    mUnk_2c.func_02016750(0, 0x12, data_020aa770.func_0200918c(0x1000105, 5), 0x21, 2, 1, 1, 0);
    mUnk_2c.func_02016900(0, 0x9e);
}
