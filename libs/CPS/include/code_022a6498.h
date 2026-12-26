#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ComputeLabeledDigest16(u8 *a0, u8 *a1, HttpsState *a2);
void DeriveMasterSecret(HttpsState *a0);
void DeriveBytesAndInitKeyStreamStates(HttpsState *a0);
void rcv_client_key_exchange(HttpsState *a0, u8 *a1);

#ifdef __cplusplus
}
#endif
