#include "ov002/code_020f22d8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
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
#include "ov002/code_020d6408.h"
#include "main/code_0200da64.h"
#include "main/code_02003060.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020422a4.h"

struct Unkov002_020d8568Z;
s32 func_02044134(s32 a0, s32 a1, s32 a2);
s32 func_ov002_020d8568(struct Unkov002_020d8568Z *a0, u8 *a1, s32 a2, s32 a3);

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

CFieldTargetObjectSplinterFloor::CFieldTargetObjectSplinterFloor() {}

void CFieldTargetObjectSplinterFloor::func_v2(s32 a1) {
    func_0201046c(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSplinterFloor::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectSplinterFloor::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectSplinterFloor::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f246c(this, p1);
}

void func_ov002_020f246c(CFieldTargetObjectSplinterFloor *a0, CFieldContext *a1) {
    s32 v1;
    u32 v2;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            if (v2 < a0->mUnk_864) {
                return;
            }
            a0->mUnk_924 = v2;
            a0->func_v53(1, 0x1e0);
        case 1:
            if ((u32) func_ov002_020f255c(a0) < a0->mUnk_928) {
                func_ov002_020f2584(a0, a1);
                return;
            }
            a0->func_v53(2, 0x1e0);
            return;
        case 2:
            if ((u32) func_ov002_020f255c(a0) < a0->mUnk_92c) {
                return;
            }
            a0->mUnk_924 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            a0->func_v53(1, 0x1e0);
            return;
    }
}

s32 func_ov002_020f255c(CFieldTargetObjectSplinterFloor *a0) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 - a0->mUnk_924;
}

