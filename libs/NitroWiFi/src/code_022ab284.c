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

void func_ov004_022ab1b0(void);
s32 func_02086404(WirelessMessageCallback a0, void *a1, u32 a2);
s32 func_ov004_022ab17c(s32 a0, s32 a1);
s32 func_ov004_022ab1a8(s32 a0);
s32 func_020848b4(void);

void func_ov004_022ab284(WirelessMessage *a0) {
    s32 v1;
    WCMWork *v2;
    WCMWork *v3;
    s32 v4;

    v1 = 0x14;
    switch (a0->mResultCode) {
        case 0:
            switch (a0->mCommand) {
                case 3:
                    v1 = WM_PowerOn((WirelessMessageCallback) func_ov004_022ab284);
                    break;
                case 4:
                    switch (func_020848b4()) {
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
                    v1 = WM_Disable((WirelessMessageCallback) func_ov004_022ab284);
                    break;
                case 0x1d:
                    v1 = WM_SetBeaconIndication((WirelessMessageCallback) func_ov004_022ab284, 0);
                    break;
                case 0x19:
                    v2 = gWcmWork;
                    v1 = WM_SetWEPKeyEx((WirelessMessageCallback) func_ov004_022ab284, v2->mWepMode, v2->mWepKeyId,
                                        v2->mWepKey);
                    break;
                case 0x27:
                    v3 = gWcmWork;
                    v4 = v3->mOption;
                    {
                        u16 v5 = (v4 & 0xc0000) == 0xc0000 ? 1 : 0;
                        BOOL v6 = (v4 & 0x30000) == 0x30000 ? 0 : 1;
                        v1 = WM_StartConnectEx(func_ov004_022ab89c, &v3->mBssDesc.mLength, 0, v6, v5);
                    }
                    break;
            }
            if (v1 == 2) {
                return;
            }
            if (v1 != 3 && v1 == 8) {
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

void func_ov004_022ab540(WMStartScanExCallback *a0) {
    s32 v1;
    s32 v2;
    WCMWork *v3;
    s32 v4;
    WCMWork *v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    WCMWork *v10;
    WCMWork *v11;

    v1 = a0->mErrcode;
    v2 = 0x14;
    switch (v1) {
        case 0:
            if (gWcmWork->mPhase == 5) {
                WcmSetPhase(6);
                WcmNotify(0, 0, 0, 0x704);
            }
            v3 = gWcmWork;
            v4 = v3->mPhase;
            switch (v4) {
                case 6:
                    v3->mNotifyId = 7;
                    if (a0->mState == 5) {
                        v5 = gWcmWork;
                        DC_InvalidateRange(v5->mScanExParam.mScanBuf, v5->mScanExParam.mScanBufSize);
                        for (v6 = 0; v6 < a0->mBssDescCount; v6++) {
                            WCMi_EntryApList(a0->mBssDesc[v6], a0->mLinkLevel[v6]);
                            WcmNotifyEx(7, 0, a0->mBssDesc[v6], (u32) a0, 0x71a);
                        }
                    }
                    v7 = gWcmWork->mOption;
                    if ((v7 & 0xc00000) == 0xc00000 && (v8 = func_ov004_022ab17c(v7 & 0x3ffe, v7)) != 0) {
                        v9 = gWcmWork->mScanCount;
                        if (v9 % v8 == 0) {
                            WcmNotifyEx(8, 0, (void *) v9, 0, 0x728);
                        }
                    }
                    gWcmWork->mScanExParam.mChannelList =
                        1 << WcmGetNextScanChannel(0x20 - func_ov004_022ab1a8(a0->mChannelList)) >> 1;
                    v10 = gWcmWork;
                    DC_InvalidateRange(v10->mScanExParam.mScanBuf, v10->mScanExParam.mScanBufSize);
                    v11 = gWcmWork;
                    v11->mScanCount = v11->mScanCount + 1;
                    v2 = func_02085c18((WirelessMessageCallback) func_ov004_022ab540, &gWcmWork->mScanExParam);
                    break;
                case 7:
                    v2 = WM_EndScan((WirelessMessageCallback) func_ov004_022ab824);
                    break;
                case 0xd:
                    func_ov004_022ab1b0();
                    return;
            }
            switch (v2) {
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
            func_ov004_022ab1b0();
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

void func_ov004_022ab824(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    switch (v1) {
        case 0:
            WcmSetPhase(3);
            WcmNotify(0, 0, 0, 0x783);
            return;
        case 1:
            func_ov004_022ab1b0();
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

void func_ov004_022ab89c(WirelessMessage *a0) {
    s32 v1;
    s32 v2;
    WCMWork *v3;
    u32 v4;
    s32 v5;
    WCMWork *v6;
    s32 v7;

    v1 = a0->mResultCode;
    switch (v1) {
        case 0:
            v2 = a0->mReplyState;
            switch (v2) {
                case 8:
                case 9:
                    v6 = gWcmWork;
                    v7 = v6->mPhase - 8;
                    switch (v7) {
                        case 2:
                            v6->mAuthId = 0;
                        case 0:
                            WcmSetPhase(0xc);
                            return;
                        case 1:
                            v6->mAuthId = 0;
                            gWcmWork->mNotifyId = 6;
                        case 4:
                            func_ov004_022ab1b0();
                            break;
                    }
                    break;
                case 6:
                    break;
                case 7:
                    v3 = gWcmWork;
                    if (v3->mPhase == 0xc) {
                        WcmSetPhase(8);
                        func_ov004_022ab1b0();
                        return;
                    }
                    v4 = a0->mOwnAid;
                    if (v4 >= 1 && v4 <= 0x7d7) {
                        v3->mAuthId = v4;
                        v5 = func_02086404(func_ov004_022abbc8, gWcmWork->mRecvBuf, 0x620);
                        switch (v5) {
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
                    func_ov004_022ab1b0();
                    return;
                case 0x1a:
                    break;
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, &gWcmWork->mBssDesc, a0->mReplyState, 0x804);
                    return;
            }
            break;
        case 1:
            gWcmWork->mWlStatusOnConnectFail = a0->mUnk_08_h[3];
        case 6:
        case 0xb:
        case 0xc:
            WcmSetPhase(8);
            func_ov004_022ab1b0();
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

void func_ov004_022abb00(WirelessMessage *a0) {
    s32 v1;
    WCMWork *v2;

    v1 = a0->mResultCode;
    switch (v1) {
        case 0:
            v2 = gWcmWork;
            if (v2->mPhase == 0xc) {
                WcmSetPhase(0xa);
                func_ov004_022ab1b0();
                return;
            }
            v2->mAuthId = 0;
            WcmSetPhase(3);
            WcmNotify(0, &gWcmWork->mBssDesc, 0, 0x83d);
            return;
        case 1:
        case 3:
            WcmSetPhase(0xa);
            func_ov004_022ab1b0();
            return;
        case 2:
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x84f);
            return;
    }
}

void func_ov004_022abbc8(WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mResultCode;
    switch (v1) {
        case 0:
            v2 = a0->mState;
            switch (v2) {
                case 0xe:
                    if (gWcmWork->mPhase == 0xc) {
                        WcmSetPhase(8);
                        func_ov004_022ab1b0();
                        return;
                    }
                    WcmSetPhase(9);
                    WcmNotify(0, &gWcmWork->mBssDesc, 0, 0x872);
                    return;
                case 0xf: {
                    struct Unk022ab284 *v3 = a0->mRecvBuf;

                    WCMi_ShelterRssi((v3->mUnk_0e >> 8) & 0xff);
                    DC_InvalidateRange(a0->mRecvBuf, 0x620);
                    WCMi_CpsifRecvCallback(a0->mRecvBuf);
                    return;
                }
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, &gWcmWork->mBssDesc, a0->mState, 0x881);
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

void func_ov004_022abcd8(WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mResultCode;
    switch (v1) {
        case 0:
            if (gWcmWork->mPhase == 0xc) {
                WcmSetPhase(0xa);
                func_ov004_022ab1b0();
                return;
            }
            v2 = WM_Disconnect(func_ov004_022abb00, 0);
            switch (v2) {
                case 2:
                    return;
                case 8:
                    WcmSetPhase(0xc);
                    WcmNotify(1, &gWcmWork->mBssDesc, 0, 0x8b4);
                    return;
                case 3:
                    WcmSetPhase(0xa);
                    func_ov004_022ab1b0();
                    return;
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x8c0);
                    return;
            }
        case 1:
        case 3:
            WcmSetPhase(0xa);
            func_ov004_022ab1b0();
            return;
        case 2:
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, &gWcmWork->mBssDesc, 0, 0x8d3);
            return;
    }
}

void func_ov004_022abdf4(WirelessMessage *a0) {
    s32 v10;
    s32 v4;
    s32 v13;
    s32 v8;
    WCMWork *v9;
    s32 v5;
    WCMWork *v3;
    WCMWork *v6;
    u16 v12;
    s32 v2;
    s32 v14;

    if (a0->mResultCode == 0) {
        gWcmWork->mResetting = 0;
        gWcmWork->mAuthId = 0;
        v3 = gWcmWork;
        v4 = v3->mPhase;
        switch (v4) {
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
                v5 = v3->mWlStatusOnConnectFail;
                v3->mWlStatusOnConnectFail = 0;
                if (v5 == 0x12) {
                    v6 = gWcmWork;
                    if ((v6->mBssDesc.mRateSet.mSupport & 0x24) != 0x24) {
                        v6->mBssDesc.mRateSet.mSupport |= 0x24;
                        v9 = gWcmWork;
                        v10 = v9->mOption;
                        v2 = 0;
                        if ((v10 & 0xc0000) == 0xc0000) {
                            v2 = 1;
                        }
                        v12 = v2;
                        v8 = (v10 & 0x30000) != 0x30000;
                        v13 = WM_StartConnectEx(func_ov004_022ab89c, &v9->mBssDesc.mLength, 0, v8, v12);
                        if (v13 == 2) {
                            return;
                        }
                        if (v13 != 3 && v13 == 8) {
                            WcmSetPhase(0xc);
                            WcmNotify(1, &gWcmWork->mBssDesc, v5, 0x91c);
                            return;
                        }
                        WcmSetPhase(0xb);
                        WcmNotify(7, &gWcmWork->mBssDesc, v5, 0x925);
                        return;
                    }
                }
                WcmSetPhase(3);
                WcmNotify(1, &gWcmWork->mBssDesc, v5, 0x92d);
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
                v14 = WM_PowerOff((WirelessMessageCallback) func_ov004_022ab284);
                if (v14 == 2) {
                    return;
                }
                if (v14 != 3 && v14 == 8) {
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
