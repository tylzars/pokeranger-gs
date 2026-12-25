#include "code_02080714.h"
#include "code_0207feb0.h"
#include "code_020805a0.h"
#include "code_02080634.h"
#include "code_02080648.h"
#include "code_02080694.h"
#include "processor_interrupt_flags_and_halt.h"
#include "sound_stream_control.h"

u8 data_020c85c0[4];
u8 data_020c85c4[4];

void func_02080714(PMSleepCallbackInfo *a0) {
    PMi_PrependList((PMSleepCallbackInfo **) data_020c85c4, (PMSleepCallbackInfo *) ((void *) a0));
}

void func_0208072c(PMSleepCallbackInfo *a0) {
    PMi_AppendList((PMSleepCallbackInfo **) data_020c85c0, (PMSleepCallbackInfo *) ((void *) a0));
}

void func_02080744(PMSleepCallbackInfo *a0) {
    func_02080694((struct Unk02080694B **) data_020c85c4, ((struct Unk02080694B *) a0));
}

void func_0208075c(PMSleepCallbackInfo *a0) {
    func_02080694((struct Unk02080694B **) data_020c85c0, ((struct Unk02080694B *) a0));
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
