#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 ReadExactReceivedBytes(u8 *dest, s32 count, CPSSoc *connection);

#ifdef __cplusplus
}
#endif
