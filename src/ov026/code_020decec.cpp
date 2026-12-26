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

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);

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
    mUnk_0c = &data_020aa770;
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
    data_020bd4e8.func_0205f5f0();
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
    data_020bd4e8.func_0205f5f4();
    mUnk_08 = 0;
}

s32 CMultiPlayQuestExperience::func_ov026_020df074() {
    s32 v1;
    s32 v2;
    UnkStruct_020bd4e8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    if (((CMultiPlayMenuScene *) mUnk_04)->func_020624bc(0x58) != 0) {
        return v1;
    }
    v2 = mUnk_7c;
    if (v2 >= 5) {
        if (mUnk_58 <= 0 && mUnk_64 == mUnk_50) {
            func_ov026_020df208();
            v1 = 1;
        } else {
            if (mUnk_80 != 0) {
                ((CMultiPlayMenuScene *) mUnk_04)->func_020624f8(0x156);
                mUnk_80 = 0;
            }
            v3 = &data_020bd4e8;
            v4 = mUnk_64 + 1;
            mUnk_64 = v4;
            if (v4 > 0x13) {
                func_ov026_020dfa80(1);
                v5 = v3->func_0205f698(mUnk_60);
                v6 = v5 << 0xc;
                mUnk_68 = mUnk_70;
                mUnk_70 = mUnk_70 + (v5 << 0xc);
                mUnk_6c = (((s64) v6 << 0xc) / 0x13000);
                if (v5 > 0) {
                    mUnk_5c = 0;
                    mUnk_64 = 0;
                } else {
                    mUnk_64 = 0x13;
                    mUnk_5c = 0;
                }
                func_ov026_020df870();
                func_ov026_020df8b0();
            } else {
                v5 = v3->func_0205f698(mUnk_60);
                mUnk_5c = v5 * mUnk_64 / 0x13;
                mUnk_68 = mUnk_68 + mUnk_6c;
            }
        }
        mUnk_7c = 0;
        func_ov026_020df88c();
        func_ov026_020df89c();
    } else {
        mUnk_7c = v2 + 1;
    }
    return v1;
}

void CMultiPlayQuestExperience::func_ov026_020df208() {
    s32 v1;

    ((CMultiPlayMenuScene *) mUnk_04)->func_0206250c(0x156);
    v1 = mUnk_58;
    if (v1 > 0) {
        func_ov026_020dfa80(v1);
    }
    mUnk_5c = mUnk_48;
    mUnk_60 = mUnk_4c;
    mUnk_64 = mUnk_50;
    mUnk_68 = mUnk_54 << 0xc;
    mUnk_7c = 0;
    func_ov026_020df870();
    func_ov026_020df88c();
    func_ov026_020df89c();
    func_ov026_020df8b0();
}

void CMultiPlayQuestExperience::func_ov026_020df284() {
    func_ov026_020df464();
    func_ov026_020df618();
    mUnk_80 = 1;
}

void CMultiPlayQuestExperience::func_ov026_020df2a4() {
    if (mUnk_10 == 0) {
        GX_SetVisiblePlane(0x18);
        return;
    }
    GXS_SetVisiblePlane(0x18);
}

