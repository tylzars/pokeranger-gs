#include "wireless_request_callbacks.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_scan_ex_request.h"
#include "wireless_scan_and_connect.h"
#include "wireless_parameter_requests.h"
#include "option_init_and_notify.h"
#include "access_point_list.h"
#include "bridge_receive_callback.h"
#include "link_level_and_mutex.h"
#include "scan_parameter_edit.h"
#include "wireless_dcf_requests.h"
#include "wireless_reset.h"
#include "set_bit_count.h"
#include "count_leading_zero_bits.h"
#include "close_network.h"

void WcmWmcbCommon(struct WirelessMessage *callback) {
    s32 result;
    WCMWork *work;
    WCMWork *connectWork;
    s32 option;

    result = 0x14;
    switch (callback->mResultCode) {
        case WIRELESS_RESULT_SUCCEEDED:
            switch (callback->mCommand) {
                case WIRELESS_REQUEST_ACTIVATE:
                    result = WM_PowerOn(WcmWmcbCommon);
                    break;
                case WIRELESS_REQUEST_DEACTIVATE:
                    switch (WM_Finish()) {
                        case WIRELESS_RESULT_SUCCEEDED:
                            WcmSetPhase(WIFI_LINK_PHASE_STOPPED);
                            WcmNotify(WIFI_REPORT_SUCCEEDED, 0, 0, 0x663);
                            return;
                        case WIRELESS_RESULT_SWITCHED_OFF:
                        default:
                            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                            WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x66c);
                            return;
                    }
                    break;
                case WIRELESS_REQUEST_RADIO_ON:
                    WcmSetPhase(WIFI_LINK_PHASE_READY);
                    WcmNotify(WIFI_REPORT_SUCCEEDED, 0, 0, 0x673);
                    return;
                case WIRELESS_REQUEST_RADIO_OFF:
                    result = WM_Disable(WcmWmcbCommon);
                    break;
                case WIRELESS_REQUEST_SET_TIMEOUT:
                    result = WM_SetBeaconIndication(WcmWmcbCommon, 0);
                    break;
                case WIRELESS_REQUEST_WATCH_BEACONS:
                    work = gWcmWork;
                    result = WM_SetWEPKeyEx(WcmWmcbCommon, work->mWepMode, work->mWepKeyId, work->mWepKey);
                    break;
                case WIRELESS_REQUEST_SET_CIPHER_KEY:
                    connectWork = gWcmWork;
                    option = connectWork->mOption;
                    {
                        u16 authMode = (option & 0xc0000) == 0xc0000 ? 1 : 0;
                        BOOL powerSave = (option & 0x30000) == 0x30000 ? 0 : 1;
                        result = WM_StartConnectEx(WcmWmcbConnect, &connectWork->mBssDesc, 0, powerSave, authMode);
                    }
                    break;
            }
            if (result == WIRELESS_CALL_QUEUED) {
                return;
            }
            if (result != WIRELESS_RESULT_BAD_PHASE && result == WIRELESS_RESULT_PIPE_ERROR) {
                WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                WcmNotify(WIFI_REPORT_DECLINED,
                          gWcmWork->mNotifyId == WIFI_NOTIFY_CONNECT_REQUEST ? &gWcmWork->mBssDesc : 0, 0, 0x6af);
                return;
            }
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            WcmNotify(WIFI_REPORT_UNRECOVERABLE,
                      gWcmWork->mNotifyId == WIFI_NOTIFY_CONNECT_REQUEST ? &gWcmWork->mBssDesc : 0, 0, 0x6b8);
            return;
        case WIRELESS_RESULT_REFUSED:
            WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
            WcmNotify(WIFI_REPORT_DECLINED,
                      gWcmWork->mNotifyId == WIFI_NOTIFY_CONNECT_REQUEST ? &gWcmWork->mBssDesc : 0, 0, 0x6de);
            return;
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_BAD_PHASE:
        case WIRELESS_RESULT_SWITCHED_OFF:
        default:
            break;
    }
    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
    WcmNotify(WIFI_REPORT_UNRECOVERABLE, gWcmWork->mNotifyId == WIFI_NOTIFY_CONNECT_REQUEST ? &gWcmWork->mBssDesc : 0,
              0, 0x6e8);
}

