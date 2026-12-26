#include "main/code_02013b3c.h"
#include "ov018/code_020d2a0c.h"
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
#include "main/code_0203e6e4.h"
#include "main/code_0205d0e8.h"
#include "ov018/code_020d0a68.h"
#include "ov018/code_020d1420_ov018.h"
#include "ov018/code_020d3128.h"
#include "ov018/code_020d3898.h"
#include "ov018/code_020d3f70.h"
#include "ov018/code_020d00c0.h"

void CStylerCustomScene::func_ov018_020d2a0c() {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_02016094 *v4;
    s32 v5;
    s32 *v7;
    s32 *v8;
    s32 v9;
    s32 *v10;
    s32 v11;
    s32 *v12;

    v1 = mUnk_18 + 1;
    v2 = mUnk_14;
    v3 = v2 * 7;
    if (func_02016db0((struct Unk02016db0Y *) &mUnk_30, 0, v1 + v3) == 1) {
        v4 = &mUnk_30;
        v5 = v1 + v3;
        if (mUnk_14 == 0) {
            v4->func_02016c84(0, v5, 1);
            mUnk_20 = mUnk_20 + func_ov018_020d1350(mUnk_18);
            v7 = mUnk_240c;
            v8 = mUnk_23dc;
            v7[mUnk_18] = v7[mUnk_18] + func_ov018_020d3f70(mUnk_18);
            v9 = mUnk_18;
            v8[v9] = v8[v9] + 1;
            mUnk_23b8->func_0202208c(0xe6);
        } else {
            v4->func_02016c84(0, v5, 3);
            v10 = mUnk_23dc;
            v11 = mUnk_18;
            v10[v11] = v10[v11] - 1;
            mUnk_20 = mUnk_20 - func_ov018_020d1350(mUnk_18);
            v12 = mUnk_240c;
            v12[mUnk_18] = v12[mUnk_18] - func_ov018_020d3f70(mUnk_18);
            mUnk_23b8->func_0202208c(0xe7);
        }
        func_ov018_020d0a68();
        func_ov018_020d0e5c();
        func_ov018_020d0f68();
        func_ov018_020d2b80();
        func_ov018_020d3898();
        mUnk_10 = 1;
        mUnk_2c = 4;
        return;
    }
    mUnk_23b8->func_0202208c(0xe1);
}

void CStylerCustomScene::func_ov018_020d2b80() {
    if (mUnk_20 > 0) {
        mUnk_30.func_02016d6c(0, 0, 0);
        mUnk_30.func_02016750(0, 0x4f, mUnk_23bc->func_0200918c(0x10000e7, 9), 0x28, 6, 1, 1, 0);
        mUnk_30.func_02016750(0, 0x50, mUnk_23bc->func_0200918c(0x10000e7, 0xa), 0x28, 6, 1, 1, 0);
        mUnk_30.func_02016900(0, 1);
        mUnk_30.func_02016900(0, 4);
        mUnk_28 = 1;
        return;
    }
    mUnk_30.func_02016d6c(0, 0, 1);
    mUnk_30.func_02016878(0, 0x4f, 0);
    mUnk_30.func_02016878(0, 0x50, 0);
    mUnk_30.func_02016900(0, 0);
    mUnk_30.func_02016900(0, 3);
    mUnk_28 = 0;
}

