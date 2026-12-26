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

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);

CMultiPlayCaptureInfo::CMultiPlayCaptureInfo() {
    struct Unkov026_020d1f9c *v2;
    struct Unkov026_020d1f9c *v1;

    mUnk_04 = 0;
    v1 = mUnk_1c;
    v2 = &mUnk_5c;
    do {
        func_ov026_020d1f9c(v1);
        v1++;
    } while (v1 < v2);
    mUnk_5c.mUnk_00 = 0;
    mUnk_5c.mUnk_04 = -1;
    mUnk_64 = -1;
    mUnk_b0 = 0;
    mUnk_b4 = 0;
    MI_CpuFill8(mUnk_68, 0, 0x24);
    MI_CpuFill8(mUnk_8c, 0, 0x24);
    mUnk_08 = (struct Unk02009064 *) &data_020aa770;
}

CMultiPlayCaptureInfo::~CMultiPlayCaptureInfo() {
    func_ov026_020de358(this);
}

void CMultiPlayCaptureInfo::func_ov026_020de274(UnkStruct_02016094 *a1, s32 a2) {
    mUnk_04 = a1;
    mUnk_5c.mUnk_00 = a2;
    ((UnkStruct_020aa770 *) mUnk_08)->func_0200910c(0x100010c);
    ((UnkStruct_020aa770 *) mUnk_08)->func_0200910c(0x10000f6);
    mUnk_04->func_02018354(1, 0x1387, 0x1500, 0x800, 0, 1, 0);
    func_ov026_020de3d0();
    func_ov026_020de3ec();
    func_ov026_020de4c0();
    func_ov026_020de60c();
    if (a2 != 0) {
        func_ov026_020de66c();
    }
    func_ov026_020de84c();
    mUnk_04->func_02016dfc(1, 0, 1);
    mUnk_0c = 0x48;
    mUnk_10 = 0xa4;
    mUnk_14 = 0x70;
    mUnk_18 = 0x18;
    mUnk_b4 = 0;
}

void func_ov026_020de358(CMultiPlayCaptureInfo *a0) {}

void func_ov026_020de35c(struct Unkov026_020de35cY *a0, struct Unkov026_020de35cX a1) {
    a0->mUnk_1c = a1.mUnk_00;
}

void func_ov026_020de398(struct Unkov026_020de398 *a0, s32 a1) {
    a0->mUnk_60 = a1;
    if (a1 < 0) {
        a0->mUnk_60 = 0x2a4;
    }
}

void func_ov026_020de3ac(struct Unkov026_020de3ac *a0, s32 a1) {
    a0->mUnk_64 = a1;
}

s32 func_ov026_020de3b4(s32 a0) {
    return func_ov026_020d1ff0((struct Unkov026_020d1f9c *) (a0 + 0x1c)) > 0;
}

void CMultiPlayCaptureInfo::func_ov026_020de3d0() {
    GXS_SetVisiblePlane(0x17);
}

void CMultiPlayCaptureInfo::func_ov026_020de3ec() {
    s32 v1;
    s32 v2;

    v1 = 0;
    ((UnkStruct_02016094 *) mUnk_04)->func_02016704(1, 1, v1, 0x1000115, -1, -1);
    v1 += 2;
    ((UnkStruct_02016094 *) mUnk_04)->func_02016704(1, 2, 1, 0x1000115, -1, -1);
    for (v2 = 0; v2 < 9; v2++) {
        ((UnkStruct_02016094 *) mUnk_04)->func_02016704(1, v2 + 3, v1, 0x1000115, -1, -1);
        s32 v3 = v1 + 1;
        v1 += 2;
        ((UnkStruct_02016094 *) mUnk_04)->func_02016704(1, v2 + 0xc, v3, 0x1000115, -1, -1);
    }
}

s32 CMultiPlayCaptureInfo::func_ov026_020de4c0() {
    for (s32 i = 0; i < 9; i++) {
        s32 n = i * 4;

        mUnk_68[i] =
            ((UnkStruct_02016094 *) mUnk_04)->func_02018cb0(1, n + 0xe7a, n + 0xe79, n + 0xe7b, n + 0xe7c, 1, 1);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016f68(1, i + 0x15, mUnk_68[i], 0);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016fb8(1, i + 0x15, 0);
    }
    for (s32 i = 0; i < 9; i++) {
        s32 n = i * 4;

        mUnk_8c[i] = ((UnkStruct_02016094 *) mUnk_04)
                         ->func_02018cb0(1, n + 0xe02, n + 0xe01, n + 0xe03, n + 0xe04, i == 0 ? 2 : -2, 1);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016f68(1, i + 0x1e, mUnk_8c[i], 0);
        ((UnkStruct_02016094 *) mUnk_04)->func_02016fb8(1, i + 0x1e, 0);
    }
}

