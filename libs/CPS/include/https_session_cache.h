#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReuseHttpsEntryBySessionId(HttpsState *httpsState);
void ReuseHttpsEntryByAddress(HttpsState *httpsState, s32 remoteIp, s32 remotePort);
void AddEntryOrReplaceLongestUnused(HttpsState *httpsState, s32 remoteIp, s32 remotePort);
s32 InvalidateHttpsEntry(HttpsState *httpsState);

#ifdef __cplusplus
}
#endif
