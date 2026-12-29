#pragma once

#include "md5_reset_and_update.h"

#ifdef __cplusplus
extern "C" {
#endif

void DGT_Hash1GetDigest_R(void *digest, DGTHash1Context *ctx);

#ifdef __cplusplus
}
#endif
