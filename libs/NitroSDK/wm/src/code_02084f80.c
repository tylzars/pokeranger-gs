#include "code_02084f80.h"
#include "code_020846d0.h"
#include "code_02084568.h"

WMStatus *WMi_GetStatusAddress(void) {
    return WMi_CheckInitialized() != 0 ? 0 : wmInitialized.work->st;
}
