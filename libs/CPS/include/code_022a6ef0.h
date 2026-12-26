#pragma once

#include "types.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gRandomByteStateMixed;

void UpdateMessageHashes(HttpsState *a0, u8 *a1, s32 a2);
void ProcessHttpsRecord(HttpsState *a0, u8 *a1);
u8 ReadHttpsRecordAndSetState(CPSSoc *a0);
void FillNonzeroRandomBytes(u8 *a0, s32 a1);

#ifdef __cplusplus
}
#endif
