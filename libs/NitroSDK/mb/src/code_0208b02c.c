#include "code_0208b02c.h"
#include "code_020790cc.h"

u32 MBi_GetBeaconPeriodDispersion(void) {
    u8 a[6];
    u32 b;
    s32 i;

    OS_GetMacAddress(a);
    i = 0;
    b = 0;
    for (; i < 6; i++) {
        b += a[i];
    }
    b = (b + SYSTEM_WORK_PTR->mVblankCount) * 7;
    return b % 20;
}
