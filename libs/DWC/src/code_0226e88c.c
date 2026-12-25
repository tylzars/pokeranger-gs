#include "code_0226e88c.h"
#include "code_02078944.h"

void func_ov004_0226c9d4(u8 apType);
u32 func_ov004_022726f0(void);
u8 DWCi_ConvConnectAPType(u8 apType);
u32 func_ov004_022726b0(void);
void func_ov004_02272550(void);
void *func_ov004_0226c8c8(u32 name);
void DWCi_AC_SetError(u32 error);
u32 func_ov004_02272470(DWCNetcheckParam *param);
u32 SOC_GetHostID(void);
void func_ov004_0226eb60(ACWORK *a0);

u32 GetIPAddress(ACWORK *work) {
    if (SOC_GetHostID() != 0) {
        func_ov004_0226eb60(work);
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
    result = func_ov004_02272470(func_ov004_0226c8c8(AC_MEM_NETCHECK));
    if (result != 0) {
        DWCi_AC_SetError(3);
        return AC_PHASE_ERROR;
    }
    return AC_PHASE_TEST_PROCESS;
}

u32 ConnectTestProcess(ACWORK *work) {
    ACHOLD *hold;
    u32 error;

    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    error = func_ov004_022726b0();
    if (error != 0) {
        if (hold->mEndType == DWCi_ConvConnectAPType(work->mConnectApType)) {
            hold->mNetcheckReturnCode = func_ov004_022726f0();
        }
        func_ov004_02272550();
        if (error != 0xb) {
            work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_FAILED;
            return AC_PHASE_TEST_RETRY;
        }
        return AC_PHASE_TEST_END;
    }
    return AC_PHASE_TEST_PROCESS;
}

s32 ConnectTestEnd(const ACWORK *work) {
    func_ov004_0226c9d4(work->mConnectApType);
    return AC_PHASE_COMPLETE;
}
