#include "code_0226ebe8.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"

extern u8 gNintendoUsbApSsid[9];
extern u8 gShopSsidPrefix[9];
void func_ov004_0226ecc8(const u8 *ssid, u8 *decoded);
void MakeShopWepKey(const u8 *decoded, u8 *wepKey);

BOOL DWCi_AC_CheckNintendoShopAP(const u8 *ssid) {
    int compare;
    u8 decoded[24];
    func_ov004_0226ecc8(ssid, decoded);
    compare = memcmp(decoded, gShopSsidPrefix, 8);
    if (compare == 0) {
        return 1;
    }
    return 0;
}

void DWCi_AC_GetNintendoShopWepKey(const u8 *ssid, u8 *wepKey) {
    u8 decoded[24];
    func_ov004_0226ecc8(ssid, decoded);
    MakeShopWepKey(decoded, wepKey);
}

void DWCi_AC_GetPostalCode(const u8 *ssid, char *postalCode) {
    u8 decoded[24];
    func_ov004_0226ecc8(ssid, decoded);
    if (memcmp(decoded, gShopSsidPrefix, 8) == 0) {
        MI_CpuCopy8(decoded + 8, postalCode, 10);
    }
}

BOOL DWCi_AC_CheckNintendoUsbAP(const u8 *ssid) {
    int compare;
    compare = memcmp(ssid, gNintendoUsbApSsid, 8);
    if (compare == 0) {
        return 1;
    }
    return 0;
}
