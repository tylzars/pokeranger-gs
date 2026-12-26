#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ComputeLabeledMessageDigest16(HttpsState *a0, u8 *a1, u32 a2);
void ComputeLabeledMessageDigest20(HttpsState *a0, u8 *a1, u32 a2);
void CheckMessageDigestsAndSetState(HttpsState *a0, u8 *a1);
void IncrementBigEndianBytes(u8 *a0);
s32 XorReceivedBytesWithKeyStream(HttpsState *a0, u8 *a1, s32 a2);
s32 XorReceivedRecordWithKeyStreamAndCheckDigest(HttpsState *a0, u8 *a1);
s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *a0, u8 *a1);

#ifdef __cplusplus
}
#endif
