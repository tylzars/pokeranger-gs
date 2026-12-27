#include "unk_plain_types.h"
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

CFieldTargetObjectMagmaFloor::CFieldTargetObjectMagmaFloor() : mUnk_924(0) {}

void CFieldTargetObjectMagmaFloor::func_v2(s32 a1) {
    CActor::func_v2(a1);
    UpdateTargetObject(a1);
}

s32 CFieldTargetObjectMagmaFloor::UpdateTargetObject(s32 a1) {
    return 0;
}

void CFieldTargetObjectMagmaFloor::UpdateFromCommuState(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

void CFieldTargetObjectMagmaFloor::UpdateLocally(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    func_ov002_020f3998(p1);
}

void CFieldTargetObjectMagmaFloor::func_ov002_020f3998(CFieldContext *a1) {
    if (mState != 0) {
        return;
    }
    func_ov002_020f39b0(a1);
}

static inline s32 in39b0(Vec2 *p, struct RectS32 *r) {
    if (p->mX >= r->x && p->mX < r->x + r->w) {
        if (p->mY >= r->y && p->mY < r->y + r->h) {
            return 1;
        }
    }
    return 0;
}
s32 CFieldTargetObjectMagmaFloor::func_ov002_020f39b0(CFieldContext *a1) {
    CFieldPlayer *v1;
    Vec2 *v2;
    s32 v3;
    s32 v5;

    v1 = a1->GetPlayer(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = v1->GetPosition();
    if (in39b0(v2, (struct RectS32 *) &mAreaShape.mUnk_08)) {
        Vec2 pos = *v1->GetPosition();
        Vec2 *own = GetPosition();
        pos.mX -= own->mX;
        pos.mY -= own->mY;
        if (pos.mX == 0 && pos.mY == 0) {
            pos.mX = -0x1000;
        }
        if (v1->func_v34(pos.mX, pos.mY, 0x14, mUnk_864, 0x1e, 0x10) != 0) {
            StartSeqArcByDistance(0x1d);
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectMagmaFloor::SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    CFieldTargetObject::SetPlacementData(a1, a2, a3, a4, a5, a6);
    v3 = a2 << 0xc;
    v1 = a3 << 0xc;
    v2 = mBlockShape.mUnk_08.mUnk_08;
    v4 = mBlockShape.mUnk_08.mUnk_0c;
    v5 = mBlockShape.mUnk_08.mUnk_04 + v4 / 2;
    mBlockShape.mUnk_08.mUnk_00 = mBlockShape.mUnk_08.mUnk_00 + v2 / 2 - v3 / 2;
    mBlockShape.mUnk_08.mUnk_04 = v5 - v1 / 2;
    mBlockShape.mUnk_08.mUnk_08 = v3;
    mBlockShape.mUnk_08.mUnk_0c = v1;
    mBlockShape.mUnk_1c = 0;
    if (mEnabled != 0) {
        mBlockShape.mUnk_18 = mBlockShape.mUnk_18 | 2;
    }
    mIsBlockShapeEnabled = 1;
}

CFieldTargetObjectMagmaFloor::~CFieldTargetObjectMagmaFloor() {}
