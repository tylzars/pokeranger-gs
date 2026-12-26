#include "ov002/code_020eb434.h"
#include "ov002/code_020ea8c0.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020eb56c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020fa5ac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "unk_plain_types.h"
#include "ov002/code_020db61c.h"
#include "code_0208cf44.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"

CActor *CFieldPartyNpcManage::func_v8() {
    new CFieldPartyNpc;
}

void CFieldPartyNpcManage::func_ov002_020eb454(struct Unk020031ac *a1) {
    s32 v1;
    CFieldPartyNpc *v3;
    s32 v4;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = sp0.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = (CFieldPartyNpc *) func_02012f54(&sp0);
            func_ov002_020eb798(v3);
            v3->func_v10(a1);
            v3->func_02010968(0x4000);
            v3->mUnk_a20 = v3->mUnk_a20 | 4;
            v4 = sp0.mUnk_04 >= 0;
        } while (v4 != 0);
    }
    func_ov002_020eb56c(a1);
}

void CFieldPartyNpcManage::func_v6(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    s32 v3;
    s32 v4;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    v3 = v2->mUnk_134;
    if (v3 == 0) {
        v4 = v2->mUnk_138;
        if (v4 == 0) {
            func_ov002_020eb56c(v2->func_v11());
        }
    }
    CActorManage::func_v6(a1);
}

// non-matching: order

CFieldPartyNpcManage data_ov002_02129858;

static inline void setOffset020eb56c(CFieldPartyNpc *npc, s32 x, s32 y) {
    npc->mUnk_904.mUnk_110.mUnk_00 = x;
    npc->mUnk_904.mUnk_110.mUnk_04 = y;
}
s32 CFieldPartyNpcManage::func_ov002_020eb56c(Unk020031ac *a1) {
    static Unk020031acB offsets[7] = {
        Unk020031acB(-0x10000, -0x11000), Unk020031acB(0x10000, -0x11000), Unk020031acB(-0x10000, 0x11000),
        Unk020031acB(0, -0x16000),        Unk020031acB(0, 0x16000),        Unk020031acB(-0x14000, 0),
        Unk020031acB(0x14000, 0),
    };
    s32 v10;
    s32 v13;
    u32 v14;
    CFieldPartyNpc *v15;
    s32 v23;
    s32 v17;
    Unk020031ac *v18;
    s32 v19;
    s32 v22;
    Unk020031ac sp14;
    Unk02012f04_2 spc;

    v10 = 0;
    for (v14 = 0; v14 < 7; v14++) {
        sp14.mUnk_00 = a1->mUnk_00 + offsets[v14].mUnk_00;
        sp14.mUnk_04 = a1->mUnk_04 + offsets[v14].mUnk_04;
        if (data_ov002_0212981c.func_ov002_020eaec8(a1, &sp14, (s32) 0x7000, 0, (s32) 1) == 0) {
            v10 = v10 | (1 << v14);
        }
    }
    func_02012f04(&spc, this);
    v13 = spc.mUnk_04 >= 0;
    if (v13 == 0) {
        return v13;
    }
    do {
        v15 = (CFieldPartyNpc *) func_02012f54(&spc);
        v14 = 0;
        v15->mUnk_904.mUnk_110.mUnk_00 = v14;
        v15->mUnk_904.mUnk_110.mUnk_04 = v14;
        v17 = v14 - 1;
        do {
            if ((v10 & (1 << v14)) != 0) {
                v18 = v15->func_v11();
                v19 = func_02003108(a1->mUnk_00 + offsets[v14].mUnk_00 - v18->mUnk_00,
                                    a1->mUnk_04 + offsets[v14].mUnk_04 - v18->mUnk_04);
                if (v17 < 0 || v19 < v23) {
                    v23 = v19;
                    v17 = v14;
                }
            }
            v14++;
        } while (v14 < 7);
        if (v17 >= 0) {
            v10 = v10 & (~(1 << v17));
            setOffset020eb56c(v15, offsets[v17].mUnk_00, offsets[v17].mUnk_04);
        }
        v22 = spc.mUnk_04 >= 0;
    } while (v22 != 0);
    return v22;
}

void CFieldPartyNpcManage::func_ov002_020eb798(CFieldPartyNpc *a1) {
    CFieldPlayer *v2;
    s32 v3;

    v2 = data_ov002_021260e0->func_v11(-1);
    a1->mUnk_904.mUnk_108 = v2;
    v3 = (u16) a1->mUnk_08 - 1;
    if (v3 >= 0) {
        v2 =
            (CFieldPlayer *) ((CActorManage *) this)->func_02012e2c(data_020bd32c.func_0205c3a4_inline()->mUnk_160[v3]);
    }
    a1->mUnk_904.mUnk_10c = v2;
    a1->mUnk_904.mUnk_100 = 0;
}

s32 CFieldPartyNpcManage::func_ov002_020eb80c(s32 a1) {
    s32 v1;
    CFieldPartyNpc *v3;
    CActor *v4;
    s32 v5;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = sp0.mUnk_04 >= 0;
    if (!v1) {
        return v1;
    }
    do {
        v3 = (CFieldPartyNpc *) func_02012f54(&sp0);
        v3->mUnk_a1c = a1;
        v3->mUnk_a20 = 0;
        if (a1 == 0) {
            v3->func_v6();
            if (!v3->mUnk_904.mUnk_108) {
                func_ov002_020eb798(v3);
            }
            v4 = v3->mUnk_904.mUnk_108;
            if (v4) {
                v3->func_v10(v4->func_v11());
            }
        }
        v5 = sp0.mUnk_04 >= 0;
    } while (v5);
    return v5;
}

s32 CFieldPartyNpcManage::func_ov002_020eb8e0() {
    s32 v1;
    s32 v3;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = sp0.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            if ((((CFieldPartyNpc *) func_02012f54(&sp0))->mUnk_a20 & 2) == 0) {
                return 1;
            }
            v3 = sp0.mUnk_04 >= 0;
        } while (v3 != 0);
    }
    return 0;
}

s32 CFieldPartyNpcManage::func_ov002_020eb958() {
    s32 v1;
    s32 v3;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, this);
    v1 = sp0.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            if ((((CFieldPartyNpc *) func_02012f54(&sp0))->mUnk_a20 & 1) == 0) {
                return 1;
            }
            v3 = sp0.mUnk_04 >= 0;
        } while (v3 != 0);
    }
    return 0;
}
