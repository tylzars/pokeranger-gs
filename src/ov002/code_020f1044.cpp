#include "fx_mtx44.h"
#include "unk_plain_types.h"
#include "ov002/code_020f09e0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02003060.h"
#include "main/code_02011414.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "main/code_0204e55c.h"
#include "main/code_0205ea50.h"
#include "main/code_02000b98.h"
#include "main/code_02062d28.h"

CFieldTargetObjectStayRock::CFieldTargetObjectStayRock() {}

s32 CFieldTargetObjectStayRock::func_v30(s32 a1) {
    CFieldTargetObject::func_v30(a1);
}

void CFieldTargetObjectStayRock::func_v50(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

void CFieldTargetObjectStayRock::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    CFieldPlayer *v1;
    Vec2 *v2;
    struct UnkS32x3 sp0;

    if (func_v38() != 0) {
        return;
    }
    v1 = p1->GetPlayer(-1);
    if (v1->mRideKind != 1) {
        return;
    }
    v2 = v1->GetPosition();
    sp0.mUnk_00 = v2->mX;
    sp0.mUnk_04 = v2->mY;
    sp0.mUnk_08 = FX_Mul(v1->mIsRiding != 0 ? 0xe000 : 0x7000, 0x1666);
    if ((mUnk_920->mIsEllipse != 0 ? CollideCircleEllipse(&sp0, &mUnk_838.mUnk_08, 0, 0)
                                   : CollideCircleRect((Vec3 *) &sp0, &mUnk_838.mUnk_08, 0, 0)) == 0) {
        return;
    }
    func_v33(0xb);
}

s32 CFieldTargetObjectStayRock::func_v53(s32 a1, s32 a2) {
    s32 r = CFieldTargetObject::func_v53(a1, a2);
    if (r == 0) {
        return r;
    }
    switch (mUnk_858) {
        case 0:
            if (mEnabled != 0) {
                mUnk_838.mUnk_18 |= 2;
            }
            mUnk_874_1 = 1;
            return r;
        case 1:
        case 2:
            if (mEnabled != 0) {
                mUnk_838.mUnk_18 &= ~2;
            }
            mUnk_874_1 = 0;
            return r;
        case 3:
            return r;
        case 4:
            return r;
    }
    return r;
}

void CFieldTargetObjectStayRockForAction::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    CFieldPlayer *v1;
    Vec2 *v2;
    struct UnkS32x3 sp0;

    if (func_v38() != 0) {
        return;
    }
    v1 = p1->GetPlayer(-1);
    if (v1->mRideKind != 1) {
        return;
    }
    if (v1->mUnk_840 == 0) {
        return;
    }
    v2 = v1->GetPosition();
    sp0.mUnk_00 = v2->mX;
    sp0.mUnk_04 = v2->mY;
    sp0.mUnk_08 = FX_Mul(v1->mIsRiding != 0 ? 0xe000 : 0x7000, 0x1666);
    if ((mUnk_920->mIsEllipse != 0 ? CollideCircleEllipse(&sp0, &mUnk_838.mUnk_08, 0, 0)
                                   : CollideCircleRect((Vec3 *) &sp0, &mUnk_838.mUnk_08, 0, 0)) == 0) {
        return;
    }
    func_v33(0xc);
}

void CFieldTargetObjectStayRockExplosion::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    CFieldPlayer *v1;
    Vec2 *v2;
    Vec2 *v3;
    struct UnkS32x3 sp0;

    if (func_v38() != 0) {
        return;
    }
    v1 = p1->GetPlayer(-1);
    if (v1->mRideKind != 1) {
        return;
    }
    if (v1->mUnk_840 == 0) {
        return;
    }
    v2 = v1->GetPosition();
    sp0.mUnk_00 = v2->mX;
    sp0.mUnk_04 = v2->mY;
    sp0.mUnk_08 = FX_Mul(v1->mIsRiding != 0 ? 0xe000 : 0x7000, 0x1666);
    if ((mUnk_920->mIsEllipse != 0 ? CollideCircleEllipse(&sp0, &mUnk_838.mUnk_08, 0, 0)
                                   : CollideCircleRect((Vec3 *) &sp0, &mUnk_838.mUnk_08, 0, 0)) == 0) {
        return;
    }
    func_v33(0xc);
    v3 = v1->GetPosition();
    Vec2 rp = *v3;
    rp.mX -= ((mUnk_838.mUnk_08.mUnk_00 + (mUnk_838.mUnk_08.mUnk_08 >> 1)));
    rp.mY -= ((mUnk_838.mUnk_08.mUnk_04 + (mUnk_838.mUnk_08.mUnk_0c >> 1)));
    v1->func_v34(rp.mX, rp.mY, 0x14, mUnk_85c, 0x1e, 0x10);
}
