#include "ov004/code_022752ec_ov004.h"
#include "ov004/code_020808dc.h"
#include "types.h"
#include "code_02274288.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02079d64.h"
#include "code_02078934.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "code_02080800.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02080988.h"

const u8 DWCi_util_wifiid_exctable[8] = {1, 2, 0, 4, 3, 5, 6, 7};
const u8 DWCi_util_wifiid_ttable[16] = {5, 9, 1, 0xe, 0xc, 2, 0xa, 0, 0xb, 0xd, 3, 4, 8, 6, 0xf, 7};

u64 DWCi_Util_WiFiId_scrambleUid(u16 rand, u32 mac, u8 vend, u8 mainunit) {
    union {
        u64 bits;
        u8 bytes[8];
    } value;
    u8 copy[8];
    s32 byteIndex;
    u8 *valueByte;
    u8 *copyByte;
    const u8 *order;

    value.bits = (((u64) rand & 0xffff) << 27) |
                 ((((u64) mac & 0xffffff) << 3) | (((u64) mainunit & 3) | (((u64) vend & 1) << 2)));
    valueByte = value.bytes;
    for (byteIndex = 0; byteIndex < 6; byteIndex++) {
        *valueByte ^= 0xd6;
        valueByte++;
    }
    byteIndex = 0;
    valueByte = value.bytes;
    for (; byteIndex < 5; byteIndex++) {
        *valueByte =
            (DWCi_util_wifiid_ttable[(*valueByte >> 4) & 0xf] << 4) | DWCi_util_wifiid_ttable[*valueByte & 0xf];
        valueByte++;
    }
    MI_CpuCopy8(value.bytes, copy, 8);
    byteIndex = 0;
    copyByte = copy;
    order = DWCi_util_wifiid_exctable;
    for (; byteIndex < 5; byteIndex++) {
        value.bytes[*order] = *copyByte;
        copyByte++;
        order++;
    }
    value.bytes[7] = 0;
    value.bytes[6] = 0;
    value.bytes[5] &= 7;
    value.bits <<= 1;
    value.bytes[0] |= (value.bytes[5] >> 3) & 1;
    valueByte = value.bytes;
    for (byteIndex = 0; byteIndex < 6; byteIndex++) {
        *valueByte ^= 0x67;
        valueByte++;
    }
    value.bytes[7] = 0;
    value.bytes[6] = 0;
    value.bytes[5] &= 7;
    return value.bits;
}

BOOL DWCi_AUTH_GetNewWiFiInfo(DWCWiFiInfo *info) {
    u8 vendor;
    u32 macLow;
    u8 mac[6];
    RTCDate date;
    RTCTime time;
    s64 seconds;
    u32 seed;

    DWCi_BM_GetWiFiInfo(info);
    RTC_Init();
    if (RTC_GetDate(&date) != 0) {
        return FALSE;
    }
    if (RTC_GetTime(&time) != 0) {
        return FALSE;
    }
    seconds = RTC_ConvertDateTimeToSecond(&date, &time);
    if (seconds < 0) {
        return FALSE;
    }
    if (OS_IsTickAvailable() != 0) {
        seconds += (u32) OS_GetTick;
    }
    seed = seconds;
    OS_GetMacAddress(mac);
    vendor = (mac[0] << 16 | mac[1] << 8 | mac[2]) != 0x9bf ? TRUE : FALSE;
    macLow = mac[5];
    macLow |= (mac[3] << 16 | mac[4] << 8);
    seed = seed * 0x5d588b65 + 0x269ec3;
    info->mPass = ((seed >> 16) * 1000) >> 16;
    info->mAttestedUserId = 0;
    if (info->mRandomHistory == 0) {
        info->mNotAttestedId = 0;
        while (info->mNotAttestedId == 0) {
            seed = seed * 0x5d588b65 + 0x269ec3;
            while (seed == 0) {
                seed = seed * 0x5d588b65 + 0x269ec3;
            }
            info->mRandomHistory = seed;
            info->mNotAttestedId = DWCi_Util_WiFiId_scrambleUid(info->mRandomHistory, macLow, vendor, 0);
        }
    } else {
        info->mNotAttestedId = 0;
        while (info->mNotAttestedId == 0) {
            info->mRandomHistory++;
            info->mNotAttestedId = DWCi_Util_WiFiId_scrambleUid(info->mRandomHistory, macLow, vendor, 0);
        }
    }
    return TRUE;
}
