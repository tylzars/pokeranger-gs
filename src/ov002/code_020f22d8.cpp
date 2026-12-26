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
