#include "code_022ab284.h"
#include "cache_flush_and_invalidate.h"
#include "code_02085794.h"
#include "code_02085c18.h"
#include "code_02085d68.h"
#include "code_02087184.h"
#include "code_022aaf18.h"
#include "code_022ac120.h"
#include "code_022ac5e0.h"
#include "code_022ac924.h"
#include "code_022aad80.h"

void WcmWmReset(void);
s32 WM_StartDCF(WirelessMessageCallback a0, void *a1, u32 a2);
s32 CountChannelBits(s32 a0, s32 a1);
s32 CountLeadingZeroBits(s32 a0);

void WcmWmcbCommon(struct WirelessMessage *callback) {
    s32 result;
    WCMWork *work;
    WCMWork *connectWork;
    s32 option;

    result = 0x14;
    switch (callback->mResultCode) {
        case 0:
            switch (callback->mCommand) {
                case 3:
                    result = WM_PowerOn((WirelessMessageCallback) WcmWmcbCommon);
                    break;
                case 4:
                    switch (WM_Finish()) {
                        case 0:
                            WcmSetPhase(1);
                            WcmNotify(0, 0, 0, 0x663);
                            return;
                        case 4:
                        default:
                            WcmSetPhase(0xb);
                            WcmNotify(7, 0, 0, 0x66c);
                            return;
                    }
                    break;
                case 5:
                    WcmSetPhase(3);
                    WcmNotify(0, 0, 0, 0x673);
                    return;
                case 6:
                    result = WM_Disable((WirelessMessageCallback) WcmWmcbCommon);
                    break;
                case 0x1d:
                    result = WM_SetBeaconIndication((WirelessMessageCallback) WcmWmcbCommon, 0);
                    break;
                case 0x19:
                    work = gWcmWork;
                    result = WM_SetWEPKeyEx((WirelessMessageCallback) WcmWmcbCommon, work->mWepMode, work->mWepKeyId,
                                            work->mWepKey);
                    break;
                case 0x27:
                    connectWork = gWcmWork;
                    option = connectWork->mOption;
                    {
                        u16 authMode = (option & 0xc0000) == 0xc0000 ? 1 : 0;
                        BOOL powerSave = (option & 0x30000) == 0x30000 ? 0 : 1;
                        result =
                            WM_StartConnectEx(WcmWmcbConnect, &connectWork->mBssDesc.mLength, 0, powerSave, authMode);
                    }
                    break;
            }
            if (result == 2) {
                return;
            }
            if (result != 3 && result == 8) {
                WcmSetPhase(0xc);
                WcmNotify(1, gWcmWork->mNotifyId == 5 ? &gWcmWork->mBssDesc : 0, 0, 0x6af);
                return;
            }
            WcmSetPhase(0xb);
            WcmNotify(7, gWcmWork->mNotifyId == 5 ? &gWcmWork->mBssDesc : 0, 0, 0x6b8);
            return;
        case 1:
            WcmSetPhase(0xc);
            WcmNotify(1, gWcmWork->mNotifyId == 5 ? &gWcmWork->mBssDesc : 0, 0, 0x6de);
            return;
        case 2:
        case 3:
        case 4:
        default:
            break;
    }
    WcmSetPhase(0xb);
    WcmNotify(7, gWcmWork->mNotifyId == 5 ? &gWcmWork->mBssDesc : 0, 0, 0x6e8);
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
        case 0:
            if (gWcmWork->mPhase == 5) {
                WcmSetPhase(6);
                WcmNotify(0, 0, 0, 0x704);
            }
            work = gWcmWork;
            phase = work->mPhase;
            switch (phase) {
                case 6:
                    work->mNotifyId = 7;
                    if (callback->mState == 5) {
                        scanWork = gWcmWork;
                        DC_InvalidateRange(scanWork->mScanExParam.mScanBuf, scanWork->mScanExParam.mScanBufSize);
                        for (index = 0; index < callback->mBssDescCount; index++) {
                            WCMi_EntryApList(callback->mBssDesc[index], callback->mLinkLevel[index]);
                            WcmNotifyEx(7, 0, callback->mBssDesc[index], (u32) callback, 0x71a);
                        }
                    }
                    option = gWcmWork->mOption;
                    if ((option & 0xc00000) == 0xc00000 &&
                        (channelCount = CountChannelBits(option & 0x3ffe, option)) != 0) {
                        scanCount = gWcmWork->mScanCount;
                        if (scanCount % channelCount == 0) {
                            WcmNotifyEx(8, 0, (void *) scanCount, 0, 0x728);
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
                case 7:
                    result = WM_EndScan((WirelessMessageCallback) WcmWmcbEndScan);
                    break;
                case 0xd:
                    WcmWmReset();
                    return;
            }
            switch (result) {
                case 2:
                    return;
                case 8:
                    WcmSetPhase(0xc);
                    WcmNotify(1, 0, 0, 0x753);
                    return;
                case 3:
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, 0, 0, 0x75c);
                    return;
            }
        case 1:
            WcmWmReset();
            return;
        case 2:
        case 3:
        case 4:
        default:
            break;
    }
    WcmSetPhase(0xb);
    WcmNotify(7, 0, 0, 0x76d);
}

