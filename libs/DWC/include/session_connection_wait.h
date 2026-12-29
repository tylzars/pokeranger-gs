#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WaitSessionConnection(void);
void WaitSessionDisconnection(void);
void UpdateSessionStart(void);
s32 GetSessionMode(void);
s32 GetSessionUserGameInfoByte(void);

#ifdef __cplusplus
}
#endif
