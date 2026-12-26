#include "code_0207feb0.h"
#include "code_0207fe28.h"
#include "code_0207fa14.h"
#include "code_02077a90.h"
#include "code_0207f928.h"
#include "code_0207fcc8.h"
#include "code_02080714.h"
#include "mi_dma.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207fa14.h"

int PM_SetBackLight(u32 a0, u32 a1) {
    u32 replyCode;
    int ret = PM_SetBackLightAsync(a0, a1, PMi_DummyCallback, &replyCode);
    if (ret != 0) {
        return ret;
    }
    data_020a9b1c[0]();
    return replyCode;
}

s32 func_0207fee4(s32 (*a0)(...), s32 *a1) {
    s32 (*v1)(...);

    v1 = data_020a9b1c[0];
    data_020a9b1c[0] = (s32(*)(...)) func_0207f9b8;
    func_02080774();
    data_020a9b1c[0] = v1;
    return func_0207fcc8(0xe, 0, 0, (void (*)(u32, u32 *)) a0, (u32 *) a1);
}

s32 func_0207ff38(void) {
    s32 r;
    s32 v;

    r = func_0207fee4((s32(*)(...)) PMi_DummyCallback, &v);
    if (r != 0) {
        return r;
    }
    data_020a9b1c[0] = (s32(*)(...)) func_0207f968;
    data_020a9b1c[0]();
    data_020a9b1c[0] = (s32(*)(...)) func_0207f928;
    return v;
}

u32 PM_ForceToPowerOff(void) {
    switch (func_0207ff38()) {
        case 0:
            break;
        default:
            do {
                OS_SpinWait(0xa3a47);
            } while (func_0207ff38() != 0);
            break;
    }
    OS_DisableInterrupts();
    MI_StopAllDma();
    while (TRUE) {
        OS_Halt();
    }
}

s32 (*data_020a9b1c[1])(...) = {(s32(*)(...)) func_0207f928};
