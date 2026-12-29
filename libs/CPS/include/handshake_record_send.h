#pragma once

#include "System/types.h"

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 gNoCertificateAlert[];

void SendOneByteRecordAndMessageDigests(struct CPSSoc *connection);
void SendOfferRecord(CPSSoc *connection);
void send_client_key_exchange(CPSSoc *connection);

#ifdef __cplusplus
}
#endif
