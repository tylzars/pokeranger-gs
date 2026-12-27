#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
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
#include "main/scene_ids.h"

static inline s32 has020f1a(ActorIterator *p) {
    return p->mIndex >= 0;
}
static inline void sub020f1a(Vec2 &p, CActor *a) {
    Vec2 *q = a->GetPosition();
    p.mX -= q->mX;
    p.mY -= q->mY;
}

void CFieldTargetObjectDropItem::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    if (func_v37() != 0) {
        return;
    }
    CActorManage *v1 = p1->mCommuPlayerManage;
    s32 found = 0;
    if (v1 != 0) {
        ActorIterator sp18;
        sp18.Init(v1);
        while (has020f1a(&sp18)) {
            CActor *v5 = sp18.Next();
            if (v5 && v5->mEnabled != 0) {
                Vec2 p = *v5->GetPosition();
                sub020f1a(p, this);
                if (ComputeApproxLength(p.mX, p.mY) <= 0xc000) {
                    found = 1;
                    break;
                }
            }
        }
    } else {
        Vec2 p = *p1->GetPlayer(-1)->GetPosition();
        sub020f1a(p, this);
        if (ComputeApproxLength(p.mX, p.mY) <= 0xc000) {
            found = 1;
        } else {
            CActor *v5 = p1->GetCompanions(-1)->mFollowers[0];
            if (v5 && v5->mEnabled != 0) {
                Vec2 p2 = *v5->GetPosition();
                sub020f1a(p2, this);
                if (ComputeApproxLength(p2.mX, p2.mY) <= 0xc000) {
                    found = 1;
                }
            }
        }
    }
    if (found != 0) {
        func_v33(-1);
    }
}

void CFieldTargetObjectDropItem::func_v50(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {
    if (a2 == func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            func_v35(-1);
            break;
        case 1:
            func_v33(-1);
            break;
        case 2:
            func_v34(-1);
            break;
    }
}

s32 CFieldTargetObjectDropItem::func_v33(s32 a1) {
    s32 v1;
    CFieldContext *v2;
    Vec2 *v3;
    CFieldContext *v4;
    CFieldPlayer *v5;
    Vec2 *v6;
    CCommuDataManager *v7;

    v1 = CFieldTargetObject::func_v33(0);
    if (v1 != 0 && gGameSystem.GetSceneId() == SCENE_ID_COMMU_WIRELESS && (v2 = gFieldContext)) {
        v3 = GetPosition();
        v4 = v2;
        v5 = v4->GetPlayer(-1);
        v6 = v5->GetPosition();
        if (ComputeApproxLength(v6->mX - v3->mX, v6->mY - v3->mY) < 0xc000 && (v7 = gCommuDataManager) != 0) {
            func_02044134(v7, mUnk_924, -1);
        }
    }
    return v1;
}
