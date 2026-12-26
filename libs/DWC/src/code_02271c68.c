#include "types.h"

s32 DWCi_Http_CPSCallback(s32 a0) {
    if ((a0 & 0x8000) != 0) {
        a0 &= ~0x8000;
    }
    return a0;
}