void CMultiPlayCaptureInfo::func_ov026_020de60c() {
    mUnk_04->func_02016750(1, 1, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x10000f6, 5), 0x38, 4, 3, 1, 0);
}

void CMultiPlayCaptureInfo::func_ov026_020de66c() {
    s32 v1;
    struct Unkov002_02117438 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    mUnk_04->func_02016878(1, 3, 0);
    mUnk_04->func_02016878(1, 0xc, 0);
    v1 = func_02062858(mUnk_5c.mUnk_04);
    v2 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(mUnk_5c.mUnk_04);
    mUnk_04->func_02016fb8(1, 0x15, 1);
    mUnk_04->func_02016fb8(1, 0x1e, 1);
    v3 = v2->mUnk_3c << 2;
    mUnk_04->func_02019218(1, (UnkStruct_0200ab40 *) mUnk_68[0], v3 + 0xe7a, v3 + 0xe79, v3 + 0xe7b, v3 + 0xe7c, 1);
    v4 = v2->mUnk_32 << 2;
    mUnk_04->func_02019218(1, (UnkStruct_0200ab40 *) mUnk_8c[0], v4 + 0xe02, v4 + 0xe01, v4 + 0xe03, v4 + 0xe04, -2);
    mUnk_04->func_02016750(1, 3, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x100010c, v2->mUnk_2e), 3, 1, 1, 0,
                           1);
    mUnk_04->func_02016750(1, 0xc, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x10000f6, 0x12), 9, 1, 1, 0, 0);
    v5 = data_020bd32c.func_0205dff8(v1);
    mUnk_04->func_02016d6c(1, 0x27, v5 == 0);
    v6 = mUnk_64;
    mUnk_04->func_02016900(1, v6 + (v6 << 3) + 0x24);
}

void CMultiPlayCaptureInfo::func_ov026_020de84c() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov002_02117438 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = 0;
    s32 v2 = 8;
    if (mUnk_5c.mUnk_00 != 0) {
        v1 = 1;
        v2 = 9;
    }
    v3 = v1;
    if (v1 < v2) {
        v4 = -1;
        for (; v3 < v2; v3++) {
            v5 = v3 - v1;
            v6 = mUnk_1c[v5].mUnk_00;
            mUnk_04->func_02016878(1, v3 + 3, 0);
            mUnk_04->func_02016878(1, v3 + 0xc, 0);
            if (v6 != v4) {
                v7 = mUnk_1c[v5].mUnk_04;
                v8 = func_02062858(v7);
                v9 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(v7);
                mUnk_04->func_02016fb8(1, v3 + 0x15, 1);
                mUnk_04->func_02016fb8(1, v3 + 0x1e, 1);
                v10 = v9->mUnk_3c * 0x4;
                mUnk_04->func_02019218(1, (UnkStruct_0200ab40 *) mUnk_68[v3], v10 + 0xe7a, v10 + 0xe79, v10 + 0xe7b,
                                       v10 + 0xe7c, 1);
                v11 = v9->mUnk_32 << 2;
                mUnk_04->func_02019218(1, (UnkStruct_0200ab40 *) mUnk_8c[v3], v11 + 0xe02, v11 + 0xe01, v11 + 0xe03,
                                       v11 + 0xe04, -2);
                mUnk_04->func_02016750(
                    1, v3 + 3, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x100010c, v9->mUnk_2e), 3, 1, 1, 0, 1);
                mUnk_04->func_02016750(1, v3 + 0xc, (void *) data_020b99f8->func_020445fc(v6), 9, 1, 1, 0, 0);
                v12 = data_020bd32c.func_0205dff8(v8);
                mUnk_04->func_02016d6c(1, v3 + 0x27, v12 == 0);
                mUnk_04->func_02016900(1, v3 + (v6 == mUnk_64 ? v6 * 9 + 0x24 : v6 * 9));
            } else {
                mUnk_04->func_02016fb8(1, v3 + 0x15, 0);
                mUnk_04->func_02016fb8(1, v3 + 0x1e, 0);
                mUnk_04->func_02016d6c(1, v3 + 0x27, 0);
            }
        }
    }
    for (; v2 < 9; v2++) {
        mUnk_04->func_02016fb8(1, v2 + 0x15, 0);
        mUnk_04->func_02016fb8(1, v2 + 0x1e, 0);
        mUnk_04->func_02016d6c(1, v2 + 0x27, 0);
    }
}