void WcmWmcbEndScan(struct WirelessMessage *callback) {
    s32 resultCode;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case 0:
            WcmSetPhase(3);
            WcmNotify(0, 0, 0, 0x783);
            return;
        case 1:
            WcmWmReset();
            return;
        case 2:
        case 3:
        case 4:
        default:
            break;
    }
    WcmSetPhase(0xb);
    WcmNotify(7, 0, 0, 0x793);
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
        case 0:
            replyState = callback->mReplyState;
            switch (replyState) {
                case 8:
                case 9:
                    phaseWork = gWcmWork;
                    phaseOffset = phaseWork->mPhase - 8;
                    switch (phaseOffset) {
                        case 2:
                            phaseWork->mAuthId = 0;
                        case 0:
                            WcmSetPhase(0xc);
                            return;
                        case 1:
                            phaseWork->mAuthId = 0;
                            gWcmWork->mNotifyId = 6;
                        case 4:
                            WcmWmReset();
                            break;
                    }
                    break;
                case 6:
                    break;
                case 7:
                    work = gWcmWork;
                    if (work->mPhase == 0xc) {
                        WcmSetPhase(8);
                        WcmWmReset();
                        return;
                    }
                    authId = callback->mOwnAid;
                    if (authId >= 1 && authId <= 0x7d7) {
                        work->mAuthId = authId;
                        result = WM_StartDCF(WcmWmcbStartDCF, gWcmWork->mRecvBuf, 0x620);
                        switch (result) {
                            case 2:
                                return;
                            case 8:
                                WcmSetPhase(0xc);
                                WcmNotify(1, &gWcmWork->mBssDesc, 0, 0x7ed);
                                return;
                            case 3:
                            default:
                                WcmSetPhase(0xb);
                                WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x7f6);
                                return;
                        }
                    }
                    WcmWmReset();
                    return;
                case 0x1a:
                    break;
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, &gWcmWork->mBssDesc, callback->mReplyState, 0x804);
                    return;
            }
            break;
        case 1:
            gWcmWork->mWlStatusOnConnectFail = callback->mUnk_08_h[3];
        case 6:
        case 0xb:
        case 0xc:
            WcmSetPhase(8);
            WcmWmReset();
            return;
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 0xa:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x81b);
            return;
    }
}

void WcmWmcbDisconnect(struct WirelessMessage *callback) {
    s32 resultCode;
    WCMWork *work;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case 0:
            work = gWcmWork;
            if (work->mPhase == 0xc) {
                WcmSetPhase(0xa);
                WcmWmReset();
                return;
            }
            work->mAuthId = 0;
            WcmSetPhase(3);
            WcmNotify(0, &gWcmWork->mBssDesc, 0, 0x83d);
            return;
        case 1:
        case 3:
            WcmSetPhase(0xa);
            WcmWmReset();
            return;
        case 2:
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x84f);
            return;
    }
}

