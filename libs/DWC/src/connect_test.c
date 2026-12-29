#include "connect_test.h"
#include "tick_count_and_alarm_timer.h"
#include "access_point_error_get.h"
#include "access_point_error_set.h"
#include "access_point_type_convert.h"
#include "netmask_and_dns.h"
#include "http_buffer_result_and_network_check.h"
#include "descriptor_host_and_resolver.h"
#include "access_point_manager.h"
#include "access_point_wifi_callback.h"

u32 GetIPAddress(ACWORK *work) {
    if (SOC_GetHostID() != 0) {
        CheckSetDNS(work);
        if (work->mSkipNetCheck == 1) {
            return AC_PHASE_TEST_END;
        }
        return AC_PHASE_TEST_CREATE;
    }
    if ((OS_GetTick() - work->mTimeOut) * 64 / 0x1ff6210 >= 10) {
        work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_FAILED;
        return AC_PHASE_TEST_RETRY;
    }
    return AC_PHASE_TEST_GET_IP;
}

u32 ConnectTestCreate(void) {
    int result;
    result = DWC_Netcheck_Create(DWCi_AC_GetMemPtr(AC_MEM_NETCHECK));
    if (result != 0) {
        DWCi_AC_SetError(AC_ERROR_NETCHECK_CREATE);
        return AC_PHASE_ERROR;
    }
    return AC_PHASE_TEST_PROCESS;
}

u32 ConnectTestProcess(ACWORK *work) {
    ACHOLD *hold;
    u32 error;

    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    error = DWC_Netcheck_GetError();
    if (error != 0) {
        if (hold->mEndType == DWCi_ConvConnectAPType(work->mConnectApType)) {
            hold->mNetcheckReturnCode = DWC_Netcheck_GetReturnCode();
        }
        DWC_Netcheck_Destroy();
        if (error != 0xb) {
            work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_FAILED;
            return AC_PHASE_TEST_RETRY;
        }
        return AC_PHASE_TEST_END;
    }
    return AC_PHASE_TEST_PROCESS;
}

s32 ConnectTestEnd(const ACWORK *work) {
    SetAcHoldApType(work->mConnectApType);
    return AC_PHASE_COMPLETE;
}
