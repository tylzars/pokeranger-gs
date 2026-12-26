#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReuseHttpsEntryBySessionId(HttpsState *a0);
void ReuseHttpsEntryByAddress(HttpsState *a0, s32 a1, s32 a2);
void AddEntryOrReplaceLongestUnused(HttpsState *a0, s32 a1, s32 a2);
s32 InvalidateHttpsEntry(HttpsState *a0);

#ifdef __cplusplus
}
#endif
