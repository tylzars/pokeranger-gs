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

CFieldTargetObjectFallFloor::CFieldTargetObjectFallFloor() : mUnk_924(0) {}

s32 CFieldTargetObjectFallFloor::UpdateTargetObject(s32 a1) {
    CFieldTargetObject::UpdateTargetObject(a1);
}

void CFieldTargetObjectFallFloor::UpdateFromCommuState(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

struct RPoint_175 {
    s32 x, y;
};

struct RRect_175 {
    s32 x, y, w, h;
    BOOL has(RPoint_175 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};

void CFieldTargetObjectFallFloor::UpdateLocally(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;
    Vec2 *v5;
    s32 v10;
    CFieldPlayer *v11;

    v1 = mState;
    v2 = p1->mFramesPerUpdate;
    switch (v1) {
        case 0:
            if ((u32) gSaveData.GetSaveValue_inline()->mMapFrames <= mUnk_85c) {
                return;
            }
            mUnk_924 = 0;
            TurnOn(-1);
            break;
        case 2:
            v3 = mUnk_924 + v2;
            mUnk_924 = v3;
            if (v3 <= 0x3c) {
                return;
            }
            TurnOff(-1);
            if (mEnabled != 0) {
                mBlockShape.mUnk_18 = mBlockShape.mUnk_18 | 2;
            }
            mIsBlockShapeEnabled = 1;
            v4 = p1->GetPlayer(-1);
            v5 = v4->GetPosition();
            v10 = ((RRect_175 *) &mBlockShape.mUnk_08)->has((RPoint_175 *) v5);
            if (v10 == 0) {
                return;
            }
            v11 = p1->GetPlayer(-1);
            v11->func_v34(0, 0, 0x3c, 2, 0x1e, 0x10);
            p1->SetScriptFunction("sFallCrumbledFloor", 0, 0);
            p1->mNextStateId = 7;
            p1->mNextStateArg = 0;
            break;
        case 4:
            if (mEnabled != 0) {
                mBlockShape.mUnk_18 = mBlockShape.mUnk_18 | 2;
            }
            mIsBlockShapeEnabled = 1;
            break;
    }
}

void CFieldTargetObjectFallFloor::SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::SetPlacementData(a1, a2, a3, a4, a5, a6);
}

CFieldTargetObjectFallFloor::~CFieldTargetObjectFallFloor() {}