void CStylerCustomScene::func_ov018_020d2cd4() {
    s32 v2;
    s32 v3;

    mUnk_30.func_02016878(0, 0x52, 0);
    if (mUnk_14 == 0) {
        mUnk_23b8->func_0202208c(0xe2);
        mUnk_30.func_02016878(0, 0x4f, 0);
        mUnk_30.func_02016750(0, 0x4f, (const char *) (s32) mUnk_23bc->func_0200918c(0x10000e7, 9), 0x28, 7, 1, 1, 0);
        mUnk_30.func_02016900(0, 2);
        v2 = mUnk_30.func_02017408(0, 0xf);
        mUnk_30.func_0201734c(0, 0xf, v2, mUnk_30.func_020174a8(0, 0xf) + 1);
        mUnk_20 = 0;
        mUnk_23dc[0] = mUnk_23c0[0];
        mUnk_23dc[1] = mUnk_23c0[1];
        mUnk_23dc[2] = mUnk_23c0[2];
        mUnk_23dc[3] = mUnk_23c0[3];
        mUnk_23dc[4] = mUnk_23c0[4];
        mUnk_23dc[5] = mUnk_23c0[5];
        mUnk_23dc[6] = mUnk_23c0[6];
        func_ov018_020d0a68();
        func_ov018_020d0e5c();
        func_ov018_020d0f68();
        func_ov018_020d3fcc();
        func_ov018_020d3898();
        mUnk_10 = 2;
        mUnk_2c = 4;
        return;
    }
    mUnk_23b8->func_0202208c(0xe5);
    mUnk_30.func_02016878(0, 0x50, 0);
    mUnk_30.func_02016750(0, 0x50, (const char *) (s32) mUnk_23bc->func_0200918c(0x10000e7, 0xa), 0x28, 7, 1, 1, 0);
    mUnk_30.func_02016900(0, 5);
    v3 = mUnk_30.func_02017408(0, 0xf);
    mUnk_30.func_0201734c(0, 0xf, v3, mUnk_30.func_020174a8(0, 0xf) + 1);
    mUnk_30.func_02016d6c(0, 0x43, 1);
    mUnk_30.func_02016d6c(0, 0x44, 1);
    mUnk_30.func_0201734c(0, 0x43, -0x68, 0x40);
    mUnk_30.func_0201734c(0, 0x44, 0x100, 0x40);
    mUnk_30.func_02016878(0, 0x52, 0);
    mUnk_30.func_02016750(0, 0x52, (const char *) (s32) mUnk_23bc->func_0200918c(0x10000e7, 0x14), 2, 5, 0xb, 0, 0);
    mUnk_23f8 = 1;
    mUnk_23fc = 0;
    mUnk_2400 = 0;
    mUnk_2404 = 0;
    mUnk_2408 = 5;
    mUnk_10 = 3;
}

void CStylerCustomScene::func_ov018_020d2fe8() {
    mUnk_1c = mUnk_1c - mUnk_20;
    mUnk_20 = 0;
    mUnk_23c0[0] = mUnk_23dc[0];
    mUnk_23c0[1] = mUnk_23dc[1];
    mUnk_23c0[2] = mUnk_23dc[2];
    mUnk_23c0[3] = mUnk_23dc[3];
    mUnk_23c0[4] = mUnk_23dc[4];
    mUnk_23c0[5] = mUnk_23dc[5];
    mUnk_23c0[6] = mUnk_23dc[6];
    ((CStylerCustomScene *) this)->func_ov018_020d0a68();
    func_ov018_020d0e5c();
    ((CStylerCustomScene *) this)->func_ov018_020d0f68();
    func_ov018_020d190c(0, 0);
    ((CStylerCustomScene *) this)->func_ov018_020d2b80();
    data_020bd32c.func_0205d734(0, mUnk_23c0[0]);
    data_020bd32c.func_0205d734(1, mUnk_23c0[1]);
    data_020bd32c.func_0205d734(2, mUnk_23c0[2]);
    data_020bd32c.func_0205d734(3, mUnk_23c0[3]);
    data_020bd32c.func_0205d734(4, mUnk_23c0[4]);
    data_020bd32c.func_0205d734(5, mUnk_23c0[5]);
    data_020bd32c.func_0205d734(6, mUnk_23c0[6]);
    data_020bd32c.func_0205d448(mUnk_1c);
    func_ov018_020d3fcc();
    func_ov018_020d3898();
    func_ov018_020d34bc();
}
