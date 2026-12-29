#include "Field/Object/FieldTargetObjectSwitches.h"

CFieldTargetObjectBossZone::CFieldTargetObjectBossZone() {}

void CFieldTargetObjectBossZone::Update(s32 frames) {
    CActor::Update(frames);
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

s32 CFieldTargetObjectBossZone::UpdateTargetObject(s32 frames) {
    return 0;
}

s32 CFieldTargetObjectBossZone::TurnOn(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectBossZone::TurnOff(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectBossZone::ResetState(s32 seqArcIndex) {
    return 0;
}

void CFieldTargetObjectBossZone::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                      CCommuDataManager *commuData) {}

void CFieldTargetObjectBossZone::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {}

CFieldTargetObjectBossZone::~CFieldTargetObjectBossZone() {}
