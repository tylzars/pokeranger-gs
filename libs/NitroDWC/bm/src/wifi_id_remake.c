#include "wifi_id_remake.h"
#include "tick_available_check.h"
#include "tick_count_and_alarm_timer.h"
#include "mac_address_getter.h"
#include "clock_library_init.h"
#include "wifi_info_get.h"
#include "wifi_id_scramble.h"
#include "ov004/clock_date_and_time_getters.h"

BOOL DWCi_AUTH_RemakeWiFiID(DWCWiFiInfo *info) {
    u8 vendor;
    u32 macLow;
    u8 mac[6] = {0, 0, 0, 0, 0, 0};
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
    vendor = (mac[0] << 16 | mac[1] << 8 | mac[2]) != 0x9bf;
    macLow = mac[5];
    macLow |= (mac[3] << 16 | mac[4] << 8);
    seed = seed * 0x5d588b65 + 0x269ec3;
    info->mPass = ((seed >> 16) * 1000) >> 16;
    info->mNotAttestedId = 0;
    while (info->mNotAttestedId == 0) {
        seed = seed * 0x5d588b65 + 0x269ec3;
        while (seed == 0 || info->mRandomHistory == (u16) seed) {
            seed = seed * 0x5d588b65 + 0x269ec3;
        }
        info->mRandomHistory = seed;
        info->mNotAttestedId = DWCi_Util_WiFiId_scrambleUid(info->mRandomHistory, macLow, vendor, 0);
    }
    return TRUE;
}
