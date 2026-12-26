#include "unk_plain_types.h"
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
    UnkS32x2 sp0;

    func_v9(a1, a2);
    mUnk_bac = a1;
    mUnk_bb0 = a2;
    ((this))->func_02010668(p6, 0);
    func_v6();
    func_v5(a7, 0);
    ((this))->func_02010968(a3);
    mUnk_bb6 = mUnk_124;
    sp0.mUnk_00 = a4;
    sp0.mUnk_04 = a5;
    func_v37(&sp0, 0x10000);
}

void CCommuPokemon::func_v48(s32 a1) {
    ((CFieldWildPokemon *) ((this)))->CFieldWildPokemon::func_v48(a1);
}

void CCommuPokemon::func_v12(struct Unk020031ac *a1, s32 a2) {
    CFieldWildPokemon::func_v12(a1, a2);
    mUnk_bb8 = a2;
    func_02010a04(1, 0);
}

void CCommuPokemon::func_v50(s32 a1) {
    ((CFieldWildPokemon *) this)->CFieldWildPokemon::func_v50(a1);
    mUnk_1024 = 0x81;
    mUnk_1026 = a1;
}

void CCommuPokemon::func_v51(s32 a1) {
    ((CFieldWildPokemon *) this)->CFieldWildPokemon::func_v51(a1);
    mUnk_1024 = 0x93;
}

void CCommuPokemon::func_v49(Unk020031ac *a1, s32 a2) {
    ((CFieldWildPokemon *) ((this)))->CFieldWildPokemon::func_v49(a1, a2);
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

void func_ov002_0210c520(void *a0, CFieldWildPokemon *a1);
