#include "ov004/code_022939c8.h"
#include "ov004/code_02292d30_types.h"
#include "ov004/child_wait_session.h"
#include "types.h"
#include "code_020790cc.h"
#include "code_02085048.h"
#include "code_02085380.h"
#include "code_02085794.h"
#include "code_02085854.h"
#include "code_020858dc.h"
#include "code_02085adc.h"
#include "code_02085aec.h"
#include "code_02085d68.h"
#include "code_020861fc.h"
#include "code_02086394.h"
#include "code_020865dc.h"
#include "code_02087178.h"
#include "code_02087184.h"
#include "code_020873dc.h"
#include "code_020792f0.h"
#include "code_022ab20c.h"

WhPrintFunction gWhPrintFunction;

const char *gWhErrorCodeNames[23] = {
    "WM_ERRCODE_SUCCESS",
    "WM_ERRCODE_FAILED",
    "WM_ERRCODE_OPERATING",
    "WM_ERRCODE_ILLEGAL_STATE",
    "WM_ERRCODE_WM_DISABLE",
    "WM_ERRCODE_NO_DATASET",
    "WM_ERRCODE_INVALID_PARAM",
    "WM_ERRCODE_NO_CHILD",
    "WM_ERRCODE_FIFO_ERROR",
    "WM_ERRCODE_TIMEOUT",
    "WM_ERRCODE_SEND_QUEUE_FULL",
    "WM_ERRCODE_NO_ENTRY",
    "WM_ERRCODE_OVER_MAX_ENTRY",
    "WM_ERRCODE_INVALID_POLLBITMAP",
    "WM_ERRCODE_NO_DATA",
    "WM_ERRCODE_SEND_FAILED",
    "WM_ERRCODE_DCF_TEST",
    "WM_ERRCODE_WL_INVALID_PARAM",
    "WM_ERRCODE_WL_LENGTH_ERR",
    "WM_ERRCODE_FLASH_ERROR",
    "DWCi_MOV_WH_ERRCODE_DISCONNECTED",
    "DWCi_MOV_WH_ERRCODE_PARENT_NOT_FOUND",
    "DWCi_MOV_WH_ERRCODE_NO_RADIO",
};

const char *gWmStateCodeNames[23] = {
    "WM_STATECODE_PARENT_START",     "N/A",
    "WM_STATECODE_BEACON_SENT",      "WM_STATECODE_SCAN_START",
    "WM_STATECODE_PARENT_NOT_FOUND", "WM_STATECODE_PARENT_FOUND",
    "WM_STATECODE_CONNECT_START",    "WM_STATECODE_CONNECTED",
    "WM_STATECODE_BEACON_LOST",      "WM_STATECODE_DISCONNECTED",
    "WM_STATECODE_MP_START",         "WM_STATECODE_MPEND_IND",
    "WM_STATECODE_MP_IND",           "WM_STATECODE_MPACK_IND",
    "WM_STATECODE_DCF_START",        "WM_STATECODE_DCF_IND",
    "WM_STATECODE_BEACON_RECV",      "WM_STATECODE_DISASSOCIATE",
    "WM_STATECODE_REASSOCIATE",      "WM_STATECODE_AUTHENTICATE",
    "WM_STATECODE_PORT_SEND",        "WM_STATECODE_PORT_RECV",
    "WM_STATECODE_FIFO_ERROR",
};

const char *gWhStateNames[10] = {
    "DWCi_MOV_WH_SYSSTATE_STOP",       "DWCi_MOV_WH_SYSSTATE_IDLE",           "DWCi_MOV_WH_SYSSTATE_SCANNING",
    "DWCi_MOV_WH_SYSSTATE_BUSY",       "DWCi_MOV_WH_SYSSTATE_CONNECTED",      "DWCi_MOV_WH_SYSSTATE_DATASHARING",
    "DWCi_MOV_WH_SYSSTATE_KEYSHARING", "DWCi_MOV_WH_SYSSTATE_MEASURECHANNEL", "DWCi_MOV_WH_SYSSTATE_CONNECT_FAIL",
    "DWCi_MOV_WH_SYSSTATE_ERROR",
};

