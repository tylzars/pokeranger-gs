#include "Commu/Wireless/WhFunctions.h"
#include "wireless_start_parent_request.h"
#include "wireless_scan_and_connect.h"
#include "wireless_start_mp_request.h"
#include "wireless_parameter_requests.h"
#include "main/code_02049d20.h"
#include "main/code_0204a018.h"
#include "main/code_02049d54.h"
#include "EnvEffect/EnvEffectSetups.h"
#include "low_entropy_data_and_halt.h"
#include "link_level_and_allowed_channel.h"
#include "wireless_end_parent_and_scan.h"
#include "wireless_end_mp_request.h"
#include "key_sharing_end.h"
#include "Commu/CommuAreaMap.h"
#include "mac_address_getter.h"
#include "wireless_measure_channel_request.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_enable_request.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "cpu_byte_fill_copy.h"

u16 gWhIsAutoConnect;
u16 gWhAid;
u16 gWhIsInitialized;
u16 gWhDecidedChannel;
u16 gWhLowestBusyRatio;
u16 gWhScanChannel;
u16 gWhConnectedMask;
u16 gWhLowestBusyChannelMask;
ParentParameter gWhParentParam __attribute__((aligned(32)));
WMDataSharing gWhDataSharing __attribute__((aligned(32)));
WMDataSharing gWhKeySharing __attribute__((aligned(32)));
u8 gWhWmSystemBuffer[3840] __attribute__((aligned(32)));
struct WhMacAddress gWhChildMacAddresses[16] __attribute__((aligned(32)));
u8 gWhSendBuffer[448] __attribute__((aligned(32)));
u8 gWhRecvBuffer[960] __attribute__((aligned(32)));
u8 gWhSsid[24] __attribute__((aligned(32)));
WMBssDesc gWhBssDesc __attribute__((aligned(32)));
WMDataSet gWhDataSharingRecv __attribute__((aligned(32)));
ScanParam gWhScanParam __attribute__((aligned(32)));
u16 gWhWepKey[10] __attribute__((aligned(32)));
s32 (*gWhConnectCallback)(struct WhStartParentMessage *);
s32 gUnusedWhWord;
s32 gWhRecvBufferSize;
s32 gWhRandomSeed;
BOOL gWhIsPictochatSearch;
s32 gWhErrorCode;
WirelessMessageCallback gWhIndicationCallback;
void (*gWhScanCallback)(WMBssDesc *);
s32 gWhConnectMode;
s32 gWhSysState;
s32 gWhSendBufferSize;
s32 (*gWhPrintFunc)(...);
s32 (*gWhParentWepKeyFunc)(...);
s32 (*gWhChildWepKeyFunc)(...);

const char *gWhErrorCodeNames[23] = {
    "WM_ERRCODE_SUCCESS",         "WM_ERRCODE_FAILED",
    "WM_ERRCODE_OPERATING",       "WM_ERRCODE_ILLEGAL_STATE",
    "WM_ERRCODE_WM_DISABLE",      "WM_ERRCODE_NO_DATASET",
    "WM_ERRCODE_INVALID_PARAM",   "WM_ERRCODE_NO_CHILD",
    "WM_ERRCODE_FIFO_ERROR",      "WM_ERRCODE_TIMEOUT",
    "WM_ERRCODE_SEND_QUEUE_FULL", "WM_ERRCODE_NO_ENTRY",
    "WM_ERRCODE_OVER_MAX_ENTRY",  "WM_ERRCODE_INVALID_POLLBITMAP",
    "WM_ERRCODE_NO_DATA",         "WM_ERRCODE_SEND_FAILED",
    "WM_ERRCODE_DCF_TEST",        "WM_ERRCODE_WL_INVALID_PARAM",
    "WM_ERRCODE_WL_LENGTH_ERR",   "WM_ERRCODE_FLASH_ERROR",
    "WH_ERRCODE_DISCONNECTED",    "WH_ERRCODE_PARENT_NOT_FOUND",
    "WH_ERRCODE_NO_RADIO",
};

const char *gWmStateCodeNames[27] = {
    "WM_STATECODE_PARENT_START",
    "N/A",
    "WM_STATECODE_BEACON_SENT",
    "WM_STATECODE_SCAN_START",
    "WM_STATECODE_PARENT_NOT_FOUND",
    "WM_STATECODE_PARENT_FOUND",
    "WM_STATECODE_CONNECT_START",
    "WM_STATECODE_CONNECTED",
    "WM_STATECODE_BEACON_LOST",
    "WM_STATECODE_DISCONNECTED",
    "WM_STATECODE_MP_START",
    "WM_STATECODE_MPEND_IND",
    "WM_STATECODE_MP_IND",
    "WM_STATECODE_MPACK_IND",
    "WM_STATECODE_DCF_START",
    "WM_STATECODE_DCF_IND",
    "WM_STATECODE_BEACON_RECV",
    "WM_STATECODE_DISASSOCIATE",
    "WM_STATECODE_REASSOCIATE",
    "WM_STATECODE_AUTHENTICATE",
    "WM_STATECODE_PORT_SEND",
    "WM_STATECODE_PORT_RECV",
    "WM_STATECODE_FIFO_ERROR",
    "WM_STATECODE_INFORMATION",
    "WM_STATECODE_UNKNOWN",
    "WM_STATECODE_PORT_INIT",
    "WM_STATECODE_DISCONNECTED_FROM_MYSELF",
};

