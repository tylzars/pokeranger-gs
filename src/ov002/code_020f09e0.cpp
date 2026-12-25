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

void CFieldTargetObjectFallRock::func_v49(void *a1, s32 a2) {
    CFieldContext *g = (CFieldContext *) a1;
    BOOL n;
    struct Unk020031ac *p;
    s32 t;
    UnkStruct_020b617c *s;
    s32 d;
    struct Unk020031ac *q;
    d = g->mUnk_21bc;
    t = g->func_v30();
    s = &data_020b617c;
    p = g->func_v11(-1)->func_v11();
    q = func_v11();
    s32 k = func_02003108(q->mUnk_00 - p->mUnk_00, q->mUnk_04 - p->mUnk_04);
    n = FALSE;
    if (k < 0x100000) {
        n = TRUE;
    }
    if (mUnk_928 == 0 && (t - mUnk_85c) % mUnk_860 == 0) {
        mUnk_928 = 1;
        mUnk_f0.mUnk_04 = mUnk_864 << 12;
        func_v35(-1);
        if (mUnk_930 != 0) {
            func_v10(g->func_v11(-1)->func_v11());
        }
        if (n) {
            s->func_0202208c(0x1c2);
        }
    }
    if (mUnk_928 == 0) {
        return;
    }
    if (func_v38() != 0) {
        return;
    }

    s32 h = ((mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 12) - mUnk_868 * d;

    if (mUnk_92c != 0 && h <= 0) {
        mUnk_f0.mUnk_04 = 0;
        func_v33(-1);
        return;
    }
    mUnk_f0.mUnk_04 = h << 12;
    if (h > -24 && h < 48) {
        CFieldPlayer *e = g->func_v11(-1);

        if (e->mUnk_83c == 1 && e->mUnk_840 != 0) {
            return;
        }

        struct Unk020031ac v = *g->func_v11(-1)->func_v11();
        struct Unk020031ac *r = func_v11();

        v.mUnk_00 -= r->mUnk_00;
        v.mUnk_04 -= r->mUnk_04;
        if (func_02003108(v.mUnk_00, v.mUnk_04) > 0x18000) {
            return;
        }
        if (func_v33(-1) == 0) {
            return;
        }
        if (mUnk_92c != 0) {
            if (g->func_v11(-1)->func_v34(v.mUnk_00, v.mUnk_04, 20, 5, 30, 16) != 0) {
                func_ov002_020ee218(29);
            }
            return;
        }
        if (g->func_v11(-1)->func_v34(0, 0, 60, 5, 30, 16) != 0) {
            func_ov002_020ee218(29);
        }
        g->func_ov002_020f09e0_inline(g->mUnk_1f30, -1, func_ov002_020d8b50((s32) g), func_ov002_020d8b70((s32) g),
                                      g->func_v11(-1)->mUnk_124);
        g->mUnk_1f18 = 4;
        g->mUnk_1f1c = 30;
    } else if (h < -128) {
        mUnk_928 = 0;
    }
}

s32 func_0202208c(...);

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
    ((CFieldTargetObjectFallRock *) this)->CFieldTargetObjectFallRock::func_v48(a1, a2, a3, a4, a5, a6);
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
                    v3->func_v6();
                }
                break;
            case 1:
            case 2:
                if ((mUnk_875 & 8) == 0) {
                    v4 = &mUnk_5e0;
                    v4->func_v7();
                }
                break;
            case 4:
                break;
        }
    }
    return v1;
}

void CFieldTargetObjectFallRockPlayer::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    ((CFieldTargetObjectFallRock *) this)->CFieldTargetObjectFallRock::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_92c = 1;
    mUnk_930 = 1;
}

CFieldTargetObjectFallRockGround::~CFieldTargetObjectFallRockGround() {}

CFieldTargetObjectFallRockPlayer::~CFieldTargetObjectFallRockPlayer() {}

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
    if ((mUnk_920->mUnk_0d != 0
             ? func_020034b0((struct Unk02003a90_2 *) &sp0, (struct Unk0200327cD_2 *) &mUnk_840, 0, 0)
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
    if ((mUnk_920->mUnk_0d != 0
             ? func_020034b0((struct Unk02003a90_2 *) &sp0, (struct Unk0200327cD_2 *) &mUnk_840, 0, 0)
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
    if ((mUnk_920->mUnk_0d != 0
             ? func_020034b0((struct Unk02003a90_2 *) &sp0, (struct Unk0200327cD_2 *) &mUnk_840, 0, 0)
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
