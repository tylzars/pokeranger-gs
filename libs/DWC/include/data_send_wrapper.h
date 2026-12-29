#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhSendDataWrapper(void *data, u16 size, s32 port, void *sendCallback);

#ifdef __cplusplus
}
#endif
