#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"

CFieldTargetObjectThrowRock::CFieldTargetObjectThrowRock() : mUnk_924(0), mUnk_928(0) {}

void CFieldTargetObjectThrowRock::func_v2(s32 a1) {
    UpdateTargetObject(a1);
}

s32 CFieldTargetObjectThrowRock::UpdateTargetObject(s32 a1) {
    return 0;
}

void CFieldTargetObjectThrowRock::UpdateFromCommuState(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

void CFieldTargetObjectThrowRock::UpdateLocally(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    CFieldPlayer *v5;
    Vec2 *v6;
    s32 v7;

    v1 = mState;
    v2 = p1->mFramesPerUpdate;
    switch (v1) {
        case 0:
            v3 = mUnk_928;
            switch (v3) {
                case 0:
                    v4 = mUnk_924 + v2;
                    mUnk_924 = v4;
                    if (v4 >= mUnk_85c) {
                        v5 = p1->GetPlayer(-1);
                        v6 = v5->GetPosition();
                        mMover.StartAngleMove(FX_Atan2Idx(v6->mY - mUnk_92c.mY, v6->mX - mUnk_92c.mX), mUnk_860 << 0xc);
                        gSoundManager.StartSeqArc(0x1c2);
                        mUnk_928 = 1;
                    }
                    break;
                case 1:
                    if (func_ov002_020f3690(p1) == 1) {
                        mUnk_928 = 0;
                        mUnk_924 = 0;
                        SetState(1, 0x1c3);
                    }
                    break;
            }
            break;
        case 1:
            v7 = mAnimPlayer.mCommandPos == 0;
            if (v7 != 0) {
                SetState(0, -1);
                SetPosition(&mUnk_92c);
            }
            break;
    }
    CActor::func_v2(v2);
}

s32 CFieldTargetObjectThrowRock::func_ov002_020f3690(CFieldContext *a1) {
    class UnkStruct_020f8854 *v1;
    s32 v2;
    s32 v3;
    Vec2 *v4;
    CFieldPlayer *v5;
    Vec2 *v6;
    Vec2 *v7;
    s32 v8;
    s32 v10;
    s32 v11;
    Vec2 *v12;
    Vec2 sp1c;
    Vec2 sp14;

    v1 = a1->mUnk_1df4;
    v2 = mAreaShape.mUnk_08.mUnk_08;
    v3 = v2 / 2;
    if (v1 != 0) {
        v4 = GetPosition();
        sp1c.mX = v4->mX + mMoveDirection.mX;
        sp1c.mY = v4->mY + mMoveDirection.mY;
        if (v1->func_ov002_020f88ac(GetPosition(), &sp1c, v3, 0, &sp14, 0, 0, 1) != 0) {
            SetPosition(&sp14);
            return 1;
        }
    }
    v5 = a1->GetPlayer(-1);
    v6 = GetPosition();
    v7 = v5->GetPosition();
    v8 = v7->mX - v6->mX;
    s32 v9 = v7->mY - v6->mY;
    v10 = v3 + v5->mUnk_800;
    if (ComputeApproxLength(v8, v9) <= v10) {
        mMover.StartMoveByFrames_inline();
        if (v5->mUnk_7f4 != 3) {
            v11 = mUnk_864;
            if (v5->func_v34(v8, v9, 0x14, v11, 0x1e, 0x10) != 0) {
                StartSeqArcByDistance(0x1d);
            }
        }
        return 1;
    }
    v12 = GetPosition();
    return ComputeApproxLength(v12->mX - mUnk_92c.mX, v12->mY - mUnk_92c.mY) > 0x200000;
}

void CFieldTargetObjectThrowRock::SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Vec2 *v1;

    CFieldTargetObject::SetPlacementData(a1, a2, a3, a4, a5, a6);
    v1 = GetPosition();
    mUnk_92c.mX = v1->mX;
    mUnk_92c.mY = v1->mY;
}

CFieldTargetObjectThrowRock::~CFieldTargetObjectThrowRock() {}
