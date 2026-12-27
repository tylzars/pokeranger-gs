#include "unk_plain_types.h"
#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

s32 data_ov002_02123c90[7] = {0x1ee, 0x1f0, 0x1f1, 0x1ef, 0x1ec, 0x1ed, 0x1eb};

CFieldTargetObjectTreasureEffect::CFieldTargetObjectTreasureEffect() {}

void CFieldTargetObjectTreasureEffect::func_v2(s32 a1) {
    s32 v1;

    CActor::func_v2(a1);
    v1 = mAnimPlayer.mCommandPos == 0;
    if (v1 == 0) {
        return;
    }
    Disable();
}

s32 CFieldTargetObjectTreasureEffect::UpdateTargetObject(s32 a1) {
    return 0;
}

extern s32 data_ov002_02123c90[];

s32 CFieldTargetObjectTreasureEffect::TurnOn(s32 a1) {
    CFieldContext *v1;
    s32 v2;

    Enable();
    RestartAnim();
    func_v5(0x20 << a1, 0);
    v1 = gFieldContext;
    v2 = v1->ComputeDistanceVolume(GetPosition(), 0x30, 0x60, 0x260);
    if (v2 > 0) {
        gSoundManager.StartSeqArcWithVolume(data_ov002_02123c90[a1], v2);
    }
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::TurnOff(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::ResetState(s32 a1) {
    return 0;
}

void CFieldTargetObjectTreasureEffect::UpdateFromCommuState(CFieldContext *a1, s32 a2, CCommuDataManager *a3) {}

void CFieldTargetObjectTreasureEffect::UpdateLocally(CFieldContext *a1, CCommuDataManager *a2) {}

s32 CFieldTargetObjectTreasureEffect::SetState(s32 a1, s32 a2) {
    return 0;
}

CFieldTargetObjectTreasureEffect::~CFieldTargetObjectTreasureEffect() {}
