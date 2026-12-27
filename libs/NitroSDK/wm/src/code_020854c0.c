#include "code_020854c0.h"
#include "code_020790cc.h"
#include "code_020781a8.h"
#include "code_02068e10.h"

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
