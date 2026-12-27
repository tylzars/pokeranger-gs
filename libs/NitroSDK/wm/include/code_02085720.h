#pragma once

#include "types.h"
#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_Enable(WirelessMessageCallback callback);
s32 SendWmEnableRequest(s32 (*callback)(...), s32 flags);

#ifdef __cplusplus
}
#endif
