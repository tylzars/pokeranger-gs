#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseOfferMessageWithThreeByteValues(HttpsState *httpsState, u8 *message);

#ifdef __cplusplus
}
#endif
