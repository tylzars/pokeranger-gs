#include "types.h"
#include "code_022746e0.h"
#include "code_02079d64.h"
#include "code_0227467c.h"

s32 DWC_BACKUPlCheckIp(u8 *ipAddress, const u8 *mask) {
    s32 sp4;
    s32 sp0;

    if (DWC_BACKUPlCheckAddress(ipAddress) == 0) {
        return 0;
    }
    MI_CpuCopy8(ipAddress, &sp4, 4);
    MI_CpuCopy8(mask, &sp0, 4);
    return (sp4 & ~sp0) != 0;
}
