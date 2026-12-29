#include "parent.h"
#include "dwc.h"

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
