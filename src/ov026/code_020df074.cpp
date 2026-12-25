#include "ov026/code_020df074.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020de3ec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "code_02079d64.h"

s32 CMultiPlayQuestExperience::func_ov026_020df074() {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    if (func_020624bc((struct Unk020624bcZ *) mUnk_04, 0x58) != 0) {
        return v1;
    }
    v2 = mUnk_7c;
    if (v2 >= 5) {
        if (mUnk_58 <= 0 && mUnk_64 == mUnk_50) {
            func_ov026_020df208();
            v1 = 1;
        } else {
            if (mUnk_80 != 0) {
                func_020624f8((struct Unk020624bcZ *) mUnk_04, 0x156);
                mUnk_80 = 0;
            }
            v3 = data_020bd4e8;
            v4 = mUnk_64 + 1;
            mUnk_64 = v4;
            if (v4 > 0x13) {
                func_ov026_020dfa80(1);
                v5 = func_0205f698(v3, mUnk_60);
                v6 = v5 << 0xc;
                mUnk_68 = mUnk_70;
                mUnk_70 = mUnk_70 + (v5 << 0xc);
                mUnk_6c = (s32) ((((s64) v6 << 0xc) / 0x13000));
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
                v5 = func_0205f698(v3, mUnk_60);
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

    func_0206250c((struct Unk0206250cZ *) mUnk_04, 0x156);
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
    func_ov026_020df464(this);
    func_ov026_020df618();
    mUnk_80 = 1;
}

void func_ov026_020df2a4(CMultiPlayQuestExperience *a0) {
    if (a0->mUnk_10 == 0) {
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
        return;
    }
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
}

void func_ov026_020df2e4(CMultiPlayQuestExperience *a0) {
    func_02016704((struct Unk02016704 *) a0->mUnk_08, a0->mUnk_10, 4, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_08, a0->mUnk_10, 5, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_08, a0->mUnk_10, 7, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_08, a0->mUnk_10, 6, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_08, a0->mUnk_10, 0x29, 4, 0x1000115, -1, -1);
}

void func_ov026_020df3c4(CMultiPlayQuestExperience *a0) {
    func_02016750((struct Unk02016750 *) a0->mUnk_08, a0->mUnk_10, 4,
                  func_0200918c(a0->mUnk_0c, (struct Unk02026704Y *) 0x10000e9, 0x1f), 0x40, 0, 3, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_08, a0->mUnk_10, 5,
                  func_0200918c(a0->mUnk_0c, (struct Unk02026704Y *) 0x10000e9, 0x20), 0, 0, 3, 0, 0);
}

struct Unkov026_020df464Y {
    /* 0000 */ s32 pad_00[1725];
    /* 1af4 */ s32 mUnk_1af4[1];
    /* 1af8 */ s32 mUnk_1af8[176];
    /* 1db8 */ s32 mUnk_1db8[1];
    /* 1dbc */ s32 mUnk_1dbc[1];
};

struct Unkov026_020df464X {
    /* 00 */ struct Unkov026_020df464Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov026_020df464(CMultiPlayQuestExperience *a0) {
    struct Unkov026_020df464X *v1;
    void *v2;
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

    v1 = (Unkov026_020df464X *) (&data_020bd32c);
    v2 = data_020bd4e8;
    struct Unkov026_020df464Y *b = (struct Unkov026_020df464Y *) ((s32) v1->mUnk_00 + (v1->mUnk_04 << 2));
    v3 = b->mUnk_1af4[0] ^ b->mUnk_1dbc[0];
    v4 = b->mUnk_1af8[0] ^ b->mUnk_1db8[0];
    v5 = func_0205f698(v2, v4);
    if (v3 >= v5) {
        v3 = v5 > 0 ? v5 - 1 : 0;
    }
    s32 v6 = a0->mUnk_14;
    v7 = v4;
    v8 = v3 + v6;
    v9 = 0;
    for (;;) {
        v10 = func_0205f698(v2, v7);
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
    v13 = func_0205f698(v2, v11);
    v14 = 0x13;
    if (v13 > 0) {
        v14 = v3 * v14 / v13;
    }
    v15 = func_0205f698(v2, v12);
    v16 = 0x13;
    if (v15 > 0) {
        v16 = v8 * v16 / v15;
    }
    v17 = v4;
    a0->mUnk_38 = v3;
    a0->mUnk_3c = v17;
    a0->mUnk_40 = v14;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = v8;
    a0->mUnk_4c = v12;
    a0->mUnk_50 = v16;
    a0->mUnk_54 = v6;
    a0->mUnk_74 = 0;
    a0->mUnk_78 = 0;
    v18 = v13 * 0x1000;
    a0->mUnk_58 = a0->mUnk_4c - a0->mUnk_3c;
    a0->mUnk_5c = a0->mUnk_38;
    a0->mUnk_60 = a0->mUnk_3c;
    a0->mUnk_64 = a0->mUnk_40;
    a0->mUnk_68 = a0->mUnk_44 << 0xc;
    a0->mUnk_6c = (s32) ((((s64) v18 << 0xc) / 0x13000));
    a0->mUnk_70 = v13 - a0->mUnk_38 << 0xc;
    a0->mUnk_7c = 0;
}

void CMultiPlayQuestExperience::func_ov026_020df618() {
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 3, 0);
    mUnk_18->func_ov026_020d065c(mUnk_3c, 0);
    func_ov026_020dfb2c(mUnk_44);
    func_0201734c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x2c, (mUnk_40 << 3) + 0x31, 0x5d);
    func_ov026_020df8d8(mUnk_40);
    func_ov026_020df91c(0, 0, 0);
}

struct Unkov026_020df6a0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

s32 CMultiPlayQuestExperience::func_ov026_020df6a0() {
    struct Unkov026_020df6a0Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    if (func_02016db0((struct Unk02016db0Y *) mUnk_08, mUnk_10, 0x28) != 0) {
        v1 = (struct Unkov026_020df6a0Y *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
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
    func_020624f8((struct Unk020624bcZ *) mUnk_04, 0x16f);
    func_02016c84((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x28, 1);
    func_0201734c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x29, 0x48, 0xa5);
}

void CMultiPlayQuestExperience::func_ov026_020df794(s32 a1, s32 a2) {
    void *v1;
    void *v2;

    if (a1 != 0) {
        v1 = (void *) mUnk_0c;
        v2 = a2 != 0 ? func_0200918c(v1, (struct Unk02026704Y *) 0x10000f6, 0x13)
                     : func_0200918c(v1, (struct Unk02026704Y *) 0x10000ef, 0x1e);
        func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x28, 1);
        func_02016750((struct Unk02016750 *) mUnk_08, mUnk_10, 0x29, v2, 0x38, 0, 1, 1, 0);
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x28, 0);
    func_02016878((struct Unk02016750 *) mUnk_08, mUnk_10, 0x29, 0);
}

void func_ov026_020df85c(CMultiPlayQuestExperience *a0, s32 a1) {
    a0->mUnk_14 = a1;
    if (a1 < 0) {
        a0->mUnk_14 = 0;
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
        func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, v1 + 0x15, v1 < a1);
    }
}

void CMultiPlayQuestExperience::func_ov026_020df91c(s32 a1, s32 a2, s32 a3) {
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 1, a1);
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 2, a1);
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0xf, a1);
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x12, a1);
    ((CDoubleDigitCounter *) mUnk_20)->func_ov026_020d070c(a1);
    ((CDoubleDigitCounter *) mUnk_24)->func_ov026_020d070c(a1);
    if (a1 != 0) {
        func_02016750((struct Unk02016750 *) mUnk_08, mUnk_10, 6,
                      func_0200918c((void *) mUnk_0c, (struct Unk02026704Y *) 0x10000e9, 0x22), 0, 0, 3, 0, 0);
        func_02016750((struct Unk02016750 *) mUnk_08, mUnk_10, 7,
                      func_0200918c((void *) mUnk_0c, (struct Unk02026704Y *) 0x10000e9, 0x21), 0, 0, 3, 0, 0);
        ((CDoubleDigitCounter *) mUnk_20)->func_ov026_020d065c(a2, 1);
        ((CDoubleDigitCounter *) mUnk_24)->func_ov026_020d065c(a3, 1);
        return;
    }
    func_02016878((struct Unk02016750 *) mUnk_08, mUnk_10, 6, 0);
    func_02016878((struct Unk02016750 *) mUnk_08, mUnk_10, 7, 0);
}

