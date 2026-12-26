#include "code_02086264.h"
#include "code_020d5d4c.h"
#include "cache_flush_and_invalidate.h"
#include "code_020790cc.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5740(s32 a0);
s32 func_ov027_020d5758(s32 a0);
s32 func_ov027_020d6068(s32 a0);
s32 func_ov027_020d5d4c(void *a0, u16 a1, s32 a2, void *a3) {
    struct WirelessHelperWork *v1;

    v1 = data_ov027_020eacb4.mWork;
    DC_FlushRange(v1->mSendBuffer, v1->mSendBufferSize);
    return WM_SetMPDataToPortEx((WirelessMessageCallback) func_ov027_020d5dcc, a3, a0, a1, 0xffff, a2, 2) == 2;
}

void func_ov027_020d5dcc(struct WMPortSendCallback *a0) {
    s32 v1;
    void (*v2)(s32 isSent, s32 errorCode);
    s32 v3;

    v1 = a0->mResultCode;
    if (v1 != 0 && v1 != 0xf) {
        func_ov027_020d5758(v1);
        return;
    }
    v2 = a0->mArg;
    if (v2 == 0) {
        return;
    }
    v3 = v1 == 0;
    v2(v3, v1);
}

void func_ov027_020d5e0c(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d5758(a0->mResultCode);
        return;
    }
    if (data_ov027_020eacb4.mWork->mReceiveFunc == 0 || a0->mState == 0x19) {
        return;
    }
    if (a0->mState == 0x15) {
        data_ov027_020eacb4.mWork->mReceiveFunc(a0->mAid, a0->mData, a0->mLength);
        return;
    }
    if (a0->mState != 9) {
        return;
    }
    data_ov027_020eacb4.mWork->mReceiveFunc(a0->mAid, 0, 0);
}

void func_ov027_020d5e84(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d5740(0xa);
        return;
    }
    WVR_TerminateAsync(0, 0);
    func_ov027_020d5740(0);
}

void func_ov027_020d5eb8(s32 a0) {
    data_ov027_020eacb4.mWork->mParentParam.mGgid = a0;
}

void func_ov027_020d5ecc(void *a0, s32 a1) {
    data_ov027_020eacb4.mWork->mParentParam.mUserGameInfo = a0;
    data_ov027_020eacb4.mWork->mParentParam.mUserGameInfoLength = a1;
}

s32 func_ov027_020d5eec(void) {
    return data_ov027_020eacb4.mWork->mAidBits;
}

s32 func_ov027_020d5f04(void) {
    u16 v1 = 0;
    u16 i;
    u16 v3 = data_ov027_020eacb4.mWork->mAidBits;

    for (i = 0; i < 0x10; i++) {
        if ((v3 & 1) != 0) {
            v1++;
        }
        v3 >>= 1;
    }
    return v1;
}

s32 func_ov027_020d5f50(void) {
    return data_ov027_020eacb4.mWork->mSysState;
}

s32 func_ov027_020d5f68(void) {
    return data_ov027_020eacb4.mWork->mError;
}

s32 func_ov027_020d5f80(void) {
    u16 b0[3];
    s32 v2;
    u32 v3;

    OS_GetMacAddress(b0);
    v3 = SYSTEM_WORK_PTR->mVblankCount;
    v3 = b0[0] + v3 + b0[1] + b0[2];
    data_ov027_020eacb4.mWork->mChannelRandomSeed = v3;
    data_ov027_020eacb4.mWork->mChannelRandomSeed = data_ov027_020eacb4.mWork->mChannelRandomSeed * 0x10dcd + 0x3039;
    data_ov027_020eacb4.mWork->mDecidedChannel = 0;
    data_ov027_020eacb4.mWork->mLowestBusyRatio = 0x65;
    func_ov027_020d5740(3);
    v2 = func_ov027_020d6068(1);
    if (v2 == 0x18) {
        func_ov027_020d5758(0x18);
        func_ov027_020d5740(9);
        return 0;
    }
    if (v2 != 2) {
        func_ov027_020d5758(v2);
        func_ov027_020d5740(9);
        return 0;
    }
    return 1;
}
