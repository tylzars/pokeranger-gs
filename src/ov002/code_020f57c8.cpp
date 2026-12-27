#include "unk_plain_types.h"
#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

CFieldTargetObjectFallIcicle::CFieldTargetObjectFallIcicle() : mUnk_924(0) {}

s32 CFieldTargetObjectFallIcicle::UpdateTargetObject(s32 a1) {
    s32 v1;

    v1 = this->CFieldTargetObject::UpdateTargetObject(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mState == 2) {
        mUnk_928 = 0;
    }
    return v1;
}

void CFieldTargetObjectFallIcicle::UpdateFromCommuState(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

static inline void sub020f5834(Vec2 &p, CActor *a) {
    Vec2 *q = a->GetPosition();
    p.mX -= q->mX;
    p.mY -= q->mY;
}

static inline s32 func_ov002_020f5834_inline(CFieldContext *c) {
    return c->mFramesPerUpdate;
}

void CFieldTargetObjectFallIcicle::UpdateLocally(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    CFieldPlayer *v20;
    s32 v19;
    s32 v18;
    s32 v17;
    Vec2 *v16;
    s32 v15;
    s32 v13;
    s32 v12;
    Vec2 *v11;
    CFieldPlayer *v9;
    s32 v8;
    Vec2 *v7;
    CFieldPlayer *v6;
    Vec2 *v5;
    u32 v4;
    u32 v3;
    s32 v2;

    v2 = func_ov002_020f5834_inline(p1);
    v3 = p1->GetMapFrames();
    SoundManager *pD = &gSoundManager;
    if (mUnk_928 == 0) {
        if (v3 > mUnk_85c) {
            v4 = mUnk_924;
            if (v4 < mUnk_860) {
                mUnk_924 = v4 + 1;
            } else {
                v5 = GetPosition();
                v6 = p1->GetPlayer(-1);
                v7 = v6->GetPosition();
                if (ComputeApproxLength(v7->mX - v5->mX, v7->mY - v5->mY) <= mUnk_86c << 0xc) {
                    mUnk_924 = 0;
                    mUnk_928 = 1;
                    mHeightMotion.mBaseHeight = mUnk_864 << 0xc;
                    ResetState(-1);
                    pD->StartSeqArc(0x1c2);
                }
            }
        }
    }
    if (mUnk_928 == 0) {
        return;
    }
    if (HasTurnedOn() != 0) {
        return;
    }
    v8 = (mHeightMotion.mBaseHeight + mHeightMotion.mOffset >> 0xc) - mUnk_868 * v2;
    if (v8 <= 0) {
        mHeightMotion.mBaseHeight = 0;
        TurnOn(0x1e5);
        return;
    }
    mHeightMotion.mBaseHeight = v8 << 0xc;
    if (v8 >= 0x20) {
        return;
    }
    v9 = p1->GetPlayer(-1);
    if (v9->mRideKind == 1 && v9->mUnk_840 != 0) {
        return;
    }
    Vec2 p = *p1->GetPlayer(-1)->GetPosition();
    sub020f5834(p, this);
    v19 = ComputeApproxLength(p.mX, p.mY);
    struct UnkS32x4 r = mAreaShape.mUnk_08;
    if (v19 > r.mUnk_08 >> 1) {
        return;
    }
    v20 = p1->GetPlayer(-1);
    if (v20->func_v34(p.mX, p.mY, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    StartSeqArcByDistance(0x1d);
}

void CFieldTargetObjectFallIcicle::SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {

    if (a2 == 0xffff) {
        a2 = 0;
    }
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (a4 == 0xffff) {
        a4 = 0x180;
    }
    if (a5 == 0xffff) {
        a5 = 4;
    }
    if (a6 == 0xffff) {
        a6 = 0x40;
    }
    CFieldTargetObject::SetPlacementData(a1, a2, a3, a4, a5, a6);
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_928 = 0;
    if (gSaveData.GetSaveValue_inline()->mMapFrames <= (u32) mUnk_85c) {
        mUnk_924 = mUnk_860;
    } else {
        mUnk_924 = 0;
    }
}

void CFieldTargetObjectFallIcicle::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

s32 CFieldTargetObjectFallIcicle::SetState(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    v1 = CFieldTargetObject::SetState(a1, a2);
    if (v1 != 0) {
        v2 = mState;
        switch (v2) {
            case 0:
                if ((mParamFlags & 8) == 0) {
                    v3 = &mUnk_5e0;
                    v3->Enable();
                }
                break;
            case 1:
            case 2:
                if ((mParamFlags & 8) == 0) {
                    v4 = &mUnk_5e0;
                    v4->Disable();
                }
                break;
            case 4:
                break;
        }
    }
    return v1;
}

CFieldTargetObjectFallIcicle::~CFieldTargetObjectFallIcicle() {}