static inline BOOL func_ov002_020f2584_inline(CFieldTargetObject *a0, Unk020031ac *p) {
    if (p->mUnk_00 >= a0->mUnk_820.mUnk_00 && p->mUnk_00 < a0->mUnk_820.mUnk_00 + a0->mUnk_820.mUnk_08 &&
        p->mUnk_04 >= a0->mUnk_820.mUnk_04 && p->mUnk_04 < a0->mUnk_820.mUnk_04 + a0->mUnk_820.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

s32 func_ov002_020f2584(CFieldTargetObjectSplinterFloor *a0, CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    Unk020031ac *v14;

    v1 = a1->func_v11(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = v1->func_v11();
    if (func_ov002_020f2584_inline(a0, v2)) {
        Unk020031ac d = *v1->func_v11();
        v14 = a0->func_v11();
        d.mUnk_00 -= v14->mUnk_00;
        d.mUnk_04 -= v14->mUnk_04;
        if (d.mUnk_00 == 0 && d.mUnk_04 == 0) {
            d.mUnk_00 = -0x1000;
        }
        if (v1->func_v34(d.mUnk_00, d.mUnk_04, 0x14, 8, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(a0, 0x1d);
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSplinterFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((CFieldTargetObject *) this, a1, a2, a3, a4, a5, a6);
    mUnk_928 = mUnk_860;
    mUnk_92c = mUnk_85c + mUnk_860;
}

s32 CFieldTargetObjectSplinterFloor::func_v35(s32 a1) {
    func_ov002_020f2734(this);
}

void CFieldTargetObjectSplinterFloor::func_v39() {
    func_ov002_020f2734(this);
}

s32 func_ov002_020f2734(CFieldTargetObjectSplinterFloor *a0) {
    u32 v1, v2, v3;
    v1 = a0->mUnk_864;
    v2 = ((Unk020bd32cA *) ((data_020bd32c.mUnk_04 << 2) + (s32) data_020bd32c.mUnk_00))->mUnk_1df4;
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % a0->mUnk_92c;
        a0->mUnk_924 = v2 - v3;
        if (v3 < a0->mUnk_928) {
            return a0->func_v53(1, -1);
        }
        a0->func_v53(2, -1);
        a0->func_v5(1, 0);
        return 0;
    }
    return a0->func_v53(0, -1);
}

CFieldTargetObjectSplinterFloor::~CFieldTargetObjectSplinterFloor() {}

CFieldTargetObjectFlyingPlate::CFieldTargetObjectFlyingPlate() {}

void CFieldTargetObjectFlyingPlate::func_v2(s32 a1) {
    func_v30(a1);
}

s32 CFieldTargetObjectFlyingPlate::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectFlyingPlate::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectFlyingPlate::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f28bc(this, p1);
    CFieldActor::func_v2(p1->mUnk_21bc);
}

void func_ov002_020f28bc(CFieldTargetObjectFlyingPlate *a0, CFieldContext *a1) {
    s32 v1;
    s32 v2;
    CFieldPlayer *v3;
    Unk020031ac *v4;
    s32 v5;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            if (func_ov002_020f2a0c(a0, a1) != 1) {
                return;
            }
            a0->func_v53(1, 0x1e3);
            break;
        case 1:
            v2 = !a0->mUnk_20.mUnk_04;
            if (v2 == 0) {
                return;
            }
            v3 = a1->func_v11(-1);
            v4 = v3->func_v11();
            a0->mUnk_b0.func_02013a88(FX_Atan2Idx(v4->mUnk_04 - a0->mUnk_92c, v4->mUnk_00 - a0->mUnk_928),
                                      a0->mUnk_860 << 0xc);
            a0->func_v53(2, -1);
            break;
        case 2:
            if (func_ov002_020f2a98(a0, a1) != 1) {
                return;
            }
            a0->func_v53(3, 0x1e4);
            break;
        case 3:
            v5 = !a0->mUnk_20.mUnk_04;
            if (v5 == 0) {
                return;
            }
            a0->func_v53(4, -1);
            a0->func_v7();
            break;
        case 4:
            a0->func_v7();
            break;
    }
}

s32 func_ov002_020f2a0c(CFieldTargetObjectFlyingPlate *a0, CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    Unk020031ac *v5;

    v1 = a1->func_v11(-1);
    v2 = v1->func_v11();
    Unk020031ac w = *v2;
    v5 = a0->func_v11();
    w.mUnk_00 -= v5->mUnk_00;
    w.mUnk_04 -= v5->mUnk_04;
    return func_02003108(w.mUnk_00, w.mUnk_04) <= a0->mUnk_85c << 0xc;
}

s32 func_ov002_020f2a98(CFieldTargetObjectFlyingPlate *a0, CFieldContext *a1) {
    Unk020031ac *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a0->func_v11();
    s32 y = a0->mUnk_92c;
    y -= v1->mUnk_04;
    if (func_02003108(a0->mUnk_928 - v1->mUnk_00, y) > a0->mUnk_85c << 0xc) {
        return 1;
    }
    v2 = a1->func_v11(-1);
    v3 = a0->func_v11();
    v4 = v2->func_v11();
    v5 = a0->mUnk_820.mUnk_08;
    v6 = v4->mUnk_00 - v3->mUnk_00;
    v7 = v4->mUnk_04 - v3->mUnk_04;
    v8 = v2->mUnk_800 + v5 / 2;
    if (func_02003108(v6, v7) <= v8) {
        a0->mUnk_b0.func_020139a0_inline();
        if (v2->mUnk_7f4 != 3) {
            v9 = a0->mUnk_864;
            if (v2->func_v34(v6, v7, 0x14, v9, 0x1e, 0x10) != 0) {
                func_ov002_020ee218(a0, 0x1d);
            }
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectFlyingPlate::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v1;

    func_ov002_020ee100((CFieldTargetObject *) this, a1, a2, a3, a4, a5, a6);
    v1 = func_v11();
    mUnk_928 = v1->mUnk_00;
    mUnk_92c = v1->mUnk_04;
    mUnk_7c4 = 0x333;
    mUnk_7c8 = 0x333;
}

void CFieldTargetObjectFlyingPlate::func_v39() {
    func_v35(-1);
}

CFieldTargetObjectFlyingPlate::~CFieldTargetObjectFlyingPlate() {}

CFieldTargetObjectFallFloor::CFieldTargetObjectFallFloor() : mUnk_924(0) {}

s32 CFieldTargetObjectFallFloor::func_v30(s32 a1) {
    CFieldTargetObject::func_v30(a1);
}

void CFieldTargetObjectFallFloor::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectFallFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((CFieldTargetObject *) this, a1, a2, a3, a4, a5, a6);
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
u8 data_ov002_02123678[20] = "sFallCrumbledFloor";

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
            func_ov002_020d8568((struct Unkov002_020d8568Z *) p1, (u8 *) data_ov002_02123678, 0, 0);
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

CFieldTargetObjectFallFloor::~CFieldTargetObjectFallFloor() {}

CFieldTargetObjectElectricFloor::CFieldTargetObjectElectricFloor() {}
