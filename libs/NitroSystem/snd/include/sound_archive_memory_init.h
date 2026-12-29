#pragma once

#include "System/types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndArcInitOnMemory(NNSSndArc *arc, u8 *data);

#ifdef __cplusplus
}
#endif
