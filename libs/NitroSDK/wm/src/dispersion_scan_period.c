#include "dispersion_scan_period.h"
#include "mac_address_getter.h"
#include "arena_main_init.h"

s32 WM_GetDispersionScanPeriod(void) {
    u8 macAddress[6];
    u16 byteSum;
    u16 scaled;
    int i;
    OS_GetMacAddress(macAddress);
    i = 0;
    byteSum = 0;
    for (; i < 6; i++) {
        byteSum = byteSum + macAddress[i];
    }
    scaled = byteSum + SYSTEM_WORK_PTR->mVblankCount;
    scaled = scaled * 13;
    return (u16) (30 + scaled % 10);
}
