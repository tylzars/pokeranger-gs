#include "types.h"
#include "code_02085aec.h"
#include "ov027/code_020d57fc.h"
#include "code_020d56fc.h"

s32 WhEndParent(void) {
    s32 v1;

    v1 = WM_EndParent((WirelessMessageCallback) WhEndParentCallback);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
    return 0;
}

void WhEndParentCallback(struct Unkov027_020d5bd0 *message) {
    if (message->mUnk_02 != 0) {
        WhSetError(message->mUnk_02);
        return;
    }
    WhSetSysState(1);
}
