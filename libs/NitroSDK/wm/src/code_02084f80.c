#include "code_02084f80.h"
#include "code_02084ac0.h"

extern WMState wmInitialized;

WMStatus *func_02084f80(void) {
    return WMi_CheckInitialized() != 0 ? 0 : wmInitialized.work->st;
}
