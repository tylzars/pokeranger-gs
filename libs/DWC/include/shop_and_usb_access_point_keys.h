#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_AC_CheckNintendoShopAP(const u8 *ssid);
void DWCi_AC_GetNintendoShopWepKey(const u8 *ssid, u8 *wepKey);
void DWCi_AC_GetPostalCode(const u8 *ssid, char *postalCode);
BOOL DWCi_AC_CheckNintendoUsbAP(const u8 *ssid);
void DWCi_AC_GetNintendoUSBWepKey(const u8 *input, u8 *output);
void DecodeSsid(const u8 *ssid, u8 *decoded);

#ifdef __cplusplus
}
#endif
