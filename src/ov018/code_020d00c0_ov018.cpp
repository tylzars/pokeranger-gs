#include "ov018/code_020d00c0_ov018.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "os_reset.h"
#include "registers.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205c43c.h"
#include "main/code_0200ab40.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02013b3c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c3a4.h"
#include "main/code_0201c000.h"

CStylerCustomScene::CStylerCustomScene() {
    mUnk_23b8 = &data_020b617c;
    mUnk_23bc = &data_020aa770;
    mUnk_23b8->func_02021d7c();
    if (data_020bd32c.func_0205c3a4(0x21) == 0) {
        mUnk_2428 = 0;
        mUnk_242c = 0;
        mUnk_2430 = 0;
        mUnk_2458 = 0;
        mUnk_245c = 0;
        mUnk_2460 = 0;
    } else {
        mUnk_23b8->func_02021968(0x31);
        mUnk_23b8->func_02021b1c(0x30, 0x1e);
        mUnk_2428 = 1;
        mUnk_242c = 0;
        mUnk_2430 = 0;
        mUnk_2434 = 0;
        mUnk_2458 = 0;
        mUnk_245c = 0;
        mUnk_2460 = 0;
    }
}

void CStylerCustomScene::InitGraphics() {
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;
    s32 v1;

    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "StylerCustomScene.cpp", 0x5a, __FUNCTION__);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34(&b32);
    func_02009e64(&b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 6;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0x10;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0x11;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0x12;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
    data_020b4da4.func_0201c65c(0, 1, 1);
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    data_020aa2d4->func_02002960(v1, "StylerCustomScene.cpp", 0xf5, __FUNCTION__);
    func_02009e60((u8 *) &b32);
}

s32 func_02021d7c(...);
s32 func_02021968(...);
s32 func_02021b1c(...);

CStylerCustomScene::~CStylerCustomScene() {}

void CStylerCustomScene::LoadResource() {
    mUnk_23bc->func_0200910c(0x10000e7);
    mUnk_10 = 0;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = data_020bd32c.func_0205c3a4_inline()->mUnk_38 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc4;
    mUnk_20 = 0;
    mUnk_24 = data_020bd32c.func_0205c3a4(9);
    mUnk_23c0[0] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[0];
    mUnk_23c0[1] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[1];
    mUnk_23c0[2] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[2];
    mUnk_23c0[3] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[3];
    mUnk_23c0[4] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[4];
    mUnk_23c0[5] = *(u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x45);
    mUnk_23c0[6] = data_020bd32c.func_0205c3a4_inline()->mUnk_40[6];
    mUnk_23dc[0] = mUnk_23c0[0];
    mUnk_23dc[1] = mUnk_23c0[1];
    mUnk_23dc[2] = mUnk_23c0[2];
    mUnk_23dc[3] = mUnk_23c0[3];
    mUnk_23dc[4] = mUnk_23c0[4];
    mUnk_23dc[5] = mUnk_23c0[5];
    mUnk_23dc[6] = mUnk_23c0[6];
    ((UnkStruct_02016094 *) &mUnk_30)->func_0201620c(1, 0);
    mUnk_30.func_02018354(0, 0x1381, 0x3320, 0x1000, 0x10, 1, 1);
    mUnk_30.func_02018354(1, 0x1382, 0x800, 0x1000, 0, 1, 0);
    if (mUnk_2428 == 1) {
        mUnk_23bc->func_0200910c(0x100003e);
        mUnk_2454 = mUnk_1c;
        mUnk_1c = 0x12c;
        mUnk_2438 = mUnk_23c0[0];
        mUnk_243c = mUnk_23c0[1];
        mUnk_2440 = mUnk_23c0[2];
        mUnk_2444 = mUnk_23c0[3];
        mUnk_2448 = mUnk_23c0[4];
        mUnk_244c = mUnk_23c0[5];
        mUnk_2450 = mUnk_23c0[6];
    }
    mUnk_30.func_02016d6c(0, 0x46, 0);
    mUnk_30.func_02016d6c(0, 0x45, 0);
    func_ov018_020d3128();
    func_ov018_020d1420();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CStylerCustomScene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_30)->func_02017d5c();
    mUnk_23bc->func_02009094();
    func_0201da34((s32) ((u8 *) &data_020b4da4));
}

