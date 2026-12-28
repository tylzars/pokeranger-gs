#include "ov002/code_020f162c.h"
#include "main/code_020422a4.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

void CFieldTargetObjectRaikouJump::Draw() {
    CFieldContext *context;

    context = gFieldContext;
    if (context->GetPlayer(-1)->mRideKind == PLAYER_RIDE_RAIKOU && context->mStateId == FIELD_STATE_NORMAL) {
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
    if (context->GetPlayer(-1)->mRideKind == PLAYER_RIDE_SUIKUN && context->mStateId == FIELD_STATE_NORMAL) {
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