const char *GetWhErrorCodeName(s32 errorCode) {
    return gWhErrorCodeNames[errorCode];
}

const char *GetWhStateCodeName(u32 stateCode) {
    return gWmStateCodeNames[stateCode];
}

void InitWhWork(struct WhWork *work) {
    gWhMovWork = work;
    work->mState = WH_STATE_STOP;
    gWhMovWork->mUnk_13a8 = 0;
    gWhMovWork->mWepKeyCallback = NULL;
    gWhMovWork->mUnk_13b0 = 0;
}

void SetWhState(u32 newState) {
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "%s -> ", gWhStateNames[gWhMovWork->mState]);
    }
    gWhMovWork->mState = newState;
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "%s\n", gWhStateNames[gWhMovWork->mState]);
    }
}

void SetWhErrorCode(s32 errorCode) {
    if ((u32) (gWhMovWork->mState - WH_STATE_ERROR) > WH_STATE_INIT_RESET_OR_END_FAILED - WH_STATE_ERROR) {
        gWhMovWork->mErrorCode = errorCode;
    }
}

BOOL SetWhParentParameter(void) {
    s32 result;

    SetWhState(WH_STATE_BUSY);
    result = WM_SetParentParameter(SetWhParentParameterCallback, &gWhMovWork->mParentParameter);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    SetWhState(WH_STATE_ERROR);
    return FALSE;
}

void SetWhParentParameterCallback(WirelessMessage *event) {
    s32 resultCode;
    s32 parentStarted;
    s32 keySet;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        SetWhState(WH_STATE_ERROR);
        return;
    }
    if (gWhMovWork->mWepKeyCallback != NULL) {
        keySet = SetWhWepKey();
        if (keySet) {
            return;
        }
        SetWhState(WH_STATE_ERROR);
        return;
    }
    parentStarted = StartWhParent();
    if (parentStarted) {
        return;
    }
    SetWhState(WH_STATE_ERROR);
}

BOOL SetWhWepKey(void) {
    s32 result;
    s32 wepMode;

    SetWhState(WH_STATE_BUSY);
    wepMode = gWhMovWork->mWepKeyCallback(gWhMovWork->mWepKey, gWhMovWork);
    result = WM_SetWEPKey(SetWhWepKeyCallback, wepMode, gWhMovWork->mWepKey);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    SetWhState(WH_STATE_ERROR);
    return FALSE;
}

void SetWhWepKeyCallback(WirelessMessage *event) {
    s32 resultCode;
    s32 parentStarted;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        SetWhState(WH_STATE_ERROR);
        return;
    }
    parentStarted = StartWhParent();
    if (parentStarted) {
        return;
    }
    SetWhState(WH_STATE_ERROR);
}

BOOL StartWhParent(void) {
    s32 result;

    if ((u32) (gWhMovWork->mState - WH_STATE_CONNECTED) <= WH_STATE_KEY_SHARING - WH_STATE_CONNECTED) {
        return TRUE;
    }
    result = WM_StartParent(StartWhParentCallback);
    if (result != WIRELESS_RESULT_OCCUPIED) {
        SetWhErrorCode(result);
        return FALSE;
    }
    gWhMovWork->mUnk_50 = 0;
    gWhMovWork->mConnectedMask = 1;
    return TRUE;
}