void CMultiPlayQuestExperience::func_ov026_020dfa80(s32 a1) {
    s32 v1;
    s32 v2;

    mUnk_60 = mUnk_60 + a1;
    mUnk_58 = mUnk_58 - a1;
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 3, 1);
    v1 = func_0205f640(data_020bd4e8, mUnk_60);
    mUnk_74 = v1 - func_0205f640(data_020bd4e8, mUnk_3c);
    v2 = func_0205f660((struct Unk0202272c *) data_020bd4e8, mUnk_60);
    mUnk_78 = v2 - func_0205f660((struct Unk0202272c *) data_020bd4e8, mUnk_3c);
    func_0206250c((struct Unk0206250cZ *) mUnk_04, 0x156);
    func_02062474((struct Unk02062474Z *) mUnk_04, 0x59, 0x58);
    mUnk_80 = 1;
}

void CMultiPlayQuestExperience::func_ov026_020dfb2c(s32 a1) {
    s32 v1;
    s32 v2;

    ((CQuadrupleDigitCounter *) mUnk_1c)->func_ov026_020d0ba0(a1, 1);
    v1 = a1;
    v2 = 0xbc;
    if (a1 > 9) {
        do {
            v1 = v1 / 0xa;
            v2 -= 8;
        } while (v1 > 9);
    }
    func_0201734c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x2a, v2, 0x4b);
    func_02016d6c((struct Unk02016c84Y *) mUnk_08, mUnk_10, 0x2a, a1 > 0);
}

CMultiPlayQuestFailureScene::CMultiPlayQuestFailureScene()
    : CMultiPlayMenuScene(1), mUnk_23c4(0), mUnk_244c(0xb), mUnk_2450(0), mUnk_2454(0), mUnk_2458(0) {
    mUnk_2500 = 0;
    mUnk_2504 = 0;
    mUnk_2508 = 0;
    MI_CpuFill8(mUnk_24f0, 0, 0x10);
    MI_CpuFill8(mUnk_245c, 0, 0x10);
    MI_CpuFill8(mUnk_246c, 0, 0x28);
    mUnk_246c[0] = 0;
    mUnk_2470[0] = -0x18;
    mUnk_2470[1] = -mUnk_2470[0];
    mUnk_2478[0] = -0x30;
    mUnk_2478[1] = 0;
    mUnk_2478[2] = -mUnk_2478[0];
    mUnk_2484[0] = -0x48;
    mUnk_2484[1] = -0x18;
    mUnk_2484[2] = -mUnk_2484[1];
    mUnk_2484[3] = -mUnk_2484[0];
}
