#include "unk_plain_types.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_02055f40.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200fbcc.h"
#include "main/code_02000b98.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021006d4.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "ov002/code_020d4140.h"

extern "C" s32 func_ov002_020f88ac(...);

void CFieldWildPokemon::func_v64(s32 a1) {
    func_v48(9);
    func_02010968(a1);
    mUnk_bb4 = a1;
    mUnk_bac = 0;
    mUnk_bb0 = 0;
}

CFieldPokemonScriptManage::CFieldPokemonScriptManage() : mUnk_04(0) {}

CFieldPokemonScriptManage::~CFieldPokemonScriptManage() {
    func_ov002_020ffbe0(this);
}

void func_ov002_020ffb2c(CFieldPokemonScriptManage *a0) {
    struct UnkStruct_020ffbc8 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1) {
        delete[] v1;
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = new UnkStruct_020ffbc8[0x14];
    v2 = 0;
    do {
        a0->mUnk_04[v2].mUnk_00 = 0;
        v2++;
    } while (v2 < 0x14);
}

UnkStruct_020ffbc8::~UnkStruct_020ffbc8() {}

UnkStruct_020ffbc8::UnkStruct_020ffbc8() {}

s32 func_ov002_020ffbe0(CFieldPokemonScriptManage *a0) {
    s32 v1;
    struct UnkStruct_020ffbc8 *v2;
    s32 v3;
    struct UnkStruct_020ffbc8 *v4;
    s32 v5;
    struct UnkStruct_020ffbc8 *v6;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 0x14; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
                v3 = 1;
                v4 = &a0->mUnk_04[v1];
                v5 = v4->mUnk_04.mUnk_14;
                if (v5 != 5 && v5 != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    v4->mUnk_04.func_02002150();
                }
            }
        }
        v6 = a0->mUnk_04;
        if (v6) {
            delete[] v6;
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

static inline BOOL isFree020ffc84(struct UnkStruct_020ffbc8 *e) {
    BOOL r = TRUE;
    if (e->mUnk_04.mUnk_14 != 5 && e->mUnk_04.mUnk_14 != 0) {
        r = FALSE;
    }
    return r;
}
s32 func_ov002_020ffc84(CFieldPokemonScriptManage *a0, s32 a1, s32 a2) {
    if (a0->mUnk_04[a1].mUnk_00 != 0) {
        struct UnkStruct_020ffbc8 *e = &a0->mUnk_04[a1];
        if (!isFree020ffc84(e)) {
            return 0;
        }
        e->mUnk_04.func_02002150();
        a0->mUnk_04[a1].mUnk_00 = 0;
    }
    if (data_020aa2d4->func_v0(&a0->mUnk_04[a1].mUnk_04, a2, 0, 0) != 0) {
        a0->mUnk_04[a1].mUnk_00 = 1;
        return 1;
    }
    return 0;
}

struct Unk02021700B *func_ov002_020ffd3c(struct Unkov002_020ffd3c *a0, s32 a1) {
    struct Unkov002_020ffd3cB *v1;
    struct Unkov002_020ffd3cB *v2;

    v1 = a0->mUnk_04;
    v2 = &v1[a1 - 0x411];
    if (v1[a1 - 0x411].mUnk_00 == 0) {
        return 0;
    }
    return (struct Unk02021700B *) func_02021700((CScriptData *) v2->mUnk_04);
}

void CFieldWildPokemonManage::func_v3() {
    u32 v1;
    CFieldWildPokemon *v2;

    CFieldActorManage::func_v3();
    if (!mUnk_08) {
        return;
    }
    v1 = 0;
    for (; v1 < mUnk_04; v1++) {
        v2 = (CFieldWildPokemon *) mUnk_08[v1];
        if (v2 && v2->mUnk_04_0 != 0) {
            v2->mUnk_c08.func_v12();
        }
    }
}

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}

CFieldWildPokemonManage data_ov002_0212992c;
