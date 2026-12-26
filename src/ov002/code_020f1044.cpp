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

s32 func_0202208c(...);

CFieldTargetObjectStayRock::CFieldTargetObjectStayRock() {}

s32 CFieldTargetObjectStayRock::func_v30(s32 a1) {
    CFieldTargetObject::func_v30(a1);
}

void CFieldTargetObjectStayRock::func_v50(void *a1, s32 a2, s32 a3) {}

struct Unkov002_020f10c4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void CFieldTargetObjectStayRock::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    CFieldPlayer *v1;
    Unk020031ac *v2;
    struct Unkov002_020f10c4W sp0;

    if (func_v38() != 0) {
        return;
    }
    v1 = p1->func_v11(-1);
    if (v1->mUnk_83c != 1) {
        return;
    }
    v2 = v1->func_v11();
    sp0.mUnk_00 = v2->mUnk_00;
    sp0.mUnk_04 = v2->mUnk_04;
    sp0.mUnk_08 = (s32) ((((s64) (v1->mUnk_828 != 0 ? 0xe000 : 0x7000) * 0x1666) + 0x800) >> 12);
    if ((mUnk_920->mUnk_0d != 0 ? func_020034b0((struct Unk02003a90_2 *) &sp0, (struct Unk0200327cD *) &mUnk_840, 0, 0)
                                : func_0200327c((Vec3 *) &sp0, &mUnk_840, 0, 0)) == 0) {
        return;
    }
    func_v33(0xb);
}

s32 CFieldTargetObjectStayRock::func_v53(s32 a1, s32 a2) {
    s32 r = CFieldTargetObject::func_v53(a1, a2);
    if (r == 0) {
        return r;
    }
    switch (mUnk_858) {
        case 0:
            if (mUnk_04_0 != 0) {
                mUnk_850 |= 2;
            }
            mUnk_874_1 = 1;
            return r;
        case 1:
        case 2:
            if (mUnk_04_0 != 0) {
                mUnk_850 &= ~2;
            }
            mUnk_874_1 = 0;
            return r;
        case 3:
            return r;
        case 4:
            return r;
    }
    return r;
}

void CFieldTargetObjectStayRockForAction::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    CFieldPlayer *v1;
    Unk020031ac *v2;
    struct Unkov002_020f10c4W sp0;

    if (func_v38() != 0) {
        return;
    }
    v1 = p1->func_v11(-1);
    if (v1->mUnk_83c != 1) {
        return;
    }
    if (v1->mUnk_840 == 0) {
        return;
    }
    v2 = v1->func_v11();
    sp0.mUnk_00 = v2->mUnk_00;
    sp0.mUnk_04 = v2->mUnk_04;
    sp0.mUnk_08 = (s32) ((((s64) (v1->mUnk_828 != 0 ? 0xe000 : 0x7000) * 0x1666) + 0x800) >> 12);
    if ((mUnk_920->mUnk_0d != 0 ? func_020034b0((struct Unk02003a90_2 *) &sp0, (struct Unk0200327cD *) &mUnk_840, 0, 0)
                                : func_0200327c((Vec3 *) &sp0, &mUnk_840, 0, 0)) == 0) {
        return;
    }
    func_v33(0xc);
}

void CFieldTargetObjectStayRockExplosion::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    CFieldPlayer *v1;
    Unk020031ac *v2;
    Unk020031ac *v3;
    struct Unkov002_020f10c4W sp0;

    struct R6Pair {
        s32 x;
        s32 y;
    };
    if (func_v38() != 0) {
        return;
    }
    v1 = p1->func_v11(-1);
    if (v1->mUnk_83c != 1) {
        return;
    }
    if (v1->mUnk_840 == 0) {
        return;
    }
    v2 = v1->func_v11();
    sp0.mUnk_00 = v2->mUnk_00;
    sp0.mUnk_04 = v2->mUnk_04;
    sp0.mUnk_08 = (s32) ((((s64) (v1->mUnk_828 != 0 ? 0xe000 : 0x7000) * 0x1666) + 0x800) >> 12);
    if ((mUnk_920->mUnk_0d != 0 ? func_020034b0((struct Unk02003a90_2 *) &sp0, (struct Unk0200327cD *) &mUnk_840, 0, 0)
                                : func_0200327c((Vec3 *) &sp0, &mUnk_840, 0, 0)) == 0) {
        return;
    }
    func_v33(0xc);
    v3 = v1->func_v11();
    R6Pair rp = *(R6Pair *) &v3->mUnk_00;
    rp.x -= ((mUnk_840.mUnk_00 + (mUnk_840.mUnk_08 >> 1)));
    rp.y -= ((mUnk_840.mUnk_04 + (mUnk_840.mUnk_0c >> 1)));
    v1->func_v34(rp.x, rp.y, 0x14, mUnk_85c, 0x1e, 0x10);
}

CFieldTargetObjectStayRockForAction::~CFieldTargetObjectStayRockForAction() {}

CFieldTargetObjectStayRockExplosion::~CFieldTargetObjectStayRockExplosion() {}

CFieldTargetObjectClumbleFloor::CFieldTargetObjectClumbleFloor() : mUnk_924(0) {}

s32 CFieldTargetObjectClumbleFloor::func_v30(s32 a1) {
    CFieldTargetObject::func_v30(a1);
}

void CFieldTargetObjectClumbleFloor::func_v50(void *a1, s32 a2, s32 a3) {}
