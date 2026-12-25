#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void send_ether(u8 *header, u32 headerLength, void *body, u32 bodyLength, u32 addressTo, u16 type);

#ifdef __cplusplus
}
#endif
