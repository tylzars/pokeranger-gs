#include "code_0207769c.h"
#include "code_02078ce0.h"

void OSi_CancelThreadAlarmForSleep(OSThread *thread) {
    OSAlarm *alarm;

    alarm = thread->mSpecific[3];
    if (alarm == 0) {
        return;
    }
    OS_CancelAlarm(alarm);
}
