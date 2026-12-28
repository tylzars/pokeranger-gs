#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "code_020d5b78.h"
#include "main/code_02049d20.h"

s32 WhEndParentMp(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_EndMP(WhEndParentMpCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    return 0;
}
