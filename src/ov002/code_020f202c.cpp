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

static inline s32 has020f1a(Unk02012f04_2 *p) {
    return p->mUnk_04 >= 0;
}
static inline void sub020f1a(Unk020031ac &p, CActor *a) {
    Unk020031ac *q = a->GetPosition();
    p.mUnk_00 -= q->mUnk_00;
    p.mUnk_04 -= q->mUnk_04;
}

void CFieldTargetObjectDropItem::func_v49(CFieldContext *a1, CCommuDataManager *a2) {
    CFieldContext *p1 = a1;
    if (func_v37() != 0) {
        return;
    }
    CActorManage *v1 = p1->mUnk_1f40;
    s32 found = 0;
    if (v1 != 0) {
        Unk02012f04_2 sp18;
        sp18.func_02012f04(v1);
        while (has020f1a(&sp18)) {
            CActor *v5 = sp18.func_02012f54();
            if (v5 && v5->mEnabled != 0) {
                Unk020031ac p = *v5->GetPosition();
                sub020f1a(p, this);
                if (ComputeApproxLength(p.mUnk_00, p.mUnk_04) <= 0xc000) {
                    found = 1;
                    break;
                }
            }
        }
    } else {
        Unk020031ac p = *p1->func_v11(-1)->GetPosition();
        sub020f1a(p, this);
        if (ComputeApproxLength(p.mUnk_00, p.mUnk_04) <= 0xc000) {
            found = 1;
        } else {
            CActor *v5 = p1->func_v13(-1)->mUnk_04[0];
            if (v5 && v5->mEnabled != 0) {
                Unk020031ac p2 = *v5->GetPosition();
                sub020f1a(p2, this);
                if (ComputeApproxLength(p2.mUnk_00, p2.mUnk_04) <= 0xc000) {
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
    Unk020031ac *v3;
    CFieldContext *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;
    CCommuDataManager *v7;

    v1 = CFieldTargetObject::func_v33(0);
    if (v1 != 0 && gGameSystem.GetSceneId() == 3 && (v2 = data_ov002_021260e0)) {
        v3 = GetPosition();
        v4 = v2;
        v5 = v4->func_v11(-1);
        v6 = v5->GetPosition();
        if (ComputeApproxLength(v6->mUnk_00 - v3->mUnk_00, v6->mUnk_04 - v3->mUnk_04) < 0xc000 &&
            (v7 = data_020b99f8) != 0) {
            func_02044134(v7, mUnk_924, -1);
        }
    }
    return v1;
}
