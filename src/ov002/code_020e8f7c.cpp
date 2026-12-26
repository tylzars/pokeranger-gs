#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"

void CFieldPokemonState::func_v2() {}

void Unkov002_020e8ef8::func_ov002_020e8f80(CFieldPokemon *a1) {
    CFieldEnemyPokemonState *v1;

    v1 = func_ov002_020e8fa8();
    if (!v1) {
        return;
    }
    v1->func_v0();
    a1->mUnk_804 = v1;
}

CFieldEnemyPokemonState *Unkov002_020e8ef8::func_ov002_020e8fa8() {
    s32 m = 1;
    CFieldEnemyPokemonState *v1 = 0;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (!(mUnk_00 & m)) {
            v1 = &mUnk_04[i];
            mUnk_00 |= m;
            break;
        }
        m <<= 1;
    }
    return v1;
}

CFieldEnemyPokemonState::CFieldEnemyPokemonState() {
    mUnk_08 = 0;
    mUnk_14 = 0;
}

void CFieldEnemyPokemonState::func_v0() {
    mUnk_14 = 0;
    mUnk_08 = 0;
    mUnk_18 = 0x1000;
    mUnk_28 = -1;
}

void CFieldEnemyPokemonState::func_v1(s32 a1, CFieldPokemon *a2) {}

void CFieldEnemyPokemonState::func_v3(CFieldContext *a1, CFieldPokemon *a2) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_1f14;
    if (v1 != 1 || (v2 = a1->mUnk_1f18) != 0) {
        return;
    }
    if (!a2->mUnk_04_0) {
        return;
    }
    if (a2->func_v38() == 0) {
        return;
    }
    a1->func_ov002_020da430();
    data_020bd32c.func_0205c4b0(0, (s16) a2->mUnk_85c);
    data_020bd32c.func_0205c4b0(1, 0);
    a1->mUnk_1f48->mUnk_18 = 1;
    a1->mUnk_1f48->func_ov002_021068a8(3, 1, 1, 0);
    data_020bd32c.func_0205daf4((data_020bd37c.func_0205f25c((u16) a2->mUnk_85c))->mUnk_2e, 1, 0);
    a2->func_ov002_020f7764(0x21f, 0xb4);
    data_020b617c.func_0202208c(4);
    data_ov002_021298b0.func_ov002_020ecc30(&a2->mUnk_824);
}

s32 CFieldPokemon::func_v38() {
    return (s8) mUnk_04_0;
}

void CFieldEnemyPokemonState::func_v4(CFieldContext *a1, CFieldPokemon *a2) {
    if (data_ov002_021298b0.mUnk_14 != &a2->mUnk_824) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

void CFieldEnemyPokemonState::func_v5(CFieldContext *a1, CFieldPokemon *a2) {
    if (data_ov002_021298b0.mUnk_14 != &a2->mUnk_824) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

void CFieldEnemyPokemonState::func_v7(s32 a1, CFieldPokemon *a2) {
    a2->func_ov002_020f9ff8();
}

void CFieldEnemyPokemonState::func_v8() {
    mUnk_14 = 0;
    mUnk_08 = 0;
    mUnk_10 = 0;
    mUnk_28 = -1;
}

void CFieldPokemonState::func_v6(CFieldActor *a1, s32 a2) {}

void CFieldPokemonState::func_v8() {}

void CFieldPokemonState::func_v7(s32 a1, CFieldPokemon *a2) {}

void CFieldPokemonState::func_v5(CFieldContext *a1, CFieldPokemon *a2) {}

void CFieldPokemonState::func_v4(CFieldContext *a1, CFieldPokemon *a2) {}

void CFieldPokemonState::func_v3(CFieldContext *a1, CFieldPokemon *a2) {}

void CFieldPokemonState::func_v0() {}
