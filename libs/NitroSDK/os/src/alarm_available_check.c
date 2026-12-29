#include "os.h"
#include "timer_alarm.h"

u32 OS_IsAlarmAvailable(void) {
    return sAlarmQueue.initialized;
}
