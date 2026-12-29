#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RunSetupBySendingOfferRecord(CPSSoc *connection);
s32 CPSi_SslConnect(CPSSoc *connection);

#ifdef __cplusplus
}
#endif
