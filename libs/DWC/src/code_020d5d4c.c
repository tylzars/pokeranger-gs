#include "code_02086264.h"
#include "code_020d5d4c.h"
#include "cache_flush_and_invalidate.h"
#include "code_020790cc.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "ov027/code_020d57fc.h"
#include "code_020781a8.h"
#include "code_02068e10.h"

s32 WhSendData(void *data, u16 size, s32 port, void *sendCallback) {
    struct WirelessHelperWork *work;

    work = gWirelessHelperGlobals.mWork;
    DC_FlushRange(work->mSendBuffer, work->mSendBufferSize);
    return WM_SetMPDataToPortEx((WirelessMessageCallback) WhSendDataCallback, sendCallback, data, size, 0xffff, port,
                                2) == 2;
}

void WhSendDataCallback(struct PortSendCallbackMessage *message) {
    s32 resultCode;
    void (*sendCallback)(s32 isSent, s32 errorCode);
    s32 succeeded;

    resultCode = message->mResultCode;
    if (resultCode != 0 && resultCode != 0xf) {
        WhSetError(resultCode);
        return;
    }
    sendCallback = message->mArg;
    if (sendCallback == 0) {
        return;
    }
    succeeded = resultCode == 0;
    sendCallback(succeeded, resultCode);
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
    u16 count = 0;
    u16 i;
    u16 aidBits = gWirelessHelperGlobals.mWork->mAidBits;

    for (i = 0; i < 0x10; i++) {
        if ((aidBits & 1) != 0) {
            count++;
        }
        aidBits >>= 1;
    }
    return count;
}

s32 WhGetSysState(void) {
    return gWirelessHelperGlobals.mWork->mSysState;
}

s32 WhGetError(void) {
    return gWirelessHelperGlobals.mWork->mError;
}

s32 TryStartChannelMeasure(void) {
    u16 macAddress[3];
    s32 result;
    u32 seed;

    OS_GetMacAddress(macAddress);
    seed = SYSTEM_WORK_PTR->mVblankCount;
    seed = macAddress[0] + seed + macAddress[1] + macAddress[2];
    gWirelessHelperGlobals.mWork->mChannelRandomSeed = seed;
    gWirelessHelperGlobals.mWork->mChannelRandomSeed =
        gWirelessHelperGlobals.mWork->mChannelRandomSeed * 0x10dcd + 0x3039;
    gWirelessHelperGlobals.mWork->mDecidedChannel = 0;
    gWirelessHelperGlobals.mWork->mLowestBusyRatio = 0x65;
    WhSetSysState(3);
    result = MeasureNextChannel(1);
    if (result == 0x18) {
        WhSetError(0x18);
        WhSetSysState(9);
        return 0;
    }
    if (result != 2) {
        WhSetError(result);
        WhSetSysState(9);
        return 0;
    }
    return 1;
}
