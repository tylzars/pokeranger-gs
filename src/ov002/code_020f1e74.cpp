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
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"

void CFieldTargetObjectRaikouJump::Draw() {
    CFieldContext *context;

    context = gFieldContext;
    if (context->GetPlayer(-1)->mRideKind == PLAYER_RIDE_RAIKOU && context->mStateId == 1) {
        CFieldTargetObject::Draw();
    }
}

void CFieldTargetObjectRaikouJump::SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2,
                                                    u16 placementValue3, u16 placementValue4, u16 placementValue5) {
    CFieldTargetObject::SetPlacementData(kind, placementValue1, placementValue2, placementValue3, placementValue4,
                                         placementValue5);
    mAlpha = 0x16;
}

void CFieldTargetObjectSuikunJump::Draw() {
    CFieldContext *context;

    context = gFieldContext;
    if (context->GetPlayer(-1)->mRideKind == PLAYER_RIDE_SUIKUN && context->mStateId == 1) {
        CFieldTargetObject::Draw();
    }
}

void CFieldTargetObjectSuikunJump::SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2,
                                                    u16 placementValue3, u16 placementValue4, u16 placementValue5) {
    CFieldTargetObject::SetPlacementData(kind, placementValue1, placementValue2, placementValue3, placementValue4,
                                         placementValue5);
    mAlpha = 0x16;
}

CFieldTargetObjectRaikouJump::~CFieldTargetObjectRaikouJump() {}

CFieldTargetObjectSuikunJump::~CFieldTargetObjectSuikunJump() {}
