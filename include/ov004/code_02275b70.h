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
s32 CopyApPostalCode(u8 *a0);
s32 SetSpecifiedApWithPostalCode(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 InitUsbApSearch(UsbApResult *a0, s32 a1);
s32 UpdateUsbApSearch(void);
s32 DWC_Free(s32 name, void *ptr, s32 size);
s32 GetSslLowThreadPriority(void);

void func_ov004_02275bc0(void);
void func_ov004_02275c74(s32 ssid, s32 wepKey, s32 wepMode, s32 postalCode, s32 apType);
s32 func_ov004_02275cd0(void);
void func_ov004_02275d28(void);
s32 func_ov004_02275e44(void);
void func_ov004_02276018(void);
s32 func_ov004_022760a4(void);
s32 func_ov004_02276168(void);
s32 func_ov004_02276194(void);
BOOL ReportIfDisconnected(void);
BOOL StartServiceLocate(char *serviceCode, void *result);
s32 UpdateServiceLocate(void);

#ifdef __cplusplus
}
#endif
