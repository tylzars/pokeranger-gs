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

struct P020f1a {
    s32 x, y;
};
static inline s32 has020f1a(Unk02012f04_2 *p) {
    return p->mUnk_04 >= 0;
}
static inline void sub020f1a(P020f1a &p, CActor *a) {
    P020f1a *q = (P020f1a *) a->func_v11();
    p.x -= q->x;
    p.y -= q->y;
}

void CFieldTargetObjectDropItem::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    if (func_v37() != 0) {
        return;
    }
    s32 v1 = (s32) p1->mUnk_1f40;
    s32 found = 0;
    if (v1 != 0) {
        Unk02012f04_2 sp18;
        sp18.func_02012f04((CActorManage *) v1);
        while (has020f1a(&sp18)) {
            CActor *v5 = sp18.func_02012f54();
            if (v5 && v5->mUnk_04_0 != 0) {
                P020f1a p = *(P020f1a *) v5->func_v11();
                sub020f1a(p, this);
                if (func_02003108(p.x, p.y) <= 0xc000) {
                    found = 1;
                    break;
                }
            }
        }
    } else {
        P020f1a p = *(P020f1a *) p1->func_v11(-1)->func_v11();
        sub020f1a(p, this);
        if (func_02003108(p.x, p.y) <= 0xc000) {
            found = 1;
        } else {
            CActor *v5 = p1->func_v13(-1)->mUnk_04[0];
            if (v5 && v5->mUnk_04_0 != 0) {
                P020f1a p2 = *(P020f1a *) v5->func_v11();
                sub020f1a(p2, this);
                if (func_02003108(p2.x, p2.y) <= 0xc000) {
                    found = 1;
                }
            }
        }
    }
    if (found != 0) {
        func_v33(-1);
    }
}

void CFieldTargetObjectDropItem::func_v50(CFieldContext *a1, s32 a2, s32 a3) {
    s32 p1 = (s32) a1;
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

s32 func_02044134(s32 a0, s32 a1, s32 a2);

s32 CFieldTargetObjectDropItem::func_v33(s32 a1) {
    s32 v1;
    CFieldContext *v2;
    Unk020031ac *v3;
    CFieldContext *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;
    s32 v7;

    v1 = CFieldTargetObject::func_v33(0);
    if (v1 != 0 && data_020ab588.func_0200de98() == 3 && (v2 = data_ov002_021260e0)) {
        v3 = func_v11();
        v4 = v2;
        v5 = v4->func_v11(-1);
        v6 = v5->func_v11();
        if (func_02003108(v6->mUnk_00 - v3->mUnk_00, v6->mUnk_04 - v3->mUnk_04) < 0xc000 &&
            (v7 = (s32) data_020b99f8) != 0) {
            func_02044134(v7, mUnk_924, -1);
        }
    }
    return v1;
}
