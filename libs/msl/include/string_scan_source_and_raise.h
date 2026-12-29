#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

int ScanStringSourceOp(void *context, int character, int operation);
s32 raise(s32 signalNumber);

#ifdef __cplusplus
}
#endif
