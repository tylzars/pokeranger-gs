#include "types.h"

void SplitPeerId(u32 a0, s32 *a1, s32 *a2) {
    u32 v1;

    v1 = a0 / 0x2710;
    *a1 = a0 % 0x2710;
    *a2 = v1 % 0x2710;
}

s32 GetPacketHeaderSize(void) {
    return 0x10;
}
