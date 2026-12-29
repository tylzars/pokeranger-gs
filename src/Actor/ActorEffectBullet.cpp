#include "Actor/ActorEffectKinds.h"
#include "processor_copy_and_fill_loops.h"

void CActorEffectBullet::Update(s32 elapsedFrames) {
    CActorEffect::Update(elapsedFrames);
}

void CActorEffectBullet::Draw() {
    CActorEffect::Draw();
}

s32 CActorEffectBullet::StartEffect(s32 startDuration, s32 mainDuration, s32 endDuration) {
    CActorEffect::StartEffect(startDuration, mainDuration, endDuration);
}

s32 CActorEffectBullet::StopEffect(s32 endDuration) {
    CActorEffect::StopEffect(endDuration);
}

void CActorEffectBullet::SetMotionParamsTwin(void *params) {
    MIi_CpuCopyFast(params, &mMotionParams, 0x20);
}
