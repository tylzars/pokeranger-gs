#pragma once

#include "System/types.h"
#include "console_type_detection.h"
#include "socket_and_https_types.h"
#include "socket_create.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *SOCLi_InitCommandPipe(OSMessage *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param);

#ifdef __cplusplus
}
#endif
