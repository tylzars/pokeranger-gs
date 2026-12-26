#pragma once

#include "types.h"
#include "code_0208105c.h"
#include "code_02085554.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseAndCheckItemListMessage(HttpsState *httpsState, u8 *cursor);
void ParseAnswerMessage(HttpsState *httpsState, u8 *cursor);

#ifdef __cplusplus
}
#endif
