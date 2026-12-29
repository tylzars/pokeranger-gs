#include "wireless_set_mp_data_request.h"
#include "data_send_and_link_state.h"
#include "cache_flush_and_invalidate.h"
#include "mac_address_getter.h"
#include "Commu/Wireless/WvrStartUp.h"
#include "parent_and_child_end.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhSendData(void *data, u16 size, s32 port, void *sendCallback) {
    struct WirelessHelperWork *work;

    work = gWirelessHelperGlobals.mWork;
    DC_FlushRange(work->mSendBuffer, work->mSendBufferSize);
    return WM_SetMPDataToPortEx((WirelessMessageCallback) WhSendDataCallback, sendCallback, data, size, 0xffff, port,
                                2) == WIRELESS_CALL_QUEUED;
}

void WhSendDataCallback(struct PortSendCallbackMessage *message) {
    s32 resultCode;
    void (*sendCallback)(s32 isSent, s32 errorCode);
    s32 succeeded;

    resultCode = message->mResultCode;
    if (resultCode != 0 && resultCode != WIRELESS_RESULT_TRANSMIT_ERROR) {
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
    if (gWirelessHelperGlobals.mWork->mReceiveFunc == 0 || message->mState == WIRELESS_STATE_PORT_INIT) {
        return;
    }
    if (message->mState == WIRELESS_STATE_PORT_DATA_ARRIVED) {
        gWirelessHelperGlobals.mWork->mReceiveFunc(message->mAid, message->mData, message->mLength);
        return;
    }
    if (message->mState != WIRELESS_STATE_UNLINKED) {
        return;
    }
    gWirelessHelperGlobals.mWork->mReceiveFunc(message->mAid, 0, 0);
}

void WhEndCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetSysState(WH_SYSSTATE_FATAL);
        return;
    }
    WVR_TerminateAsync(0, 0);
    WhSetSysState(WH_SYSSTATE_STOP);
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
    WhSetSysState(WH_SYSSTATE_BUSY);
    result = MeasureNextChannel(1);
    if (result == WH_ERRCODE_NO_MORE_CHANNEL) {
        WhSetError(WH_ERRCODE_NO_MORE_CHANNEL);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return 0;
    }
    if (result != WIRELESS_CALL_QUEUED) {
        WhSetError(result);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return 0;
    }
    return 1;
}
