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

CFieldTargetObjectSplinterFloor::CFieldTargetObjectSplinterFloor() {}

void CFieldTargetObjectSplinterFloor::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSplinterFloor::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectSplinterFloor::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectSplinterFloor::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f246c(p1);
}

void CFieldTargetObjectSplinterFloor::func_ov002_020f246c(CFieldContext *a1) {
    s32 v1;
    u32 v2;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            if (v2 < mUnk_864) {
                return;
            }
            mUnk_924 = v2;
            func_v53(1, 0x1e0);
        case 1:
            if (func_ov002_020f255c() < mUnk_928) {
                func_ov002_020f2584(a1);
                return;
            }
            func_v53(2, 0x1e0);
            return;
        case 2:
            if (func_ov002_020f255c() < mUnk_92c) {
                return;
            }
            mUnk_924 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            func_v53(1, 0x1e0);
            return;
    }
}

s32 CFieldTargetObjectSplinterFloor::func_ov002_020f255c() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 - mUnk_924;
}

static inline BOOL func_ov002_020f2584_inline(CFieldTargetObject *a0, Unk020031ac *p) {
    if (p->mUnk_00 >= a0->mUnk_820.mUnk_00 && p->mUnk_00 < a0->mUnk_820.mUnk_00 + a0->mUnk_820.mUnk_08 &&
        p->mUnk_04 >= a0->mUnk_820.mUnk_04 && p->mUnk_04 < a0->mUnk_820.mUnk_04 + a0->mUnk_820.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldTargetObjectSplinterFloor::func_ov002_020f2584(CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    Unk020031ac *v14;

    v1 = a1->func_v11(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = v1->func_v11();
    if (func_ov002_020f2584_inline(this, v2)) {
        Unk020031ac d = *v1->func_v11();
        v14 = func_v11();
        d.mUnk_00 -= v14->mUnk_00;
        d.mUnk_04 -= v14->mUnk_04;
        if (d.mUnk_00 == 0 && d.mUnk_04 == 0) {
            d.mUnk_00 = -0x1000;
        }
        if (v1->func_v34(d.mUnk_00, d.mUnk_04, 0x14, 8, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(0x1d);
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSplinterFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_928 = mUnk_860;
    mUnk_92c = mUnk_85c + mUnk_860;
}

s32 CFieldTargetObjectSplinterFloor::func_v35(s32 a1) {
    func_ov002_020f2734();
}

void CFieldTargetObjectSplinterFloor::func_v39() {
    func_ov002_020f2734();
}

s32 CFieldTargetObjectSplinterFloor::func_ov002_020f2734() {
    u32 v1, v2, v3;
    v1 = mUnk_864;
    v2 = ((Unk020bd32cA *) ((data_020bd32c.mUnk_04 << 2) + (s32) data_020bd32c.mUnk_00))->mUnk_1df4;
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % mUnk_92c;
        mUnk_924 = v2 - v3;
        if (v3 < mUnk_928) {
            return func_v53(1, -1);
        }
        func_v53(2, -1);
        func_v5(1, 0);
        return 0;
    }
    return func_v53(0, -1);
}

CFieldTargetObjectSplinterFloor::~CFieldTargetObjectSplinterFloor() {}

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
