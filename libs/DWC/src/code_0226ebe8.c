#include "code_0226ebe8.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "types.h"
#include "code_0226f034.h"
#include "ssid_wep_decode.h"
void MakeUsbWepKey(const u8 *name, u8 *wepKey);

char gShopSsidPrefix[] = "NDWCSHAP";
void DecodeSsid(const u8 *ssid, u8 *decoded);

BOOL DWCi_AC_CheckNintendoShopAP(const u8 *ssid) {
    int compare;
    u8 decoded[24];
    DecodeSsid(ssid, decoded);
    compare = memcmp(decoded, gShopSsidPrefix, 8);
    if (compare == 0) {
        return TRUE;
    }
    return FALSE;
}

void DWCi_AC_GetNintendoShopWepKey(const u8 *ssid, u8 *wepKey) {
    u8 decoded[24];
    DecodeSsid(ssid, decoded);
    MakeShopWepKey(decoded, wepKey);
}

void DWCi_AC_GetPostalCode(const u8 *ssid, char *postalCode) {
    u8 decoded[24];
    DecodeSsid(ssid, decoded);
    if (memcmp(decoded, gShopSsidPrefix, 8) == 0) {
        MI_CpuCopy8(decoded + 8, postalCode, 10);
    }
}

BOOL DWCi_AC_CheckNintendoUsbAP(const u8 *ssid) {
    int compare;
    compare = memcmp(ssid, "NWCUSBAP", 8);
    if (compare == 0) {
        return 1;
    }
    return 0;
}

void DWCi_AC_GetNintendoUSBWepKey(const u8 *input, u8 *output) {
    MakeUsbWepKey(input + 0xc, output);
}

void DecodeSsid(const u8 *ssid, u8 *decoded) {
    u8 unused[3] = {'a', 'a', 'a'};
    u8 order[24] = {
        0x17, 0x14, 0x11, 0x0d, 0x0b, 6, 0x0f, 0x0e, 9, 0x15, 0x0c, 4,
        2,    1,    0x12, 0x10, 5,    3, 0x13, 0x0a, 7, 8,    0,    0x16,
    };
    s32 i;
    s32 previousIndex;
    s32 currentIndex;
    s32 secondXorIndex;
    u32 moving;
    u32 displaced;
    u8 *entry;

    DecodeBase64(ssid, decoded, 32, 24);
    for (i = 0; i < 24; i++) {
        decoded[i] ^= gAccessPointKeys.mSsidDecodeFirstXorKey[i];
    }
    for (i = 0; i < 24; i++) {
        previousIndex = (u8) i;
        currentIndex = previousIndex;
        moving = decoded[i];
        while (order[currentIndex] != 0xff) {
            entry = &order[currentIndex];
            currentIndex = order[currentIndex];
            displaced = decoded[currentIndex];
            decoded[order[previousIndex]] = moving;
            previousIndex = currentIndex;
            *entry = 0xff;
            moving = displaced;
        }
    }
    for (secondXorIndex = 0; secondXorIndex < 24; secondXorIndex++) {
        decoded[secondXorIndex] ^= gAccessPointKeys.mSsidDecodeSecondXorKey[secondXorIndex];
    }
}
