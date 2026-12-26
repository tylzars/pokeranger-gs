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
#include "ov002/code_020ffa8c.h"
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
#include "main/code_02055f40.h"

CFieldTargetObjectPokeSwitch::CFieldTargetObjectPokeSwitch() {
    mUnk_858 = -1;
}

void CFieldTargetObjectPokeSwitch::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectPokeSwitch::func_v30(s32 a1) {
    func_ov002_020f1cb8();
    if (CFieldTargetObject::func_v30(a1) != 0) {
        func_ov002_020ee218(0);
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectPokeSwitch::func_v33(s32 a1) {
    return (this)->CFieldTargetObject::func_v33(0x1e8) != 0;
}

s32 CFieldTargetObjectPokeSwitch::func_v34(s32 a1) {
    return (this)->CFieldTargetObject::func_v34(-1) != 0;
}

s32 CFieldTargetObjectPokeSwitch::func_v35(s32 a1) {
    if (CFieldTargetObject::func_v35(-1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectPokeSwitch::func_v50(CFieldContext *a1, s32 a2, s32 a3) {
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

void CFieldTargetObjectPokeSwitch::func_v49(CFieldContext *a1, s32 a2) {
    func_ov002_020f1a90(a1);
}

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
void CFieldTargetObject::func_ov002_020f1a90(CFieldContext *a1) {
    if (func_v37() != 0) {
        return;
    }
    CActorManage *v1 = a1->mUnk_1f40;
    s32 found = 0;
    if (v1 != 0) {
        Unk02012f04_2 sp18;
        sp18.func_02012f04(v1);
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
        P020f1a p = *(P020f1a *) a1->func_v11(-1)->func_v11();
        sub020f1a(p, this);
        if (func_02003108(p.x, p.y) <= 0xc000) {
            found = 1;
        } else {
            CActor *v5 = a1->func_v13(-1)->mUnk_04[0];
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

static inline s32 func_ov002_020f1cb8_inline(s32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

static inline void func_ov002_020f1cb8_inline2(struct Unk020b8838 *a, s32 b) {
    a->mUnk_00 = (a->mUnk_00 & 0xffffff) | 0x2000000;
    a->mUnk_0c |= 1 << b;
}

void CFieldTargetObjectPokeSwitch::func_ov002_020f1cb8() {
    if (func_v37() == 0) {
        return;
    }
    CFieldWildPokemonManage *v2 = data_ov002_021260e0->mUnk_1f38;
    UnkStruct_020422a4 *v1 = data_020b99f8;
    if ((u8) (data_020b874c.mUnk_ec[v1->vfunc_74()].mUnk_00 >> 24) > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if ((&mUnk_85c)[i] != 0xffff) {
            struct Unkov002_020f1cb8 *v3 = (struct Unkov002_020f1cb8 *) v2->func_02012dd0((&mUnk_85c)[i]);
            if (!func_ov002_020f1cb8_inline(data_020b874c.mUnk_c4.mUnk_08, v3->mUnk_08) &&
                !func_ov002_020f1cb8_inline(data_020b874c.mUnk_c4.mUnk_00, v3->mUnk_08)) {
                s32 v4 = v3->mUnk_08;
                v4 = (u16) v4;
                u32 v5 = v4;
                func_ov002_020f1cb8_inline2(&data_020b874c.mUnk_ec[v1->func_v29()], v5);
                ((CFieldWildPokemon *) v3)->func_ov002_020fe6f0(v3->mUnk_ba4);
            }
        }
    }
}

s32 CFieldTargetObjectPokeSwitch::func_v53(s32 a1, s32 a2) {
    s32 v1;

    v1 = CFieldTargetObject::func_v53(a1, a2);
    if (v1 != 0 && (a1 == 2 || a1 == 4 || a1 == 6)) {
        func_ov002_020f1cb8();
    }
    return v1;
}

CFieldTargetObjectPokeSwitch::~CFieldTargetObjectPokeSwitch() {}
