#pragma once

#include "types.h"
#include "console_type_detection.h"
#include "code_02274d3c_types.h"
#include "socket_create.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *SOCLi_InitCommandPipe(OSMessage *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param);

#ifdef __cplusplus
}
#endif
