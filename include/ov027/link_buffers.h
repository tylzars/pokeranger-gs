#pragma once

#include "System/types.h"

struct LinkBssDesc;

#ifdef __cplusplus
extern "C" {
#endif

struct LinkBssDesc *GetBeaconBuffer(void);
s32 GetBeaconGameInfoSize(void);
s32 GetConnectSsid(void);
s32 GetRecvBuffer(void);
s32 GetRecvBufferSize(void);
s32 GetSendBuffer(void);
s32 GetSendBufferSize(void);

#ifdef __cplusplus
}
#endif
