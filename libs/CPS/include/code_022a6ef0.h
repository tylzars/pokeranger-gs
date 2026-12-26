#pragma once

#include "types.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gRandomByteStateMixed;

void UpdateMessageHashes(HttpsState *httpsState, u8 *bytes, s32 byteCount);
void ProcessHttpsRecord(HttpsState *httpsState, u8 *recordArg);
u8 ReadHttpsRecordAndSetState(CPSSoc *connection);
void FillNonzeroRandomBytes(u8 *a0, s32 a1);

#ifdef __cplusplus
}
#endif
