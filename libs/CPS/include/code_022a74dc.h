#pragma once

#include "types.h"

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 gNoCertificateAlert[];

void SendOneByteRecordAndMessageDigests(struct CPSSoc *connection);

#ifdef __cplusplus
}
#endif
