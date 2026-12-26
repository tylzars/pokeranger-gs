#pragma once

#include "types.h"


#ifdef __cplusplus
extern "C" {
#endif

void decrypt_premaster_secret(u8 *a0, u8 *a1, CPSPrivateKey *a2);

#ifdef __cplusplus
}
#endif