void StartWhParentCallback(WirelessMessage *event) {
    s32 childAid;
    s32 resultCode;
    u16 aidBit;
    s32 replyState;
    WhPrintFunction connectPrint;
    u32 (*connectCallback)(WirelessMessage *);
    struct WhWork *work;
    s32 result;
    WhPrintFunction disconnectPrint;
    struct WhWork *disconnectWork;
    WhPrintFunction unknownPrint;

    childAid = event->mLength;
    resultCode = event->mResultCode;
    aidBit = 1 << childAid;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        SetWhState(WH_STATE_ERROR);
        return;
    }
    replyState = event->mReplyState;
    switch (replyState) {
        case WIRELESS_STATE_FORWARD_UNLESS_RESETTING:
            return;
        case WIRELESS_STATE_LINKED:
            connectPrint = gWhPrintFunction;
            if (connectPrint != NULL) {
                connectPrint(0x8000000, "StartParent - new child (aid %x) connected\n", childAid);
            }
            connectCallback = gWhMovWork->mConnectCallback;
            if (connectCallback != NULL && connectCallback(event) == 0) {
                result = WM_Disconnect(NULL, event->mLength);
                if (result == WIRELESS_RESULT_OCCUPIED) {
                    return;
                }
                SetWhErrorCode(result);
                SetWhState(WH_STATE_ERROR);
                return;
            }
            work = gWhMovWork;
            work->mConnectedMask = work->mConnectedMask | aidBit;
            return;
        case WIRELESS_STATE_UNLINKED:
            disconnectPrint = gWhPrintFunction;
            if (disconnectPrint != NULL) {
                disconnectPrint(0x8000000, "StartParent - child (aid %x) disconnected\n", childAid);
            }
            disconnectWork = gWhMovWork;
            disconnectWork->mConnectedMask = disconnectWork->mConnectedMask & ~aidBit;
            return;
        case WIRELESS_STATE_SESSION_START:
            if (StartWhMP() != 0) {
                return;
            }
            SetWhState(WH_STATE_ERROR);
            return;
        default:
            unknownPrint = gWhPrintFunction;
            if (unknownPrint == NULL) {
                return;
            }
            unknownPrint(0x8000000, "unknown indicate, state = %d\n", replyState);
            return;
    }
}

BOOL StartWhMP(void) {
    struct WhWork *work;
    s32 result;

    if ((u32) (gWhMovWork->mState - WH_STATE_CONNECTED) <= WH_STATE_KEY_SHARING - WH_STATE_CONNECTED) {
        return TRUE;
    }
    SetWhState(WH_STATE_CONNECTED);
    work = gWhMovWork;
    result = WM_StartMP(StartWhMPCallback, (u32) work->mReceiveBuffer, (u16) work->mReceiveBufferSize,
                        (u32) work->mSendBuffer, (u16) work->mSendBufferSize, 1);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

void StartWhMPCallback(WirelessMessage *event) {
    s32 resultCode;
    s32 sharingResult;
    WhPrintFunction printFunction;
    struct WhWork *work;
    s32 mpState;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        SetWhState(WH_STATE_ERROR);
        return;
    }
    mpState = event->mState;
    switch (mpState) {
        case WIRELESS_STATE_EXCHANGE_BEGUN:
            work = gWhMovWork;
            if (work->mConnectMode == WIRELESS_CONNECT_MODE_KEY_SHARING) {
                if (work->mState == WH_STATE_CONNECTED) {
                    if (StartWhKeySharing() != 0) {
                        return;
                    }
                    printFunction = gWhPrintFunction;
                    if (printFunction != NULL) {
                        printFunction(0x8000000, "DWCi_MOV_WH_StateInStartParentKeyShare failed\n");
                    }
                    SetWhState(WH_STATE_ERROR);
                    return;
                }
                if (work->mState == WH_STATE_KEY_SHARING) {
                    return;
                }
            } else if (work->mConnectMode == WIRELESS_CONNECT_MODE_DATA_SHARING) {
                sharingResult = WM_StartDataSharing(&work->mDataSharingInfo, 0xd, 7, WH_CHILD_MAX_SIZE, 1);
                if (sharingResult != 0) {
                    SetWhErrorCode(sharingResult);
                    SetWhState(WH_STATE_ERROR);
                    return;
                }
                SetWhState(WH_STATE_DATA_SHARING);
                return;
            }
            SetWhState(WH_STATE_CONNECTED);
            return;
        case WIRELESS_STATE_EXCHANGE_PASS_RECV_BUFFER:
            break;
        case WIRELESS_STATE_EXCHANGE_IGNORED_FIRST:
        case WIRELESS_STATE_EXCHANGE_IGNORED_SECOND:
        default:
            if (gWhPrintFunction != NULL) {
                gWhPrintFunction(0x8000000, "unknown indicate, state = %d\n", mpState);
            }
            return;
    }
}

