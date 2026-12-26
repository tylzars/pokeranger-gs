#include "ov018/code_020d3898.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov018/code_020d00c0.h"

void CStylerCustomScene::func_ov018_020d3898() {
    if (mUnk_240c[0] > 0) {
        mUnk_30.func_02016d6c(1, 0x13, 1);
        if (mUnk_240c[0] < 0xa) {
            mUnk_30.func_02016d6c(1, 0x14, 0);
        } else {
            mUnk_30.func_02016d6c(1, 0x14, 1);
            mUnk_30.func_02016c84(1, 0x14, mUnk_240c[0] / 0xa + 0xe);
        }
        mUnk_30.func_02016d6c(1, 0x15, 1);
        mUnk_30.func_02016c84(1, 0x15, mUnk_240c[0] % 0xa + 0xe);
    } else {
        mUnk_30.func_02016d6c(1, 0x13, 0);
        mUnk_30.func_02016d6c(1, 0x14, 0);
        mUnk_30.func_02016d6c(1, 0x15, 0);
    }
    if (mUnk_240c[1] > 0) {
        mUnk_30.func_02016d6c(1, 0x16, 1);
        if (mUnk_240c[1] < 0xa) {
            mUnk_30.func_02016d6c(1, 0x17, 0);
        } else {
            mUnk_30.func_02016d6c(1, 0x17, 1);
            mUnk_30.func_02016c84(1, 0x17, mUnk_240c[1] / 0xa + 0xe);
        }
        mUnk_30.func_02016d6c(1, 0x18, 1);
        mUnk_30.func_02016c84(1, 0x18, mUnk_240c[1] % 0xa + 0xe);
    } else {
        mUnk_30.func_02016d6c(1, 0x16, 0);
        mUnk_30.func_02016d6c(1, 0x17, 0);
        mUnk_30.func_02016d6c(1, 0x18, 0);
    }
    if (mUnk_240c[2] > 0) {
        mUnk_30.func_02016d6c(1, 0x19, 1);
        mUnk_30.func_02016d6c(1, 0x1a, 1);
        mUnk_30.func_02016d6c(1, 0x1b, 1);
        mUnk_30.func_02016c84(1, 0x1b, mUnk_240c[2] + 0xe);
    } else {
        mUnk_30.func_02016d6c(1, 0x19, 0);
        mUnk_30.func_02016d6c(1, 0x1a, 0);
        mUnk_30.func_02016d6c(1, 0x1b, 0);
    }
    if (mUnk_240c[3] > 0) {
        mUnk_30.func_02016d6c(1, 0x1c, 1);
        mUnk_30.func_02016d6c(1, 0x1d, 1);
        mUnk_30.func_02016d6c(1, 0x1e, 1);
        mUnk_30.func_02016d6c(1, 0x1f, 1);
        mUnk_30.func_02016c84(1, 0x1d, mUnk_240c[3] / 0xa + 0xe);
        mUnk_30.func_02016c84(1, 0x1e, mUnk_240c[3] % 0xa + 0xe);
    } else {
        mUnk_30.func_02016d6c(1, 0x1c, 0);
        mUnk_30.func_02016d6c(1, 0x1d, 0);
        mUnk_30.func_02016d6c(1, 0x1e, 0);
        mUnk_30.func_02016d6c(1, 0x1f, 0);
    }
    if (mUnk_240c[4] > 0) {
        mUnk_30.func_02016d6c(1, 0x20, 1);
        mUnk_30.func_02016d6c(1, 0x21, 1);
        mUnk_30.func_02016d6c(1, 0x22, 1);
        mUnk_30.func_02016d6c(1, 0x23, 1);
        mUnk_30.func_02016d6c(1, 0x24, 1);
        mUnk_30.func_02016c84(1, 0x21, mUnk_240c[4] / 0x64 + 0xe);
        mUnk_30.func_02016c84(1, 0x23, mUnk_240c[4] / 0xa % 0xa + 0xe);
        mUnk_30.func_02016c84(1, 0x24, mUnk_240c[4] % 0xa + 0xe);
    } else {
        mUnk_30.func_02016d6c(1, 0x20, 0);
        mUnk_30.func_02016d6c(1, 0x21, 0);
        mUnk_30.func_02016d6c(1, 0x22, 0);
        mUnk_30.func_02016d6c(1, 0x23, 0);
        mUnk_30.func_02016d6c(1, 0x24, 0);
    }
    if (mUnk_240c[5] > 0) {
        mUnk_30.func_02016d6c(1, 0x25, 1);
        mUnk_30.func_02016d6c(1, 0x26, 1);
        mUnk_30.func_02016c84(1, 0x26, mUnk_240c[5] + 0xe);
    } else {
        mUnk_30.func_02016d6c(1, 0x25, 0);
        mUnk_30.func_02016d6c(1, 0x26, 0);
    }
    if (mUnk_240c[6] > 0) {
        mUnk_30.func_02016d6c(1, 0x27, 1);
        mUnk_30.func_02016d6c(1, 0x28, 1);
        mUnk_30.func_02016d6c(1, 0x29, 1);
        mUnk_30.func_02016d6c(1, 0x2a, 1);
        mUnk_30.func_02016c84(1, 0x28, mUnk_240c[6] / 0xa + 0xe);
        mUnk_30.func_02016c84(1, 0x29, mUnk_240c[6] % 0xa + 0xe);
        return;
    }
    mUnk_30.func_02016d6c(1, 0x27, 0);
    mUnk_30.func_02016d6c(1, 0x28, 0);
    mUnk_30.func_02016d6c(1, 0x29, 0);
    mUnk_30.func_02016d6c(1, 0x2a, 0);
}
