#include "code_0226d2a8.h"
#include "code_02078944.h"
#include "code_022a9fb4.h"

s32 func_ov004_0226d59c(ACWORK *a0);
s32 func_ov004_0226d580(ACWORK *a0);

u32 func_ov004_0226d2a8(ACWORK *a0) {
    s32 v1;
    WMBssDesc *v2;
    s32 v4;
    s32 v7;

    v1 = WCM_GetPhase();
    v2 = &a0->mBssDesc[a0->mConnectNo];
    if (v1 == 3) {
        v4 = func_ov004_0226d580(a0);
        if (++a0->mCount > 3) {
            a0->mCount = 0;
            a0->mFindList[a0->mConnectNo].mState = 1;
            return 9;
        }
        if (a0->mCount != 1) {
            v7 = a0->mConnectResult;
            if (v7 == 1) {
                a0->mAuthMode = 0;
            } else if (v7 == 2) {
                a0->mCount = 0;
                a0->mFindList[a0->mConnectNo].mState = 3;
                return 9;
            } else if (v7 == 3) {
                a0->mCount = 0;
                a0->mFindList[a0->mConnectNo].mState = 4;
                return 9;
            } else if (a0->mCount == 3) {
                a0->mAuthMode = 0;
            }
        }
        WCM_ConnectAsync(v2, &a0->mWepKey, v4 | func_ov004_0226d59c(a0));
    } else if (v1 == 9) {
        a0->mCount = 0;
        a0->mTimeOut = OS_GetTick();
        return 0xa;
    }
    return 8;
}
