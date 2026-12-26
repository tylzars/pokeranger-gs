#include "ov026/code_020e2a08_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_02045bb4.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "code_020744a4.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02019218.h"
#include "registers.h"

void CMultiPlayQuestResultScene::func_ov026_020e2a08() {
    func_02016d6c((Unk02016c84Y *) &mUnk_10, 0, 0xe, 1);
    mUnk_25d0->func_ov026_020d1478(1);
    func_02016750((Unk02016750 *) &mUnk_10, 0, 6, func_0200918c((void *) mUnk_2398, (Unk02026704Y *) 0x10000f6, 1), 0,
                  0, 3, 0, 0);
}

struct Unkov026_020e2a84 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x22c];
    /* 25c8 */ struct Unkov026_020d065c *mUnk_25c8;
};

void CMultiPlayQuestResultScene::func_ov026_020e2a84() {
    Unkov026_020e2a84 *a0 = (Unkov026_020e2a84 *) this;
    ((CDoubleDigitCounter *) a0->mUnk_25c8)->func_ov026_020d070c(1);
    func_02016750((Unk02016750 *) a0->mUnk_10, 0, 7,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (Unk02026704Y *) 0x10000f6, 2), 0, 0, 3, 0, 0);
}

struct Unkov026_020e2aec {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x230];
    /* 25cc */ struct Unkov028_020dd188 *mUnk_25cc;
};

void CMultiPlayQuestResultScene::func_ov026_020e2aec() {
    Unkov026_020e2aec *a0 = (Unkov026_020e2aec *) this;
    ((CQuadrupleDigitCounter *) a0->mUnk_25cc)->func_ov026_020d0c50(1);
    func_02016750((Unk02016750 *) a0->mUnk_10, 0, 8,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (Unk02026704Y *) 0x10000f6, 0x11), 0, 0, 3, 0,
                  0);
}

void CMultiPlayQuestResultScene::func_ov026_020e2b54() {
    func_02016c84((Unk02016c84Y *) &mUnk_10, 0, 0x20, 0);
}

struct Unk020b99f8;

struct Unkov026_020e2b70 {
    /* 0000 */ u8 pad_00[0x23c8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ u8 pad_23cc[0xb8];
    /* 2484 */ u8 mUnk_2484[0x4];
};

s32 CMultiPlayQuestResultScene::func_ov026_020e2b70() {
    Unkov026_020e2b70 *a0 = (Unkov026_020e2b70 *) this;
    struct Unk020b99f8 *v1;

    v1 = (*(Unk020b99f8 **) &data_020b99f8);
    if (a0->mUnk_23c8 > 1 && func_ov026_020de3b4((s32) a0->mUnk_2484) != 0 && v1 &&
        (*(Unk020b974c *) &data_020b974c).mUnk_194 == 0) {
        return 1;
    }
    return 0;
}

CMultiPlaySealInfo::CMultiPlaySealInfo() : mUnk_04(0) {
    struct Unkov026_020d1f9c *v2;
    struct Unkov026_020d1f9c *v1;

    v1 = mUnk_20;
    v2 = (Unkov026_020d1f9c *) mUnk_60;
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
    func_02018354((Unk02018354Y_2 *) mUnk_04, 1, 0x13b2, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3294();
    func_ov026_020e335c();
    func_ov026_020e34a8();
    G2x_SetBlendAlpha_((vu16 *) 0x4001050, 5, 0xe, 9, 7);
    mUnk_b0 = 1;
}

void func_ov026_020e2d60(CMultiPlaySealInfo *a0) {}

struct Unkov026_020d1f9c *CMultiPlaySealInfo::func_ov026_020e2d64() {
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
        func_ov026_020d1fac((Unkov026_020d1e50Z *) &v6, (Unkov026_020d1fac *) mUnk_20, v7);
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
            func_02016fb8((Unk02016c84Y *) mUnk_04, 1, v4 + 4, 1);
            mUnk_04->func_0201734c(1, v4 + 4, v1, v2);
            func_02016fb8((Unk02016c84Y *) mUnk_04, 1, v4 + 0xc, 1);
            mUnk_04->func_0201734c(1, v4 + 0xc, v1 + 0x18, v2);
            mUnk_04->func_02016d6c(1, v4 + 0x14, data_020bd32c.func_0205dff8(v11) == 0);
            mUnk_04->func_0201734c(1, v4 + 0x14, v1 + 0x10, v2 + 4);
            if (v5 == a1) {
                func_02017090((Unk02017090Y *) mUnk_04, 1, v4 + 4);
                func_02017090((Unk02017090Y *) mUnk_04, 1, v4 + 0xc);
                func_02016ed0((Unk02016c84Y *) mUnk_04, 1, v4 + 0x14);
            } else {
                func_0201704c((Unk0201704cX *) mUnk_04, 1, v4 + 4);
                func_0201704c((Unk0201704cX *) mUnk_04, 1, v4 + 0xc);
                func_02016e8c((Unk02016c84Y *) mUnk_04, 1, v4 + 0x14);
            }
            func_ov026_020e3550(v7, v1 / 8, v2 / 8);
            v4++;
            v2 += 0x10;
        }
        v1 += 0x50;
        v2 = 0x38;
    }
    for (; v4 < 8; v4++) {
        func_02016fb8((Unk02016c84Y *) mUnk_04, 1, v4 + 4, 0);
        func_02016fb8((Unk02016c84Y *) mUnk_04, 1, v4 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v4 + 0x14, 0);
    }
    mUnk_b4 = a1;
    mUnk_b0 = 0;
}