void WcmWmcbScanEx(WMStartScanExCallback *callback) {
    s32 errcode;
    s32 result;
    WCMWork *work;
    s32 phase;
    WCMWork *scanWork;
    s32 index;
    s32 option;
    u32 channelCount;
    u32 scanCount;
    WCMWork *rescanWork;
    WCMWork *countWork;

    errcode = callback->mErrcode;
    result = 0x14;
    switch (errcode) {
        case WIRELESS_RESULT_SUCCEEDED:
            if (gWcmWork->mPhase == WIFI_LINK_PHASE_SEARCH_STARTING) {
                WcmSetPhase(WIFI_LINK_PHASE_SEARCHING);
                WcmNotify(WIFI_REPORT_SUCCEEDED, 0, 0, 0x704);
            }
            work = gWcmWork;
            phase = work->mPhase;
            switch (phase) {
                case WIFI_LINK_PHASE_SEARCHING:
                    work->mNotifyId = WIFI_NOTIFY_SEARCH_FOUND;
                    if (callback->mState == WIRELESS_STATE_HOST_SIGHTED) {
                        scanWork = gWcmWork;
                        DC_InvalidateRange(scanWork->mScanExParam.mScanBuf, scanWork->mScanExParam.mScanBufSize);
                        for (index = 0; index < callback->mBssDescCount; index++) {
                            WCMi_EntryApList(callback->mBssDesc[index], callback->mLinkLevel[index]);
                            WcmNotifyEx(WIFI_NOTIFY_SEARCH_FOUND, WIFI_REPORT_SUCCEEDED, callback->mBssDesc[index],
                                        (u32) callback, 0x71a);
                        }
                    }
                    option = gWcmWork->mOption;
                    if ((option & 0xc00000) == 0xc00000 &&
                        (channelCount = CountChannelBits(option & 0x3ffe, option)) != 0) {
                        scanCount = gWcmWork->mScanCount;
                        if (scanCount % channelCount == 0) {
                            WcmNotifyEx(WIFI_NOTIFY_SCAN_ROUND, WIFI_REPORT_SUCCEEDED, (void *) scanCount, 0, 0x728);
                        }
                    }
                    gWcmWork->mScanExParam.mChannelList =
                        1 << WcmGetNextScanChannel(0x20 - CountLeadingZeroBits(callback->mChannelList)) >> 1;
                    rescanWork = gWcmWork;
                    DC_InvalidateRange(rescanWork->mScanExParam.mScanBuf, rescanWork->mScanExParam.mScanBufSize);
                    countWork = gWcmWork;
                    countWork->mScanCount = countWork->mScanCount + 1;
                    result = WM_StartScanEx((WirelessMessageCallback) WcmWmcbScanEx, &gWcmWork->mScanExParam);
                    break;
                case WIFI_LINK_PHASE_SEARCH_STOPPING:
                    result = WM_EndScan(WcmWmcbEndScan);
                    break;
                case WIFI_LINK_PHASE_TERMINATING:
                    WcmWmReset();
                    return;
            }
            switch (result) {
                case WIRELESS_CALL_QUEUED:
                    return;
                case WIRELESS_RESULT_PIPE_ERROR:
                    WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                    WcmNotify(WIFI_REPORT_DECLINED, 0, 0, 0x753);
                    return;
                case WIRELESS_RESULT_BAD_PHASE:
                default:
                    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                    WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x75c);
                    return;
            }
        case WIRELESS_RESULT_REFUSED:
            WcmWmReset();
            return;
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_BAD_PHASE:
        case WIRELESS_RESULT_SWITCHED_OFF:
        default:
            break;
    }
    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
    WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x76d);
}