const char *gWhSysStateNames[11] = {
    "WH_SYSSTATE_STOP",         "WH_SYSSTATE_IDLE",        "WH_SYSSTATE_SCANNING",   "WH_SYSSTATE_BUSY",
    "WH_SYSSTATE_CONNECTED",    "WH_SYSSTATE_DATASHARING", "WH_SYSSTATE_KEYSHARING", "WH_SYSSTATE_MEASURECHANNEL",
    "WH_SYSSTATE_CONNECT_FAIL", "WH_SYSSTATE_ERROR",       "WH_SYSSTATE_FATAL",
};

// Nothing calls this, so the linker leaves it out; its table is still in the data, between the two others.
const char *GetWhErrorCodeName(s32 errorCode) {
    return gWhErrorCodeNames[errorCode];
}

const char *WhGetStateCodeName(u32 stateCode, s32 unused) {
    return stateCode < 0x1b ? gWmStateCodeNames[stateCode] : "N/A";
}

void WhSetSysStateTwin(int state) {
    s32 (*printOld)(...);
    s32 prevState;
    s32 (*printNew)(...);

    printOld = gWhPrintFunc;
    if (printOld != NULL) {
        prevState = gWhSysState;
        printOld("%s -> ", gWhSysStateNames[prevState], prevState);
    }
    gWhSysState = state;
    printNew = gWhPrintFunc;
    if (printNew == NULL) {
        return;
    }
    printNew("%s\n", gWhSysStateNames[state]);
}

void WhSetErrorTwin(int errorCode) {
    if ((u32) (gWhSysState - WH_SYSSTATE_ERROR) > 1) {
        gWhErrorCode = errorCode;
    }
}

BOOL WhSetParentParamTwin(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_SetParentParameter(WhSetParentParamCallbackTwin, &gWhParentParam);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
    return FALSE;
}

