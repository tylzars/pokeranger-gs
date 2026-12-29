#pragma once

#include "socket_and_https_types.h"
#include "System/types.h"
#include "os.h"
#include "nitro_wifi_socket.h"

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_FreeCommandPipe(SOCLiSocketCommandPipe *pipe);

u8 *SOCLi_InitCommandPipe(OSMessage *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param);

#ifdef __cplusplus
}
#endif
