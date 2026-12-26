#include "code_02274654.h"

BOOL DWC_BACKUPlCheckSsid(const u8 *ssid) {
    s32 byteIndex;
    for (byteIndex = 0; byteIndex < 0x20; byteIndex++) {
        if (ssid[byteIndex] != 0) {
            return TRUE;
        }
    }
    return FALSE;
}