void WhSetParentParamCallbackTwin(WirelessMessage *message) {
    s32 result;

    result = message->mResultCode;
    if (result != 0) {
        WhSetErrorTwin(result);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (gWhParentWepKeyFunc != NULL) {
        if (WhSetParentWepKey() != FALSE) {
            return;
        }
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (WhStartParentTwin() != FALSE) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhSetParentWepKey(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_SetWEPKey(WhSetParentWepKeyCallback, gWhParentWepKeyFunc(gWhWepKey, &gWhParentParam), gWhWepKey);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
    return FALSE;
}

void WhSetParentWepKeyCallback(WirelessMessage *message) {
    s32 result;

    result = message->mResultCode;
    if (result != 0) {
        WhSetErrorTwin(result);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (WhStartParentTwin() != FALSE) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhStartParentTwin(void) {
    s32 result;

    if ((u32) (gWhSysState - WH_SYSSTATE_CONNECTED) <= 2) {
        return TRUE;
    }
    result = WM_StartParent((WirelessMessageCallback) WhStartParentCallback);
    if (result != WIRELESS_CALL_QUEUED) {
        WhSetErrorTwin(result);
        return FALSE;
    }
    gWhAid = 0;
    gWhConnectedMask = 1;
    return TRUE;
}

void WhStartParentCallback(struct WhStartParentMessage *message) {
    s32 childAid;
    s32 resultCode;
    u16 aidBit;
    s32 stateCode;
    s32 (*printConnect)(...);
    s32 (*connectCallback)(struct WhStartParentMessage *);
    s32 result;
    s32 i;
    s32 (*printDisconnect)(...);
    s32 (*printFromMyself)(...);
    s32 (*printUnknown)(...);

    childAid = message->mAid;
    resultCode = message->mResultCode;
    aidBit = 1 << childAid;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    stateCode = message->mStateCode;
    switch (stateCode) {
        case WIRELESS_STATE_FORWARD_UNLESS_RESETTING:
            break;
        case WIRELESS_STATE_LINKED:
            printConnect = gWhPrintFunc;
            if (printConnect != NULL) {
                printConnect("StartParent - new child (aid 0x%x) connected\n", childAid);
            }
            connectCallback = gWhConnectCallback;
            if (connectCallback != NULL && connectCallback(message) == 0) {
                result = WM_Disconnect(NULL, message->mAid);
                if (result == WIRELESS_CALL_QUEUED) {
                    return;
                }
                WhSetErrorTwin(result);
                WhSetSysStateTwin(WH_SYSSTATE_ERROR);
                return;
            }
            i = 0;
            gWhConnectedMask = gWhConnectedMask | aidBit;
            while (i < 6) {
                gWhChildMacAddresses[message->mAid].mBytes[i] = message->mMacAddress[i];
                i++;
            }
            break;
        case WIRELESS_STATE_UNLINKED:
            printDisconnect = gWhPrintFunc;
            if (printDisconnect != NULL) {
                printDisconnect("StartParent - child (aid 0x%x) disconnected\n", childAid);
            }
            gWhConnectedMask = gWhConnectedMask & ~aidBit;
            break;
        case WIRELESS_STATE_SELF_DISCONNECTED:
            printFromMyself = gWhPrintFunc;
            if (printFromMyself == NULL) {
                return;
            }
            printFromMyself("StartParent - child (aid 0x%x) disconnected from myself\n", childAid);
            break;
        case WIRELESS_STATE_SESSION_START:
            if (WhStartParentMpTwin() != FALSE) {
                return;
            }
            WhSetSysStateTwin(WH_SYSSTATE_ERROR);
            break;
        default:
            printUnknown = gWhPrintFunc;
            if (printUnknown == NULL) {
                return;
            }
            printUnknown("unknown indicate, state = %d\n", message->mStateCode);
            break;
    }
}

BOOL WhStartParentMpTwin(void) {
    s32 sysState;
    s32 result;

    sysState = gWhSysState;
    if (sysState == WH_SYSSTATE_CONNECTED || sysState == WH_SYSSTATE_KEYSHARING ||
        sysState == WH_SYSSTATE_DATASHARING) {
        return TRUE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_CONNECTED);
    result = WM_StartMP(WhStartParentMpCallbackTwin, (u32) gWhRecvBuffer, (u16) gWhRecvBufferSize, (u32) gWhSendBuffer,
                        gWhSendBufferSize, 1);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

static inline s32 WhStartDataSharing(void) {
    u16 aidBitmap = 0xf;
    return WM_StartDataSharing(&gWhDataSharing, 0xd, aidBitmap, 0x68, 1);
}

void WhStartParentMpCallbackTwin(WirelessMessage *message) {
    s32 resultCode;
    s32 connectMode;
    s32 sysState;

    s32 (*printFailed)(...);
    s32 result;
    s32 (*printUnknown)(...);

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    switch (message->mState) {
        case WIRELESS_STATE_EXCHANGE_BEGUN:
            connectMode = gWhConnectMode;
            switch (connectMode) {
                case WH_CONNECT_MODE_PARENT:
                    break;
                case WH_CONNECT_MODE_PARENT_KEYSHARING:
                    sysState = gWhSysState;
                    if (sysState == WH_SYSSTATE_CONNECTED) {
                        if (WhStartParentKeyShare() != FALSE) {
                            return;
                        }
                        printFailed = gWhPrintFunc;
                        if (printFailed != NULL) {
                            printFailed("WH_StateInStartParentKeyShare failed\n");
                        }
                        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
                        return;
                    }
                    if (sysState == WH_SYSSTATE_KEYSHARING) {
                        return;
                    }
                    break;
                case WH_CONNECT_MODE_PARENT_DATASHARING:
                    result = WhStartDataSharing();
                    if (result != 0) {
                        WhSetErrorTwin(result);
                        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
                        return;
                    }
                    WhSetSysStateTwin(WH_SYSSTATE_DATASHARING);
                    return;
            }
            WhSetSysStateTwin(WH_SYSSTATE_CONNECTED);
            return;
        case WIRELESS_STATE_EXCHANGE_IGNORED_FIRST:
        case WIRELESS_STATE_EXCHANGE_IGNORED_SECOND:
        default:
            printUnknown = gWhPrintFunc;
            if (printUnknown != NULL) {
                printUnknown("unknown indicate, state = %d\n", message->mState);
            }
            break;
        case WIRELESS_STATE_EXCHANGE_PASS_RECV_BUFFER:
            return;
    }
}

BOOL WhStartParentKeyShare(void) {
    int result;

    WhSetSysStateTwin(WH_SYSSTATE_KEYSHARING);
    result = WM_StartKeySharing(&gWhKeySharing, WH_SHARING_PORT);
    if (result == 0) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

BOOL WhEndParentKeyShareAndMp(void) {
    s32 result;
    s32 (*printFunc)(...);

    result = WM_EndKeySharing(&gWhKeySharing);
    if (result != 0) {
        WhSetErrorTwin(result);
        return FALSE;
    }
    if (WhEndParentMpTwin() == FALSE) {
        printFunc = gWhPrintFunc;
        if (printFunc != NULL) {
            printFunc("WH_StateInEndParentMP failed\n");
        }
        WhShutDownOrFailTwin();
        return FALSE;
    }
    return TRUE;
}

BOOL WhEndParentMpTwin(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_EndMP(WhEndParentMpCallbackTwin);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhEndParentMpCallbackTwin(WirelessMessage *message) {
    s32 resultCode;
    s32 (*printFunc)(...);

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhShutDownOrFailTwin();
        return;
    }
    if (WhEndParentTwin() != FALSE) {
        return;
    }
    printFunc = gWhPrintFunc;
    if (printFunc != NULL) {
        printFunc("WH_StateInEndParent failed\n");
    }
    WhShutDownOrFailTwin();
}

BOOL WhEndParentTwin(void) {
    s32 result;

    result = WM_EndParent(WhEndParentCallbackTwin);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhEndParentCallbackTwin(WirelessMessage *message) {
    s32 resultCode;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_IDLE);
}

// Nothing calls this, so the linker leaves it out; its texts are still in the data, between those of its neighbours.
void PrintBufferSizes(void) {
    if (gWhPrintFunc != NULL) {
        gWhPrintFunc("recv buffer size = %d\n", gWhRecvBufferSize);
    }
    if (gWhPrintFunc != NULL) {
        gWhPrintFunc("send buffer size = %d\n", gWhSendBufferSize);
    }
}

BOOL WhStartScanForParent(void (*callback)(WMBssDesc *), const u8 *bssid, s32 channel) {
    gWhSysState == WH_SYSSTATE_IDLE || (OS_Terminate(), 0);
    WhSetSysStateTwin(WH_SYSSTATE_SCANNING);
    gWhScanCallback = callback;
    gWhScanChannel = channel;
    gWhScanParam.mChannel = 0;
    gWhIsAutoConnect = 0;
    *(u16 *) &gWhScanParam.mBssid[4] = *(const u16 *) &bssid[4];
    *(u16 *) &gWhScanParam.mBssid[2] = *(const u16 *) &bssid[2];
    *(u16 *) &gWhScanParam.mBssid[0] = *(const u16 *) &bssid[0];
    if (WhStartScan() != FALSE) {
        return TRUE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
    return FALSE;
}

BOOL WhStartScan(void) {
    s32 allowedChannels;
    s32 channel;
    s32 result;

    gWhSysState == WH_SYSSTATE_SCANNING || (OS_Terminate(), 0);
    allowedChannels = WM_GetAllowedChannel();
    if (allowedChannels == 0x8000) {
        WhSetErrorTwin(WIRELESS_RESULT_BAD_PHASE);
        return FALSE;
    }
    if (allowedChannels == 0) {
        WhSetErrorTwin(WH_ERRCODE_NO_RADIO);
        return FALSE;
    }
    channel = gWhScanChannel;
    if (channel == 0) {
        while (TRUE) {
            gWhScanParam.mChannel = gWhScanParam.mChannel + 1;
            if (gWhScanParam.mChannel > 0x10) {
                gWhScanParam.mChannel = 1;
            }
            if ((allowedChannels & (1 << gWhScanParam.mChannel - 1)) != 0) {
                break;
            }
        }
    } else {
        gWhScanParam.mChannel = channel;
    }
    gWhScanParam.mMaxChannelTime = RandGlobal16(0x1e) + 0xf;
    gWhScanParam.mScanBuf = &gWhBssDesc;
    result = WM_StartScan(WhStartScanCallback, &gWhScanParam);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhStartScanCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 stateCode;
    s32 (*printPictochat)(...);
    void (*pictochatCallback)(WMBssDesc *);
    BOOL isGameInfoValid;
    s32 (*printFound)(...);
    void (*foundCallback)(WMBssDesc *);
    s32 (*printNotMine)(...);

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (gWhSysState != WH_SYSSTATE_SCANNING) {
        gWhIsAutoConnect = 0;
        if (WhEndScanTwin() != FALSE) {
            return;
        }
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    stateCode = message->mReplyHalves[0];
    if (stateCode == WIRELESS_STATE_SEARCH_NO_ACTION) {
        return;
    }
    if (stateCode != WIRELESS_STATE_SEARCH_EMPTY && stateCode == WIRELESS_STATE_HOST_SIGHTED) {
        if (gWhPrintFunc != NULL) {
            gWhPrintFunc("WH_StateOutStartScan : MAC=%02x%02x%02x%02x%02x%02x ", message->mMacAddress[0],
                         message->mMacAddress[1], message->mMacAddress[2], message->mMacAddress[3],
                         message->mMacAddress[4], message->mMacAddress[5]);
        }
        DC_InvalidateRange(&gWhBssDesc, sizeof(gWhBssDesc));
        if (gWhIsPictochatSearch != FALSE && IsScanGameInfoMatch(&gWhBssDesc) != 0) {
            printPictochat = gWhPrintFunc;
            if (printPictochat != NULL) {
                printPictochat("pictochat parent find\n");
            }
            pictochatCallback = gWhScanCallback;
            if (pictochatCallback != NULL) {
                pictochatCallback(&gWhBssDesc);
            }
        } else {
            isGameInfoValid = FALSE;
            if (message->mGameInfoLength >= 0x10 && message->mGameInfo.mMagicNumber == 1) {
                isGameInfoValid = TRUE;
            }
            if (isGameInfoValid == FALSE || message->mGameInfo.mGgid != gWhParentParam.mGgid) {
                printNotMine = gWhPrintFunc;
                if (printNotMine != NULL) {
                    printNotMine("not my parent ggid \n");
                }
            } else {
                printFound = gWhPrintFunc;
                if (printFound != NULL) {
                    printFound("parent find\n");
                }
                foundCallback = gWhScanCallback;
                if (foundCallback != NULL) {
                    foundCallback(&gWhBssDesc);
                }
                if (gWhIsAutoConnect != 0) {
                    if (WhEndScanTwin() != FALSE) {
                        return;
                    }
                    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
                    return;
                }
            }
        }
    }
    if (WhStartScan() != FALSE) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhRequestEndScan(void) {
    if (gWhSysState != WH_SYSSTATE_SCANNING) {
        return FALSE;
    }
    gWhIsAutoConnect = 0;
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    return TRUE;
}

BOOL WhEndScanTwin(void) {
    s32 result;

    result = WM_EndScan(WhEndScanCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhEndScanCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 (*printFunc)(...);

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_IDLE);
    if (gWhIsAutoConnect == 0) {
        return;
    }
    if (gWhChildWepKeyFunc != NULL) {
        if (WhSetChildWepKey() != FALSE) {
            return;
        }
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (WhStartChild() != FALSE) {
        return;
    }
    printFunc = gWhPrintFunc;
    if (printFunc != NULL) {
        printFunc("WH_StateOutEndScan : startchild failed\n");
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhSetChildWepKey(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_SetWEPKey(WhSetChildWepKeyCallback, gWhChildWepKeyFunc(gWhWepKey, &gWhBssDesc), gWhWepKey);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
    return FALSE;
}

void WhSetChildWepKeyCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 (*printFunc)(...);

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (WhStartChild() != FALSE) {
        return;
    }
    printFunc = gWhPrintFunc;
    if (printFunc != NULL) {
        printFunc("WH_StateOutSetChildWEPKey : startchild failed\n");
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhStartChild(void) {
    s32 sysState;
    s32 (*printFunc)(...);
    BOOL isUsingKey;
    s32 result;

    sysState = gWhSysState;
    if (sysState == WH_SYSSTATE_CONNECTED || sysState == WH_SYSSTATE_KEYSHARING ||
        sysState == WH_SYSSTATE_DATASHARING) {
        printFunc = gWhPrintFunc;
        if (printFunc != NULL) {
            printFunc("WH_StateInStartChild : already connected?\n");
        }
        return TRUE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    isUsingKey = gWhChildWepKeyFunc != NULL;
    result = WM_StartConnectEx(WhStartChildCallback, &gWhBssDesc, gWhSsid, 1, isUsingKey);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhStartChildCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 errorCode;
    s32 stateCode;
    s32 (*printConnect)(...);
    s32 (*printFailed)(...);
    s32 (*printDisconnect)(...);

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetErrorTwin(message->mResultCode);
        errorCode = message->mResultCode;
        if (errorCode == WIRELESS_RESULT_LIST_FULL) {
            WhSetSysStateTwin(WH_SYSSTATE_ERROR);
            return;
        }
        if (errorCode == WIRELESS_RESULT_NOT_LISTED) {
            WhSetSysStateTwin(WH_SYSSTATE_ERROR);
            return;
        }
        if (errorCode == WIRELESS_RESULT_REFUSED) {
            WhSetSysStateTwin(WH_SYSSTATE_CONNECT_FAIL);
            return;
        }
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    stateCode = message->mReplyHalves[0];
    if (stateCode == WIRELESS_STATE_CHILD_NO_ACTION) {
        return;
    }
    if (stateCode == WIRELESS_STATE_LINKED) {
        printConnect = gWhPrintFunc;
        if (printConnect != NULL) {
            printConnect("Connect to Parent\n");
        }
        WhSetSysStateTwin(WH_SYSSTATE_CONNECTED);
        if (WhStartChildMp() == FALSE) {
            printFailed = gWhPrintFunc;
            if (printFailed != NULL) {
                printFailed("WH_StateInStartChildMP failed\n");
            }
            WhSetSysStateTwin(WH_SYSSTATE_BUSY);
            return;
        }
        gWhAid = message->mOwnAid;
        return;
    }
    if (stateCode == WIRELESS_STATE_CHILD_SESSION_START) {
        if (resultCode != WIRELESS_RESULT_REFUSED && resultCode != WIRELESS_RESULT_NOT_LISTED &&
            resultCode != WIRELESS_RESULT_LIST_FULL) {
            return;
        }
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (stateCode == WIRELESS_STATE_UNLINKED) {
        printDisconnect = gWhPrintFunc;
        if (printDisconnect != NULL) {
            printDisconnect("Disconnected from Parent\n");
        }
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    if (stateCode == WIRELESS_STATE_SELF_DISCONNECTED) {
        return;
    }
    if (gWhPrintFunc != NULL) {
        gWhPrintFunc("unknown state %d, %s\n", message->mReplyHalves[0], WhGetStateCodeName(stateCode, stateCode));
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhStartChildMp(void) {
    s32 result;

    result = WM_StartMP(WhStartChildMpCallback, (u32) gWhRecvBuffer, (u16) gWhRecvBufferSize, (u32) gWhSendBuffer,
                        gWhSendBufferSize, 1);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhStartChildMpCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 result;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        if (resultCode == WIRELESS_RESULT_TRANSMIT_ERROR || resultCode == WIRELESS_RESULT_NO_ANSWER ||
            resultCode == WIRELESS_RESULT_EMPTY_STATION_MASK) {
            return;
        }
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    switch (message->mState) {
        case WIRELESS_STATE_EXCHANGE_BEGUN:
            if (gWhConnectMode == WH_CONNECT_MODE_CHILD_KEYSHARING) {
                if (gWhSysState == WH_SYSSTATE_KEYSHARING) {
                    return;
                }
                if (gWhSysState == WH_SYSSTATE_CONNECTED) {
                    if (WhStartChildKeyShare() != FALSE) {
                        return;
                    }
                    if (gWhPrintFunc != NULL) {
                        gWhPrintFunc("WH_StateInStartChildKeyShare failed\n");
                    }
                    WhFinalizeTwin();
                    return;
                }
            } else if (gWhConnectMode == WH_CONNECT_MODE_CHILD_DATASHARING) {
                result = WhStartDataSharing();
                if (result != 0) {
                    WhSetErrorTwin(result);
                    WhFinalizeTwin();
                    return;
                }
                if (gWhPrintFunc != NULL) {
                    gWhPrintFunc("WH_StateOutStartChildMP : WM_StartDataSharing OK\n");
                }
                WhSetSysStateTwin(WH_SYSSTATE_DATASHARING);
                return;
            }
            WhSetSysStateTwin(WH_SYSSTATE_CONNECTED);
            return;
        case WIRELESS_STATE_EXCHANGE_PASS_RECV_BUFFER:
        default:
            if (gWhPrintFunc != NULL) {
                gWhPrintFunc("unknown indicate, state = %d\n", message->mState);
            }
            break;
        case WIRELESS_STATE_EXCHANGE_IGNORED_FIRST:
        case WIRELESS_STATE_EXCHANGE_IGNORED_SECOND:
            return;
    }
}

BOOL WhStartChildKeyShare(void) {
    s32 sysState;
    s32 result;

    sysState = gWhSysState;
    if (sysState == WH_SYSSTATE_KEYSHARING) {
        return TRUE;
    }
    if (sysState != WH_SYSSTATE_CONNECTED) {
        return FALSE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_KEYSHARING);
    result = WM_StartKeySharing(&gWhKeySharing, 0xd);
    if (result == 0) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

BOOL WhEndChildKeyShareAndMp(void) {
    s32 result;

    if (gWhSysState != WH_SYSSTATE_KEYSHARING) {
        return FALSE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_EndKeySharing(&gWhKeySharing);
    if (result != 0) {
        WhSetErrorTwin(result);
        return FALSE;
    }
    return WhEndChildMpTwin() == FALSE ? FALSE : TRUE;
}

BOOL WhEndChildMpTwin(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_EndMP(WhEndChildMpCallbackTwin);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhEndChildMpCallbackTwin(WirelessMessage *message) {
    s32 resultCode;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhFinalizeTwin();
        return;
    }
    if (WhEndChildTwin() != FALSE) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

BOOL WhEndChildTwin(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_Disconnect(WhEndChildCallbackTwin, 0);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhShutDownOrFailTwin();
    return FALSE;
}

void WhEndChildCallbackTwin(WirelessMessage *message) {
    s32 resultCode;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_IDLE);
}

BOOL WhStartShutDownTwin(void) {
    s32 result;

    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WM_Reset(WhShutDownCallbackTwin);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    return FALSE;
}

void WhShutDownCallbackTwin(WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        WhSetErrorTwin(message->mResultCode);
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_IDLE);
}

void WhEndCallbackTwin(WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetSysStateTwin(WH_SYSSTATE_FATAL);
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_STOP);
}

void WhSetGgidTwin(s32 ggid) {
    gWhParentParam.mGgid = ggid;
}

void WhSetUserGameInfoTwin(u8 *userGameInfo, s32 length) {
    gWhParentParam.mUserGameInfo = (UserGameInfo *) userGameInfo;
    gWhParentParam.mUserGameInfoLength = length;
}

s32 WhGetSysStateTwin(void) {
    return gWhSysState;
}

s32 WhGetErrorTwin(void) {
    return gWhErrorCode;
}

void NopFoundHost(void *bssDesc) {}

static inline u32 OS_GetVBlankCount(void) {
    return *(volatile u32 *) 0x27ffc3c;
}

BOOL WhStartChannelSearch(void) {
    s32 result;
    struct MacAddressWords macAddress;

    OS_GetMacAddress(&macAddress);
    gWhRandomSeed =
        (macAddress.mWord0 + OS_GetVBlankCount() + macAddress.mWord1 + macAddress.mWord2) * 0x10dcd + 0x3039;
    gWhDecidedChannel = 0;
    gWhLowestBusyRatio = 0x65;
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    result = WhMeasureNextChannel(1);
    if (result == WH_ERRCODE_NO_MORE_CHANNEL) {
        WhSetErrorTwin(WH_ERRCODE_NO_MORE_CHANNEL);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return FALSE;
    }
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
    return FALSE;
}

s32 WhMeasureNextChannel(s32 channel) {
    u32 nextChannel;
    s32 allowedChannels;

    nextChannel = channel;
    allowedChannels = WM_GetAllowedChannel();
    if (allowedChannels == 0x8000) {
        WhSetErrorTwin(WIRELESS_RESULT_BAD_PHASE);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return WIRELESS_RESULT_BAD_PHASE;
    }
    if (allowedChannels == 0) {
        WhSetErrorTwin(WH_ERRCODE_NO_RADIO);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return WH_ERRCODE_NO_MORE_CHANNEL;
    }
    while ((allowedChannels & (1 << nextChannel - 1)) == 0) {
        nextChannel = (u16) (nextChannel + 1);
        if (nextChannel > 0x10) {
            return WH_ERRCODE_NO_MORE_CHANNEL;
        }
    }
    return (u16) WhStartMeasureChannelTwin(WhMeasureChannelCallback, nextChannel);
}

void WhMeasureChannelCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 (*printFunc)(...);
    u32 busyRatio;
    s32 measuredChannel;
    u32 lowestRatio;
    s32 result;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return;
    }
    printFunc = gWhPrintFunc;
    if (printFunc != NULL) {
        printFunc("channel %d bratio = 0x%x\n", message->mReplyHalves[0], message->mBusyRatio);
    }
    busyRatio = message->mBusyRatio;
    measuredChannel = message->mReplyHalves[0];
    lowestRatio = gWhLowestBusyRatio;
    if (lowestRatio > busyRatio) {
        gWhLowestBusyRatio = busyRatio;
        gWhLowestBusyChannelMask = 1 << measuredChannel - 1;
    } else if (lowestRatio == busyRatio) {
        gWhLowestBusyChannelMask = gWhLowestBusyChannelMask | (1 << measuredChannel - 1);
    }
    result = WhMeasureNextChannel((u16) (measuredChannel + 1));
    if (result == WH_ERRCODE_NO_MORE_CHANNEL) {
        WhSetSysStateTwin(WH_SYSSTATE_MEASURECHANNEL);
        return;
    }
    if (result == WIRELESS_CALL_QUEUED) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
}

s32 WhStartMeasureChannelTwin(WirelessMessageCallback callback, s32 channel) {
    return WM_MeasureChannel(callback, 3, 0x11, channel, 0x1e);
}

s32 WhDecideChannelTwin(void) {
    s32 (*printFunc)(...);

    if (gWhSysState != WH_SYSSTATE_MEASURECHANNEL) {
        OS_Terminate();
    }
    WhSetSysStateTwin(WH_SYSSTATE_IDLE);
    gWhDecidedChannel = WhPickChannel(gWhLowestBusyChannelMask);
    printFunc = gWhPrintFunc;
    if (printFunc != NULL) {
        printFunc("decided channel = %d\n", gWhDecidedChannel);
    }
    return gWhDecidedChannel;
}

s32 WhPickChannel(u16 channelMask) {
    s16 lastChannel;
    u16 bitCount;
    s32 seed;
    u16 skipCount;

    lastChannel = 0;
    bitCount = 0;
    for (s16 bitIndex = 0; bitIndex < 0x10; bitIndex++) {
        if ((channelMask & (1 << bitIndex)) != 0) {
            lastChannel = bitIndex + 1;
            bitCount++;
        }
    }
    if (bitCount <= 1) {
        return lastChannel;
    }
    seed = gWhRandomSeed * 0x10dcd + 0x3039;
    gWhRandomSeed = seed;
    skipCount = bitCount * (seed & 0xff) >> 8;
    for (s16 channelIndex = 0; channelIndex < 0x10; channelIndex++) {
        if ((channelMask & 1) != 0) {
            if (skipCount == 0) {
                return (s16) (channelIndex + 1);
            }
            skipCount--;
        }
        channelMask = (channelMask >> 1);
    }
    return 0;
}

BOOL WhInitialize(void) {
    s32 result;

    if (gWhIsInitialized != 0) {
        return FALSE;
    }
    if (gWhIndicationCallback == NULL) {
        gWhIndicationCallback = WhIndicationCallbackTwin;
    }
    WhClearSettings();
    if (WhStartInitializeTwin() == FALSE) {
        result = FALSE;
    } else {
        result = TRUE;
        gWhIsInitialized = result;
    }
    return result;
}

void WhClearSettings(void) {
    gWhRecvBufferSize = 0;
    gWhSendBufferSize = 0;
    gUnusedWhWord = 0;
    gWhAid = 0;
    gWhConnectedMask = 1;
    gWhErrorCode = 0;
    gWhParentParam.mUserGameInfo = NULL;
    gWhParentParam.mUserGameInfoLength = 0;
    MI_CpuFill8(gWhSsid, 0, sizeof(gWhSsid));
    gWhConnectCallback = NULL;
}

void WhIndicationCallbackTwin(WirelessMessage *message) {
    if (message->mResultCode != WIRELESS_RESULT_PIPE_ERROR) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_ERROR);
    OS_Terminate();
}

BOOL WhStartInitializeTwin(void) {
    s32 result;

    result = WM_Init(gWhWmSystemBuffer, 2);
    if (result != 0) {
        WhSetErrorTwin(result);
        return FALSE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    if (WhEnable() != FALSE) {
        return TRUE;
    }
    WhSetSysStateTwin(WH_SYSSTATE_FATAL);
    return FALSE;
}

BOOL WhEnable(void) {
    s32 result;

    result = WM_Enable(WhEnableCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetSysStateTwin(WH_SYSSTATE_FATAL);
    return FALSE;
}

void WhEnableCallback(WirelessMessage *message) {
    s32 resultCode;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_FATAL);
        return;
    }
    if (WhPowerOn() != FALSE) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_FATAL);
}

BOOL WhPowerOn(void) {
    s32 result;

    result = WM_PowerOn(WhPowerOnCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetSysStateTwin(WH_SYSSTATE_FATAL);
    return FALSE;
}

void WhPowerOnCallback(WirelessMessage *message) {
    s32 resultCode;
    s32 result;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetErrorTwin(resultCode);
        WhSetSysStateTwin(WH_SYSSTATE_FATAL);
        return;
    }
    result = WM_SetIndCallback(gWhIndicationCallback);
    if (result != 0) {
        WhSetErrorTwin(result);
        WhSetSysStateTwin(WH_SYSSTATE_FATAL);
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_IDLE);
}

BOOL WhConnectAsParentTwin(s32 connectMode, s32 tgid, s32 channel) {
    s32 (*printRecv)(...);
    s32 (*printSend)(...);
    s32 flag;
    s32 (*printUnknown)(...);

    gWhSysState == WH_SYSSTATE_IDLE || (OS_Terminate(), 0);
    gWhRecvBufferSize = 0x300;
    gWhSendBufferSize = 0x1c0;
    printRecv = gWhPrintFunc;
    if (printRecv != NULL) {
        printRecv("recv buffer size = %d\n", 0x300);
    }
    printSend = gWhPrintFunc;
    if (printSend != NULL) {
        printSend("send buffer size = %d\n", gWhSendBufferSize);
    }
    gWhConnectMode = connectMode;
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    gWhParentParam.mTgid = tgid;
    gWhParentParam.mChannel = channel;
    gWhParentParam.mBeaconPeriod = RandGlobal16(0x1e) + 0xa;
    gWhParentParam.mParentMaxSize = 0x1a4;
    gWhParentParam.mChildMaxSize = 0x68;
    gWhParentParam.mMaxEntry = 3;
    gWhParentParam.mCsFlag = 0;
    gWhParentParam.mMultiBootFlag = 0;
    flag = 1;
    gWhParentParam.mEntryFlag = flag;
    if (connectMode != WH_CONNECT_MODE_PARENT_KEYSHARING) {
        flag = 0;
    }
    gWhParentParam.mKsFlag = flag;
    if (connectMode == WH_CONNECT_MODE_PARENT || connectMode == WH_CONNECT_MODE_PARENT_KEYSHARING ||
        connectMode == WH_CONNECT_MODE_PARENT_DATASHARING) {
        return WhSetParentParamTwin();
    }
    printUnknown = gWhPrintFunc;
    if (printUnknown != NULL) {
        printUnknown("unknown connect mode %d\n", connectMode);
    }
    return FALSE;
}

BOOL WhConnectAsChild(s32 connectMode, WMBssDesc *bssDesc) {
    s32 (*printRecv)(...);
    s32 (*printSend)(...);
    s32 (*printUnknown)(...);

    gWhSysState == WH_SYSSTATE_IDLE || (OS_Terminate(), 0);
    gWhRecvBufferSize = 0x3c0;
    gWhSendBufferSize = 0x80;
    printRecv = gWhPrintFunc;
    if (printRecv != NULL) {
        printRecv("recv buffer size = %d\n", 0x3c0);
    }
    printSend = gWhPrintFunc;
    if (printSend != NULL) {
        printSend("send buffer size = %d\n", gWhSendBufferSize);
    }
    gWhConnectMode = connectMode;
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    if (connectMode == WH_CONNECT_MODE_CHILD || connectMode == WH_CONNECT_MODE_CHILD_KEYSHARING ||
        connectMode == WH_CONNECT_MODE_CHILD_DATASHARING) {
        MI_CpuCopy8(bssDesc, &gWhBssDesc, sizeof(gWhBssDesc));
        DC_FlushRange(&gWhBssDesc, sizeof(gWhBssDesc));
        DC_WaitWriteBufferEmpty();
        if (gWhChildWepKeyFunc != NULL) {
            return WhSetChildWepKey();
        }
        return WhStartChild();
    }
    printUnknown = gWhPrintFunc;
    if (printUnknown != NULL) {
        printUnknown("unknown connect mode %d\n", connectMode);
    }
    return FALSE;
}

void WhSetConnectCallback(s32 (*callback)(struct WhStartParentMessage *)) {
    gWhConnectCallback = callback;
}

struct CommuPacket *WhGetSharedData(s32 aid) {
    return (struct CommuPacket *) WM_GetSharedDataAddress(&gWhDataSharing, &gWhDataSharingRecv, aid);
}

BOOL WhUpdateDataSharing(void *sendData) {
    s32 result;

    result = WM_StepDataSharing(&gWhDataSharing, sendData, &gWhDataSharingRecv);
    if (result == WIRELESS_RESULT_NO_REMOTE) {
        return TRUE;
    }
    if (result == 5) {
        WhSetErrorTwin(result);
        return FALSE;
    }
    if (result == 0) {
        return TRUE;
    }
    WhSetErrorTwin(result);
    WhSetErrorTwin(result);
    return FALSE;
}

void WhShutDownOrFailTwin(void) {
    s32 result;

    if (gWhSysState == WH_SYSSTATE_DATASHARING && (result = WM_EndDataSharing(&gWhDataSharing)) != 0) {
        WhSetErrorTwin(result);
    }
    if (WhStartShutDownTwin() != FALSE) {
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_FATAL);
}

void WhFinalizeTwin(void) {
    s32 sysState;

    s32 (*printIdle)(...);
    s32 (*printFinalize)(...);
    s32 currentState;
    s32 connectMode;

    sysState = gWhSysState;
    if (sysState == WH_SYSSTATE_IDLE) {
        printIdle = gWhPrintFunc;
        if (printIdle == NULL) {
            return;
        }
        printIdle("already WH_SYSSTATE_IDLE\n");
        return;
    }
    printFinalize = gWhPrintFunc;
    if (printFinalize != NULL) {
        printFinalize("WH_Finalize, state = %d\n", sysState);
    }
    currentState = gWhSysState;
    if (currentState == WH_SYSSTATE_SCANNING) {
        if (WhRequestEndScan() != FALSE) {
            return;
        }
        WhShutDownOrFailTwin();
        return;
    }
    if (currentState != WH_SYSSTATE_KEYSHARING && currentState != WH_SYSSTATE_DATASHARING &&
        currentState != WH_SYSSTATE_CONNECTED) {
        WhSetSysStateTwin(WH_SYSSTATE_BUSY);
        WhShutDownOrFailTwin();
        return;
    }
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    connectMode = gWhConnectMode;
    switch (connectMode) {
        case WH_CONNECT_MODE_CHILD_KEYSHARING:
            if (WhEndChildKeyShareAndMp() != FALSE) {
                return;
            }
            WhShutDownOrFailTwin();
            return;
        case WH_CONNECT_MODE_CHILD_DATASHARING:
            if (WM_EndDataSharing(&gWhDataSharing) != 0) {
                WhShutDownOrFailTwin();
                return;
            }
        case WH_CONNECT_MODE_CHILD:
            if (WhEndChildMpTwin() != FALSE) {
                return;
            }
            WhShutDownOrFailTwin();
            return;
        case WH_CONNECT_MODE_PARENT_KEYSHARING:
            if (WhEndParentKeyShareAndMp() != FALSE) {
                return;
            }
            WhShutDownOrFailTwin();
            return;
        case WH_CONNECT_MODE_PARENT_DATASHARING:
            if (WM_EndDataSharing(&gWhDataSharing) != 0) {
                WhShutDownOrFailTwin();
                return;
            }
        case WH_CONNECT_MODE_PARENT:
            if (WhEndParentMpTwin() != FALSE) {
                return;
            }
            WhShutDownOrFailTwin();
            return;
    }
}

BOOL WhEndTwin(void) {
    if (gWhSysState != WH_SYSSTATE_IDLE) {
        OS_Terminate();
    }
    WhSetSysStateTwin(WH_SYSSTATE_BUSY);
    if (WM_End(WhEndCallbackTwin) != WIRELESS_CALL_QUEUED) {
        WhSetSysStateTwin(WH_SYSSTATE_ERROR);
        return FALSE;
    }
    gWhIsInitialized = 0;
    return TRUE;
}

s32 WhGetAidTwin(void) {
    return gWhAid;
}

struct WhMacAddress *WhGetChildMacAddress(u8 aid) {
    return &gWhChildMacAddresses[aid];
}

void WhSetIndicationCallback(WirelessMessageCallback callback) {
    gWhIndicationCallback = callback;
}

void WhClearSendBuffer(void) {
    MIi_CpuClearFast(0, gWhSendBuffer, sizeof(gWhSendBuffer));
    DC_FlushRange(gWhSendBuffer, sizeof(gWhSendBuffer));
}

void ResetEntriesWrapper(CommuAreaMap *areaMap) {
    areaMap->ResetEntries();
}
