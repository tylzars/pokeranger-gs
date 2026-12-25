#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_AC_CheckNintendoShopAP(const u8 *ssid);
void DWCi_AC_GetNintendoShopWepKey(const u8 *ssid, u8 *wepKey);
void DWCi_AC_GetPostalCode(const u8 *ssid, char *postalCode);
BOOL DWCi_AC_CheckNintendoUsbAP(const u8 *ssid);

#ifdef __cplusplus
}
#endif
