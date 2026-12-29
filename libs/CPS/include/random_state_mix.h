#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MixBytesIntoRandomState(void *bytes, u32 byteCount);

#ifdef __cplusplus
}
#endif
