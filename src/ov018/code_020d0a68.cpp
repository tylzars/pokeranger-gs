#include "ov018/code_020d0a68.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "ov018/code_020d00c0.h"

void CStylerCustomScene::func_ov018_020d0a68() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    if (mUnk_1c < 0x3e8) {
        mUnk_30.func_02016d6c(0, 0x25, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x25, 1);
        v1 = mUnk_1c;
        mUnk_30.func_02016c84(0, 0x25, v1 / 0x3e8);
    }
    if (mUnk_1c < 0x64) {
        mUnk_30.func_02016d6c(0, 0x26, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x26, 1);
        v2 = mUnk_1c;
        v3 = v2 / 0x64;
        mUnk_30.func_02016c84(0, 0x26, v3 % 0xa);
    }
    if (mUnk_1c < 0xa) {
        mUnk_30.func_02016d6c(0, 0x27, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x27, 1);
        v4 = mUnk_1c;
        v5 = v4 / 0xa;
        mUnk_30.func_02016c84(0, 0x27, v5 % 0xa);
    }
    v6 = mUnk_1c;
    mUnk_30.func_02016c84(0, 0x28, v6 % 0xa);
    if (mUnk_20 == 0) {
        mUnk_30.func_02016d6c(0, 0x29, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x29, 1);
        v7 = mUnk_20;
        if (v7 < 0xa) {
            v11 = mUnk_30.func_02017408(0, 0x2c);
            mUnk_30.func_0201734c(0, 0x29, v11, mUnk_30.func_020174a8(0, 0x29));
        } else if (v7 < 0x64) {
            v8 = mUnk_30.func_02017408(0, 0x2b);
            mUnk_30.func_0201734c(0, 0x29, v8, mUnk_30.func_020174a8(0, 0x29));
        } else {
            v9 = (u8 *) &mUnk_30;
            if (v7 < 0x3e8) {
                v10 = ((UnkStruct_02016094 *) v9)->func_02017408(0, 0x2a);
                mUnk_30.func_0201734c(0, 0x29, v10, mUnk_30.func_020174a8(0, 0x29));
            } else {
                ((UnkStruct_02016094 *) v9)->func_02017548(0, 0x29);
            }
        }
    }
    if (mUnk_20 < 0x3e8) {
        mUnk_30.func_02016d6c(0, 0x2a, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x2a, 1);
        v12 = mUnk_20;
        mUnk_30.func_02016c84(0, 0x2a, v12 / 0x3e8 + 0xe);
    }
    if (mUnk_20 < 0x64) {
        mUnk_30.func_02016d6c(0, 0x2b, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x2b, 1);
        v13 = mUnk_20;
        v14 = v13 / 0x64;
        mUnk_30.func_02016c84(0, 0x2b, v14 % 0xa + 0xe);
    }
    if (mUnk_20 < 0xa) {
        mUnk_30.func_02016d6c(0, 0x2c, 0);
    } else {
        mUnk_30.func_02016d6c(0, 0x2c, 1);
        v15 = mUnk_20;
        v16 = v15 / 0xa;
        mUnk_30.func_02016c84(0, 0x2c, v16 % 0xa + 0xe);
    }
    v17 = mUnk_20;
    mUnk_30.func_02016c84(0, 0x2d, v17 % 0xa + 0xe);
}

void CStylerCustomScene::func_ov018_020d0e5c() {
    s32 v1;
    s32 v2;
    UnkStruct_02016094 *v5;

    v2 = mUnk_1c - mUnk_20;
    for (v1 = 0; v1 < 7; v1++) {
        if (func_ov018_020d1350(v1) != -1 && func_ov018_020d1350(v1) <= v2) {
            mUnk_30.func_02016d6c(0, v1 + 1u, 1);
        } else {
            mUnk_30.func_02016d6c(0, v1 + 1u, 0);
        }
        v5 = &mUnk_30;
        if (mUnk_23dc[v1] > mUnk_23c0[v1]) {
            v5->func_02016d6c(0, v1 + 8u, 1);
        } else {
            v5->func_02016d6c(0, v1 + 8u, 0);
        }
        if (v1 >= 3 && mUnk_24 == 0) {
            mUnk_30.func_02016d6c(0, v1 + 1u, 0);
            mUnk_30.func_02016d6c(0, v1 + 8u, 0);
        }
    }
}

