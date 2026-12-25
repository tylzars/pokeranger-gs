#pragma once

#include "types.h"
#include "tcp_ip_stack.h"
#include "code_022a1f1c.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
#include "code_0229f9f4.h"

// Values of CPSSoc.mBlockType: what the thread of the socket sleeps for (0 when it is not sleeping): the connection to
// be made, received TCP data, or a received datagram.
enum {
    SOCKET_BLOCK_NONE = 0,
    SOCKET_BLOCK_CONNECT = 1,
    SOCKET_BLOCK_TCP_DATA = 2,
    SOCKET_BLOCK_DATAGRAM = 3,
};

#ifdef __cplusplus
extern "C" {
#endif

void dt_rst(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

#ifdef __cplusplus
}
#endif
