#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseAndCheckItemListMessage(HttpsState *httpsState, u8 *cursor);
void ParseAnswerMessage(HttpsState *httpsState, u8 *cursor);

#ifdef __cplusplus
}
#endif
