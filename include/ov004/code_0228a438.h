#pragma once

#include "types.h"

#define JB3_ID_SSID 0

#define JB3_ID_WEP_KEY 1

#define JB3_ID_IP_ADDRESS 4

#define JB3_ID_NETMASK 5

#define JB3_ID_GATEWAY 6

#define JB3_ID_DNS_FIRST 9

#define JB3_ID_DNS_SECOND 10

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsJb3ListIdEnabled(u32 listId);

#ifdef __cplusplus
}
#endif
