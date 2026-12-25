#pragma once

#include "types.h"

#define IP_BROADCAST_ADDRESS 0xffffffff

#ifdef __cplusplus
extern "C" {
#endif

BOOL dhcp_discover_server(void);

#ifdef __cplusplus
}
#endif
