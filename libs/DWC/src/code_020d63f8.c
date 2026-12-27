#include "code_020d63f8.h"

s32 WhSetSysState(s32 a0);
s32 WhSetError(s32 a0);

void WhWmIndicationCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 8) {
        return;
    }
    WhSetSysState(9);
    WhSetError(0x19);
}
