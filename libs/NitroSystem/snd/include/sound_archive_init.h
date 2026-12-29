#pragma once

#include "System/types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndArcInit(NNSSndArc *arc, void *filePath, void *heap, s32 symbolLoadFlag);

#ifdef __cplusplus
}
#endif
