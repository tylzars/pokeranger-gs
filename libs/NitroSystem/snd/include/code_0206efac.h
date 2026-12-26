#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

void BankDisposeCallback(s32 a0, s32 a1, NNSSndArc *a2, s32 a3);
void WaveArcDisposeCallback(s32 a0, s32 a1, NNSSndArc *a2, s32 a3);

#ifdef __cplusplus
}
#endif
