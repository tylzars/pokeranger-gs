#include "code_022746e0.h"

BOOL DWC_BACKUPlCheckAddress(const u8 *address) {
    u8 first = *address;
    if (first == 0x7f) {
        return FALSE;
    }
    if (first < 1) {
        return FALSE;
    }
    if (first <= 0xdf) {
        return TRUE;
    }
    return FALSE;
}
