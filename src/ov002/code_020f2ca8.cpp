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

CFieldTargetObjectFallFloor::CFieldTargetObjectFallFloor() : mUnk_924(0) {}

s32 CFieldTargetObjectFallFloor::func_v30(s32 a1) {
    CFieldTargetObject::func_v30(a1);
}

void CFieldTargetObjectFallFloor::func_v50(void *a1, s32 a2, s32 a3) {}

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

void CFieldTargetObjectFallFloor::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;
    Unk020031ac *v5;
    s32 v10;
    CFieldPlayer *v11;

    v1 = mUnk_858;
    v2 = p1->mUnk_21bc;
    switch (v1) {
        case 0:
            if ((u32) data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 <= mUnk_85c) {
                return;
            }
            mUnk_924 = 0;
            func_v33(-1);
            break;
        case 2:
            v3 = mUnk_924 + v2;
            mUnk_924 = v3;
            if (v3 <= 0x3c) {
                return;
            }
            func_v34(-1);
            if (mUnk_04_0 != 0) {
                mUnk_850 = mUnk_850 | 2;
            }
            mUnk_874_1 = 1;
            v4 = p1->func_v11(-1);
            v5 = v4->func_v11();
            v10 = ((RRect_175 *) &mUnk_840)->has((RPoint_175 *) v5);
            if (v10 == 0) {
                return;
            }
            v11 = p1->func_v11(-1);
            v11->func_v34(0, 0, 0x3c, 2, 0x1e, 0x10);
            p1->func_ov002_020d8568("sFallCrumbledFloor", 0, 0);
            p1->mUnk_1f18 = 7;
            p1->mUnk_1f1c = 0;
            break;
        case 4:
            if (mUnk_04_0 != 0) {
                mUnk_850 = mUnk_850 | 2;
            }
            mUnk_874_1 = 1;
            break;
    }
}

void CFieldTargetObjectFallFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
}

CFieldTargetObjectFallFloor::~CFieldTargetObjectFallFloor() {}

CFieldTargetObjectElectricFloor::CFieldTargetObjectElectricFloor() {}
