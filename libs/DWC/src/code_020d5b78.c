#include "code_020d5b78.h"

void WhShutDownOrFail(void);
s32 WhEndParent(void);
s32 WhSetError(s32 a0);

void WhEndParentMpCallback(struct WirelessMessage *message) {
    s32 resultCode;
    s32 result;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetError(resultCode);
        WhShutDownOrFail();
        return;
    }
    result = WhEndParent();
    if (result != 0) {
        return;
    }
    WhShutDownOrFail();
}
