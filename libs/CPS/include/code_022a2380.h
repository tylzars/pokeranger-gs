#pragma once

#include "types.h"
#include "code_022a1f1c.h"
#include "tcp_ip_stack.h"
#include "code_020788a0.h"
#include "code_02274d3c_types.h"
#include "code_0229f9f4.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a2380(IpHeader *a0, TcpHeader *a1, CPSSoc *a2);
BOOL func_ov004_022a246c(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);

#ifdef __cplusplus
}
#endif