BOOL StartWhKeySharing(void) {
    s32 result;

    SetWhState(WH_STATE_KEY_SHARING);
    result = WM_StartKeySharing(&gWhMovWork->mKeySharingInfo, 0xd);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

BOOL EndWhKeySharing(void) {
    s32 result;

    result = WM_EndKeySharing(&gWhMovWork->mKeySharingInfo);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

BOOL EndWhMP(void) {
    s32 result;

    SetWhState(WH_STATE_BUSY);
    result = WM_EndMP(EndWhMPCallback);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

void EndWhMPCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhErrorCode(event->mResultCode);
        StartWhResetOrFail();
    } else if (EndWhParent() == FALSE) {
        if (gWhPrintFunction != NULL) {
            gWhPrintFunction(0x08000000, "DWCi_MOV_WH_StateInEndParent failed\n");
        }
        StartWhResetOrFail();
    }
}

BOOL EndWhParent(void) {
    s32 result;

    result = WM_EndParent(EndWhParentCallback);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

void EndWhParentCallback(WirelessMessage *event) {
    s32 resultCode;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        return;
    }
    SetWhState(WH_STATE_IDLE);
}

BOOL EndActiveWhKeySharing(void) {
    s32 result;

    if (gWhMovWork->mState != WH_STATE_KEY_SHARING) {
        return FALSE;
    }
    SetWhState(WH_STATE_BUSY);
    result = WM_EndKeySharing(&gWhMovWork->mKeySharingInfo);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

BOOL EndWhMPBeforeDisconnect(void) {
    s32 result;

    SetWhState(WH_STATE_BUSY);
    result = WM_EndMP(EndWhMPBeforeDisconnectCallback);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

void EndWhMPBeforeDisconnectCallback(WirelessMessage *event) {
    s32 resultCode;
    s32 disconnected;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        FinalizeWh();
        return;
    }
    disconnected = DisconnectWh();
    if (disconnected) {
        return;
    }
    SetWhState(WH_STATE_ERROR);
}

BOOL DisconnectWh(void) {
    s32 result;

    SetWhState(WH_STATE_BUSY);
    result = WM_Disconnect(DisconnectWhCallback, 0);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    StartWhResetOrFail();
    return FALSE;
}

void DisconnectWhCallback(WirelessMessage *event) {
    s32 resultCode;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        return;
    }
    SetWhState(WH_STATE_IDLE);
}

BOOL StartWhReset(void) {
    s32 result;

    SetWhState(WH_STATE_BUSY);
    result = WM_Reset(StartWhResetCallback);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

void StartWhResetCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhState(WH_STATE_ERROR);
        SetWhErrorCode(event->mResultCode);
        return;
    }
    SetWhState(WH_STATE_IDLE);
}

void PrintWhBufferSizes(void) {
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "recv buffer size = %d\n", gWhMovWork->mReceiveBufferSize);
    }
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "send buffer size = %d\n", gWhMovWork->mSendBufferSize);
    }
}

void EndWhCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
        return;
    }
    SetWhState(WH_STATE_STOP);
}

void SetWhGgid(u32 ggid) {
    gWhMovWork->mParentParameter.mGgid = ggid;
}

u16 GetWhConnectedMask(void) {
    return gWhMovWork->mConnectedMask;
}

u32 GetWhState(void) {
    return gWhMovWork->mState;
}

