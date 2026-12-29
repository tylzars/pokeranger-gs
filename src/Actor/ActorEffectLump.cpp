#include "Actor/ActorEffectKinds.h"

void CActorEffectLump::Update(s32 elapsedFrames) {
    CActorEffect::Update(elapsedFrames);
}

void CActorEffectLump::Draw() {
    CActorEffect::Draw();
}

s32 CActorEffectLump::StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration) {
    CActorEffect::StartEffect(startDuration, mainDuration, endDuration);
}

s32 CActorEffectLump::StopEffect(s32 endDuration) {
    CActorEffect::StopEffect(endDuration);
}

CActorEffectLump::~CActorEffectLump() {}
