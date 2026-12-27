#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ComputeLabeledMessageDigest16(HttpsState *httpsState, u8 *digest, u32 fromOtherSide);
void ComputeLabeledMessageDigest20(HttpsState *httpsState, u8 *digest, u32 fromOtherSide);
void CheckMessageDigestsAndSetState(HttpsState *httpsState, u8 *receivedDigests);
void IncrementBigEndianBytes(u8 *bytes);
s32 XorReceivedBytesWithKeyStream(HttpsState *httpsState, u8 *bytes, s32 count);
s32 XorReceivedRecordWithKeyStreamAndCheckDigest(HttpsState *httpsState, u8 *record);
s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *httpsState, u8 *record);

#ifdef __cplusplus
}
#endif
