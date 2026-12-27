#include "code_02086264.h"
#include "code_020d5d4c.h"
#include "cache_flush_and_invalidate.h"
#include "code_020790cc.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "code_020d56fc.h"

s32 MeasureNextChannel(s32 a0);
s32 WhSendData(void *data, u16 size, s32 port, void *sendCallback) {
    struct WirelessHelperWork *v1;

    v1 = gWirelessHelperGlobals.mWork;
    DC_FlushRange(v1->mSendBuffer, v1->mSendBufferSize);
    return WM_SetMPDataToPortEx((WirelessMessageCallback) WhSendDataCallback, sendCallback, data, size, 0xffff, port, 2) == 2;
}

void WhSendDataCallback(struct PortSendCallbackMessage *message) {
    s32 v1;
    void (*v2)(s32 isSent, s32 errorCode);
    s32 v3;

    v1 = message->mResultCode;
    if (v1 != 0 && v1 != 0xf) {
        WhSetError(v1);
        return;
    }
    v2 = message->mArg;
    if (v2 == 0) {
        return;
    }
    v3 = v1 == 0;
    v2(v3, v1);
}

void WhPortCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        return;
    }
    if (gWirelessHelperGlobals.mWork->mReceiveFunc == 0 || message->mState == 0x19) {
        return;
    }
    if (message->mState == 0x15) {
        gWirelessHelperGlobals.mWork->mReceiveFunc(message->mAid, message->mData, message->mLength);
        return;
    }
    if (message->mState != 9) {
        return;
    }
    gWirelessHelperGlobals.mWork->mReceiveFunc(message->mAid, 0, 0);
}

void WhEndCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetSysState(0xa);
        return;
    }
    WVR_TerminateAsync(0, 0);
    WhSetSysState(0);
}

void WhSetGgid(s32 ggid) {
    gWirelessHelperGlobals.mWork->mParentParam.mGgid = ggid;
}

void WhSetUserGameInfo(void *userGameInfo, s32 userGameInfoLength) {
    gWirelessHelperGlobals.mWork->mParentParam.mUserGameInfo = userGameInfo;
    gWirelessHelperGlobals.mWork->mParentParam.mUserGameInfoLength = userGameInfoLength;
}

s32 WhGetAidBits(void) {
    return gWirelessHelperGlobals.mWork->mAidBits;
}

s32 WhCountAids(void) {
    u16 v1 = 0;
    u16 i;
    u16 v3 = gWirelessHelperGlobals.mWork->mAidBits;

    for (i = 0; i < 0x10; i++) {
        if ((v3 & 1) != 0) {
            v1++;
        }
        v3 >>= 1;
    }
    return v1;
}

s32 WhGetSysState(void) {
    return gWirelessHelperGlobals.mWork->mSysState;
}

s32 WhGetError(void) {
    return gWirelessHelperGlobals.mWork->mError;
}

s32 TryStartChannelMeasure(void) {
    u16 b0[3];
    s32 v2;
    u32 v3;

    OS_GetMacAddress(b0);
    v3 = SYSTEM_WORK_PTR->mVblankCount;
    v3 = b0[0] + v3 + b0[1] + b0[2];
    gWirelessHelperGlobals.mWork->mChannelRandomSeed = v3;
    gWirelessHelperGlobals.mWork->mChannelRandomSeed =
        gWirelessHelperGlobals.mWork->mChannelRandomSeed * 0x10dcd + 0x3039;
    gWirelessHelperGlobals.mWork->mDecidedChannel = 0;
    gWirelessHelperGlobals.mWork->mLowestBusyRatio = 0x65;
    WhSetSysState(3);
    v2 = MeasureNextChannel(1);
    if (v2 == 0x18) {
        WhSetError(0x18);
        WhSetSysState(9);
        return 0;
    }
    if (v2 != 2) {
        WhSetError(v2);
        WhSetSysState(9);
        return 0;
    }
    return 1;
}