s32 CMultiPlayCaptureInfo::func_ov026_020deb50() {
    CTouchPanel *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    if (func_02016db0((struct Unk02016db0Y *) mUnk_04, 1, 0) != 0) {
        v1 = gGameData.func_02001d9c();
        if (v1->mUnk_0c != 0) {
            v4 = v1->mUnk_06;
            v2 = v1->mUnk_04;
            v3 = mUnk_0c;
            v6 = v2 >= v3 && v2 < v3 + mUnk_14 && v4 >= mUnk_10 && v4 < mUnk_10 + mUnk_18;
            if (v6 != 0) {
                func_ov026_020debf0();
                return 1;
            }
        }
    }
    return 0;
}

void CMultiPlayCaptureInfo::func_ov026_020debf0() {
    mUnk_04->func_02016c84(1, 0, 1);
    mUnk_b4 = 0;
    mUnk_04->func_02016878(1, 2, 0);
    func_ov026_020dec38(1, mUnk_b0);
}

void CMultiPlayCaptureInfo::func_ov026_020dec38(s32 a1, s32 a2) {
    mUnk_b0 = a2;
    if (a1 != 0) {
        mUnk_04->func_02016d6c(1, 0, 1);
        mUnk_04->func_02016750(1, 2, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x10000f6, a2 != 0 ? 6 : 7), 0x38,
                               mUnk_b4 + 3, 1, 1, 0);
        return;
    }
    mUnk_04->func_02016d6c(1, 0, 0);
    mUnk_04->func_02016878(1, 2, 0);
}

CMultiPlayQuestExperience::CMultiPlayQuestExperience() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = -1;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
    mUnk_80 = 0;
    MI_CpuFill8(&mUnk_38, 0, 0x48);
    mUnk_0c = (struct Unk02009064 *) &data_020aa770;
}

CMultiPlayQuestExperience::~CMultiPlayQuestExperience() {
    func_ov026_020defc4();
}

void CMultiPlayQuestExperience::func_ov026_020ded98(void *a1, UnkStruct_02016094 *a2, s32 a3) {
    CDoubleDigitCounter *v1;
    CQuadrupleDigitCounter *v2;
    CDoubleDigitCounter *v3;
    CDoubleDigitCounter *v4;

    mUnk_04 = (struct Unk02062474 *) a1;
    mUnk_08 = (struct Unk02016538 *) a2;
    mUnk_10 = a3;
    ((UnkStruct_020aa770 *) mUnk_0c)->func_0200910c(0x10000e9);
    ((UnkStruct_020aa770 *) mUnk_0c)->func_0200910c(0x10000f6);
    ((UnkStruct_020aa770 *) mUnk_0c)->func_0200910c(0x10000ef);
    ((UnkStruct_02016094 *) mUnk_08)->func_02018354(mUnk_10, 0x13b1, 0x3500, 0x400, 0, 1, 0);
    v1 = new CDoubleDigitCounter();
    mUnk_18 = v1;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) mUnk_18, (s32) mUnk_08, mUnk_10, 8, 9, 0);
    v2 = new CQuadrupleDigitCounter();
    mUnk_1c = v2;
    func_ov026_020d0b08((struct Unkov026_020d0b08Z *) mUnk_1c, (s32) mUnk_08, mUnk_10, 0xa, 0xb, 0xc, 0xd, 0);
    v3 = new CDoubleDigitCounter();
    mUnk_20 = v3;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) mUnk_20, (s32) mUnk_08, mUnk_10, 0x10, 0x11, 0);
    v4 = new CDoubleDigitCounter();
    mUnk_24 = v4;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) mUnk_24, (s32) mUnk_08, mUnk_10, 0x13, 0x14, 0);
    func_ov026_020df2a4();
    func_ov026_020df2e4();
    func_ov026_020df3c4();
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 0, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 1, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 2, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 0x28, 1);
    mUnk_28 = 0x48;
    mUnk_2c = 0xa4;
    mUnk_30 = 0x70;
    mUnk_34 = 0x18;
    ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f5f0();
    func_ov026_020df464();
    func_ov026_020df618();
    mUnk_80 = 1;
}

void CMultiPlayQuestExperience::func_ov026_020defc4() {
    if (mUnk_18 != NULL) {
        delete mUnk_18;
        mUnk_18 = NULL;
    }
    if (mUnk_1c != NULL) {
        delete mUnk_1c;
        mUnk_1c = NULL;
    }
    if (mUnk_20 != NULL) {
        delete mUnk_20;
        mUnk_20 = NULL;
    }
    if (mUnk_24 != NULL) {
        delete mUnk_24;
        mUnk_24 = NULL;
    }
    ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f5f4();
    mUnk_08 = 0;
}
