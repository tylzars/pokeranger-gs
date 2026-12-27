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

void CFieldTargetObjectFallRock::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *g = a1;
    BOOL n;
    struct Vec2 *p;
    s32 t;
    SoundManager *s;
    s32 d;
    struct Vec2 *q;
    d = g->mFramesPerUpdate;
    t = g->GetMapFrames();
    s = &gSoundManager;
    p = g->GetPlayer(-1)->GetPosition();
    q = GetPosition();
    s32 k = ComputeApproxLength(q->mX - p->mX, q->mY - p->mY);
    n = FALSE;
    if (k < 0x100000) {
        n = TRUE;
    }
    if (mUnk_928 == 0 && (t - mUnk_85c) % mUnk_860 == 0) {
        mUnk_928 = 1;
        mHeightMotion.mBaseHeight = mUnk_864 << 12;
        func_v35(-1);
        if (mUnk_930 != 0) {
            SetPosition(g->GetPlayer(-1)->GetPosition());
        }
        if (n) {
            s->StartSeqArc(0x1c2);
        }
    }
    if (mUnk_928 == 0) {
        return;
    }
    if (func_v38() != 0) {
        return;
    }

    s32 h = ((mHeightMotion.mBaseHeight + mHeightMotion.mOffset) >> 12) - mUnk_868 * d;

    if (mUnk_92c != 0 && h <= 0) {
        mHeightMotion.mBaseHeight = 0;
        func_v33(-1);
        return;
    }
    mHeightMotion.mBaseHeight = h << 12;
    if (h > -24 && h < 48) {
        CFieldPlayer *e = g->GetPlayer(-1);

        if (e->mRideKind == 1 && e->mUnk_840 != 0) {
            return;
        }

        struct Vec2 v = *g->GetPlayer(-1)->GetPosition();
        struct Vec2 *r = GetPosition();

        v.mX -= r->mX;
        v.mY -= r->mY;
        if (ComputeApproxLength(v.mX, v.mY) > 0x18000) {
            return;
        }
        if (func_v33(-1) == 0) {
            return;
        }
        if (mUnk_92c != 0) {
            if (g->GetPlayer(-1)->func_v34(v.mX, v.mY, 20, 5, 30, 16) != 0) {
                StartSeqArcByDistance(29);
            }
            return;
        }
        if (g->GetPlayer(-1)->func_v34(0, 0, 60, 5, 30, 16) != 0) {
            StartSeqArcByDistance(29);
        }
        g->func_ov002_020f09e0_inline(g->mMapId, -1, g->GetReturnPointX(), g->GetReturnPointY(),
                                      g->GetPlayer(-1)->mFacingAngle);
        g->mNextStateId = 4;
        g->mNextStateArg = 30;
    } else if (h < -128) {
        mUnk_928 = 0;
    }
}

void CFieldTargetObjectFallRock::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    u16 v2;

    if (a2 == 0xffff) {
        a2 = 0;
    }
    v1 = a4;
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (v1 == 0xffff) {
        a4 = 0x180;
    }
    v2 = a4;
    if (a5 == 0xffff) {
        a5 = 4;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, v2, a5, a6);
    mUnk_92c = 0;
    mUnk_928 = 0;
    mUnk_930 = 0;
}

void CFieldTargetObjectFallRock::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

void CFieldTargetObjectFallRockGround::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    this->CFieldTargetObjectFallRock::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_92c = 1;
}

s32 CFieldTargetObjectFallRock::func_v53(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    v1 = CFieldTargetObject::func_v53(a1, a2);
    if (v1 != 0) {
        v2 = mUnk_858;
        switch (v2) {
            case 0:
                if ((mUnk_875 & 8) == 0) {
                    v3 = &mUnk_5e0;
                    v3->Enable();
                }
                break;
            case 1:
            case 2:
                if ((mUnk_875 & 8) == 0) {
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

void CFieldTargetObjectFallRockPlayer::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    this->CFieldTargetObjectFallRock::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_92c = 1;
    mUnk_930 = 1;
}
