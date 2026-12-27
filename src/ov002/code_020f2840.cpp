#include "ov002/code_020f22d8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02003060.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020422a4.h"

CFieldTargetObjectFlyingPlate::CFieldTargetObjectFlyingPlate() {}

void CFieldTargetObjectFlyingPlate::func_v2(s32 a1) {
    func_v30(a1);
}

s32 CFieldTargetObjectFlyingPlate::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectFlyingPlate::func_v50(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

void CFieldTargetObjectFlyingPlate::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    func_ov002_020f28bc(p1);
    CFieldActor::func_v2(p1->mUnk_21bc);
}

void CFieldTargetObjectFlyingPlate::func_ov002_020f28bc(CFieldContext *a1) {
    s32 v1;
    s32 v2;
    CFieldPlayer *v3;
    Unk020031ac *v4;
    s32 v5;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            if (func_ov002_020f2a0c(a1) != 1) {
                return;
            }
            func_v53(1, 0x1e3);
            break;
        case 1:
            v2 = !mAnimPlayer.mCommandPos;
            if (v2 == 0) {
                return;
            }
            v3 = a1->func_v11(-1);
            v4 = v3->GetPosition();
            mMover.StartAngleMove(FX_Atan2Idx(v4->mUnk_04 - mUnk_92c, v4->mUnk_00 - mUnk_928), mUnk_860 << 0xc);
            func_v53(2, -1);
            break;
        case 2:
            if (func_ov002_020f2a98(a1) != 1) {
                return;
            }
            func_v53(3, 0x1e4);
            break;
        case 3:
            v5 = !mAnimPlayer.mCommandPos;
            if (v5 == 0) {
                return;
            }
            func_v53(4, -1);
            Disable();
            break;
        case 4:
            Disable();
            break;
    }
}

s32 CFieldTargetObjectFlyingPlate::func_ov002_020f2a0c(CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    Unk020031ac *v5;

    v1 = a1->func_v11(-1);
    v2 = v1->GetPosition();
    Unk020031ac w = *v2;
    v5 = GetPosition();
    w.mUnk_00 -= v5->mUnk_00;
    w.mUnk_04 -= v5->mUnk_04;
    return ComputeApproxLength(w.mUnk_00, w.mUnk_04) <= mUnk_85c << 0xc;
}

s32 CFieldTargetObjectFlyingPlate::func_ov002_020f2a98(CFieldContext *a1) {
    Unk020031ac *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = GetPosition();
    s32 y = mUnk_92c;
    y -= v1->mUnk_04;
    if (ComputeApproxLength(mUnk_928 - v1->mUnk_00, y) > mUnk_85c << 0xc) {
        return 1;
    }
    v2 = a1->func_v11(-1);
    v3 = GetPosition();
    v4 = v2->GetPosition();
    v5 = mUnk_818.mUnk_08.mUnk_08;
    v6 = v4->mUnk_00 - v3->mUnk_00;
    v7 = v4->mUnk_04 - v3->mUnk_04;
    v8 = v2->mUnk_800 + v5 / 2;
    if (ComputeApproxLength(v6, v7) <= v8) {
        mMover.StartMoveByFrames_inline();
        if (v2->mUnk_7f4 != 3) {
            v9 = mUnk_864;
            if (v2->func_v34(v6, v7, 0x14, v9, 0x1e, 0x10) != 0) {
                func_ov002_020ee218(0x1d);
            }
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectFlyingPlate::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v1;

    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v1 = GetPosition();
    mUnk_928 = v1->mUnk_00;
    mUnk_92c = v1->mUnk_04;
    mUnk_7c4 = 0x333;
    mUnk_7c8 = 0x333;
}

void CFieldTargetObjectFlyingPlate::func_v39() {
    func_v35(-1);
}

CFieldTargetObjectFlyingPlate::~CFieldTargetObjectFlyingPlate() {}
