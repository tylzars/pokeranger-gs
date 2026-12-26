#include "code_02078b28.h"
#include "code_02078b38.h"

u32 OS_IsAlarmAvailable(void) {
    return sAlarmQueue.initialized;
}
