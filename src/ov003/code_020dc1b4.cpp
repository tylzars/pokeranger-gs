#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"
#include "ov003/code_020f3408.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020db134.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02052d68.h"
#include "main/code_02055370.h"
#include "main/code_0205d0e8.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02053858.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "ov003/code_020ed44c.h"
#include "main/code_02001000.h"

CCapturePichuSupportBigIcon::CCapturePichuSupportBigIcon() {}

CCapturePichuSupportBigIcon::~CCapturePichuSupportBigIcon() {}

void CCapturePichuSupportBigIcon::func_ov003_020dc34c() {
    mUnk_1d8 = 0;
    mUnk_1e8 = 0;
    mUnk_1dc = 0;
}

void func_ov003_020dc360(CCapturePichuSupportBigIcon *a0) {}

void CCapturePichuSupportBigIcon::func_ov003_020dc364() {
    SetData(data_ov003_0211e4dc.FindData(0x1aae, 0xff, 0x4c), 0);
    mUsesFixedSortKey = 1;
    mFixedSortKey = 0x1028;
}

void CCapturePichuSupportBigIcon::func_v2(s32 a1) {
    Unk020031ac b8;
    Unk020031ac b0;
    s32 v1;

    if (!(mUnk_1d8 & 1)) {
        return;
    }
    mUnk_1d8 &= ~2;
    switch (mUnk_1dc) {
        case 2:
            if (IsMoving() == 0) {
                func_ov003_020dca10();
                data_020b617c.func_0202208c(0x170);
                mUnk_1dc = 3;
            }
            break;
        case 3:
            if (mHeightMotion.mBaseHeight + mHeightMotion.mOffset >= 0x28000) {
                func_v5(2, 0);
            }
            if (!func_ov003_020dc3b0_inline()) {
                b8.mUnk_00 = GetPosition()->mUnk_00;
                b8.mUnk_04 = 0xb0000;
                mMover.StartMoveByFrames(&b8, 0xa);
                mUnk_1dc = 0xc;
            }
            break;
        case 0xc:
            if (IsMoving() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 4:
            if (func_ov003_020dc96c(GetPosition()) == 1) {
                func_v5(1, 0);
                mHeightMotion.StartJump(0x8000, 0x14, 0);
                data_020b617c.func_020220cc(0xac, 0x40);
                mUnk_1d8 |= 2;
                mUnk_1e0 = 0;
                mUnk_1dc = 5;
            } else if (!(data_ov003_0211e224->mUnk_2d & 1) && func_ov003_020dca70() == 1) {
                func_ov003_020dc8ac();
                mUnk_1dc = 0xa;
            }
            break;
        case 0xa:
            if (IsMoving() == 0 && func_ov003_020dca70() == 0) {
                func_ov003_020dc808(0xb0000);
                mUnk_1dc = 0xb;
            }
            break;
        case 0xb:
            if (IsMoving() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 5:
            if (!mHeightMotion.func_ov002_020e71a8_inline()) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 6;
            }
            break;
        case 6:
            mUnk_1e0++;
            if (mUnk_1e0 >= 0xf) {
                func_v5(8, 0);
                mUnk_1dc = 7;
            }
            break;
        case 7:
            if (mAnimPlayer.func_ov003_020efebc_inline() == 1) {
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                mMover.StartMoveByFrames(&b0, 0x2d);
                data_020b617c.func_0202208c(0x171);
                mHeightMotion.StartJump(0x40000, 0x2d, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 8;
            }
            break;
        case 8:
            mUnk_1e0++;
            v1 = 0x1000 - mUnk_1e0 * 0x999 / 0x2d;
            mDrawImp.mScaleX = v1;
            mDrawImp.mScaleY = v1;
            if (IsMoving() == 0) {
                SetPositionXY(0xc0000, 0xf0000);
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
        case 9:
            if (IsMoving() == 0) {
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
    }
    CActor::func_v2(a1);
    func_ov003_020dca24();
}

void CCapturePichuSupportBigIcon::func_v3() {
    if ((mUnk_1d8 & 1) == 0) {
        return;
    }
    CActor::func_v3();
}

void CCapturePichuSupportBigIcon::func_ov003_020dc808(s32 a1) {
    CCapturePichuSupportBigIcon *icon = this;
    Unk020031ac sp0;

    icon->SetPositionXY(0xc0000, 0xf0000);
    icon->mDrawImp.mScaleX = 0x1000;
    icon->mDrawImp.mScaleY = 0x1000;
    sp0.mUnk_00 = 0xc0000;
    sp0.mUnk_04 = a1;
    icon->StartMoveBySpeed(&sp0, 0x8000);
    icon->func_v5(1, 0);
    icon->mUnk_1e0 = 0;
}

void CCapturePichuSupportBigIcon::func_ov003_020dc884() {
    func_ov003_020dc808(0xc0000);
    mUnk_1d8 = mUnk_1d8 | 1;
    mUnk_1dc = 2;
}

void CCapturePichuSupportBigIcon::func_ov003_020dc8ac() {
    Unk020031ac sp0;

    func_v5(1, 0);
    sp0.mUnk_00 = GetPosition()->mUnk_00;
    sp0.mUnk_04 = 0xf0000;
    StartMoveBySpeed(&sp0, 0x8000);
}

void CCapturePichuSupportBigIcon::func_ov003_020dc90c() {
    s32 v1;

    v1 = mUnk_1dc;
    if (!(v1 == 0 || v1 == 8 || v1 == 9)) {
        func_ov003_020dc8ac();
        mUnk_1dc = 9;
    }
}

void CCapturePichuSupportBigIcon::func_ov003_020dc938() {
    mUnk_1d8 = mUnk_1d8 | 1;
    func_v5(1, 0);
    mUnk_1dc = 0xa;
}

static inline BOOL func_ov003_020dc96c_inline(s32 px, s32 py, s32 x, s32 y, s32 w, s32 h) {
    if (px >= x && px < x + w && py >= y && py < y + h) {
        return 1;
    }
    return 0;
}

s32 CCapturePichuSupportBigIcon::func_ov003_020dc96c(Unk020031ac *a1) {
    s32 v1;
    CTouchPanel *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v8;

    if (func_ov003_020d0fc4()->mUnk_00[0]->mUnk_272c == 1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        v2 = gTouchInput.GetTouchPanel();
        if (v2->mPressed != 0) {
            v5 = v2->mY << 0xc;
            v3 = v2->mX << 0xc;
            v8 = func_ov003_020dc96c_inline(v3, v5, a1->mUnk_00 - 0x8000, a1->mUnk_04 - 0x10000, 0x20000, 0x30000);
            if (v8 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
