#include "ov002/code_02102c8c.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "ov002/code_020d3a54.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"

void UnkStruct_0210132c::func_ov002_02102c8c(BOOL a1, UnkStruct_020d3fe4 *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v5;
    Unk020031ac *v6;
    UnkStruct_0210026c *v7;
    Unk020031ac b8;

    v1 = a2->mUnk_21bc;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v5 = mUnk_40 != 0 || mUnk_34 != 0 ? 2 : 1;
        v6 = mUnk_08->func_v11();
        b8.mUnk_00 = a3->mUnk_00 + v6->mUnk_00;
        b8.mUnk_04 = a3->mUnk_04 + v6->mUnk_04;
        mUnk_08->func_ov002_0210026c(a2->mUnk_1df4, &b8, v5, v1, 1);
        mUnk_4c.mUnk_00 = a3->mUnk_00;
        mUnk_4c.mUnk_04 = a3->mUnk_04;
    } else {
        v7 = mUnk_08;
        if (v7->mUnk_7f4 != 0) {
            v7->func_ov002_021005e0();
            mUnk_4c.mUnk_00 = 0;
            mUnk_4c.mUnk_04 = 0;
        }
    }
    mUnk_54.mUnk_00 = mUnk_4c.mUnk_00;
    mUnk_54.mUnk_04 = mUnk_4c.mUnk_04;
}

void UnkStruct_0210132c::func_ov002_02102d74(BOOL a1, UnkStruct_020d3fe4 *a2, Unk020031ac *a3, s32 a4, s32 a5) {
    s32 v1;
    Unk020031ac *v3;
    Unk020031ac b8;

    v1 = a2->mUnk_21bc;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v3 = mUnk_08->func_v11();
        b8.mUnk_00 = a3->mUnk_00 + v3->mUnk_00;
        b8.mUnk_04 = a3->mUnk_04 + v3->mUnk_04;
        mUnk_08->func_ov002_0210026c(a2->mUnk_1df4, &b8, 0x40000, v1, 1);
        mUnk_08->mUnk_14 = 0x1000;
        mUnk_4c.mUnk_00 = a3->mUnk_00;
        mUnk_4c.mUnk_04 = a3->mUnk_04;
    } else {
        mUnk_08->mUnk_14 = 0;
        mUnk_4c.mUnk_00 = 0;
        mUnk_4c.mUnk_04 = 0;
    }
    mUnk_54.mUnk_00 = mUnk_4c.mUnk_00;
    mUnk_54.mUnk_04 = mUnk_4c.mUnk_04;
}

void UnkStruct_0210132c::func_ov002_02102e44(BOOL a1, UnkStruct_020d3fe4 *a2, Unk020031ac *a3, s32 a4, s32 a5, s32 a6,
                                             s32 a7) {
    s32 v2;

    mUnk_08->func_v11();
    if (mUnk_40 != 0) {
        v2 = 2;
        mUnk_08->func_02010968(FX_Atan2Idx(mUnk_44.mUnk_04, mUnk_44.mUnk_00));
    } else if (mUnk_34 == 0) {
        v2 = 1;
    } else {
        v2 = 2;
        mUnk_08->func_02010968(FX_Atan2Idx(mUnk_38.mUnk_04, mUnk_38.mUnk_00));
    }
    func_ov002_02104334(a1, a2, a3, a4, a6, a7, v2, 1, 0);
}
