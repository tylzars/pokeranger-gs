#pragma once

#include "types.h"

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif

void SendOneByteRecordAndMessageDigests(struct CPSSoc *connection);

#ifdef __cplusplus
}
#endif
