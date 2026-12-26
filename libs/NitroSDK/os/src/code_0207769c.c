#include "code_0207769c.h"
#include "code_02078ce0.h"

void OSi_CancelThreadAlarmForSleep(OSThread *a0) {
    OSAlarm *v1;

    v1 = a0->mSpecific[3];
    if (v1 == 0) {
        return;
    }
    OS_CancelAlarm(v1);
}
