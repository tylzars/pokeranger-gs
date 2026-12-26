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

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void CFieldPokemonState::func_v2() {}

void func_ov002_020e8f80(struct Unkov002_020e8ef8 *a0, struct Unk020bd31c *a1) {
    CFieldEnemyPokemonState *v1;

    v1 = func_ov002_020e8fa8(a0);
    if (!v1) {
        return;
    }
    v1->func_v0();
    a1->mUnk_804 = (struct Unk01ff8050B **) v1;
}

CFieldEnemyPokemonState *func_ov002_020e8fa8(struct Unkov002_020e8ef8 *a0) {
    s32 m = 1;
    CFieldEnemyPokemonState *v1 = 0;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (!(a0->mUnk_00 & m)) {
            v1 = &a0->mUnk_04[i];
            a0->mUnk_00 |= m;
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

void CFieldEnemyPokemonState::func_v1(s32 a1, void *a2) {}
