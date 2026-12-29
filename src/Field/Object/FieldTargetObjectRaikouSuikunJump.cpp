#include "Field/Object/FieldTargetObjectClumbleFloor.h"
#include "Field/FieldCollisionLists.h"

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