s32 CStylerCustomScene::func_v2() {
    s32 v1;

    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        mUnk_30.func_02017f4c(0x1000);
        return -2;
    }
    mUnk_30.func_02017f4c(0x1000);
    if (mUnk_2428 == 1) {
        func_ov018_020d3ff0();
    }
    v1 = mUnk_10;
    switch (v1) {
        case 0:
            if (mUnk_2428 == 0 && func_ov018_020d1be0() == 1) {
                return -2;
            }
            func_ov018_020d1e54();
            return -2;
        case 1:
            func_ov018_020d2130();
            break;
        case 2:
            func_ov018_020d2198();
            break;
        case 3:
            func_ov018_020d21d4();
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0) {
                if (mUnk_2428 == 1) {
                    data_020bd32c.func_0205d734(0, mUnk_2438);
                    data_020bd32c.func_0205d734(1, mUnk_243c);
                    data_020bd32c.func_0205d734(2, mUnk_2440);
                    data_020bd32c.func_0205d734(3, mUnk_2444);
                    data_020bd32c.func_0205d734(4, mUnk_2448);
                    data_020bd32c.func_0205d734(5, mUnk_244c);
                    data_020bd32c.func_0205d734(6, mUnk_2450);
                    data_020bd32c.func_0205d448(mUnk_2454);
                    return 1;
                }
                data_020bd32c.func_0205c4b0(0, 2);
                return 0x14;
            }
            break;
    }
    return -2;
}

void CStylerCustomScene::func_v3() {
    func_020182e8((u8 *) &mUnk_30);
    data_020b4da4.func_0201dd18();
}

void CStylerCustomScene::func_v5() {}

void CStylerCustomScene::func_v7(s32 a1) {
    func_02018320((Unk02018320 *) &mUnk_30);
    data_020b4da4.func_0201d6b4();
}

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

void CStylerCustomScene::func_ov018_020d1420() {
    mUnk_30.func_02016704(0, 0x47, 0, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x48, 1, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x49, 2, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4a, 3, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4b, 4, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4c, 5, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4d, 6, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4e, 7, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4f, 8, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x50, 9, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x52, 10, 0x1000115, -1, -1);
    mUnk_30.func_02016750(0, 0x47, mUnk_23bc->func_0200918c(0x10000e7, 1), 6, 7, 3, 0, 0);
    mUnk_30.func_02016750(0, 0x48, mUnk_23bc->func_0200918c(0x10000e7, 2), 2, 1, 11, 0, 0);
    mUnk_30.func_02016750(0, 0x49, mUnk_23bc->func_0200918c(0x10000e7, 3), 2, 1, 11, 0, 0);
    mUnk_30.func_02016750(0, 0x4a, mUnk_23bc->func_0200918c(0x10000e7, 4), 2, 1, 11, 0, 0);
    if (mUnk_24 == 1) {
        mUnk_30.func_02016750(0, 0x4b, mUnk_23bc->func_0200918c(0x10000e7, 5), 2, 1, 11, 0, 0);
        mUnk_30.func_02016750(0, 0x4c, mUnk_23bc->func_0200918c(0x10000e7, 6), 2, 1, 11, 0, 0);
        mUnk_30.func_02016750(0, 0x4d, mUnk_23bc->func_0200918c(0x10000e7, 7), 2, 1, 11, 0, 0);
        mUnk_30.func_02016750(0, 0x4e, mUnk_23bc->func_0200918c(0x10000e7, 8), 2, 1, 11, 0, 0);
    } else {
        for (s32 v1 = 3; v1 < 7; v1++) {
            mUnk_30.func_02016900(0, v1 + 0x14);
        }
    }
    mUnk_30.func_02016750(0, 0x52, mUnk_23bc->func_0200918c(0x10000e7, 11), 2, 5, 11, 0, 0);
    func_ov018_020d0a68();
    func_ov018_020d0e5c();
    func_ov018_020d0f68();
    func_ov018_020d190c(0, 0);
    func_ov018_020d2b80();
    mUnk_30.func_02016c84(0, 0x43, 1);
    mUnk_30.func_02016c84(0, 0x44, 3);
    mUnk_30.func_02016d6c(0, 0x43, 0);
    mUnk_30.func_02016d6c(0, 0x44, 0);
}

