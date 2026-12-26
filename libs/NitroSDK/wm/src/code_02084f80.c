#include "code_02084f80.h"
#include "code_02084924.h"
#include "code_02084568.h"

WMStatus *func_02084f80(void) {
    return WMi_CheckInitialized() != 0 ? 0 : wmInitialized.work->st;
}
