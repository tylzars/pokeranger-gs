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

CActor *CCommuPokemonManage::func_v8() {
    return new CCommuPokemon();
}
