#include "code_020d5b78.h"

void WhShutDownOrFail(void);
s32 WhEndParent(void);
s32 WhSetError(s32 a0);

void WhEndParentMpCallback(struct WirelessMessage *message) {
    s32 v1;
    s32 v2;

    v1 = message->mResultCode;
    if (v1 != 0) {
        WhSetError(v1);
        WhShutDownOrFail();
        return;
    }
    v2 = WhEndParent();
    if (v2 != 0) {
        return;
    }
    WhShutDownOrFail();
}
