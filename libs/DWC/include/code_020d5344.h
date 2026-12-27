#pragma once

#include "types.h"
#include "math_rand.h"
#include "code_020d2934.h"
#include "code_020d2f00.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetChildDataSize(u16 mode);
s32 IsAlone(void);
void ReceiveEndRequest(void);
void SeedRandomFromClock(MATHRandContext32 *rand);
void SetTransferError(void);

#ifdef __cplusplus
}
#endif
