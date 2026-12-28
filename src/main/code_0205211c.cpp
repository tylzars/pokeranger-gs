#include "unk_plain_types.h"
#include "main/code_0204f000.h"
#include "main/code_02000b98.h"
#include "main/code_0200fbcc.h"
#include "main/code_02003ca0.h"
#include "main/code_0205ea50.h"
#include "main/code_02053fac.h"
#include "main/code_02051c24.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "code_02074a94.h"
#include "code_02079c48.h"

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
