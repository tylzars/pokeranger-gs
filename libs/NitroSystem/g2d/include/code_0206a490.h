#pragma once

#include "types.h"
#include "code_02069ec0.h"
#include "code_0206a11c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *animCtrl);
void NNS_G2dBindAnimCtrl(struct NNSG2dAnimController *animCtrl, NNSG2dAnimSequenceData *animSequence);

#ifdef __cplusplus
}
#endif
