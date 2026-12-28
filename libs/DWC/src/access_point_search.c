#include "access_point_search.h"
#include "code_0226c99c.h"
#include "code_0226d0e0.h"
#include "code_022a9fb4.h"
#include "code_0226c980.h"
#include "code_0226d9f0.h"
#include "code_0226e88c.h"
#include "code_0226e9c8.h"
#include "code_0226e9f8.h"
#include "code_02271c74.h"
#include "access_point_manager.h"
#include "code_0226d6a4.h"
#include "code_0226e114.h"

u8 DWCi_AC_Start(void) {
    u32 linkPhase;
    ACWORK *work;
    WCMConfig config;
    s32 result;

    linkPhase = WCM_GetPhase();
    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    if (linkPhase == WIFI_LINK_PHASE_STOPPED) {
        config.mDmaNo = work->mDmaNo;
        config.mPbdBuffer = NULL;
        config.mNbdBuffer = 0;
        config.mNbdMode = 0;
        DWCi_AC_MakeSearchList(AC_SEARCH_LIST_AROUND);
        result = WCM_StartupAsync(&config, (void (*)(WCMNotice *)) DWCi_AC_CallBackWCM);
        if (result == 1 || result >= 4) {
            DWCi_AC_SetError(AC_ERROR_LINK_STARTUP);
            return AC_PHASE_ERROR;
        }
    } else {
        return AC_PHASE_START;
    }
    return AC_PHASE_STARTING_UP;
}

u32 DWCi_AC_ConnectTest(void) {
    u32 phase;
    ACWORK *work;

    phase = DWCi_AC_GetPhase();
    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    if (WCM_GetPhase() == WIFI_LINK_PHASE_CONNECTED) {
        switch (phase) {
            case AC_PHASE_TEST_START:
                phase = ConnectTestStart(work);
                break;
            case AC_PHASE_TEST_GET_IP:
                phase = GetIPAddress(work);
                break;
            case AC_PHASE_TEST_CREATE:
                phase = ConnectTestCreate();
                break;
            case AC_PHASE_TEST_PROCESS:
                phase = ConnectTestProcess(work);
                break;
            case AC_PHASE_TEST_END:
                phase = ConnectTestEnd(work);
                break;
            case AC_PHASE_TEST_RETRY:
                phase = ConnectTestRetry();
                break;
        }
    } else {
        switch (phase) {
            case AC_PHASE_TEST_END:
                phase = ConnectTestEnd(work);
                break;
            case AC_PHASE_TEST_RETRY:
                phase = ConnectTestRetry();
                break;
            case AC_PHASE_TEST_PROCESS:
                DWC_Netcheck_Abort();
                DWC_Netcheck_Destroy();
            default:
                work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_TEST_LINK_DOWN;
                phase = AC_PHASE_TEST_RETRY;
        }
    }
    return phase;
}

u32 ConnectTestStart(ACWORK *work) {
    ACHOLD *hold;
    SOCConfig *config;
    int result;
    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    config = DWCi_AC_GetMemPtr(AC_MEM_SOC_CONFIG);
    MakeSOCConfig(hold, work, config);
    SOCLiYieldWait = 4;
    result = SOC_Startup(config);
    if (result != 0) {
        DWCi_AC_SetError(AC_ERROR_SOCKET_STARTUP);
        return AC_PHASE_ERROR;
    }
    return AC_PHASE_TEST_GET_IP;
}
