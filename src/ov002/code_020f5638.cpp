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

s32 gTreasureEffectSeqArcs[7] = {0x1ee, 0x1f0, 0x1f1, 0x1ef, 0x1ec, 0x1ed, 0x1eb};

CFieldTargetObjectTreasureEffect::CFieldTargetObjectTreasureEffect() {}

void CFieldTargetObjectTreasureEffect::func_v2(s32 frames) {
    BOOL isAnimDone;

    CActor::func_v2(frames);
    isAnimDone = mAnimPlayer.mCommandPos == NULL;
    if (isAnimDone == FALSE) {
        return;
    }
    Disable();
}

s32 CFieldTargetObjectTreasureEffect::UpdateTargetObject(s32 frames) {
    return 0;
}

extern s32 gTreasureEffectSeqArcs[];

s32 CFieldTargetObjectTreasureEffect::TurnOn(s32 kind) {
    CFieldContext *context;
    s32 volume;

    Enable();
    RestartAnim();
    func_v5(0x20 << kind, 0);
    context = gFieldContext;
    volume = context->ComputeDistanceVolume(GetPosition(), 0x30, 0x60, 0x260);
    if (volume > 0) {
        gSoundManager.StartSeqArcWithVolume(gTreasureEffectSeqArcs[kind], volume);
    }
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::TurnOff(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::ResetState(s32 seqArcIndex) {
    return 0;
}

void CFieldTargetObjectTreasureEffect::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                            CCommuDataManager *commuData) {}

void CFieldTargetObjectTreasureEffect::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {}

s32 CFieldTargetObjectTreasureEffect::SetState(s32 newState, s32 seqArcIndex) {
    return 0;
}

CFieldTargetObjectTreasureEffect::~CFieldTargetObjectTreasureEffect() {}
