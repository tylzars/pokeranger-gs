#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_sha1_block(Hash20Context *context, const u8 *block);

#ifdef __cplusplus
}
#endif