struct E190c {
    s32 a;
    s32 b;
};
struct T190c {
    E190c m[8][2];
};
void CStylerCustomScene::func_ov018_020d190c(s32 a1, s32 a2) {
    s32 v1;
    s32 v4;
    CStylerCustomScene *self = this;

    v1 = self->mUnk_18;
    T190c t = {190, 31, 219, 31, 190, 47,  219, 47,  190, 63,  219, 63,  190, 79,  219, 79,
               190, 95, 219, 95, 190, 111, 219, 111, 190, 127, 219, 127, 29,  146, 141, 146};
    if (v1 != a2) {
        if (v1 >= 0 && v1 < 7) {
            self->mUnk_30.func_02016900(0, v1 + 0xd);
            self->mUnk_30.func_02016750(
                0, v1 + 0x48, (void *) ((s32) self->mUnk_23bc->func_0200918c(0x10000e7, v1 + 2)), 2, 1, 0xb, 0, 0);
            self->mUnk_30.func_02016900(1, v1);
            self->mUnk_30.func_02016750(
                1, v1 + 0x2c, (void *) ((s32) self->mUnk_23bc->func_0200918c(0x10000e7, v1 + 0x16)), 5, 1, 1, 0, 0);
        }
        if (a2 < 7) {
            self->mUnk_30.func_02016900(0, (s32) a2 + 6);
            self->mUnk_30.func_02016750(0, (s32) a2 + 0x48,
                                        (void *) ((s32) self->mUnk_23bc->func_0200918c(0x10000e7, (s32) a2 + 2)), 2, 1,
                                        5, 0, 0);
            self->mUnk_30.func_02016900(1, (s32) a2 + 7);
            self->mUnk_30.func_02016750(1, (s32) a2 + 0x2c,
                                        (void *) ((s32) self->mUnk_23bc->func_0200918c(0x10000e7, (s32) a2 + 0x16)), 5,
                                        1, 5, 0, 0);
        }
    }
    if (a2 < 7) {
        self->mUnk_30.func_02016c84(0, 0xf, 0);
    } else {
        self->mUnk_30.func_02016c84(0, 0xf, 1);
    }
    self->mUnk_30.func_0201734c(0, 0xf, t.m[a2][a1].a, t.m[a2][a1].b);
    self->mUnk_14 = a1;
    self->mUnk_18 = a2;
    self->mUnk_30.func_02016878(0, 0x52, 0);
    v4 = self->mUnk_18;
    if (v4 < 7) {
        self->mUnk_30.func_02016750(0, 0x52, (void *) ((s32) self->mUnk_23bc->func_0200918c(0x10000e7, v4 + 0xb)), 2, 5,
                                    0xb, 0, 0);
        return;
    }
    self->mUnk_30.func_02016750(
        0, 0x52, (void *) ((s32) self->mUnk_23bc->func_0200918c(0x10000e7, v4 + 0xb + self->mUnk_14)), 2, 5, 0xb, 0, 0);
}

struct Unkov018_020d1be0A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov018_020d1be0B {
    struct Unkov018_020d1be0A mUnk_00[7];
};

