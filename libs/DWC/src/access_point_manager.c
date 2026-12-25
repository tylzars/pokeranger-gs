#include "access_point_manager.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0226c980.h"

u32 DWCi_AC_GetResult(void);
u8 DWCi_AC_Error(void);
s32 func_ov004_0226cac4(void);
u32 DWCi_AC_ConnectTest(void);
u32 DWCi_AC_ConnectAP(void);
u32 DWCi_AC_SearchAP(void);
void DWCi_AC_SetPhase(u8 phase);
void func_ov004_0226ca8c(void);
u32 DWCi_AC_ConnectRetryAP(void);
u8 DWCi_AC_Start(void);

s32 DWC_AC_Process(void) {
    u8 phase;
    u32 interruptState;
    s32 duplicateResult;

    phase = ((u8(*)()) func_ov004_0226c980)();
    if (phase == AC_PHASE_START) {
        phase = DWCi_AC_Start();
    } else if (phase < AC_PHASE_CONNECT_START) {
        interruptState = OS_DisableInterrupts();
        phase = ((u8(*)(void)) DWCi_AC_SearchAP)();
        DWCi_AC_SetPhase(phase);
        OS_RestoreInterrupts(interruptState);
    } else if (phase < AC_PHASE_CONNECT_RETRY) {
        phase = ((u8(*)(void)) DWCi_AC_ConnectAP)();
    } else if (phase < AC_PHASE_TEST_START) {
        phase = ((u8(*)(void)) DWCi_AC_ConnectRetryAP)();
    } else if (phase < AC_PHASE_COMPLETE) {
        phase = ((u8(*)(void)) DWCi_AC_ConnectTest)();
    } else if (phase == AC_PHASE_ERROR) {
        phase = DWCi_AC_Error();
    }
    DWCi_AC_SetPhase(phase);
    if (phase == AC_PHASE_COMPLETE) {
        duplicateResult = func_ov004_0226cac4();
        func_ov004_0226ca8c();
        return duplicateResult;
    }
    if (phase == AC_PHASE_END) {
        func_ov004_0226ca8c();
        return -1;
    }
    return 0;
}

u32 DWC_AC_GetStatus(void) {
    u32 phase;

    phase = func_ov004_0226c980();
    if (phase <= AC_PHASE_START) {
        return 0;
    }
    if (phase < AC_PHASE_CONNECT_START) {
        return 1;
    }
    if (phase == AC_PHASE_CONNECT_RETRY) {
        return 4;
    }
    if (phase < AC_PHASE_TEST_START) {
        return 2;
    }
    if (phase == AC_PHASE_TEST_RETRY) {
        return 4;
    }
    if (phase < AC_PHASE_COMPLETE) {
        return 3;
    }
    if (phase == AC_PHASE_COMPLETE) {
        return 5;
    }
    if (phase == AC_PHASE_ERROR) {
        return 4;
    }
    return DWCi_AC_GetResult();
}
