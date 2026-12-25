#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206e820.h"
#include "code_0206f00c.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
void NNSi_SndFaderInit(NNSSndFader *fader);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

#ifdef __cplusplus
}
#endif