static inline BOOL func_ov018_020d1be0_inline(const struct Unkov018_020d1be0A *a0, s32 x, s32 y) {
    if (x >= a0->mUnk_00 && x < a0->mUnk_00 + a0->mUnk_08 && y >= a0->mUnk_04 && y < a0->mUnk_04 + a0->mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 CStylerCustomScene::func_ov018_020d1be0() {
    UnkStruct_020aa0f4 *k = &gChapterProgress;
    CTouchPanel *t = gGameData.func_02001d9c();

    s32 v1 = -1;
    s32 v2 = -1;

    if (k->func_ov016_020d0b0c_inline(0x40) || k->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_18 > 0) {
            if (mUnk_24 == 0 && mUnk_18 == 7) {
                v1 = mUnk_14;
                v2 = 2;
            } else {
                v1 = mUnk_14;
                v2 = mUnk_18 - 1;
            }
            if (mUnk_18 == 7) {
                v1 = 0;
            }
        }
    } else if (k->func_ov016_020d0b0c_inline(0x80) || k->func_ov016_020d0b0c_inline2(0x80)) {
        if (mUnk_18 < 7) {
            if (mUnk_24 == 0 && mUnk_18 == 2) {
                v1 = mUnk_14;
                v2 = 7;
            } else {
                v1 = mUnk_14;
                v2 = mUnk_18 + 1;
            }
            if (v2 == 7) {
                if (mUnk_28 == 1) {
                    v1 = 1;
                } else {
                    v1 = -1;
                    v2 = -1;
                }
            }
        }
    } else if (k->func_ov016_020d0b0c_inline(0x20) || k->func_ov016_020d0b0c_inline2(0x20)) {
        if (mUnk_14 == 1) {
            v2 = mUnk_18;
            v1 = 0;
        }
    } else if (k->func_ov016_020d0b0c_inline(0x10) || k->func_ov016_020d0b0c_inline2(0x10)) {
        if (mUnk_14 == 0) {
            v2 = mUnk_18;
            v1 = 1;
        }
    } else if (t->mUnk_0c) {
        struct Unkov018_020d1be0B b0 = {8,   32, 176, 16, 8,   48, 176, 16,  8,   64, 176, 16,  8,   80,
                                        176, 16, 8,   96, 176, 16, 8,   112, 176, 16, 8,   128, 176, 16};
        s32 n;
        s32 i;
        s32 x;
        s32 y;
        x = t->mUnk_04;
        y = t->mUnk_06;
        n = 7;
        if (mUnk_24 == 0) {
            n = 3;
        }

        for (i = 0; i < n; i++) {
            if (func_ov018_020d1be0_inline(&b0.mUnk_00[i], x, y)) {
                if (i != mUnk_18) {
                    if (mUnk_18 == 7) {
                        v1 = 0;
                    } else {
                        v1 = mUnk_14;
                    }
                    v2 = i;
                }
                break;
            }
        }
    }
    if (v1 < 0 || v2 < 0) {
        return 0;
    }
    mUnk_23b8->func_0202208c(0xf2);
    func_ov018_020d190c(v1, v2);
    return 1;
}

struct R020d1e54 {
    s32 x, y, w, h;
};
struct T020d1e54 {
    R020d1e54 r[8][2];
};
static inline s32 hit020d1e54(R020d1e54 *r, s32 x, s32 y) {
    if (x >= r->x && x < r->x + r->w && y >= r->y && y < r->y + r->h) {
        return 1;
    }
    return 0;
}
s32 CStylerCustomScene::func_ov018_020d1e54() {
    u16 *p = (u16 *) &gChapterProgress;
    CTouchPanel *c = gGameData.func_02001d9c();
    if (mUnk_2428 == 0) {
        if ((u16) (p[3] & 1)) {
            if (mUnk_18 < 7) {
                func_ov018_020d2a0c();
                return 1;
            }
            func_ov018_020d2cd4();
            return 1;
        }
        if ((u16) (p[3] & 2) && func_02016db0((struct Unk02016db0Y *) &mUnk_30, 0, 0) == 1) {
            mUnk_23b8->func_0202208c(0xe7);
            mUnk_30.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return 1;
        }
        if (mUnk_30.func_0201692c(1) == 0) {
            mUnk_23b8->func_0202208c(0xe7);
            mUnk_30.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return 1;
        }
    }
    s32 trg, x, y;
    if (mUnk_2428 == 0) {
        trg = c->mUnk_0c;
        x = c->mUnk_04;
        y = c->mUnk_06;
    } else {
        trg = mUnk_2458;
        x = mUnk_245c;
        y = mUnk_2460;
    }
    if (trg != 0) {
        T020d1e54 t = {192, 32,  28, 16, 221, 32,  28, 16, 192, 48,  28, 16, 221, 48,  28, 16,
                       192, 64,  28, 16, 221, 64,  28, 16, 192, 80,  28, 16, 221, 80,  28, 16,
                       192, 96,  28, 16, 221, 96,  28, 16, 192, 112, 28, 16, 221, 112, 28, 16,
                       192, 128, 28, 16, 221, 128, 28, 16, 32,  149, 80, 18, 144, 149, 80, 18};
        for (s32 i = 0; i < 8; i++) {
            for (s32 j = 0; j < 2; j++) {
                if (hit020d1e54(&t.r[i][j], x, y)) {
                    if (mUnk_24 == 0 && i > 2 && i < 7) {
                        return 0;
                    }
                    if (mUnk_28 == 0 && i == 7) {
                        return 0;
                    }
                    if (mUnk_14 != j || mUnk_18 != i) {
                        func_ov018_020d190c(j, i);
                    }
                    if (mUnk_18 < 7) {
                        func_ov018_020d2a0c();
                        return 1;
                    }
                    func_ov018_020d2cd4();
                    return 1;
                }
            }
        }
    }
    return 0;
}

void CStylerCustomScene::func_ov018_020d2130() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_2c - 1;
    mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    v2 = mUnk_14;
    v4 = mUnk_18 + 1;
    v3 = (v2 << 3) - v2;
    if (v2 == 0) {
        mUnk_30.func_02016c84(0, v4 + v3, 0);
    } else {
        mUnk_30.func_02016c84(0, v4 + v3, 2);
    }
    mUnk_10 = 0;
}

