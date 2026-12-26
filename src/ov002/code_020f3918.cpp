#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"

struct RPoint_150 {
    s32 x, y;
};
struct RRect_150 {
    s32 x, y, w, h;
    BOOL has(RPoint_150 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};

struct Unkov002_020f331cY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2e];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[11];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x12];
};

CFieldTargetObjectMagmaFloor::CFieldTargetObjectMagmaFloor() : mUnk_924(0) {}

void CFieldTargetObjectMagmaFloor::func_v2(s32 a1) {
    func_0201046c(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectMagmaFloor::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectMagmaFloor::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectMagmaFloor::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f3998(p1);
}

void CFieldTargetObjectMagmaFloor::func_ov002_020f3998(CFieldContext *a1) {
    if (mUnk_858 != 0) {
        return;
    }
    func_ov002_020f39b0(a1);
}

struct R39b0 {
    s32 x, y, w, h;
};
static inline s32 in39b0(Unk020031ac *p, struct R39b0 *r) {
    if (p->mUnk_00 >= r->x && p->mUnk_00 < r->x + r->w) {
        if (p->mUnk_04 >= r->y && p->mUnk_04 < r->y + r->h) {
            return 1;
        }
    }
    return 0;
}
s32 CFieldTargetObjectMagmaFloor::func_ov002_020f39b0(CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v5;

    v1 = a1->func_v11(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = v1->func_v11();
    if (in39b0(v2, (struct R39b0 *) &mUnk_820)) {
        Unk020031ac pos = *v1->func_v11();
        Unk020031ac *own = func_v11();
        pos.mUnk_00 -= own->mUnk_00;
        pos.mUnk_04 -= own->mUnk_04;
        if (pos.mUnk_00 == 0 && pos.mUnk_04 == 0) {
            pos.mUnk_00 = -0x1000;
        }
        if (v1->func_v34(pos.mUnk_00, pos.mUnk_04, 0x14, mUnk_864, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(0x1d);
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectMagmaFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v3 = a2 << 0xc;
    v1 = a3 << 0xc;
    v2 = mUnk_840.mUnk_08;
    v4 = mUnk_840.mUnk_0c;
    v5 = mUnk_840.mUnk_04 + v4 / 2;
    mUnk_840.mUnk_00 = mUnk_840.mUnk_00 + v2 / 2 - v3 / 2;
    mUnk_840.mUnk_04 = v5 - v1 / 2;
    mUnk_840.mUnk_08 = v3;
    mUnk_840.mUnk_0c = v1;
    mUnk_854 = 0;
    if (mUnk_04_0 != 0) {
        mUnk_850 = mUnk_850 | 2;
    }
    mUnk_874_1 = 1;
}

CFieldTargetObjectMagmaFloor::~CFieldTargetObjectMagmaFloor() {}

CFieldTargetObjectSpout::CFieldTargetObjectSpout() {}

void CFieldTargetObjectSpout::func_v2(s32 a1) {
    func_0201046c(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSpout::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectSpout::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectSpout::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f3c80(p1);
}
