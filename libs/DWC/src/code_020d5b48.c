#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "code_020d5b78.h"

s32 WhEndParentMp(void) {
    s32 v1;

    WhSetSysState(3);
    v1 = WM_EndMP(WhEndParentMpCallback);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
    return 0;
}
