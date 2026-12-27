#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ComputeLabeledDigest16(u8 *digest, u8 *label, HttpsState *httpsState);
void DeriveMasterSecret(HttpsState *httpsState);
void DeriveBytesAndInitKeyStreamStates(HttpsState *httpsState);
void rcv_client_key_exchange(HttpsState *httpsState, u8 *encryptedSecret);

#ifdef __cplusplus
}
#endif
