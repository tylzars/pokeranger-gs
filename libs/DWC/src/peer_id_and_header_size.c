#include "System/types.h"

void SplitPeerId(u32 peerId, s32 *lowPart, s32 *highPart) {
    u32 quotient;

    quotient = peerId / 0x2710;
    *lowPart = peerId % 0x2710;
    *highPart = quotient % 0x2710;
}

s32 GetPacketHeaderSize(void) {
    return 0x10;
}
