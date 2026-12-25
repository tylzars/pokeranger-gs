#include "code_02084ac0.h"

void DC_InvalidateRange(void *addr, u32 size);
extern WMState wmInitialized;

s32 WMi_CheckInitialized(void) {
    if (wmInitialized.init != 0) {
        return 0;
    }
    return 3;
}

// Returns 3 when the library is not set up or the state is 0 or 1, otherwise 0.
int WMi_CheckIdle(void) {
    int result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(wmInitialized.work->st, 2);
    if (wmInitialized.work->st->mUnk_000 <= 1) {
        return 3;
    }
    return 0;
}

// Returns 0 when the wireless state equals one of the paramNum state numbers that follow, otherwise 3.
int WMi_CheckStateEx(int paramNum, ...) {
    int result = WMi_CheckInitialized();
    va_list args;
    u32 st;
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(wmInitialized.work->st, 2);
    st = wmInitialized.work->st->mUnk_000;
    va_start(args, paramNum);
    result = 3;
    if (paramNum == 0) {
        return 3;
    }
    do {
        if (*(u32 *) ((args += 4) - 4) == st) {
            result = 0;
        }
    } while (--paramNum != 0);
    return result;
}
