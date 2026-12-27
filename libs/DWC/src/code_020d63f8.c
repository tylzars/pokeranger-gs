#include "code_020d63f8.h"
#include "code_020d56fc.h"

void WhWmIndicationCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 8) {
        return;
    }
    WhSetSysState(9);
    WhSetError(0x19);
}