void CStylerCustomScene::func_ov018_020d2198() {
    s32 v1;

    v1 = mUnk_2c - 1;
    mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    func_ov018_020d190c(0, 0);
    func_ov018_020d2b80();
    mUnk_10 = 0;
}

void CStylerCustomScene::func_ov018_020d21d4() {
    UnkStruct_020aa0f4 *v1 = &gChapterProgress;
    CTouchPanel *v2 = gGameData.func_02001d9c();
    s32 v3;

    if (mUnk_23f8 == 1) {
        mUnk_2408--;
        v3 = mUnk_30.func_02017408(0, 0x43);
        mUnk_30.func_0201734c(0, 0x43, v3 + 20, 0x40);
        v3 = mUnk_30.func_02017408(0, 0x44);
        mUnk_30.func_0201734c(0, 0x44, v3 - 20, 0x40);
        if (mUnk_2408 == 0) {
            mUnk_2408 = 15;
            mUnk_30.func_0201734c(0, 0x43, 0, 0x40);
            mUnk_30.func_0201734c(0, 0x44, 0x98, 0x40);
            mUnk_23f8 = 5;
        }
    } else if (mUnk_23f8 == 5) {
        if (--mUnk_2408 == 0) {
            mUnk_23b8->func_0202208c(0xf5);
            mUnk_30.func_02016c84(0, 0x43, 0);
            mUnk_30.func_02016c84(0, 0x44, 2);
            mUnk_23f8 = 2;
        }
    } else if (mUnk_23f8 == 2) {
        if (mUnk_2428 == 0) {
            if (mUnk_2404 == 0 && v1->func_ov016_020d0b0c_inline(1)) {
                mUnk_23b8->func_0202208c(0xef);
                mUnk_23f8 = 3;
                mUnk_2400 = 1;
                mUnk_2408 = 5;
                mUnk_23fc = 20;
                mUnk_30.func_02016c84(0, 0x43, 1);
            } else if (mUnk_2404 == 0 && v1->func_ov016_020d0b0c_inline(2)) {
                mUnk_23b8->func_0202208c(0xe4);
                mUnk_23f8 = 3;
                mUnk_2400 = 2;
                mUnk_2408 = 5;
                mUnk_23fc = 20;
                mUnk_30.func_02016c84(0, 0x44, 3);
            } else if (v2->mUnk_0c != 0) {
                if (v2->mUnk_04 < 0x68 && v2->mUnk_06 >= 0x40 && v2->mUnk_06 < 0x80) {
                    mUnk_2404 = 1;
                    mUnk_30.func_02016c84(0, 0x43, 1);
                } else if (v2->mUnk_04 >= 0x98 && v2->mUnk_04 < 0x100 && v2->mUnk_06 >= 0x40 && v2->mUnk_06 < 0x80) {
                    mUnk_2404 = 2;
                    mUnk_30.func_02016c84(0, 0x44, 3);
                }
            } else if (mUnk_2404 != 0 && v2->mUnk_0e != 0) {
                if (mUnk_2404 == 1 && v2->mUnk_04 < 0x68 && v2->mUnk_06 >= 0x40 && v2->mUnk_06 < 0x80) {
                    mUnk_23b8->func_0202208c(0xef);
                    mUnk_23f8 = 3;
                    mUnk_2400 = 1;
                    mUnk_2408 = 5;
                    mUnk_23fc = 20;
                    mUnk_2404 = 0;
                } else if (mUnk_2404 == 2 && v2->mUnk_04 >= 0x98 && v2->mUnk_04 < 0x100 && v2->mUnk_06 >= 0x40 &&
                           v2->mUnk_06 < 0x80) {
                    mUnk_23b8->func_0202208c(0xe4);
                    mUnk_23f8 = 3;
                    mUnk_2400 = 2;
                    mUnk_2408 = 5;
                    mUnk_23fc = 20;
                    mUnk_2404 = 0;
                } else {
                    mUnk_2404 = 0;
                    mUnk_30.func_02016c84(0, 0x43, 0);
                    mUnk_30.func_02016c84(0, 0x44, 2);
                }
            }
        } else if (mUnk_2458 == 1) {
            mUnk_23b8->func_0202208c(0xef);
            mUnk_23f8 = 3;
            mUnk_2400 = 1;
            mUnk_2408 = 5;
            mUnk_23fc = 20;
            mUnk_30.func_02016c84(0, 0x43, 1);
        }
    } else if (mUnk_23f8 == 3) {
        mUnk_2408--;
        if (mUnk_2400 == 1) {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x44, 0x100, 0x40);
                mUnk_23f8 = 4;
                mUnk_2408 = 5;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x44);
                mUnk_30.func_0201734c(0, 0x44, v3 + 20, 0x40);
            }
        } else {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x43, -0x68, 0x40);
                mUnk_23f8 = 4;
                mUnk_2408 = 5;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x43);
                mUnk_30.func_0201734c(0, 0x43, v3 - 20, 0x40);
            }
        }
    } else if (mUnk_23f8 == 4) {
        if (mUnk_23fc != 0) {
            mUnk_23fc--;
            return;
        }
        mUnk_2408--;
        if (mUnk_2400 == 1) {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x43, -0x68, 0x40);
                mUnk_23f8 = 0;
                mUnk_30.func_02016c84(0, 0x43, 1);
                mUnk_30.func_02016c84(0, 0x44, 3);
                mUnk_30.func_02016d6c(0, 0x43, 0);
                mUnk_30.func_02016d6c(0, 0x44, 0);
                func_ov018_020d2fe8();
                mUnk_10 = 0;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x43);
                mUnk_30.func_0201734c(0, 0x43, v3 - 20, 0x40);
            }
        } else {
            if (mUnk_2408 == 0) {
                mUnk_30.func_0201734c(0, 0x44, 0x100, 0x40);
                mUnk_23f8 = 0;
                mUnk_30.func_02016c84(0, 0x43, 1);
                mUnk_30.func_02016c84(0, 0x44, 3);
                mUnk_30.func_02016d6c(0, 0x43, 0);
                mUnk_30.func_02016d6c(0, 0x44, 0);
                mUnk_30.func_02016878(0, 0x50, 0);
                mUnk_30.func_02016750(0, 0x50, mUnk_23bc->func_0200918c(0x10000e7, 10), 40, 6, 1, 1, 0);
                mUnk_30.func_02016900(0, 4);
                mUnk_30.func_ov016_020d0b0c_inline3(0, 15, 0, -1);
                mUnk_30.func_02016878(0, 0x52, 0);
                mUnk_30.func_02016750(0, 0x52, mUnk_23bc->func_0200918c(0x10000e7, 19), 2, 5, 11, 0, 0);
                mUnk_10 = 0;
            } else {
                v3 = mUnk_30.func_02017408(0, 0x44);
                mUnk_30.func_0201734c(0, 0x44, v3 + 20, 0x40);
            }
        }
    }
}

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

