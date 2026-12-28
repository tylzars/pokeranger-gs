#include "types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ef150.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0205f000.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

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