BOOL StartWhChannelSearch(void) {
    struct WhWork *work;
    s32 result;
    u32 seed;
    struct MacAddressWords macAddress;

    OS_GetMacAddress(&macAddress);
    seed = *(volatile u32 *) 0x27ffc3c;
    gWhMovWork->mRandomSeed = macAddress.mWord0 + seed + macAddress.mWord1 + macAddress.mWord2;
    work = gWhMovWork;
    work->mRandomSeed = work->mRandomSeed * 0x10dcd + 0x3039;
    gWhMovWork->mDecidedChannel = 0;
    gWhMovWork->mLowestBusyRatio = WH_LOWEST_BUSY_RATIO_START;
    SetWhState(WH_STATE_BUSY);
    result = MeasureNextWhChannel(1);
    if (result == 0x18) {
        SetWhErrorCode(0x18);
        SetWhState(WH_STATE_ERROR);
        return FALSE;
    }
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    SetWhState(WH_STATE_ERROR);
    return FALSE;
}

s32 MeasureNextWhChannel(s32 channel) {
    s32 allowedChannels;

    allowedChannels = WM_GetAllowedChannel();
    if (allowedChannels == 0x8000) {
        SetWhErrorCode(3);
        SetWhState(WH_STATE_ERROR);
        return 3;
    }
    if (allowedChannels == 0) {
        SetWhErrorCode(0x16);
        SetWhState(WH_STATE_ERROR);
        return 0x18;
    }
    while ((allowedChannels & (1 << (channel - 1))) == 0) {
        channel = (u16) (channel + 1);
        if (channel > 0x10U) {
            return 0x18;
        }
    }
    return (u16) StartWhMeasureChannel(StartWhMeasureChannelCallback, channel);
}

void StartWhMeasureChannelCallback(WirelessMessage *event) {
    s32 resultCode;
    WhPrintFunction printFunction;
    u32 busyRatio;
    struct WhWork *work;
    s32 measuredChannel;
    u32 lowestRatio;
    s32 result;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        SetWhState(WH_STATE_ERROR);
        return;
    }
    printFunction = gWhPrintFunction;
    if (printFunction != NULL) {
        printFunction(0x8000000, "channel %d bratio = %x\n", event->mReplyState, event->mBusyRatio);
    }
    busyRatio = event->mBusyRatio;
    work = gWhMovWork;
    measuredChannel = event->mReplyState;
    lowestRatio = work->mLowestBusyRatio;
    if (lowestRatio > busyRatio) {
        work->mLowestBusyRatio = busyRatio;
        gWhMovWork->mLowestBusyChannelMask = 1 << measuredChannel - 1;
    } else if (lowestRatio == busyRatio) {
        work->mLowestBusyChannelMask = work->mLowestBusyChannelMask | (1 << measuredChannel - 1);
    }
    result = MeasureNextWhChannel((u16) (measuredChannel + 1));
    if (result == 0x18) {
        SetWhState(WH_STATE_MEASURE_CHANNEL);
        return;
    }
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return;
    }
    SetWhState(WH_STATE_ERROR);
}

s32 StartWhMeasureChannel(WirelessMessageCallback callback, s32 channel) {
    return WM_MeasureChannel(callback, 3, 0x11, channel, 0x1e);
}

u16 DecideWhChannel(void) {
    WhPrintFunction printFunction;

    if (gWhMovWork->mState != WH_STATE_MEASURE_CHANNEL) {
        OS_Terminate();
    }
    SetWhState(WH_STATE_IDLE);
    gWhMovWork->mDecidedChannel = PickWhChannel(gWhMovWork->mLowestBusyChannelMask);
    printFunction = gWhPrintFunction;
    if (printFunction != NULL) {
        printFunction(0x8000000, "decided channel = %d\n", gWhMovWork->mDecidedChannel);
    }
    return gWhMovWork->mDecidedChannel;
}

s32 PickWhChannel(s32 channelMask) {
    s16 lastChannel;
    u16 channelCount;
    s16 bitIndex;
    struct WhWork *work;
    s16 scanIndex;
    u16 remaining;

    lastChannel = 0;
    channelCount = 0;
    for (bitIndex = 0; bitIndex < 0x10; bitIndex++) {
        if ((channelMask & (1 << bitIndex)) != 0) {
            lastChannel = bitIndex + 1;
            channelCount++;
        }
    }
    if (channelCount <= 1) {
        return lastChannel;
    }
    work = gWhMovWork;
    scanIndex = 0;
    work->mRandomSeed = work->mRandomSeed * 0x10dcd + 0x3039;
    remaining = channelCount * (gWhMovWork->mRandomSeed & 0xff) >> 8;
    do {
        if ((channelMask & 1) != 0) {
            if (remaining == 0) {
                return (s16) (scanIndex + 1);
            }
            remaining--;
        }
        channelMask = (u16) (channelMask >> 1);
        scanIndex++;
    } while (scanIndex < 0x10);
    return 0;
}