void CStylerCustomScene::func_ov018_020d3128() {
    mUnk_30.func_02016704(1, 0x2b, 0, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2c, 1, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2d, 2, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2e, 3, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2f, 4, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x30, 5, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x31, 6, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x32, 7, 0x1000115, -1, -1);
    mUnk_30.func_02016750(1, 0x2b, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x15), 0x50, 6, 3, 1, 0);
    mUnk_30.func_02016750(1, 0x2c, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x16), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(1, 0x2d, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x17), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(1, 0x2e, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x18), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(1, 0x2f, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x19), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(1, 0x30, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x1a), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(1, 0x31, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x1b), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(1, 0x32, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x1c), 5, 1, 1, 0, 0);
    func_ov018_020d3fcc();
    func_ov018_020d3898();
    func_ov018_020d34bc();
}

struct Unkov018_020d34bcZ {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov018_020d34bcY {
    /* 00 */ s32 mUnk_00[3];
};

void CStylerCustomScene::func_ov018_020d34bc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v11;

    v1 = data_020bd32c.func_0205d7a0();
    if (v1 < 0x64) {
        mUnk_30.func_02016d6c(1, 0, 0);
    } else {
        mUnk_30.func_02016d6c(1, 0, 1);
        mUnk_30.func_02016c84(1, 0, v1 / 0x64);
    }
    v2 = v1 / 0xa;
    mUnk_30.func_02016c84(1, 1, v2 % 0xa);
    mUnk_30.func_02016c84(1, 2, v1 % 0xa);
    v3 = data_020bd32c.func_0205d804();
    if (v3 < 0x64) {
        mUnk_30.func_02016d6c(1, 3, 0);
    } else {
        mUnk_30.func_02016d6c(1, 3, 1);
        mUnk_30.func_02016c84(1, 3, v3 / 0x64);
    }
    v4 = v3 / 0xa;
    mUnk_30.func_02016c84(1, 4, v4 % 0xa);
    mUnk_30.func_02016c84(1, 5, v3 % 0xa);
    mUnk_30.func_02016c84(1, 7, data_020bd32c.func_0205c3a4_inline()->mUnk_40[2]);
    struct Unkov018_020d34bcZ sp18 = {0, 20, 40, 50};
    v6 = sp18.mUnk_00[data_020bd32c.func_0205c3a4_inline()->mUnk_40[3]];
    if (v6 < 0xa) {
        mUnk_30.func_02016d6c(1, 8, 0);
    } else {
        mUnk_30.func_02016d6c(1, 8, 1);
        mUnk_30.func_02016c84(1, 8, v6 / 0xa);
    }
    mUnk_30.func_02016c84(1, 9, v6 % 0xa);
    struct Unkov018_020d34bcY spc = {166, 133, 100};
    v8 = spc.mUnk_00[data_020bd32c.func_0205c3a4_inline()->mUnk_40[4]];
    mUnk_30.func_02016c84(1, 0xb, v8 / 0x64);
    v9 = v8 / 0xa;
    mUnk_30.func_02016c84(1, 0xd, v9 % 0xa + 0xe);
    mUnk_30.func_02016c84(1, 0xe, v8 % 0xa + 0xe);
    mUnk_30.func_02016c84(1, 0xf, data_020bd32c.func_0205c3a4_inline()->mUnk_40[5]);
    struct Unkov018_020d34bcY sp0 = {0, 20, 40};
    v11 = sp0.mUnk_00[data_020bd32c.func_0205c3a4_inline()->mUnk_40[6]];
    if (v11 < 0xa) {
        mUnk_30.func_02016d6c(1, 0x10, 0);
    } else {
        mUnk_30.func_02016d6c(1, 0x10, 1);
        mUnk_30.func_02016c84(1, 0x10, v11 / 0xa);
    }
    mUnk_30.func_02016c84(1, 0x11, v11 % 0xa);
}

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

