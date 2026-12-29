#include "alarm_available_check.h"
#include "timer_alarm_queue.h"

u32 OS_IsAlarmAvailable(void) {
    return sAlarmQueue.initialized;
}
