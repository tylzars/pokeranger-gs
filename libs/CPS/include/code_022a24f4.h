#pragma once

#include "types.h"
#include "tcp_ip_stack.h"
#include "code_022a1f1c.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void dt_syn(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);

#ifdef __cplusplus
}
#endif
