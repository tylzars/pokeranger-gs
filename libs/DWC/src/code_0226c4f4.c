#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226c57c.h"
#include "code_02079d64.h"
#include "code_0226c980.h"

s32 GetApType(void) {
    s32 apType;
    u32 phase;

    apType = 0xff;
    phase = DWCi_AC_GetPhase();
    if (phase >= 0xa && phase <= 0x10) {
        apType = gAutoConnectMemoryBlocks.mHold->mApType;
    }
    return apType;
}

s32 CopyApPostalCode(u8 *postalCode) {
    s32 isCopied;
    u32 phase;
    ACHOLD *hold;
    s32 apType;

    isCopied = 0;
    phase = DWCi_AC_GetPhase();
    if (phase >= 0xa && phase <= 0x10) {
        hold = gAutoConnectMemoryBlocks.mHold;
        apType = hold->mApType;
        if (apType == 4 || apType == 8) {
            MI_CpuCopy8(hold->mPostalCode, postalCode, 0xa);
            isCopied = 1;
        }
    }
    return isCopied;
}
