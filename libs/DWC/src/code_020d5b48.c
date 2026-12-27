#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "code_020d5b78.h"

s32 WhEndParentMp(void) {
    s32 result;

    WhSetSysState(3);
    result = WM_EndMP(WhEndParentMpCallback);
    if (result == 2) {
        return 1;
    }
    WhSetError(result);
    return 0;
}