void CMultiPlayQuestExperience::func_ov026_020df2e4() {
    ((UnkStruct_02016094 *) mUnk_08)->func_02016704(mUnk_10, 4, 0, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016704(mUnk_10, 5, 1, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016704(mUnk_10, 7, 2, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016704(mUnk_10, 6, 3, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016704(mUnk_10, 0x29, 4, 0x1000115, -1, -1);
}

void CMultiPlayQuestExperience::func_ov026_020df3c4() {
    ((UnkStruct_02016094 *) mUnk_08)
        ->func_02016750(mUnk_10, 4, ((UnkStruct_020aa770 *) mUnk_0c)->func_0200918c(0x10000e9, 0x1f), 0x40, 0, 3, 1, 0);
    ((UnkStruct_02016094 *) mUnk_08)
        ->func_02016750(mUnk_10, 5, ((UnkStruct_020aa770 *) mUnk_0c)->func_0200918c(0x10000e9, 0x20), 0, 0, 3, 0, 0);
}

struct Unkov026_020df464Y {
    /* 0000 */ s32 pad_00[1725];
    /* 1af4 */ s32 mUnk_1af4[1];
    /* 1af8 */ s32 mUnk_1af8[176];
    /* 1db8 */ s32 mUnk_1db8[1];
    /* 1dbc */ s32 mUnk_1dbc[1];
};

void CMultiPlayQuestExperience::func_ov026_020df464() {
    Unk020bd32c *v1;
    UnkStruct_020bd4e8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = (&data_020bd32c);
    v2 = &data_020bd4e8;
    struct Unkov026_020df464Y *b = (struct Unkov026_020df464Y *) ((s32) v1->mUnk_00 + (v1->mUnk_04 << 2));
    v3 = b->mUnk_1af4[0] ^ b->mUnk_1dbc[0];
    v4 = b->mUnk_1af8[0] ^ b->mUnk_1db8[0];
    v5 = v2->func_0205f698(v4);
    if (v3 >= v5) {
        v3 = v5 > 0 ? v5 - 1 : 0;
    }
    s32 v6 = mUnk_14;
    v7 = v4;
    v8 = v3 + v6;
    v9 = 0;
    for (;;) {
        v10 = v2->func_0205f698(v7);
        if (v10 == -1) {
            if (v9 > 0) {
                v6 -= v8;
                v8 = 0;
                break;
            }
            v8 = v3;
            v6 = 0;
            break;
        }
        if (v8 < v10) {
            break;
        }
        v8 -= v10;
        v9++;
        v7++;
    }
    v11 = v4;
    v12 = v11 + v9;
    v13 = v2->func_0205f698(v11);
    v14 = 0x13;
    if (v13 > 0) {
        v14 = v3 * v14 / v13;
    }
    v15 = v2->func_0205f698(v12);
    v16 = 0x13;
    if (v15 > 0) {
        v16 = v8 * v16 / v15;
    }
    v17 = v4;
    mUnk_38 = v3;
    mUnk_3c = v17;
    mUnk_40 = v14;
    mUnk_44 = 0;
    mUnk_48 = v8;
    mUnk_4c = v12;
    mUnk_50 = v16;
    mUnk_54 = v6;
    mUnk_74 = 0;
    mUnk_78 = 0;
    v18 = v13 * 0x1000;
    mUnk_58 = mUnk_4c - mUnk_3c;
    mUnk_5c = mUnk_38;
    mUnk_60 = mUnk_3c;
    mUnk_64 = mUnk_40;
    mUnk_68 = mUnk_44 << 0xc;
    mUnk_6c = (((s64) v18 << 0xc) / 0x13000);
    mUnk_70 = v13 - mUnk_38 << 0xc;
    mUnk_7c = 0;
}

void CMultiPlayQuestExperience::func_ov026_020df618() {
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 3, 0);
    mUnk_18->func_ov026_020d065c(mUnk_3c, 0);
    func_ov026_020dfb2c(mUnk_44);
    ((UnkStruct_02016094 *) mUnk_08)->func_0201734c(mUnk_10, 0x2c, (mUnk_40 << 3) + 0x31, 0x5d);
    func_ov026_020df8d8(mUnk_40);
    func_ov026_020df91c(0, 0, 0);
}

s32 CMultiPlayQuestExperience::func_ov026_020df6a0() {
    CTouchPanel *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    if (((UnkStruct_02016094 *) mUnk_08)->func_02016db0(mUnk_10, 0x28) != 0) {
        v1 = gGameData.func_02001d9c();
        if (v1->mUnk_0c != 0) {
            v4 = v1->mUnk_06;
            v2 = v1->mUnk_04;
            v3 = mUnk_28;
            v6 = v2 >= v3 && v2 < v3 + mUnk_30 && v4 >= mUnk_2c && v4 < mUnk_2c + mUnk_34;
            if (v6 != 0) {
                func_ov026_020df740();
                return 1;
            }
        }
    }
    return 0;
}

void CMultiPlayQuestExperience::func_ov026_020df740() {
    ((CMultiPlayMenuScene *) mUnk_04)->func_020624f8(0x16f);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016c84(mUnk_10, 0x28, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_0201734c(mUnk_10, 0x29, 0x48, 0xa5);
}

void CMultiPlayQuestExperience::func_ov026_020df794(s32 a1, s32 a2) {
    void *v1;
    const char *v2;

    if (a1 != 0) {
        v1 = mUnk_0c;
        v2 = a2 != 0 ? ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000f6, 0x13)
                     : ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000ef, 0x1e);
        ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 0x28, 1);
        ((UnkStruct_02016094 *) mUnk_08)->func_02016750(mUnk_10, 0x29, v2, 0x38, 0, 1, 1, 0);
        return;
    }
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 0x28, 0);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016878(mUnk_10, 0x29, 0);
}

