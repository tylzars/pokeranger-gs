#include "Utility/inet_heap.h"
#include "access_point.h"
#include "nitro_wifi.h"
#include "dc.h"
#include "dwc.h"
#include "cpu.h"

s32 DWCi_AC_GetError(void) {
    return gAutoConnectMemoryBlocks.mHold->mError;
}

void SetAcHoldApType(u8 apType) {
    s32 character;
    u8 typeCode;
    s32 essid;
    s32 i;
    s32 cursor;
    s32 holdAddress;

    typeCode = gAutoConnectMemoryBlocks.mHold->mSpecifiedApType;
    if (typeCode == 0) {
        typeCode = DWCi_ConvConnectAPType(apType);
    }
    gAutoConnectMemoryBlocks.mHold->mApType = typeCode;
    essid = WCM_GetApEssid(0);
    if (essid != 0) {
        DC_InvalidateRange(essid, 0x20);
        DWCi_AC_GetPostalCode(essid, gAutoConnectMemoryBlocks.mHold->mPostalCode);
    }
    i = 0;
    holdAddress = (s32) gAutoConnectMemoryBlocks.mHold;
    cursor = holdAddress;
    do {
        character = (s8) ((struct ACHOLD *) cursor)->mPostalCode[0];
        if (character < 0x20 || character > 0x7e) {
            MI_CpuFill8(holdAddress + 0x18, 0, 0xa);
            return;
        }
        i++;
        cursor++;
    } while (i < 0xa);
}
