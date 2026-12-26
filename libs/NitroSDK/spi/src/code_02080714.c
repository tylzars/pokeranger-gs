#include "code_02080714.h"
#include "code_0207f908.h"
#include "code_02080634.h"
#include "code_02080648.h"
#include "processor_interrupt_flags_and_halt.h"
#include "sound_stream_control.h"

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_PrependList(&gPowerCommand.preList, (PMSleepCallbackInfo *) ((void *) a0));
}

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_AppendList(&gPowerCommand.postList, (PMSleepCallbackInfo *) ((void *) a0));
}

void PM_DeletePreSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_DeleteList((struct Unk02080694B **) &gPowerCommand.preList, ((struct Unk02080694B *) a0));
}

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_DeleteList((struct Unk02080694B **) &gPowerCommand.postList, ((struct Unk02080694B *) a0));
}

void func_02080774(void) {
    OS_SpinWait(0x360000);
    if (PM_GetLCDPower() == 1) {
        return;
    }
    switch (PM_SetBackLight(2, 0)) {
        case 0:
            break;
        default:
            do {
                OS_SpinWait(0xa3a47);
            } while (PM_SetBackLight(2, 0) != 0);
            break;
    }
    if (PM_SetLCDPower(1)) {
        return;
    }
    do {
        OS_SpinWait(0xa);
    } while (!PM_SetLCDPower(1));
}