void WcmWmcbStartDCF(struct WirelessMessage *callback) {
    s32 resultCode;
    s32 state;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case 0:
            state = callback->mState;
            switch (state) {
                case 0xe:
                    if (gWcmWork->mPhase == 0xc) {
                        WcmSetPhase(8);
                        WcmWmReset();
                        return;
                    }
                    WcmSetPhase(9);
                    WcmNotify(0, &gWcmWork->mBssDesc, 0, 0x872);
                    return;
                case 0xf: {
                    WMDcfRecvBuf *recvBuf = callback->mRecvBuf;

                    WCMi_ShelterRssi((recvBuf->mRssiWord >> 8) & 0xff);
                    DC_InvalidateRange(callback->mRecvBuf, 0x620);
                    WCMi_CpsifRecvCallback(callback->mRecvBuf);
                    return;
                }
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, &gWcmWork->mBssDesc, callback->mState, 0x881);
                    return;
            }
            break;
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x88c);
            break;
    }
}

void WcmWmcbEndDCF(struct WirelessMessage *callback) {
    s32 resultCode;
    s32 result;

    resultCode = callback->mResultCode;
    switch (resultCode) {
        case 0:
            if (gWcmWork->mPhase == 0xc) {
                WcmSetPhase(0xa);
                WcmWmReset();
                return;
            }
            result = WM_Disconnect(WcmWmcbDisconnect, 0);
            switch (result) {
                case 2:
                    return;
                case 8:
                    WcmSetPhase(0xc);
                    WcmNotify(1, &gWcmWork->mBssDesc, 0, 0x8b4);
                    return;
                case 3:
                    WcmSetPhase(0xa);
                    WcmWmReset();
                    return;
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x8c0);
                    return;
            }
        case 1:
        case 3:
            WcmSetPhase(0xa);
            WcmWmReset();
            return;
        case 2:
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x8d3);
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
            case 5:
            case 6:
                WcmSetPhase(3);
                WcmNotify(1, 0, 0, 0x8f5);
                return;
            case 7:
                WcmSetPhase(3);
                WcmNotify(0, 0, 0, 0x8fb);
                return;
            case 8:
                failStatus = work->mWlStatusOnConnectFail;
                work->mWlStatusOnConnectFail = 0;
                if (failStatus == 0x12) {
                    rateWork = gWcmWork;
                    if ((rateWork->mBssDesc.mRateSet.mSupport & 0x24) != 0x24) {
                        rateWork->mBssDesc.mRateSet.mSupport |= 0x24;
                        connectWork = gWcmWork;
                        option = connectWork->mOption;
                        authModeValue = 0;
                        if ((option & 0xc0000) == 0xc0000) {
                            authModeValue = 1;
                        }
                        authMode = authModeValue;
                        powerSave = (option & 0x30000) != 0x30000;
                        result =
                            WM_StartConnectEx(WcmWmcbConnect, &connectWork->mBssDesc.mLength, 0, powerSave, authMode);
                        if (result == 2) {
                            return;
                        }
                        if (result != 3 && result == 8) {
                            WcmSetPhase(0xc);
                            WcmNotify(1, &gWcmWork->mBssDesc, failStatus, 0x91c);
                            return;
                        }
                        WcmSetPhase(0xb);
                        WcmNotify(7, &gWcmWork->mBssDesc, failStatus, 0x925);
                        return;
                    }
                }
                WcmSetPhase(3);
                WcmNotify(1, &gWcmWork->mBssDesc, failStatus, 0x92d);
                return;
            case 9:
            case 0xc:
                WcmSetPhase(3);
                WcmNotify(0, &gWcmWork->mBssDesc, 1, 0x935);
                return;
            case 0xa:
                WcmSetPhase(3);
                WcmNotify(0, &gWcmWork->mBssDesc, 0, 0x93c);
                return;
            case 0xd:
                powerOffResult = WM_PowerOff((WirelessMessageCallback) WcmWmcbCommon);
                if (powerOffResult == 2) {
                    return;
                }
                if (powerOffResult != 3 && powerOffResult == 8) {
                    WcmSetPhase(0xc);
                    WcmNotify(1, 0, 0, 0x94a);
                    return;
                }
                WcmSetPhase(0xb);
                WcmNotify(7, 0, 0, 0x953);
                return;
        }
        WcmSetPhase(0xb);
        WcmNotify(7, 0, gWcmWork->mPhase, 0x959);
        return;
    }
    WcmSetPhase(0xb);
    WcmNotify(7, 0, 0, 0x960);
}
