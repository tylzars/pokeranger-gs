#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_SndArcGetFileAddress(u32 fileId);
void NNS_SndArcSetFileAddress(u32 fileId, void *address);

#ifdef __cplusplus
}
#endif
