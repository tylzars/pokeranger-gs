#pragma once

#include "types.h"
#include "code_020d1600.h"
#include "code_020d2934.h"

#ifdef __cplusplus
extern "C" {
#endif

void WaitSessionConnection(void);
void WaitSessionDisconnection(void);
void UpdateSessionStart(void);
s32 GetSessionMode(void);
s32 func_ov027_020d2cc8(void);

#ifdef __cplusplus
}
#endif