enum Unk02294664 { UNK02294664_0, UNK02294664_1 };

BOOL ClearWhAndInitialize(void) {
    gWhMovWork->mReceiveBufferSize = 0;
    gWhMovWork->mSendBufferSize = 0;
    gWhMovWork->mUnk_48 = 0;
    gWhMovWork->mUnk_50 = 0;
    gWhMovWork->mConnectedMask = 1;
    gWhMovWork->mErrorCode = 0;
    gWhMovWork->mParentParameter.mUserGameInfo = NULL;
    gWhMovWork->mParentParameter.mUserGameInfoLength = 0;
    gWhMovWork->mConnectCallback = NULL;
    return StartWhInitialize() == 0 ? UNK02294664_0 : UNK02294664_1;
}

void WhIndicationCallback(WirelessMessage *event) {
    if (event->mResultCode == WIRELESS_RESULT_PIPE_ERROR) {
        SetWhState(WH_STATE_ERROR);
        OS_Terminate();
    }
}

BOOL StartWhInitialize(void) {
    s32 result;

    SetWhState(WH_STATE_BUSY);
    result = WM_Initialize(gWhMovWork->mWmSystemBuffer, StartWhInitializeCallback, 2);
    if (result == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
    return FALSE;
}

void StartWhInitializeCallback(WirelessMessage *event) {
    s32 resultCode;
    s32 indResult;

    resultCode = event->mResultCode;
    if (resultCode != 0) {
        SetWhErrorCode(resultCode);
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
        return;
    }
    indResult = WM_SetIndCallback(WhIndicationCallback);
    if (indResult != 0) {
        SetWhErrorCode(indResult);
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
        return;
    }
    SetWhState(WH_STATE_IDLE);
}

#pragma opt_propagation off
BOOL StartWhParentConnect(u32 connectMode, u16 tgid, u16 channel) {
    if (gWhMovWork->mState != WH_STATE_IDLE) {
        OS_Terminate();
        u8 z = 0;
        if (z) {
            connectMode = (u32) connectMode;
        }
    }
    gWhMovWork->mReceiveBufferSize = WH_RECEIVE_BUFFER_SIZE;
    gWhMovWork->mSendBufferSize = WH_SEND_BUFFER_SIZE;
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "recv buffer size = %d\n", gWhMovWork->mReceiveBufferSize);
    }
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "send buffer size = %d\n", gWhMovWork->mSendBufferSize);
    }
    gWhMovWork->mConnectMode = connectMode;
    SetWhState(WH_STATE_BUSY);
    gWhMovWork->mParentParameter.mTgid = tgid;
    gWhMovWork->mParentParameter.mChannel = channel;
    gWhMovWork->mParentParameter.mBeaconPeriod = WM_GetDispersionBeaconPeriod();
    gWhMovWork->mParentParameter.mParentMaxSize = WH_PARENT_MAX_SIZE;
    gWhMovWork->mParentParameter.mChildMaxSize = WH_CHILD_MAX_SIZE;
    gWhMovWork->mParentParameter.mMaxEntry = 2;
    gWhMovWork->mParentParameter.mCsFlag = 0;
    gWhMovWork->mParentParameter.mMultiBootFlag = 0;
    gWhMovWork->mParentParameter.mEntryFlag = 1;
    gWhMovWork->mParentParameter.mKsFlag = connectMode == WIRELESS_CONNECT_MODE_KEY_SHARING ? 1 : 0;
    if (connectMode == WIRELESS_CONNECT_MODE_MP || connectMode == WIRELESS_CONNECT_MODE_KEY_SHARING ||
        connectMode == WIRELESS_CONNECT_MODE_DATA_SHARING) {
        return SetWhParentParameter();
    }
    if (gWhPrintFunction != NULL) {
        gWhPrintFunction(0x8000000, "unknown connect mode %d\n", connectMode);
    }
    return FALSE;
}
#pragma opt_propagation reset