s32 CStylerCustomScene::func_ov018_020d3f70(s32 a1) {
    struct Unkov018_020d3f70Z b0 = {5,  5,  5,  5,  5,  5,  5,  5,  5,  5,  -1, 5,  5,  5,  5,  5,  5,  5,  5,  5,
                                    5,  -1, 1,  1,  1,  1,  -1, -1, -1, -1, -1, -1, -1, 20, 20, 10, -1, -1, -1, -1,
                                    -1, -1, -1, -1, 33, 33, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  1,  -1, -1, -1,
                                    -1, -1, -1, -1, -1, -1, 20, 20, -1, -1, -1, -1, -1, -1, -1, -1, -1};

    return b0.mUnk_00[a1][(&mUnk_23dc[0])[a1]];
}

void CStylerCustomScene::func_ov018_020d3fcc() {
    for (s32 i = 0; i < 7; i++) {
        mUnk_240c[i] = 0;
    }
}

void CStylerCustomScene::func_ov018_020d3ff0() {
    data_020b4da4.func_0201d5b4();
    mUnk_2458 = 0;
    switch (mUnk_242c) {
        case 0:
            if (mUnk_2434 < 90) {
                mUnk_2434++;
                return;
            }
            mUnk_2434 = 0;
            mUnk_242c = 1;
            mUnk_2430 = 0;
            return;
        case 1:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 1, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                mUnk_30.func_02016d6c(0, 0x45, 1);
                mUnk_30.func_0201734c(0, 0x45, 122, 18);
                mUnk_30.func_02016c84(0, 0x45, 3);
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 2;
            mUnk_2430 = 0;
            return;
        case 2:
            if (mUnk_2434 < 60) {
                mUnk_2434++;
                return;
            }
            mUnk_2434 = 0;
            mUnk_242c = 3;
            mUnk_2430 = 0;
            return;
        case 3:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 2, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                mUnk_30.func_0201734c(0, 0x45, 208, 32);
                mUnk_30.func_02016c84(0, 0x45, 3);
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 4;
            mUnk_2430 = 0;
            return;
        case 4:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_02016d6c(0, 0x46, 1);
                    mUnk_30.func_0201734c(0, 0x46, 128, 96);
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 60);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 44, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 30) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 44, 10);
                    mUnk_2430 = 6;
                    return;
                case 6:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 10);
                    mUnk_2430 = 7;
                    return;
                case 7:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 8;
                    return;
                case 8:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 5;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x45, 0);
                    return;
            }
            break;
        case 5:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 3, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                mUnk_30.func_02016d6c(0, 0x45, 1);
                mUnk_30.func_0201734c(0, 0x45, 237, 32);
                mUnk_30.func_02016c84(0, 0x45, 3);
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 6;
            mUnk_2430 = 0;
            return;
        case 6:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 238, 40, 40);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 238, 44, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 238;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 238, 40, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 30) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 238, 44, 10);
                    mUnk_2430 = 6;
                    return;
                case 6:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 238;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 238, 40, 10);
                    mUnk_2430 = 7;
                    return;
                case 7:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 8;
                    return;
                case 8:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 7;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x45, 0);
                    return;
            }
            break;
        case 7:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 4, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 8;
            mUnk_2430 = 0;
            return;
        case 8:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 40);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 44, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 44;
                    mUnk_30.func_02016d6c(0, 0x45, 1);
                    mUnk_30.func_0201734c(0, 0x45, 184, 148);
                    mUnk_30.func_02016c84(0, 0x45, 3);
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 40) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 56, 40);
                    mUnk_2430 = 6;
                    return;
                case 6:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 7;
                    return;
                case 7:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 60, 10);
                    mUnk_2430 = 8;
                    return;
                case 8:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 60;
                    mUnk_30.func_020175b4(0, 0x46, 208, 56, 10);
                    mUnk_2430 = 9;
                    return;
                case 9:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 10;
                    return;
                case 10:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 9;
                    mUnk_2430 = 0;
                    return;
            }
            break;
        case 9:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 184, 152, 120);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 184, 156, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 184;
                    mUnk_2460 = 156;
                    mUnk_30.func_020175b4(0, 0x46, 184, 152, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 10;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x45, 0);
                    return;
            }
            break;
        case 10:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 48, 88, 120);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 48, 92, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 48;
                    mUnk_2460 = 92;
                    mUnk_30.func_020175b4(0, 0x46, 48, 88, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 11;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x46, 0);
                    return;
            }
            break;
        case 11:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 5, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 12;
            mUnk_2430 = 0;
            return;
        case 12:
            if (mUnk_2434 < 60) {
                mUnk_2434++;
                return;
            }
            mUnk_23b8->func_0202208c(231);
            mUnk_30.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            mUnk_2434 = 0;
            mUnk_242c = 13;
            mUnk_2430 = 0;
            break;
        case 13:
            break;
    }
}
