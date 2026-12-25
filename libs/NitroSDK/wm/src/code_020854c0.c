#include "code_020854c0.h"
#include "code_020790cc.h"

u16 WM_GetDispersionScanPeriod(void) {
    u8 address[6];
    s32 index;
    u16 sum;

    OS_GetMacAddress(address);
    for (index = 0, sum = 0; index < 6; index++) {
        sum = sum + address[index];
    }
    sum = sum + SYSTEM_WORK_PTR->mVblankCount;
    sum = sum * 13;
    return sum % 10 + 30;
}
