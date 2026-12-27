#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226c57c.h"
#include "code_02079d64.h"
#include "code_0226c980.h"

s32 GetApType(void) {
    s32 v1;
    u32 v2;

    v1 = 0xff;
    v2 = DWCi_AC_GetPhase();
    if (v2 >= 0xa && v2 <= 0x10) {
        v1 = gAutoConnectMemoryBlocks.mHold->mApType;
    }
    return v1;
}

s32 CopyApPostalCode(u8 *a0) {
    s32 v1;
    u32 v2;
    ACHOLD *v3;
    s32 v4;

    v1 = 0;
    v2 = DWCi_AC_GetPhase();
    if (v2 >= 0xa && v2 <= 0x10) {
        v3 = gAutoConnectMemoryBlocks.mHold;
        v4 = v3->mApType;
        if (v4 == 4 || v4 == 8) {
            MI_CpuCopy8(v3->mPostalCode, a0, 0xa);
            v1 = 1;
        }
    }
    return v1;
}
