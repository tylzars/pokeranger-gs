#include "code_0226d2a8.h"
#include "code_02078944.h"
#include "code_022a9fb4.h"
#include "code_0226d580.h"
#include "code_0226d6a4.h"
#include "access_point_manager.h"

u32 ConnectAP(ACWORK *work) {
    s32 connPhase;
    WMBssDesc *bssDesc;
    s32 powerMode;
    s32 connectResult;

    connPhase = WCM_GetPhase();
    bssDesc = &work->mBssDesc[work->mConnectNo];
    if (connPhase == WIFI_LINK_PHASE_READY) {
        powerMode = GetPowerMode(work);
        if (++work->mCount > 3) {
            work->mCount = 0;
            work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_FAILED;
            return AC_PHASE_CONNECT_RETRY;
        }
        if (work->mCount != 1) {
            connectResult = work->mConnectResult;
            if (connectResult == AUTO_CONNECT_RESULT_RETRY_AUTH_FALLBACK) {
                work->mAuthMode = 0;
            } else if (connectResult == AUTO_CONNECT_RESULT_ERROR_51100) {
                work->mCount = 0;
                work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_ERROR_51100;
                return AC_PHASE_CONNECT_RETRY;
            } else if (connectResult == AUTO_CONNECT_RESULT_ERROR_51200) {
                work->mCount = 0;
                work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_ERROR_51200;
                return AC_PHASE_CONNECT_RETRY;
            } else if (work->mCount == 3) {
                work->mAuthMode = 0;
            }
        }
        WCM_ConnectAsync(bssDesc, &work->mWepKey, powerMode | GetAuthMode(work));
    } else if (connPhase == WIFI_LINK_PHASE_CONNECTED) {
        work->mCount = 0;
        work->mTimeOut = OS_GetTick();
        return AC_PHASE_TEST_START;
    }
    return AC_PHASE_CONNECT_AP;
}