void WcmWmcbEndScan(struct WirelessMessage *callback) {
    s32 resultCode;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case WIRELESS_RESULT_SUCCEEDED:
            WcmSetPhase(WIFI_LINK_PHASE_READY);
            WcmNotify(WIFI_REPORT_SUCCEEDED, 0, 0, 0x783);
            return;
        case WIRELESS_RESULT_REFUSED:
            WcmWmReset();
            return;
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_BAD_PHASE:
        case WIRELESS_RESULT_SWITCHED_OFF:
        default:
            break;
    }
    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
    WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x793);
}

void WcmWmcbConnect(struct WirelessMessage *callback) {
    s32 resultCode;
    s32 replyState;
    WCMWork *work;
    u32 authId;
    s32 result;
    WCMWork *phaseWork;
    s32 phaseOffset;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case WIRELESS_RESULT_SUCCEEDED:
            replyState = callback->mReplyState;
            switch (replyState) {
                case WIRELESS_STATE_CHILD_NO_ACTION:
                case WIRELESS_STATE_UNLINKED:
                    phaseWork = gWcmWork;
                    phaseOffset = phaseWork->mPhase - WIFI_LINK_PHASE_CONNECTING;
                    switch (phaseOffset) {
                        case WIFI_LINK_PHASE_DISCONNECTING - WIFI_LINK_PHASE_CONNECTING:
                            phaseWork->mAuthId = 0;
                        case WIFI_LINK_PHASE_CONNECTING - WIFI_LINK_PHASE_CONNECTING:
                            WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                            return;
                        case WIFI_LINK_PHASE_CONNECTED - WIFI_LINK_PHASE_CONNECTING:
                            phaseWork->mAuthId = 0;
                            gWcmWork->mNotifyId = WIFI_NOTIFY_DISCONNECT_REQUEST;
                        case WIFI_LINK_PHASE_ABORT_PENDING - WIFI_LINK_PHASE_CONNECTING:
                            WcmWmReset();
                            break;
                    }
                    break;
                case WIRELESS_STATE_CHILD_SESSION_START:
                    break;
                case WIRELESS_STATE_LINKED:
                    work = gWcmWork;
                    if (work->mPhase == WIFI_LINK_PHASE_ABORT_PENDING) {
                        WcmSetPhase(WIFI_LINK_PHASE_CONNECTING);
                        WcmWmReset();
                        return;
                    }
                    authId = callback->mOwnAid;
                    if (authId >= 1 && authId <= 0x7d7) {
                        work->mAuthId = authId;
                        result = WM_StartDCF(WcmWmcbStartDCF, gWcmWork->mRecvBuf, 0x620);
                        switch (result) {
                            case WIRELESS_CALL_QUEUED:
                                return;
                            case WIRELESS_RESULT_PIPE_ERROR:
                                WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                                WcmNotify(WIFI_REPORT_DECLINED, &gWcmWork->mBssDesc, 0, 0x7ed);
                                return;
                            case WIRELESS_RESULT_BAD_PHASE:
                            default:
                                WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                                WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, 0, 0x7f6);
                                return;
                        }
                    }
                    WcmWmReset();
                    return;
                case WIRELESS_STATE_SELF_DISCONNECTED:
                    break;
                default:
                    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                    WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, callback->mReplyState, 0x804);
                    return;
            }
            break;
        case WIRELESS_RESULT_REFUSED:
            gWcmWork->mWlStatusOnConnectFail = callback->mReplyHalves[3];
        case WIRELESS_RESULT_BAD_INPUT:
        case WIRELESS_RESULT_NOT_LISTED:
        case WIRELESS_RESULT_LIST_FULL:
            WcmSetPhase(WIFI_LINK_PHASE_CONNECTING);
            WcmWmReset();
            return;
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_BAD_PHASE:
        case WIRELESS_RESULT_SWITCHED_OFF:
        case WIRELESS_RESULT_NOT_SET_UP:
        case WIRELESS_RESULT_NO_REMOTE:
        case WIRELESS_RESULT_PIPE_ERROR:
        case WIRELESS_RESULT_NO_ANSWER:
        case WIRELESS_RESULT_SEND_BACKLOG:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, 0, 0x81b);
            return;
    }
}

