#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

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
