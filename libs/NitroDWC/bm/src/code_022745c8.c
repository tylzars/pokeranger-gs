#include "code_022745c8.h"
#include "code_02079d64.h"

extern u8 gPackedWiFiInfo[32];

void WritePackedWiFiInfo(const u8 *packedWiFiInfo) {
    MI_CpuCopy8(packedWiFiInfo, gPackedWiFiInfo, 14);
}

u8 DWCi_BACKUPlConvMaskCidr(const u8 *mask) {
    s32 count;
    s32 byteIndex;
    s32 bit;
    u8 value;
    byteIndex = 0;
    count = 0;
    for (; byteIndex < 4; byteIndex++) {
        bit = 0;
        value = mask[byteIndex];
        for (; bit < 8; bit++) {
            if ((value >> bit) & 1) {
                count++;
            }
        }
    }
    return count;
}
