#pragma once

#include "System/types.h"

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif

u8 *ReadHttpsRecordsUntilBytesReceived(s32 *unreadCount, struct CPSSoc *connection);
void SkipHttpsReceivedBytes(u32 count, struct CPSSoc *connection);
void CPS_SetSsl(s32 useHttps);
void ReadBufferedHttpsRecord(struct CPSSoc *connection);
s32 ResetHttpsState(struct CPSSoc *connection);

#ifdef __cplusplus
}
#endif
