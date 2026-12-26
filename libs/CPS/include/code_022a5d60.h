#pragma once

#include "types.h"
#include "code_0208105c.h"
#include "code_02085554.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseAndCheckItemListMessage(HttpsState *a0, u8 *a1);
void ParseAnswerMessage(HttpsState *a0, u8 *a1);

#ifdef __cplusplus
}
#endif
