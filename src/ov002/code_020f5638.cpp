#include "unk_plain_types.h"
#include "ov002/code_020f5544.h"
#include "main/code_02003060.h"
#include "ov002/code_020d1cec.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov003/code_020edb9c.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

s32 gTreasureEffectSeqArcs[7] = {0x1ee, 0x1f0, 0x1f1, 0x1ef, 0x1ec, 0x1ed, 0x1eb};

CFieldTargetObjectTreasureEffect::CFieldTargetObjectTreasureEffect() {}

void CFieldTargetObjectTreasureEffect::Update(s32 frames) {
    BOOL isAnimDone;

    CActor::Update(frames);
    isAnimDone = mAnimPlayer.mCommandPos == NULL;
    if (isAnimDone == FALSE) {
        return;
    }
    Disable();
}

s32 CFieldTargetObjectTreasureEffect::UpdateTargetObject(s32 frames) {
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::TurnOn(s32 kind) {
    CFieldContext *context;
    s32 volume;

    Enable();
    RestartAnim();
    SetAnim(0x20 << kind, 0);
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
