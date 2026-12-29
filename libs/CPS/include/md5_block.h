#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_md5_block(CPSMd5Ctx *context, const u8 *block);

#ifdef __cplusplus
}
#endif