void WcmWmcbDisconnect(struct WirelessMessage *callback) {
    s32 resultCode;
    WCMWork *work;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case WIRELESS_RESULT_SUCCEEDED:
            work = gWcmWork;
            if (work->mPhase == WIFI_LINK_PHASE_ABORT_PENDING) {
                WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
                WcmWmReset();
                return;
            }
            work->mAuthId = 0;
            WcmSetPhase(WIFI_LINK_PHASE_READY);
            WcmNotify(WIFI_REPORT_SUCCEEDED, &gWcmWork->mBssDesc, 0, 0x83d);
            return;
        case WIRELESS_RESULT_REFUSED:
        case WIRELESS_RESULT_BAD_PHASE:
            WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
            WcmWmReset();
            return;
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_SWITCHED_OFF:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, 0, 0x84f);
            return;
    }
}

void WcmWmcbStartDCF(struct WirelessMessage *callback) {
    s32 resultCode;
    s32 state;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case WIRELESS_RESULT_SUCCEEDED:
            state = callback->mState;
            switch (state) {
                case WIRELESS_STATE_DCF_RUNNING:
                    if (gWcmWork->mPhase == WIFI_LINK_PHASE_ABORT_PENDING) {
                        WcmSetPhase(WIFI_LINK_PHASE_CONNECTING);
                        WcmWmReset();
                        return;
                    }
                    WcmSetPhase(WIFI_LINK_PHASE_CONNECTED);
                    WcmNotify(WIFI_REPORT_SUCCEEDED, &gWcmWork->mBssDesc, 0, 0x872);
                    return;
                case WIRELESS_STATE_DCF_FRAME_RECEIVED: {
                    WMDcfRecvBuf *recvBuf = callback->mRecvBuf;

                    WCMi_ShelterRssi((recvBuf->mRssiWord >> 8) & 0xff);
                    DC_InvalidateRange(callback->mRecvBuf, 0x620);
                    WCMi_CpsifRecvCallback(callback->mRecvBuf);
                    return;
                }
                default:
                    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                    WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, callback->mState, 0x881);
                    return;
            }
            break;
        case WIRELESS_RESULT_SWITCHED_OFF:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, 0, 0x88c);
            break;
    }
}

void WcmWmcbEndDCF(struct WirelessMessage *callback) {
    s32 resultCode;
    s32 result;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case WIRELESS_RESULT_SUCCEEDED:
            if (gWcmWork->mPhase == WIFI_LINK_PHASE_ABORT_PENDING) {
                WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
                WcmWmReset();
                return;
            }
            result = WM_Disconnect(WcmWmcbDisconnect, 0);
            switch (result) {
                case WIRELESS_CALL_QUEUED:
                    return;
                case WIRELESS_RESULT_PIPE_ERROR:
                    WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                    WcmNotify(WIFI_REPORT_DECLINED, &gWcmWork->mBssDesc, 0, 0x8b4);
                    return;
                case WIRELESS_RESULT_BAD_PHASE:
                    WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
                    WcmWmReset();
                    return;
                default:
                    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                    WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, 0, 0x8c0);
                    return;
            }
        case WIRELESS_RESULT_REFUSED:
        case WIRELESS_RESULT_BAD_PHASE:
            WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
            WcmWmReset();
            return;
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_SWITCHED_OFF:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, 0, 0x8d3);
            return;
    }
}

