#include "ov002/code_020f09e0.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

CFieldTargetObjectClumbleFloor::CFieldTargetObjectClumbleFloor() : mStandFrames(0) {}

s32 CFieldTargetObjectClumbleFloor::UpdateTargetObject(s32 frames) {
    CFieldTargetObject::UpdateTargetObject(frames);
}

void CFieldTargetObjectClumbleFloor::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                          CCommuDataManager *commuData) {}
