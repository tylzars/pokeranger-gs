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
    CFieldContext *context;

    context = gFieldContext;
    if (context->GetPlayer(-1)->mRideKind == 0 && context->mStateId == 1) {
        CFieldTargetObject::func_v3();
    }
}

void CFieldTargetObjectRaikouJump::SetPlacementData(s32 kind, s32 value1, s32 value2, u16 value3, u16 value4,
                                                    u16 value5) {
    CFieldTargetObject::SetPlacementData(kind, value1, value2, value3, value4, value5);
    mAlpha = 0x16;
}

void CFieldTargetObjectSuikunJump::func_v3() {
    CFieldContext *context;

    context = gFieldContext;
    if (context->GetPlayer(-1)->mRideKind == 2 && context->mStateId == 1) {
        CFieldTargetObject::func_v3();
    }
}

void CFieldTargetObjectSuikunJump::SetPlacementData(s32 kind, s32 value1, s32 value2, u16 value3, u16 value4,
                                                    u16 value5) {
    CFieldTargetObject::SetPlacementData(kind, value1, value2, value3, value4, value5);
    mAlpha = 0x16;
}

CFieldTargetObjectRaikouJump::~CFieldTargetObjectRaikouJump() {}

CFieldTargetObjectSuikunJump::~CFieldTargetObjectSuikunJump() {}
