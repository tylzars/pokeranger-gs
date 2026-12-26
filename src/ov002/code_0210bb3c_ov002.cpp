#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "unk_virtuals.h"
#include "main/code_0204f230.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_02062d28.h"

CCommuFieldState::CCommuFieldState() {
    mUnk_04 = &mUnk_08;
    mUnk_88 = 0;
    mUnk_8c = 0;
}

void CCommuFieldState::Proc(CFieldContext *param_1, s32 a2) {
    CCommuContext *a1 = (CCommuContext *) param_1;
    UnkStruct_020422a4 *v1;
    s32 v2;
    CFieldPlayerControl *v3;

    v1 = data_020b99f8;
    v1->vfunc_74();
    v2 = data_020b874c.mUnk_1178 != 0;
    if (v2) {
        return;
    }
    a1->mUnk_1f64 = 0xffefcfff;
    v3 = mUnk_04;
    if (v3) {
        v3->func_v9(a1);
    }
    a1->mUnk_b0.mUnk_14 = a1->func_v11(-1);
    a1->mUnk_b0.mUnk_34 = 0;
    a1->func_ov002_021100d8(a2);
    CPlayerGauge *v4 = a1->mUnk_2184;
    s32 v5 = v4->mUnk_1614;
    if (v5 == 1) {
        return;
    }
    if (v5 != 2) {
        return;
    }
    v4->mUnk_1618 = 0;
    v4->func_0205a3a4(4);
}

void CCommuFieldState::func_v2(CFieldContext *a1, s32 a2) {
    func_ov002_0210fc08((CCommuContext *) a1);
}

void CCommuContext::func_v36(s32 a1) {
    mUnk_239c = a1;
}

void CCommuContext::func_v38(s32 a1) {
    mUnk_239e = a1;
}

void CCommuFieldState::func_v4(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    CFieldPlayer *v1;

    ((CFieldNormalStateBase *) this)->CFieldNormalStateBase::func_v4(a1);
    v1 = a1->func_v11(-1);
    v1->func_v35();
}

CCommuFieldState::~CCommuFieldState() {}

void CCommuPokemon::func_v2(s32 a1) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = data_020b874c.mUnk_01;
    if (mUnk_04_0 == 0) {
        return;
    }
    v2 = mUnk_08;
    v3 = (u16) v2;
    if (v1 * 3 <= v3) {
        v4 = v1 + 1;
        if (v3 < v4 * 3) {
            CFieldWildPokemon::func_v2(a1);
            return;
        }
    }
    CFieldPokemon::func_v2(a1);
}

void CCommuPokemon::func_v35(s32 a1) {
    UnkStruct_020422a4 *v1;
    s32 v2;

    v1 = data_020b99f8;
    if (!v1) {
        return;
    }
    v2 = v1->vfunc_74();
    data_020b874c.mUnk_ec[v2].mUnk_00 &= -0xff000001;
    data_020b874c.mUnk_ec[v2].mUnk_00 |= 0x2000000;
    struct Unk020b8838 *v3 = &data_020b874c.mUnk_ec[v2];
    v3->mUnk_0c = a1;
}

void CCommuPokemon::func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct Unk02010668 *a6, s32 a7) {
    Unk02010668 *p6 = a6;
    Unkov002_020f9f3cB sp0;

    func_v9(a1, a2);
    mUnk_bac = a1;
    mUnk_bb0 = a2;
    ::func_02010668((this), p6, 0);
    func_v6();
    func_v5(a7, 0);
    ::func_02010968((this), a3);
    mUnk_bb6 = mUnk_124;
    sp0.mUnk_00 = a4;
    sp0.mUnk_04 = a5;
    func_v37(&sp0, 0x10000);
}

void CCommuPokemon::func_v48(s32 a1) {
    ((CFieldWildPokemon *) (((struct Unkov002_020fe6f8Z *) this)))->CFieldWildPokemon::func_v48(a1);
}

void CCommuPokemon::func_v12(struct Unk020031ac *a1, s32 a2) {
    CFieldWildPokemon::func_v12(a1, a2);
    mUnk_bb8 = a2;
    func_02010a04(1, 0);
}

void CCommuPokemon::func_v50(s32 a1) {
    struct Unkov002_0210c080Z *a0 = (struct Unkov002_0210c080Z *) this;
    ((CFieldWildPokemon *) a0)->CFieldWildPokemon::func_v50(a1);
    a0->mUnk_1024 = 0x81;
    a0->mUnk_1026 = a1;
}

void CCommuPokemon::func_v51(s32 a1) {
    struct Unkov002_0210c0a4Z *a0 = (struct Unkov002_0210c0a4Z *) this;
    ((CFieldWildPokemon *) a0)->CFieldWildPokemon::func_v51(a1);
    a0->mUnk_1024 = 0x93;
}

void CCommuPokemon::func_v49(Unk020031ac *a1, s32 a2) {
    ((CFieldWildPokemon *) (((struct Unkov002_0210c0c0Z *) this)))->CFieldWildPokemon::func_v49(a1, a2);
    mUnk_1024 = 0x84;
}

void CCommuPokemon::func_v56(s32 a1) {
    CFieldWildPokemon::func_v56(a1);
    mUnk_bc4 = a1;
    mUnk_1024 = 0x8f;
    func_ov002_0210c23c(this);
}

