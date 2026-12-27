#pragma once

#include "types.h"

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif

u8 *ReadHttpsRecordsUntilBytesReceived(s32 *unreadCount, struct CPSSoc *connection);
void SkipHttpsReceivedBytes(u32 count, struct CPSSoc *connection);

#ifdef __cplusplus
}
#endif
