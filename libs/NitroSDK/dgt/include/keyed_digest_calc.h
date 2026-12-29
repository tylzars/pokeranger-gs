#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void DGT_Hash2CalcHmac(s32 digest, s32 binPtr, s32 binLen, s32 keyPtr, s32 keyLen);

#ifdef __cplusplus
}
#endif
