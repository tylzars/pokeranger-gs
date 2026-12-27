#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhSendDataWrapper(void *data, s32 size, s32 port, s32 sendCallback);

#ifdef __cplusplus
}
#endif
