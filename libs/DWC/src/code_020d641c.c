#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_020d56fc.h"
#include "code_02085048.h"
#include "code_020d63f8.h"
#include "code_02085854.h"
#include "ov027/code_020d57fc.h"

s32 WhStartInitialize(void) {
    s32 v1;

    WhSetSysState(3);
    v1 = ((s32(*)()) WM_Initialize)(data_ov027_020eacb4.mWork, WhStartInitializeCallback, 2);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
    WhSetSysState(0xa);
    return 0;
}

void WhStartInitializeCallback(struct Unkov027_020d6464 *message) {
    s32 v1;

    if (message->mUnk_02 != 0) {
        WhSetError(message->mUnk_02);
        WhSetSysState(0xa);
        return;
    }
    v1 = WM_SetIndCallback(WhWmIndicationCallback);
    if (v1 != 0) {
        WhSetError(v1);
        WhSetSysState(0xa);
        return;
    }
    WhSetSysState(1);
}
