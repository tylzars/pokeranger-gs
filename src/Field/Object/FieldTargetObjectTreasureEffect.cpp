#include "Field/Object/FieldTargetObjectFalls.h"
#include "Field/CaptureToFieldCreator.h"
#include "actor_anims.h"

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
    SetAnim(TREASURE_ANIM_FIELD_MOVE_0 << kind, 0);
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
