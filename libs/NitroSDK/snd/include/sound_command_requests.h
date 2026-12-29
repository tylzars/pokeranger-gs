#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetTrackVolume(int playerNo, u32 trackBitMask, int volume);

#ifdef __cplusplus
}
#endif