void CMultiPlaySealInfo::func_ov026_020e3220() {
    s32 v1;

    func_ov026_020e3504();
    for (v1 = 0; v1 < 8; v1++) {
        func_02016fb8((Unk02016c84Y *) mUnk_04, 1, v1 + 4, 0);
        func_02016fb8((Unk02016c84Y *) mUnk_04, 1, v1 + 0xc, 0);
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
    func_02016704((Unk02016704 *) this->mUnk_04, 1, v1++, 0, 0x1000115, -1, -1);
    for (v2 = 0; v2 < 3; v2++) {
        func_02016704((Unk02016704 *) this->mUnk_04, 1, v2 + 0x1d, v1++, 0x1000115, -1, -1);
    }
    v3 = 0;
    for (v4 = 0; v4 < 3; v4++) {
        func_02016704((Unk02016704 *) this->mUnk_04, 1, v4 + 1, v3++, 0x1000115, -1, -1);
    }
}

void CMultiPlaySealInfo::func_ov026_020e335c() {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++) {
        mUnk_70[i] = func_02018cb0((Unk02018cb0X *) mUnk_04, 1, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        func_02016f68((Unk02016c84Y *) mUnk_04, 1, i + 4, mUnk_70[i], 0);
        func_02016fb8((Unk02016c84Y *) mUnk_04, 1, i + 4, 0);
        j += 4;
    }
    for (i = 0, j = 0; i < 8; i++) {
        mUnk_90[i] =
            func_02018cb0((Unk02018cb0X *) mUnk_04, 1, j + 0xe02, j + 0xe01, j + 0xe03, j + 0xe04, i == 0 ? 2 : -2, 1);
        func_02016f68((Unk02016c84Y *) mUnk_04, 1, i + 0xc, mUnk_90[i], 0);
        func_02016fb8((Unk02016c84Y *) mUnk_04, 1, i + 0xc, 0);
        j += 4;
    }
}

void CMultiPlaySealInfo::func_ov026_020e34a8() {
    mUnk_04->func_02016750(1, 0, (const char *) func_0200918c(mUnk_08, (Unk02026704Y *) 0x10000f6, 6), 0x38, 6, 3, 1,
                           0);
}

struct Unkov026_020e3220 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
    /* 60 */ s32 mUnk_60[3];
    /* 6c */ s32 mUnk_6c;
};

void CMultiPlaySealInfo::func_ov026_020e3504() {
    Unkov026_020e3220 *a0 = (Unkov026_020e3220 *) this;
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a0->mUnk_6c <= 0) {
        return;
    }
    do {
        v2 = a0->mUnk_60[v1] * 3;
        func_02016900(a0->mUnk_04, 1, v2 + v1);
        v1++;
    } while (v1 < a0->mUnk_6c);
}

void func_ov026_020e3550(s32 a0, s32 a1, u16 a2, u16 a3) {
    u16 v1;

    v1 = ((a1 << 1) + 0x18);
    func_0201b470((Unk0201b470 *) (a0 + 0xc), 1, 3, 0, v1, 6, 2, a2, a3);
    func_0201b5a8((Unk0201b5a8 *) (a0 + 0xc));
}