void CMultiPlayQuestExperience::func_ov026_020df85c(s32 a1) {
    mUnk_14 = a1;
    if (a1 < 0) {
        mUnk_14 = 0;
    }
}

void CMultiPlayQuestExperience::func_ov026_020df870() {
    mUnk_18->func_ov026_020d065c(mUnk_60, 0);
}

void CMultiPlayQuestExperience::func_ov026_020df88c() {
    func_ov026_020df8d8(mUnk_64);
}

void CMultiPlayQuestExperience::func_ov026_020df89c() {
    func_ov026_020dfb2c(mUnk_68 >> 0xc);
}

void CMultiPlayQuestExperience::func_ov026_020df8b0() {
    s32 v1;

    v1 = mUnk_60 > mUnk_3c;
    func_ov026_020df91c(v1, mUnk_74, mUnk_78);
}

void CMultiPlayQuestExperience::func_ov026_020df8d8(s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < 0x13; v1++) {
        ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, v1 + 0x15, v1 < a1);
    }
}

void CMultiPlayQuestExperience::func_ov026_020df91c(s32 a1, s32 a2, s32 a3) {
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 1, a1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 2, a1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 0xf, a1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 0x12, a1);
    mUnk_20->func_ov026_020d070c(a1);
    mUnk_24->func_ov026_020d070c(a1);
    if (a1 != 0) {
        ((UnkStruct_02016094 *) mUnk_08)
            ->func_02016750(mUnk_10, 6, ((UnkStruct_020aa770 *) mUnk_0c)->func_0200918c(0x10000e9, 0x22), 0, 0, 3, 0,
                            0);
        ((UnkStruct_02016094 *) mUnk_08)
            ->func_02016750(mUnk_10, 7, ((UnkStruct_020aa770 *) mUnk_0c)->func_0200918c(0x10000e9, 0x21), 0, 0, 3, 0,
                            0);
        mUnk_20->func_ov026_020d065c(a2, 1);
        mUnk_24->func_ov026_020d065c(a3, 1);
        return;
    }
    ((UnkStruct_02016094 *) mUnk_08)->func_02016878(mUnk_10, 6, 0);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016878(mUnk_10, 7, 0);
}

void CMultiPlayQuestExperience::func_ov026_020dfa80(s32 a1) {
    s32 v1;
    s32 v2;

    mUnk_60 = mUnk_60 + a1;
    mUnk_58 = mUnk_58 - a1;
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 3, 1);
    v1 = data_020bd4e8.func_0205f640(mUnk_60);
    mUnk_74 = v1 - data_020bd4e8.func_0205f640(mUnk_3c);
    v2 = data_020bd4e8.func_0205f660(mUnk_60);
    mUnk_78 = v2 - data_020bd4e8.func_0205f660(mUnk_3c);
    ((CMultiPlayMenuScene *) mUnk_04)->func_0206250c(0x156);
    ((CMultiPlayMenuScene *) mUnk_04)->func_02062474(0x59, 0x58);
    mUnk_80 = 1;
}

void CMultiPlayQuestExperience::func_ov026_020dfb2c(s32 a1) {
    s32 v1;
    s32 v2;

    mUnk_1c->func_ov026_020d0ba0(a1, 1);
    v1 = a1;
    v2 = 0xbc;
    if (a1 > 9) {
        do {
            v1 = v1 / 0xa;
            v2 -= 8;
        } while (v1 > 9);
    }
    ((UnkStruct_02016094 *) mUnk_08)->func_0201734c(mUnk_10, 0x2a, v2, 0x4b);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016d6c(mUnk_10, 0x2a, a1 > 0);
}
