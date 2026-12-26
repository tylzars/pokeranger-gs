#include "access_point_search.h"
#include "code_0226c99c.h"
#include "code_0226d0e0.h"
#include "code_022a9fb4.h"
#include "code_022a0034.h"
#include "code_0226c980.h"

u8 func_ov004_0226d9f0(u32 type);
void *func_ov004_0226c8c8(u32 name);

u8 DWCi_AC_Start(void) {
    u32 linkPhase;
    ACWORK *work;
    WCMConfig config;
    s32 result;

    linkPhase = WCM_GetPhase();
    work = func_ov004_0226c8c8(AC_MEM_WORK);
    if (linkPhase == WIFI_LINK_PHASE_STOPPED) {
        config.mDmaNo = work->mDmaNo;
        config.mPbdBuffer = NULL;
        config.mNbdBuffer = 0;
        config.mNbdMode = 0;
        func_ov004_0226d9f0(AC_SEARCH_LIST_AROUND);
        result = WCM_StartupAsync(&config, (void (*)(WCMNotice *)) DWCi_AC_CallBackWCM);
        if (result == 1 || result >= 4) {
            DWCi_AC_SetError(1);
            return AC_PHASE_ERROR;
        }
    } else {
        return AC_PHASE_START;
    }
    return AC_PHASE_STARTING_UP;
}

void MakeSOCConfig(const ACHOLD *hold, ACWORK *work, SOCConfig *config);
void DWCi_AC_SetError(u32 error);
void *func_ov004_0226c8c8(u32 name);
s32 func_ov004_0226e9c8(void);
u32 WCM_GetPhase(void);
s32 ConnectTestEnd(const ACWORK *work);
u32 GetIPAddress(ACWORK *work);
u32 ConnectTestCreate(void);
void func_ov004_02272550(void);
void func_ov004_02272648(void);
u32 ConnectTestProcess(ACWORK *work);

u32 DWCi_AC_ConnectTest(void) {
    u32 phase;
    ACWORK *work;

    phase = func_ov004_0226c980();
    work = func_ov004_0226c8c8(AC_MEM_WORK);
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
                phase = func_ov004_0226e9c8();
                break;
        }
    } else {
        switch (phase) {
            case AC_PHASE_TEST_END:
                phase = ConnectTestEnd(work);
                break;
            case AC_PHASE_TEST_RETRY:
                phase = func_ov004_0226e9c8();
                break;
            case AC_PHASE_TEST_PROCESS:
                func_ov004_02272648();
                func_ov004_02272550();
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
    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    config = func_ov004_0226c8c8(AC_MEM_SOC_CONFIG);
    MakeSOCConfig(hold, work, config);
    SOCLiYieldWait.mUnk_00 = 4;
    result = func_022a0034(config);
    if (result != 0) {
        DWCi_AC_SetError(2);
        return AC_PHASE_ERROR;
    }
    return AC_PHASE_TEST_GET_IP;
}
