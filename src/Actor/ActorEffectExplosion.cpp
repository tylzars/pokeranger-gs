#include "Actor/ActorEffectKinds.h"

void CActorEffectExplosion::Update(s32 elapsedFrames) {
    CActorEffect::Update(elapsedFrames);
}

void CActorEffectExplosion::Draw() {
    CActorEffect::Draw();
}

s32 CActorEffectExplosion::StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration) {
    CActorEffect::StartEffect(startDuration, mainDuration, endDuration);
}

s32 CActorEffectExplosion::StopEffect(s32 endDuration) {
    CActorEffect::StopEffect(endDuration);
}

void CActorEffectExplosion::NopActorEffect() {}

CActorEffectExplosion::~CActorEffectExplosion() {}
