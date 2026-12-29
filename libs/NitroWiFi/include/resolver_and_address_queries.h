#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_GetHostID(void);

#ifdef __cplusplus
}
#endif

enum {
    SOCKET_STATE_CLOSED = 0,
    SOCKET_STATE_LISTENING = 1,
    SOCKET_STATE_SYN_SENT = 2,
    SOCKET_STATE_SYN_RECEIVED = 3,
    SOCKET_STATE_ESTABLISHED = 4,
    SOCKET_STATE_LAST_ACK = 6,
    SOCKET_STATE_FIN_SENT = 7,
    SOCKET_STATE_FIN_ACKED = 8,
    SOCKET_STATE_CLOSING = 9,
    SOCKET_STATE_DATAGRAM = 10,
    SOCKET_STATE_PING = 11,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_InetAtoH(const char *hostname);
s32 SOCL_SetResolver(u32 firstDns, u32 secondDns);
u32 SOCL_GetStatus(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
