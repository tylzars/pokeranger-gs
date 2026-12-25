#include "code_022746e0.h"

BOOL DWC_BACKUPlCheckAddress(const u8 *address) {
    u8 first = *address;
    if (first == 0x7f) {
        return 0;
    }
    if (first < 1) {
        return 0;
    }
    if (first <= 0xdf) {
        return 1;
    }
    return 0;
}
