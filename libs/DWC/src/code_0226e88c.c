#include "code_0226e88c.h"
#include "code_02078944.h"
#include "code_0226c9c0.h"

u32 DWC_Netcheck_GetReturnCode(void);
u8 DWCi_ConvConnectAPType(u8 apType);
u32 DWC_Netcheck_GetError(void);
void DWC_Netcheck_Destroy(void);
void *DWCi_AC_GetMemPtr(u32 name);
void DWCi_AC_SetError(u32 error);
u32 DWC_Netcheck_Create(DWCNetcheckParam *param);
u32 SOC_GetHostID(void);
void CheckSetDNS(ACWORK *a0);

u32 GetIPAddress(ACWORK *work) {
    if (SOC_GetHostID() != 0) {
        CheckSetDNS(work);
        if (work->mSkipNetCheck == 1) {
            return AC_PHASE_TEST_END;
        }
        return AC_PHASE_TEST_CREATE;
    }
    if ((OS_GetTick() - work->mTimeOut) * 64 / 0x1ff6210 >= 10) {
        work->mFindList[work->mConnectNo].mState = 1;
        return AC_PHASE_TEST_RETRY;
    }
    return AC_PHASE_TEST_GET_IP;
}

u32 ConnectTestCreate(void) {
    int result;
    result = DWC_Netcheck_Create(DWCi_AC_GetMemPtr(AC_MEM_NETCHECK));
    if (result != 0) {
        DWCi_AC_SetError(3);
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
