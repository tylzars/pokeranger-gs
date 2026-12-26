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

void CFieldTargetObjectRaikouJump::func_v3() {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1->func_v11(-1)->mUnk_83c == 0 && v1->mUnk_1f14 == 1) {
        CFieldTargetObject::func_v3();
    }
}

void CFieldTargetObjectRaikouJump::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_13c = 0x16;
}

void CFieldTargetObjectSuikunJump::func_v3() {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1->func_v11(-1)->mUnk_83c == 2 && v1->mUnk_1f14 == 1) {
        CFieldTargetObject::func_v3();
    }
}

void CFieldTargetObjectSuikunJump::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_13c = 0x16;
}

CFieldTargetObjectRaikouJump::~CFieldTargetObjectRaikouJump() {}

CFieldTargetObjectSuikunJump::~CFieldTargetObjectSuikunJump() {}
