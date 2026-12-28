#include "main/code_02051c24.h"
#include "main/code_0201071c.h"
#include "main/code_020023ac.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"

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