void CCommuPokemon::func_v58(Unk020031ac *a1) {
    func_v5(8 << mUnk_838->mUnk_24, 0);
    CFieldWildPokemon::func_v58(a1);
    mUnk_1024 = 0x86;
}

void CCommuPokemon::func_v52(s32 a1) {
    CFieldWildPokemon::func_v52(a1);
    mUnk_bc4 = a1;
    mUnk_1024 = 0x91;
    func_ov002_0210c23c(this);
}

void CCommuPokemon::func_v55(Unk020031ac *a1) {
    func_v5(8 << mUnk_838->mUnk_24, 0);
    CFieldWildPokemon::func_v55(a1);
    mUnk_1024 = 0x8b;
}

void CCommuPokemon::func_v59(s32 a1) {
    CFieldWildPokemon::func_v59(a1);
    mUnk_bc4 = a1;
    mUnk_1024 = 0x90;
}

void CCommuPokemon::func_v63(Unk020031ac *a1) {
    CFieldWildPokemon::func_v63(a1);
    mUnk_1024 = 0x89;
}

void CCommuPokemon::func_v61(s32 a1) {
    CFieldWildPokemon::func_v61(a1);
    mUnk_1024 = 0x92;
}

void CCommuPokemon::func_v64(s32 a1) {
    CFieldWildPokemon::func_v64(a1);
    mUnk_1024 = 0x8a;
}

void func_ov002_0210c23c(void *a0) {
    UnkStruct_020422a4 *v1;

    v1 = data_020b99f8;
    if (v1->func_02043d00(v1->vfunc_74()) != 2) {
        return;
    }
    ((CFieldPokemon *) a0)->func_ov002_020fa110();
}

void CCommuPokemon::func_v39() {}

void CCommuPokemonManage::func_v9(s32 a1, UnkStruct_020422a4 *a2) {
    s32 v1;

    v1 = a2->func_02043da0(data_020b874c.mUnk_34[a2->vfunc_74()].mUnk_00);
    switch (v1) {
        case 1:
            ::func_ov002_0210c334(this, a1, (s32) a2);
            break;
        case 2:
            ::func_ov002_0210c444(this, a1, (s32) a2);
            break;
    }
    func_02043cd8(a2);
}

void func_ov002_0210c520(void *a0, CFieldWildPokemon *a1);

void func_ov002_0210c334(CCommuPokemonManage *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v4;
    CCommuPokemon *v6;
    s32 v8;
    s32 v9;
    Unk02012f04_2 sp0;

    v1 = data_020b874c.mUnk_01;
    func_02012f04(&sp0, (CActorManage *) &data_ov002_0212c590);
    v2 = 0;
    if (v2 >= a0->mUnk_0c) {
        return;
    }
    s32 v3 = v1 * 3;
    v4 = v1 + 1;
    s32 v5 = v4 * 3;
    do {
        v6 = (CCommuPokemon *) func_02012f54(&sp0);
        if (v6 && v6->mUnk_04_0 != 0) {
            v8 = (u16) v6->mUnk_08;
            if (v3 <= v8 && v8 < v5) {
                v9 = 1;
                v9 = (data_020b874c.mUnk_c4.mUnk_04 & (v9 << v8)) == 0 ? 0 : v9;
                if (v9 != 0) {
                    func_ov002_0210c520(a0, (CFieldWildPokemon *) v6);
                } else if (data_020b874c.mUnk_04 != 0) {
                    a0->func_ov002_0210cd4c(a1, (struct Unk020bd31c *) v6);
                }
                a0->func_ov002_0210c5e8((UnkStruct_020422a4 *) a2, v6, v8);
            }
            func_ov002_020fb5a0(v6, a1);
        }
        v2++;
    } while (v2 < a0->mUnk_0c);
}

void func_ov002_0210c520(void *a0, CFieldWildPokemon *a1) {
    if (a1 == 0 || a1->mUnk_1d8.mUnk_3b4 == 4) {
        return;
    }
    a1->func_v50(0);
    func_ov002_020febf0((CFieldWildPokemon *) a1, a1->func_v11(), 1);
    a1->func_v48(3);
    a1->mUnk_80c = 3;
    a1->mUnk_1d8.func_0204f3a8(4);
}

void func_ov002_0210c444(CCommuPokemonManage *a0, s32 a1, s32 a2) {
    u32 v1;
    CFieldWildPokemon *v2;
    u16 v3;
    s32 v4;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, (CActorManage *) &data_ov002_0212c590);
    v1 = 0;
    for (; v1 < a0->mUnk_0c; v1++) {
        v2 = (CFieldWildPokemon *) func_02012f54(&sp0);
        if (v2) {
            v3 = v2->mUnk_08;
            if (data_020b874c.mUnk_9bc[v3 / 3].mUnk_04 != 0) {
                a0->func_ov002_0210c978(a2, v2, v3);
                v4 = (data_020b874c.mUnk_c4.mUnk_04 & (1 << v3)) != 0;
                if (v4 != 0) {
                    func_ov002_0210c520(a0, v2);
                }
            }
            func_ov002_020fb5a0((CFieldWildPokemon *) v2, a1);
        }
    }
}

s32 CCommuPokemonManage::func_v8() {
    return (s32) new CCommuPokemon();
}

CCommuFieldState data_ov002_0212c4f4;
