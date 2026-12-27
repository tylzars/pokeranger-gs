#pragma once

#include "ov004/code_02288a84_types.h"
#include "types.h"
#include "code_02275ab8.h"
#include "code_02068e10.h"
#include "internet_connection.h"
#include "code_022736a4.h"
#include "code_02275a28.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetApType(void);
s32 CopyApPostalCode(u8 *postalCode);
void SetSpecifiedApWithPostalCode(const u8 *ssid, const u8 *wepKey, s32 wepMode, const u8 *postalCode, s32 apType);
s32 InitUsbApSearch(UsbApResult *resultInfo, s32 omitFlag);
s32 UpdateUsbApSearch(void);
s32 DWC_Free(s32 name, void *ptr, s32 size);
s32 GetSslLowThreadPriority(void);

void DWC_ConnectInetAsync(void);
void ConnectSpecifiedApAsync(const u8 *ssid, const u8 *wepKey, s32 wepMode, const u8 *postalCode, s32 apType);
s32 DWC_CheckInet(void);
void DWC_ProcessInet(void);
s32 DWC_GetInetStatus(void);
void DWC_CleanupInet(void);
s32 DWC_CleanupInetAsync(void);
s32 IsInetLinkLost(void);
s32 DWC_GetLinkLevel(void);
BOOL ReportIfDisconnected(void);
BOOL StartServiceLocate(char *serviceCode, void *result);
s32 UpdateServiceLocate(void);

#ifdef __cplusplus
}
#endif
