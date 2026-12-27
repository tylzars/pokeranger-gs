#pragma once

#include "types.h"
#include "code_02073038.h"

#ifdef __cplusplus
extern "C" {
#endif

void NopSystemInit(void);
s32 FindAsinIdx(s32 sineValue, s32 unused);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern const s16 FX_SinCosTable_[]; // sine and cosine, one pair per angle step
#ifdef __cplusplus
}
#endif
