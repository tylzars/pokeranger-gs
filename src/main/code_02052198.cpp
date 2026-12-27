#include "main/code_02051c24.h"
#include "main/code_0201071c.h"

void CActorEffectDirect::Update(s32 elapsedFrames) {
    CActorEffect::Update(elapsedFrames);
}

void CActorEffectDirect::Draw() {
    CActorEffect::Draw();
}

s32 CActorEffectDirect::StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration) {
    CActorEffect::StartEffect(startDuration, mainDuration, endDuration);
}

s32 CActorEffectDirect::StopEffect(s32 endDuration) {
    CActorEffect::StopEffect(endDuration);
}

void CActorEffectDirect::func_v28() {}

CActorEffectDirect::~CActorEffectDirect() {}
