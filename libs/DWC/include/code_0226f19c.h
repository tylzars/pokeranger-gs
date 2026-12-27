#pragma once

#include "types.h"

struct UsbApSearchGlobals;

#ifdef __cplusplus
extern "C" {
#endif

void FinishUsbApScanWait(void);
void ReleaseUsbApSearch(void);
void DWC_Auth_SetCustomNas(char *nasAddress);
char *GetAuthNasUrl(void);

#ifdef __cplusplus
}
#endif