void WcmWmcbReset(struct WirelessMessage *callback) {
    s32 option;
    s32 phase;
    s32 result;
    s32 powerSave;
    WCMWork *connectWork;
    s32 failStatus;
    WCMWork *work;
    WCMWork *rateWork;
    u16 authMode;
    s32 authModeValue;
    s32 powerOffResult;

    if (callback->mResultCode == 0) {
        gWcmWork->mResetting = 0;
        gWcmWork->mAuthId = 0;
        work = gWcmWork;
        phase = work->mPhase;
        switch (phase) {
            case WIFI_LINK_PHASE_SEARCH_STARTING:
            case WIFI_LINK_PHASE_SEARCHING:
                WcmSetPhase(WIFI_LINK_PHASE_READY);
                WcmNotify(WIFI_REPORT_DECLINED, 0, 0, 0x8f5);
                return;
            case WIFI_LINK_PHASE_SEARCH_STOPPING:
                WcmSetPhase(WIFI_LINK_PHASE_READY);
                WcmNotify(WIFI_REPORT_SUCCEEDED, 0, 0, 0x8fb);
                return;
            case WIFI_LINK_PHASE_CONNECTING:
                failStatus = work->mWlStatusOnConnectFail;
                work->mWlStatusOnConnectFail = 0;
                if (failStatus == 0x12) {
                    rateWork = gWcmWork;
                    if ((rateWork->mBssDesc.mRateSet.mSupport & WIRELESS_RETRY_SUPPORT_RATES) !=
                        WIRELESS_RETRY_SUPPORT_RATES) {
                        rateWork->mBssDesc.mRateSet.mSupport |= WIRELESS_RETRY_SUPPORT_RATES;
                        connectWork = gWcmWork;
                        option = connectWork->mOption;
                        authModeValue = 0;
                        if ((option & 0xc0000) == 0xc0000) {
                            authModeValue = 1;
                        }
                        authMode = authModeValue;
                        powerSave = (option & 0x30000) != 0x30000;
                        result = WM_StartConnectEx(WcmWmcbConnect, &connectWork->mBssDesc, 0, powerSave, authMode);
                        if (result == WIRELESS_CALL_QUEUED) {
                            return;
                        }
                        if (result != WIRELESS_RESULT_BAD_PHASE && result == WIRELESS_RESULT_PIPE_ERROR) {
                            WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                            WcmNotify(WIFI_REPORT_DECLINED, &gWcmWork->mBssDesc, failStatus, 0x91c);
                            return;
                        }
                        WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                        WcmNotify(WIFI_REPORT_UNRECOVERABLE, &gWcmWork->mBssDesc, failStatus, 0x925);
                        return;
                    }
                }
                WcmSetPhase(WIFI_LINK_PHASE_READY);
                WcmNotify(WIFI_REPORT_DECLINED, &gWcmWork->mBssDesc, failStatus, 0x92d);
                return;
            case WIFI_LINK_PHASE_CONNECTED:
            case WIFI_LINK_PHASE_ABORT_PENDING:
                WcmSetPhase(WIFI_LINK_PHASE_READY);
                WcmNotify(WIFI_REPORT_SUCCEEDED, &gWcmWork->mBssDesc, 1, 0x935);
                return;
            case WIFI_LINK_PHASE_DISCONNECTING:
                WcmSetPhase(WIFI_LINK_PHASE_READY);
                WcmNotify(WIFI_REPORT_SUCCEEDED, &gWcmWork->mBssDesc, 0, 0x93c);
                return;
            case WIFI_LINK_PHASE_TERMINATING:
                powerOffResult = WM_PowerOff(WcmWmcbCommon);
                if (powerOffResult == WIRELESS_CALL_QUEUED) {
                    return;
                }
                if (powerOffResult != WIRELESS_RESULT_BAD_PHASE && powerOffResult == WIRELESS_RESULT_PIPE_ERROR) {
                    WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                    WcmNotify(WIFI_REPORT_DECLINED, 0, 0, 0x94a);
                    return;
                }
                WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x953);
                return;
        }
        WcmSetPhase(WIFI_LINK_PHASE_FAILED);
        WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, gWcmWork->mPhase, 0x959);
        return;
    }
    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
    WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x960);
}