void CStylerCustomScene::func_ov018_020d0f68() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    for (v1 = 0; v1 < 7; v1++) {
        v2 = func_ov018_020d1350(v1);
        v3 = func_ov018_020d13b8(v1);
        if (v3 == -1) {
            mUnk_30.func_02017548(0, v1 * 3 + 0x2e);
            v4 = mUnk_30.func_02017408(0, v1 * 3 + 0x2e);
            mUnk_30.func_0201734c(0, v1 * 3 + 0x2e, v4 + 7, mUnk_30.func_020174a8(0, v1 * 3 + 0x2e));
            mUnk_30.func_02016c84(0, v1 * 3 + 0x2e, 0xb);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x2f, 0);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x30, 0);
        } else {
            mUnk_30.func_02017548(0, v1 * 3 + 0x2e);
            mUnk_30.func_02016c84(0, v1 * 3 + 0x2e, 0xd);
            mUnk_30.func_02016c84(0, v1 * 3 + 0x2f, v3 / 10);
            mUnk_30.func_02016c84(0, v1 * 3 + 0x30, v3 % 10);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x2f, 1);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x30, 1);
        }
        if (v2 < 0) {
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x10, 1);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x11, 1);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x12, 1);
            mUnk_30.func_02016c84(0, v1 * 3 + 0x10, 0x18);
            mUnk_30.func_02016c84(0, v1 * 3 + 0x11, 0x18);
            mUnk_30.func_02016c84(0, v1 * 3 + 0x12, 0x18);
        } else {
            if (v2 < 100) {
                mUnk_30.func_02016d6c(0, v1 * 3 + 0x10, 0);
            } else {
                mUnk_30.func_02016d6c(0, v1 * 3 + 0x10, 1);
                mUnk_30.func_02016c84(0, v1 * 3 + 0x10, v2 / 100 + 0xe);
            }
            if (v2 < 10) {
                mUnk_30.func_02016d6c(0, v1 * 3 + 0x11, 0);
            } else {
                mUnk_30.func_02016d6c(0, v1 * 3 + 0x11, 1);
                mUnk_30.func_02016c84(0, v1 * 3 + 0x11, v2 / 10 % 10 + 0xe);
            }
            mUnk_30.func_02016c84(0, v1 * 3 + 0x12, v2 % 10 + 0xe);
        }
        if (v1 >= 3 && mUnk_24 == 0) {
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x2e, 0);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x2f, 0);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x30, 0);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x10, 0);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x11, 0);
            mUnk_30.func_02016d6c(0, v1 * 3 + 0x12, 0);
        }
    }
}

struct Unkov018_020d0a68B {
    /* 0 */ s32 mUnk_00[2][7][11];
};

s32 CStylerCustomScene::func_ov018_020d1350(s32 a1) {
    Unkov018_020d0a68B t = {
        30, 30, 30, 30, 30, 30, 30, 40,  40,  50, -1, 30, 30, 30, 30, 30, 30, 30, 40,  40, 50, -1, 50,  100, 150, 200,
        -1, -1, -1, -1, -1, -1, -1, -1,  -1,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,  -1, -1, -1, -1,  -1,  -1,  -1,
        -1, -1, -1, -1, -1, -1, -1, -1,  -1,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,  -1, -1, -1, -1,  -1,  -1,  30,
        30, 30, 30, 30, 30, 30, 40, 40,  50,  -1, 30, 30, 30, 30, 30, 30, 30, 40, 40,  50, -1, 50, 100, 150, 200, -1,
        -1, -1, -1, -1, -1, -1, 80, 160, 250, -1, -1, -1, -1, -1, -1, -1, -1, 80, 150, -1, -1, -1, -1,  -1,  -1,  -1,
        -1, -1, 50, 50, -1, -1, -1, -1,  -1,  -1, -1, -1, -1, 50, 50, -1, -1, -1, -1,  -1, -1, -1, -1,  -1};

    return t.mUnk_00[mUnk_24][a1][(&mUnk_23dc[0])[a1]];
}

s32 CStylerCustomScene::func_ov018_020d13b8(s32 a1) {
    Unkov018_020d0a68B t = {1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1,
                            1,  2,  3,  4,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
                            -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
                            -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1,
                            1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1, 1,  2,  3,  4,  -1, -1, -1, -1, -1, -1, -1,
                            1,  2,  3,  -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1,
                            1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1};

    return t.mUnk_00[mUnk_24][a1][(&mUnk_23dc[0])[a1]];
}
