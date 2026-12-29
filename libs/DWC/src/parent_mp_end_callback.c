#include "parent_mp_end_callback.h"
#include "shutdown_and_state_queries.h"
#include "ov027/code_020d57fc.h"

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
