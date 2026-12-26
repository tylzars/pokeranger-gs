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

CFieldTargetObjectPokeSwitch::CFieldTargetObjectPokeSwitch() {
    mUnk_858 = -1;
}

void CFieldTargetObjectPokeSwitch::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

struct Unkov002_020edc20_3 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ Unkov002_020ec880B mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

s32 CFieldTargetObjectPokeSwitch::func_v30(s32 a1) {
    struct Unkov002_020edc20_3 *a0 = (struct Unkov002_020edc20_3 *) this;
    func_ov002_020f1cb8(a0);
    if (((CFieldTargetObject *) a0)->CFieldTargetObject::func_v30(a1) != 0) {
        ((CFieldTargetObject *) a0)->func_ov002_020ee218(0);
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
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
    struct Unkov002_020f19b0Z *a0 = (struct Unkov002_020f19b0Z *) this;
    if (((CFieldTargetObject *) a0)->CFieldTargetObject::func_v35(-1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 | 2;
        }
        a0->mUnk_874 = (a0->mUnk_874 & ~1) | 1;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectPokeSwitch::func_v50(void *a1, s32 a2, s32 a3) {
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

void CFieldTargetObjectPokeSwitch::func_v49(void *a1, s32 a2) {
    func_ov002_020f1a90((CFieldContext *) a1);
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
    s32 v1 = (s32) a1->mUnk_1f40;
    s32 found = 0;
    if (v1 != 0) {
        Unk02012f04_2 sp18;
        func_02012f04(&sp18, (CActorManage *) v1);
        while (has020f1a(&sp18)) {
            CActor *v5 = func_02012f54(&sp18);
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

void func_ov002_020f1cb8(struct Unkov002_020edc20_3 *a0) {
    if (((CFieldTargetObject *) a0)->func_v37() == 0) {
        return;
    }
    CFieldActorManage *v2 = data_ov002_021260e0->mUnk_1f38;
    UnkStruct_020422a4 *v1 = data_020b99f8;
    if ((u8) (data_020b874c.mUnk_ec[v1->vfunc_74()].mUnk_00 >> 24) > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (a0->mUnk_85c[i] != 0xffff) {
            struct Unkov002_020f1cb8 *v3 = (struct Unkov002_020f1cb8 *) v2->func_02012dd0(a0->mUnk_85c[i]);
            if (!func_ov002_020f1cb8_inline(data_020b874c.mUnk_c4.mUnk_08, v3->mUnk_08) &&
                !func_ov002_020f1cb8_inline(data_020b874c.mUnk_c4.mUnk_00, v3->mUnk_08)) {
                s32 v4 = v3->mUnk_08;
                v4 = (u16) v4;
                u32 v5 = v4;
                func_ov002_020f1cb8_inline2(&data_020b874c.mUnk_ec[v1->vfunc_74()], v5);
                func_ov002_020fe6f0((CFieldWildPokemon *) v3, v3->mUnk_ba4);
            }
        }
    }
}

s32 CFieldTargetObjectPokeSwitch::func_v53(s32 a1, s32 a2) {
    s32 v1;

    v1 = CFieldTargetObject::func_v53(a1, a2);
    if (v1 != 0 && (a1 == 2 || a1 == 4 || a1 == 6)) {
        func_ov002_020f1cb8(((struct Unkov002_020edc20_3 *) this));
    }
    return v1;
}

CFieldTargetObjectPokeSwitch::~CFieldTargetObjectPokeSwitch() {}
