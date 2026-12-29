#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"
#include "animation_controller_tick.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *animCtrl);
void NNS_G2dBindAnimCtrl(struct NNSG2dAnimController *animCtrl, NNSG2dAnimSequenceData *animSequence);

#ifdef __cplusplus
}
#endif
