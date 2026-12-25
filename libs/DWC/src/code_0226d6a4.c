#include "code_0226d6a4.h"
#include "code_022aa5b0.h"
#include "wireless_connection_manager.h"
#include "code_022a9fb4.h"

void DWCi_AC_SetError(u32 error);
u32 WCM_GetPhase(void);
s32 WCM_TerminateAsync(void);
s32 WCM_EndSearchAsync(void);
void func_ov004_02272550(void);
void func_ov004_02272648(void);
BOOL func_ov004_0226d7bc(void);

u32 DWCi_AC_CloseNetwork(u8 *phase) {
    u8 phaseValue;
    int result;
    phaseValue = *phase;
    if (phaseValue <= AC_PHASE_TEST_START) {
        result = DisConnectAP();
        if (result == 1) {
            *phase = 0;
            return 1;
        }
        if (result == -1) {
            *phase = AC_PHASE_END;
            return 1;
        }
    } else if (phaseValue == AC_PHASE_TEST_PROCESS) {
        func_ov004_02272648();
        func_ov004_02272550();
        *phase = AC_PHASE_TEST_GET_IP;
    } else if ((phaseValue < AC_PHASE_END) && (result = func_ov004_0226d7bc(), result == 1)) {
        *phase = AC_PHASE_TEST_START;
    }
    return 0;
}

s32 DisConnectAP(void) {
    switch (WCM_GetPhase()) {
        case WIFI_LINK_PHASE_NONE:
            return 1;
        case WIFI_LINK_PHASE_STOPPED:
            WCM_Finish();
            break;
        case WIFI_LINK_PHASE_READY:
            WCM_CleanupAsync();
            break;
        case WIFI_LINK_PHASE_SEARCHING:
            WCM_EndSearchAsync();
            break;
        case WIFI_LINK_PHASE_CONNECTED:
            WCM_DisconnectAsync();
            break;
        case WIFI_LINK_PHASE_ABORT_PENDING:
            WCM_TerminateAsync();
            break;
        case WIFI_LINK_PHASE_FAILED:
            DWCi_AC_SetError(0);
            return -1;
    }
    return 0;
}
