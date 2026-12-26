#include "unk_plain_types.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02009e6c.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020df074.h"
#include "main/code_0205c000.h"
#include "ov026/code_020dfd28.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov026/code_020e08a0.h"
#include "ov016/code_020d0b0c.h"
#include "registers.h"
#include "main/code_0200148c.h"
#include "ov026/code_020e12f0.h"
#include "ov026/code_020e1f38.h"
#include "ov026/code_020e2a08_ov026.h"
#include "main/code_0201ab68.h"

s32 func_020624e4(...);
s32 func_020445fc(...);
s32 func_ov026_020e0d40(...);

s32 func_ov026_020defc4(...);

s32 func_ov026_020df794(...);

s32 func_ov026_020df208(...);
s32 func_ov026_020e0d40(...);
s32 func_ov026_020df074(...);
s32 func_ov026_020df6a0(...);
s32 func_ov026_020df740(...);

struct Unkov026_020e1048Z {
    /* 00 */ s32 pad_00[16];
};

struct Unkov026_020e1048Y {
    /* 00 */ struct Unkov026_020e1048Z mUnk_00;
};

s32 func_ov026_020defc4(...);

s32 _Znwm(...);

struct Unkov026_020e1dd0 {
    /* 0000 */ u8 pad_00[0x10];
    /* 10 */ class UnkStruct_02016094 mUnk_10;
    /* 2398 */ class UnkStruct_020aa770 *mUnk_2398;
    /* 239c */ u8 pad_239c[0x48];
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ u8 pad_23e8[0x4];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ u8 pad_23f0[0x1e4];
    /* 25d4 */ s32 mUnk_25d4;
};

s32 _ZN19CMultiPlayMenuScene7func_v3Ev(...);

class UnkStruct_020422a4;

CMultiPlaySealInfo::CMultiPlaySealInfo() : mUnk_04(0) {
    struct UnkS32x2 *v2;
    struct UnkS32x2 *v1;

    v1 = mUnk_20;
    v2 = (UnkS32x2 *) mUnk_60;
    do {
        func_ov026_020d1f9c(v1);
        v1++;
    } while (v1 < v2);
    mUnk_6c = 0;
    mUnk_b0 = 0;
    mUnk_b4 = 3;
    MI_CpuFill8(v2, 0, 0xc);
    MI_CpuFill8(mUnk_70, 0, 0x20);
    MI_CpuFill8(mUnk_90, 0, 0x20);
    mUnk_08 = (Unk020bd31c *) &data_020aa770;
}

CMultiPlaySealInfo::~CMultiPlaySealInfo() {}

void func_ov026_020e2c94(s32 a0) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
}

