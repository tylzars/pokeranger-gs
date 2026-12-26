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

s32 func_02021c60(...);

struct Unkov003_020daef8Z {
    /* 00 */ u8 pad_00[0x4a];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
};

struct Unkov003_020daef8X {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[1];
    /* 1f0 */ u16 mUnk_1f0;
    /* 1f2 */ u16 mUnk_1f2;
    /* 1f4 */ s32 pad_1f4[1];
    /* 1f8 */ struct Unkov003_020daef8Z *mUnk_1f8;
    /* 1fc */ s32 pad_1fc[117];
    /* 3d0 */ CPokemonSkill mUnk_3d0;
};

extern u16 data_ov003_0211b044[];

struct Unkov003_020db394Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_020dbd2cY;

struct Unkov003_020dbd2cW;

struct Unkov003_020dbd2cV {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unkov003_020dbd2cU {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020dbd2cT {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x62];
    /* 24c */ struct Unkov003_020dbd2cU *mUnk_24c;
};

struct Unk020dbd2cItem {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_0e[1];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[8];
    /* 198 */ Unk02056c28 *mUnk_198;
    /* 19c */ u8 pad_19c[0x270];
};

struct Unk020dbd2cSelf {
    /* 0000 */ u8 pad_00[0x1fc];
    /* 01fc */ struct Unkov003_020dbd2cY *mUnk_1fc;
    /* 0200 */ u8 pad_200[0x1d0];
    /* 03d0 */ struct Unk020dbd2cItem mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x2c];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
};

CCapturePichuSupportBigIcon::CCapturePichuSupportBigIcon() {}

CCapturePichuSupportBigIcon::~CCapturePichuSupportBigIcon() {}

void CCapturePichuSupportBigIcon::func_ov003_020dc34c() {
    mUnk_1d8 = 0;
    mUnk_1e8 = 0;
    mUnk_1dc = 0;
}

void func_ov003_020dc360(u8 *a0) {}

void CCapturePichuSupportBigIcon::func_ov003_020dc364() {
    this
        ->func_02010668(func_0200e61c((&data_ov003_0211e4dc), 0x1aae, 0xff, 0x4c), 0);
    mUnk_128 = 1;
    mUnk_130 = 0x1028;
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
            if (func_v13() == 0) {
                func_ov003_020dca10();
                data_020b617c.func_0202208c(0x170);
                mUnk_1dc = 3;
            }
            break;
        case 3:
            if (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 >= 0x28000) {
                func_v5(2, 0);
            }
            if (!func_ov003_020dc3b0_inline()) {
                b8.mUnk_00 = func_v11()->mUnk_00;
                b8.mUnk_04 = 0xb0000;
                mUnk_b0.func_020139a0(&b8, 0xa);
                mUnk_1dc = 0xc;
            }
            break;
        case 0xc:
            if (func_v13() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 4:
            if (func_ov003_020dc96c(func_v11()) == 1) {
                func_v5(1, 0);
                mUnk_f0.func_02013d90(0x8000, 0x14, 0);
                data_020b617c.func_020220cc(0xac, 0x40);
                mUnk_1d8 |= 2;
                mUnk_1e0 = 0;
                mUnk_1dc = 5;
            } else if (!(data_ov003_0211e224.mUnk_00->mUnk_2d & 1) && func_ov003_020dca70() == 1) {
                func_ov003_020dc8ac();
                mUnk_1dc = 0xa;
            }
            break;
        case 0xa:
            if (func_v13() == 0 && func_ov003_020dca70() == 0) {
                func_ov003_020dc808(0xb0000);
                mUnk_1dc = 0xb;
            }
            break;
        case 0xb:
            if (func_v13() == 0) {
                func_v5(4, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 4;
            }
            break;
        case 5:
            if (!mUnk_f0.func_ov002_020e71a8_inline()) {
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
            if (mUnk_20.func_ov003_020efebc_inline() == 1) {
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                mUnk_b0.func_020139a0(&b0, 0x2d);
                data_020b617c.func_0202208c(0x171);
                mUnk_f0.func_02013d90(0x40000, 0x2d, 0);
                mUnk_1e0 = 0;
                mUnk_1dc = 8;
            }
            break;
        case 8:
            mUnk_1e0++;
            v1 = 0x1000 - mUnk_1e0 * 0x999 / 0x2d;
            mUnk_148.mUnk_18 = v1;
            mUnk_148.mUnk_1c = v1;
            if (func_v13() == 0) {
                func_v9(0xc0000, 0xf0000);
                mUnk_1d8 &= ~1;
                mUnk_1dc = 0;
            }
            break;
        case 9:
            if (func_v13() == 0) {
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

    icon->func_v9(0xc0000, 0xf0000);
    icon->mUnk_148.mUnk_18 = 0x1000;
    icon->mUnk_148.mUnk_1c = 0x1000;
    sp0.mUnk_00 = 0xc0000;
    sp0.mUnk_04 = a1;
    icon->func_v12(&sp0, 0x8000);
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
    sp0.mUnk_00 = func_v11()->mUnk_00;
    sp0.mUnk_04 = 0xf0000;
    func_v12(&sp0, 0x8000);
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

struct Unkov003_020dc96cX {
    /* 0000 */ s32 pad_00[2507];
    /* 272c */ s32 mUnk_272c;
};

// non-matching: regs, order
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

    if ((*(Unkov003_020dc96cX **) func_ov003_020d0fc4())->mUnk_272c == 1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        v2 = gGameData.func_02001d9c();
        if (v2->mUnk_0c != 0) {
            v5 = v2->mUnk_06 << 0xc;
            v3 = v2->mUnk_04 << 0xc;
            v8 = func_ov003_020dc96c_inline(v3, v5, a1->mUnk_00 - 0x8000, a1->mUnk_04 - 0x10000, 0x20000, 0x30000);
            if (v8 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
