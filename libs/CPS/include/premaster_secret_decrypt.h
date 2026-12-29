#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void decrypt_premaster_secret(u8 *secret, u8 *encrypted, CPSPrivateKey *privateKey);

#ifdef __cplusplus
}
#endif