void CMultiPlaySealInfo::func_ov026_020e2cb0(UnkStruct_02016094 *a1, s32 *a2, s32 a3) {
    s32 v1;
    s32 v2;

    mUnk_04 = a1;
    v1 = 0;
    if (a3 > 0) {
        do {
            v2 = a2[v1];
            mUnk_60[v1] = v2;
            v1++;
        } while (v1 < a3);
    }
    mUnk_6c = a3;
    mUnk_04->func_02018354(1, 0x13b2, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3294();
    func_ov026_020e335c();
    func_ov026_020e34a8();
    G2x_SetBlendAlpha_((vu16 *) 0x4001050, 5, 0xe, 9, 7);
    mUnk_b0 = 1;
}

void func_ov026_020e2d60(CMultiPlaySealInfo *a0) {}

struct UnkS32x2 *CMultiPlaySealInfo::func_ov026_020e2d64() {
    return mUnk_20;
}

void func_ov026_020e2d6c(Unkov026_020e2d6cY *a0, struct Unkov026_020e2d6cX a1) {
    a0->mUnk_20 = a1.mUnk_00;
}

s32 CMultiPlaySealInfo::func_ov026_020e2da8() {
    return 0x1c;
}

void CMultiPlaySealInfo::func_ov026_020e2db0(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v4 = 0;
    v1 = 0x18;
    v2 = 0x38;
    for (v5 = 0; v5 < mUnk_6c; v5++) {
        struct Unkov026_020d1e50Z v6;
        s32 v7;

        v7 = mUnk_60[v5];
        if (mUnk_b0 != 0 || (a1 != mUnk_b4 && (v5 == a1 || v5 == mUnk_b4))) {
            s32 v8 = v5 * 3 + 0xc;

            if (v5 == a1) {
                v8 = v5 * 3 + 0x15;
            }
            for (s32 v9 = 0; v9 < 3; v9++) {
                mUnk_04->func_02016900(1, v8 + v9);
            }
            if (v5 == a1) {
                mUnk_04->func_02016878(1, v5 + 1, 0);
                mUnk_04->func_02016750(1, v5 + 0x1d, data_020b99f8->func_020445fc(v7), 0x20, 1, 0xb, 1, 0);
            } else {
                mUnk_04->func_02016878(1, v5 + 0x1d, 0);
                mUnk_04->func_02016750(1, v5 + 1, data_020b99f8->func_020445fc(v7), 0x20, 1, 0xb, 1, 0);
            }
        }
        func_ov026_020d1fac(&v6, mUnk_20, v7);
        for (v3 = 0; v3 < func_ov026_020d1f34(&v6); v3++) {
            s32 v10;
            s32 v11;
            Unk0205f25c *v12;
            s32 v13;
            s32 v14;

            v10 = func_ov026_020d1f3c(&v6, v3);
            v11 = func_02062858(v10);
            v12 = data_020bd37c.func_0205f25c(v10);
            v13 = v12->mUnk_3c << 2;
            mUnk_04->func_02019218(1, mUnk_70[v4], v13 + 0xe7a, v13 + 0xe79, v13 + 0xe7b, v13 + 0xe7c, 1);
            v14 = v12->mUnk_32 << 2;
            mUnk_04->func_02019218(1, mUnk_90[v4], v14 + 0xe02, v14 + 0xe01, v14 + 0xe03, v14 + 0xe04, -2);
            mUnk_04->func_02016fb8(1, v4 + 4, 1);
            mUnk_04->func_0201734c(1, v4 + 4, v1, v2);
            mUnk_04->func_02016fb8(1, v4 + 0xc, 1);
            mUnk_04->func_0201734c(1, v4 + 0xc, v1 + 0x18, v2);
            mUnk_04->func_02016d6c(1, v4 + 0x14, data_020bd32c.func_0205dff8(v11) == 0);
            mUnk_04->func_0201734c(1, v4 + 0x14, v1 + 0x10, v2 + 4);
            if (v5 == a1) {
                mUnk_04->func_02017090(1, v4 + 4);
                mUnk_04->func_02017090(1, v4 + 0xc);
                mUnk_04->func_02016ed0(1, v4 + 0x14);
            } else {
                mUnk_04->func_0201704c(1, v4 + 4);
                mUnk_04->func_0201704c(1, v4 + 0xc);
                mUnk_04->func_02016e8c(1, v4 + 0x14);
            }
            func_ov026_020e3550(v7, v1 / 8, v2 / 8);
            v4++;
            v2 += 0x10;
        }
        v1 += 0x50;
        v2 = 0x38;
    }
    for (; v4 < 8; v4++) {
        mUnk_04->func_02016fb8(1, v4 + 4, 0);
        mUnk_04->func_02016fb8(1, v4 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v4 + 0x14, 0);
    }
    mUnk_b4 = a1;
    mUnk_b0 = 0;
}

void CMultiPlaySealInfo::func_ov026_020e3220() {
    s32 v1;

    func_ov026_020e3504();
    for (v1 = 0; v1 < 8; v1++) {
        mUnk_04->func_02016fb8(1, v1 + 4, 0);
        mUnk_04->func_02016fb8(1, v1 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v1 + 0x14, 0);
    }
}

s32 func_020445fc(...);

void CMultiPlaySealInfo::func_ov026_020e3294() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    mUnk_04->func_02016704(1, v1++, 0, 0x1000115, -1, -1);
    for (v2 = 0; v2 < 3; v2++) {
        mUnk_04->func_02016704(1, v2 + 0x1d, v1++, 0x1000115, -1, -1);
    }
    v3 = 0;
    for (v4 = 0; v4 < 3; v4++) {
        mUnk_04->func_02016704(1, v4 + 1, v3++, 0x1000115, -1, -1);
    }
}

void CMultiPlaySealInfo::func_ov026_020e335c() {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++) {
        mUnk_70[i] = mUnk_04->func_02018cb0(1, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        mUnk_04->func_02016f68(1, i + 4, mUnk_70[i], 0);
        mUnk_04->func_02016fb8(1, i + 4, 0);
        j += 4;
    }
    for (i = 0, j = 0; i < 8; i++) {
        mUnk_90[i] = mUnk_04->func_02018cb0(1, j + 0xe02, j + 0xe01, j + 0xe03, j + 0xe04, i == 0 ? 2 : -2, 1);
        mUnk_04->func_02016f68(1, i + 0xc, mUnk_90[i], 0);
        mUnk_04->func_02016fb8(1, i + 0xc, 0);
        j += 4;
    }
}

void CMultiPlaySealInfo::func_ov026_020e34a8() {
    mUnk_04->func_02016750(1, 0, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x10000f6, 6), 0x38, 6,
                           3, 1, 0);
}

void CMultiPlaySealInfo::func_ov026_020e3504() {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (mUnk_6c <= 0) {
        return;
    }
    do {
        v2 = mUnk_60[v1] * 3;
        mUnk_04->func_02016900(1, v2 + v1);
        v1++;
    } while (v1 < mUnk_6c);
}

void CMultiPlaySealInfo::func_ov026_020e3550(s32 a1, u16 a2, u16 a3) {
    s32 a0 = (s32) this;
    u16 v1;

    v1 = ((a1 << 1) + 0x18);
    ((Unk0201b440 *) (a0 + 0xc))->func_0201b470(1, 3, 0, v1, 6, 2, a2, a3);
    ((Unk0201b440 *) (a0 + 0xc))->func_0201b5a8();
}
