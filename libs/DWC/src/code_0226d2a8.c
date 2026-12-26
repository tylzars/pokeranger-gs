#include "code_0226d2a8.h"
#include "code_02078944.h"
#include "code_022a9fb4.h"

s32 GetAuthMode(ACWORK *a0);
s32 GetPowerMode(ACWORK *a0);

u32 ConnectAP(ACWORK *work) {
    s32 connPhase;
    WMBssDesc *bssDesc;
    s32 powerMode;
    s32 connectResult;

    connPhase = WCM_GetPhase();
    bssDesc = &work->mBssDesc[work->mConnectNo];
    if (connPhase == 3) {
        powerMode = GetPowerMode(work);
        if (++work->mCount > 3) {
            work->mCount = 0;
            work->mFindList[work->mConnectNo].mState = 1;
            return 9;
        }
        if (work->mCount != 1) {
            connectResult = work->mConnectResult;
            if (connectResult == 1) {
                work->mAuthMode = 0;
            } else if (connectResult == 2) {
                work->mCount = 0;
                work->mFindList[work->mConnectNo].mState = 3;
                return 9;
            } else if (connectResult == 3) {
                work->mCount = 0;
                work->mFindList[work->mConnectNo].mState = 4;
                return 9;
            } else if (work->mCount == 3) {
                work->mAuthMode = 0;
            }
        }
        WCM_ConnectAsync(bssDesc, &work->mWepKey, powerMode | GetAuthMode(work));
    } else if (connPhase == 9) {
        work->mCount = 0;
        work->mTimeOut = OS_GetTick();
        return 0xa;
    }
    return 8;
}