void SetWhConnectCallback(u32 (*callback)(WirelessMessage *)) {
    gWhMovWork->mConnectCallback = callback;
}

u8 *GetWhSharedDataAddress(u32 aid) {
    struct WhWork *work;

    work = gWhMovWork;
    return WM_GetSharedDataAddress(&work->mDataSharingInfo, &work->mReceiveData, aid);
}

BOOL StepWhDataSharing(void *sendData) {
    struct WhWork *work;
    s32 result;

    work = gWhMovWork;
    result = WM_StepDataSharing(&work->mDataSharingInfo, sendData, &work->mReceiveData);
    if (result == WIRELESS_RESULT_NO_REMOTE) {
        WhPrintFunction printFunction = gWhPrintFunction;
        if (printFunction != NULL) {
            printFunction(0x8000000, "DWCi_MOV_WH_StepDataSharing - Warning No Child\n");
        }
        return FALSE;
    }
    if (result == WIRELESS_RESULT_NOT_SET_UP) {
        WhPrintFunction printFunction = gWhPrintFunction;
        if (printFunction != NULL) {
            printFunction(0x8000000, "DWCi_MOV_WH_StepDataSharing - Warning No DataSet\n");
        }
        SetWhErrorCode(result);
        return FALSE;
    }
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        return TRUE;
    }
    SetWhErrorCode(result);
    return FALSE;
}

void StartWhResetOrFail(void) {
    int result;
    result = StartWhReset();
    if (result == 0) {
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
    }
}

void FinalizeWh(void) {
    WhPrintFunction printFunction;
    s32 state;

    if (gWhMovWork->mState == WH_STATE_IDLE) {
        printFunction = gWhPrintFunction;
        if (printFunction != NULL) {
            printFunction(0x8000000, "already DWCi_MOV_WH_SYSSTATE_IDLE\n");
        }
        return;
    }
    printFunction = gWhPrintFunction;
    if (printFunction != NULL) {
        printFunction(0x8000000, "DWCi_MOV_WH_Finalize, state = %d\n", gWhMovWork->mState);
    }
    state = gWhMovWork->mState;
    if (state != WH_STATE_KEY_SHARING && state != WH_STATE_DATA_SHARING && state != WH_STATE_CONNECTED) {
        SetWhState(WH_STATE_BUSY);
        StartWhResetOrFail();
        return;
    }
    SetWhState(WH_STATE_BUSY);
    switch (gWhMovWork->mConnectMode) {
        case WIRELESS_CONNECT_MODE_KEY_SHARING_END_CHECKED:
            if (EndActiveWhKeySharing() == 0) {
                StartWhResetOrFail();
            }
            break;
        case WIRELESS_CONNECT_MODE_END_MP_BEFORE_DISCONNECT:
        case WIRELESS_CONNECT_MODE_END_MP_FIRST_ALSO:
            if (EndWhMPBeforeDisconnect() == 0) {
                StartWhResetOrFail();
            }
            break;
        case WIRELESS_CONNECT_MODE_KEY_SHARING:
            if (EndWhKeySharing() == 0) {
                StartWhResetOrFail();
            }
            break;
        case WIRELESS_CONNECT_MODE_MP:
        case WIRELESS_CONNECT_MODE_DATA_SHARING:
            if (EndWhMP() == 0) {
                StartWhResetOrFail();
            }
            break;
    }
}

BOOL EndWh(void) {
    if (gWhMovWork->mState != WH_STATE_IDLE) {
        OS_Terminate();
    }
    SetWhState(WH_STATE_BUSY);
    if (WM_End(EndWhCallback) == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    SetWhState(WH_STATE_ERROR);
    return FALSE;
}

struct WhWork *gWhMovWork;
