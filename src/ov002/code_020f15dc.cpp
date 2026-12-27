#include "ov002/code_020f09e0.h"

CFieldTargetObjectClumbleFloor::CFieldTargetObjectClumbleFloor() : mStandFrames(0) {}

s32 CFieldTargetObjectClumbleFloor::UpdateTargetObject(s32 frames) {
    CFieldTargetObject::UpdateTargetObject(frames);
}

void CFieldTargetObjectClumbleFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                          CCommuDataManager *commuData) {}
