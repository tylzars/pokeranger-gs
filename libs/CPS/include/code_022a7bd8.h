#pragma once

#include "types.h"

struct Unkov004_022a6e84;
struct Unkov004_022a7bd8Y;

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadHttpsRecordsUntilBytesReceived(s32 *a0, struct Unkov004_022a7bd8Y *a1);
void SkipHttpsReceivedBytes(u32 a0, struct Unkov004_022a6e84 *a1);

#ifdef __cplusplus
}
#endif
