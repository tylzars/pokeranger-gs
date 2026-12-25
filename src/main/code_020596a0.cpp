#include "main/code_020596a0.h"

void UnkStruct_0205a4dc::func_020596a0() {
    if (mUnk_1610 == 0) {
        mUnk_14[0].func_v9(mUnk_1668.mUnk_00 + mUnk_1658.mUnk_00, mUnk_1668.mUnk_04 + 0xa0000 + mUnk_1658.mUnk_04);
        mUnk_14[1].func_v9(mUnk_1668.mUnk_00 + 0x58000 + mUnk_1658.mUnk_00,
                           mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
        mUnk_14[1].mUnk_148.mUnk_18 = 0x10800;
        mUnk_14[1].mUnk_148.mUnk_1c = 0x1000;
        if (mUnk_163c < 0x1000) {
            s32 a = ((0x1000 - mUnk_163c) * 0x84) & ~0xfff;
            mUnk_14[2].func_v9(mUnk_1668.mUnk_00 + 0xdc000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
            s32 b = a >> 3;
            mUnk_14[2].mUnk_148.mUnk_18 = b;
            mUnk_14[2].mUnk_148.mUnk_1c = 0x1000;
            mUnk_14[3].func_v9(mUnk_1668.mUnk_00 + 0xdc000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
            mUnk_14[3].mUnk_148.mUnk_18 = b;
            mUnk_14[3].mUnk_148.mUnk_1c = 0x1000;
        } else {
            mUnk_14[2].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[3].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        }
        s32 c = mUnk_1648;
        if (c > 0) {
            mUnk_14[4].func_v9(mUnk_1668.mUnk_00 + 0xdc000 + mUnk_1658.mUnk_00 -
                                   (((0x1000 - mUnk_163c) * 0x84) & ~0xfff),
                               mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
            mUnk_14[4].mUnk_148.mUnk_18 = (c << 12) >> 3;
            mUnk_14[4].mUnk_148.mUnk_1c = 0x1000;
        } else {
            mUnk_14[4].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        }
        mUnk_14[9].func_v9(mUnk_1668.mUnk_00 + 0x3d000 + mUnk_1658.mUnk_00,
                           mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04);
        mUnk_1670.func_0205b1f8(mUnk_1668.mUnk_00 + 0x22000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 9);
        mUnk_1c44.func_0205b1f8(mUnk_1668.mUnk_00 + 0x43000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 6);
        mUnk_125c.func_v9(mUnk_1668.mUnk_00 + 0x6000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xa7000 + mUnk_1658.mUnk_04);
        mUnk_1430.func_v9(mUnk_1668.mUnk_00 + 0xe1000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xa7000 + mUnk_1658.mUnk_04);
        mUnk_2b54.func_v9(mUnk_1668.mUnk_00 + 0x80000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0x5d000 + mUnk_1658.mUnk_04);
    } else {
        mUnk_14[0].func_v9(mUnk_1668.mUnk_00 + mUnk_1658.mUnk_00, mUnk_1668.mUnk_04 + 0xa8000 + mUnk_1658.mUnk_04);
        if (mUnk_163c < 0x1000) {
            s32 a = ((0x1000 - mUnk_163c) * 0x32) & ~0xfff;
            s32 b = a >> 3;
            mUnk_14[5].func_v9(mUnk_1668.mUnk_00 + 0x37000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
            mUnk_14[5].mUnk_148.mUnk_18 = b;
            mUnk_14[5].mUnk_148.mUnk_1c = 0x800;
            mUnk_14[8].func_v9(mUnk_1668.mUnk_00 + 0x37000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
            mUnk_14[8].mUnk_148.mUnk_18 = b;
            mUnk_14[8].mUnk_148.mUnk_1c = 0x1000;
            s32 c = mUnk_1648;
            if (c > 0) {
                mUnk_14[6].func_v9(mUnk_1668.mUnk_00 + 0x37000 + mUnk_1658.mUnk_00 - a,
                                   mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
                mUnk_14[6].mUnk_148.mUnk_18 = (c * 0x32000 / 0x84) >> 3;
                mUnk_14[6].mUnk_148.mUnk_1c = 0x1000;
            }
            if (mUnk_163c <= 0x666) {
                mUnk_14[7].func_v9(mUnk_1668.mUnk_00 + 0x5000 + mUnk_1658.mUnk_00,
                                   mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
                mUnk_14[7].mUnk_148.mUnk_18 = 0x6400;
                mUnk_14[7].mUnk_148.mUnk_1c = 0x1000;
            }
        } else {
            mUnk_14[5].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[8].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[6].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[7].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        }
        mUnk_14[9].func_v9(mUnk_1668.mUnk_00 + 0x1f000 + mUnk_1658.mUnk_00,
                           mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04);
        mUnk_1670.func_0205b1f8(mUnk_1668.mUnk_00 + 0x4000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 9);
        mUnk_1c44.func_0205b1f8(mUnk_1668.mUnk_00 + 0x25000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 6);
        mUnk_125c.func_v9(mUnk_1668.mUnk_00 + 0x6000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        mUnk_1430.func_v9(mUnk_1668.mUnk_00 + 0xe1000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
    }
    mUnk_2230[0].func_v9(mUnk_1668.mUnk_00 + 0xc1000, mUnk_1668.mUnk_04 + 0x10000);
    mUnk_2230[1].func_v9(mUnk_1668.mUnk_00 + 0xd0000, mUnk_1668.mUnk_04 + 0x10000);
    mUnk_2230[2].func_v9(mUnk_1668.mUnk_00 + 0xd8000, mUnk_1668.mUnk_04 + 0x8000);
    mUnk_2230[3].func_v9(mUnk_1668.mUnk_00 + 0xe7000, mUnk_1668.mUnk_04 + 0x10000);
    mUnk_2230[4].func_v9(mUnk_1668.mUnk_00 + 0xf6000, mUnk_1668.mUnk_04 + 0x10000);
    if (mUnk_221c != NULL) {
        mUnk_221c->func_v9(mUnk_1668.mUnk_00 + 0xb8000, mUnk_1668.mUnk_04 + 0x1c000 + mUnk_2220);
    }
    UnkStruct_020596a0B *p = mUnk_2218;
    if (p != NULL) {
        switch (mUnk_1604) {
            case 0:
            case 2: {
                s32 x = mUnk_1668.mUnk_00;
                s32 y = mUnk_1668.mUnk_04;
                p->mUnk_510 = x;
                p->mUnk_514 = y;
                break;
            }
            case 1: {
                s32 x = mUnk_1668.mUnk_00;
                s32 y = mUnk_1668.mUnk_04 - (s32) (((s64) mUnk_1658.mUnk_04 * 0x1800 + 0x800) >> 12);
                p->mUnk_510 = x;
                p->mUnk_514 = y;
                break;
            }
        }
    }
}
