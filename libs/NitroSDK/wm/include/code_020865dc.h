#pragma once

#include "types.h"
#include "code_02086c98.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode);
int WM_StepDataSharing(WMDataSharing *dsInfo, void *sendData, void *receiveData);

#ifdef __cplusplus
}
#endif
