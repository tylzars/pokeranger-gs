#include "code_022a9fb4.h"
#include "cache_flush_and_invalidate.h"
#include "code_020788a0.h"
#include "code_02078934.h"
#include "code_02078944.h"
#include "code_02078b38.h"
#include "code_02079d64.h"
#include "code_02084568.h"
#include "code_02085048.h"
#include "code_02085380.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02085c18.h"
#include "code_02086570.h"
#include "code_02087184.h"
#include "processor_interrupt_flags_and_halt.h"

extern WCMWork *gWcmWork;
void WcmSetPhase(u32 phase);
s32 func_020848b4(void);
void func_ov004_022ab284(WirelessMessage *a0);
WMStatus *func_02084f80(void);
void func_ov004_022abdf4(struct Unk022a9fb4 *a0);
void func_ov004_022abcd8(WirelessMessage *callback);
void func_ov004_022ab540(WMStartScanExCallback *callback);
void WcmEditScanExParam(const void *bssid, const u8 *essid, u32 option);
void WcmConfigure(WCMConfig *config, void (*notify)(WCMNotice *));
void WcmWmcbIndication(WirelessMessage *callback);
s32 func_02085720(WirelessMessageCallback callback);
void WCMi_InitCpsif(void);
void WcmInitOption(void);
u32 func_02078b28(void);

s32 WCM_Init(WCMWork *buf, u32 len) {
    u32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (gWcmWork != NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    if (buf == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    if (((u32) buf & 0x1f) != 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    if (len < sizeof(WCMWork)) {
        OS_RestoreInterrupts(savedInterrupts);
        return 6;
    }
    gWcmWork = buf;
    buf->mPhase = WIFI_LINK_PHASE_STOPPED;
    gWcmWork->mNotifyId = WIFI_NOTIFY_NONE;
    gWcmWork->mMaxScanTime = 0;
    gWcmWork->mApListLock = 0;
    gWcmWork->mResetting = 0;
    gWcmWork->mAuthId = 0;
    gWcmWork->mWlStatusOnConnectFail = 0;
    WcmInitOption();
    WCMi_InitCpsif();
    if (func_02078934() == 0) {
        OS_InitTick();
    }
    if (func_02078b28() == 0) {
        OS_InitAlarm();
    }
    OS_CreateAlarm(&gWcmWork->mKeepAliveAlarm);
    OS_RestoreInterrupts(savedInterrupts);
    return 0;
}

BOOL WCM_Finish(void) {
    u32 savedInterrupts;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    if (work->mPhase != WIFI_LINK_PHASE_STOPPED) {
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    gWcmWork = NULL;
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

s32 WCM_StartupAsync(WCMConfig *config, void (*notify)(WCMNotice *)) {
    u32 savedInterrupts;
    s32 result;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    switch (work->mPhase) {
        case WIFI_LINK_PHASE_STOPPED:
            WcmConfigure(config, notify);
            break;
        case WIFI_LINK_PHASE_STARTING:
            OS_RestoreInterrupts(savedInterrupts);
            return 2;
        case WIFI_LINK_PHASE_READY:
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        default:
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
    }
    switch (WM_Init(gWcmWork, gWcmWork->mDmaNo)) {
        case WIRELESS_RESULT_BAD_PHASE:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            OS_RestoreInterrupts(savedInterrupts);
            return 7;
        case WIRELESS_RESULT_SWITCHED_OFF:
            OS_RestoreInterrupts(savedInterrupts);
            return 5;
        case WIRELESS_RESULT_REFUSED:
        case WIRELESS_RESULT_OCCUPIED:
        case WIRELESS_RESULT_NOT_SET_UP:
        case WIRELESS_RESULT_BAD_INPUT:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            OS_RestoreInterrupts(savedInterrupts);
            return 7;
        case WIRELESS_RESULT_SUCCEEDED:
            break;
    }
    if (WM_GetAllowedChannel() == 0) {
        if (func_020848b4() != WIRELESS_RESULT_SUCCEEDED) {
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            OS_RestoreInterrupts(savedInterrupts);
            return 7;
        }
        OS_RestoreInterrupts(savedInterrupts);
        return 5;
    }
    if (WM_SetIndCallback(WcmWmcbIndication) != WIRELESS_RESULT_SUCCEEDED) {
        WcmSetPhase(WIFI_LINK_PHASE_FAILED);
        OS_RestoreInterrupts(savedInterrupts);
        return 7;
    }
    result = func_02085720(func_ov004_022ab284);
    switch (result) {
        case WIRELESS_CALL_QUEUED:
            WcmSetPhase(WIFI_LINK_PHASE_STARTING);
            gWcmWork->mNotifyId = WIFI_NOTIFY_STARTUP_REQUEST;
            break;
        case WIRELESS_RESULT_PIPE_ERROR:
            WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
        case WIRELESS_RESULT_BAD_PHASE:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            OS_RestoreInterrupts(savedInterrupts);
            return 7;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return 3;
}

s32 WCM_CleanupAsync(void) {
    u32 savedInterrupts;
    s32 result;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    switch (work->mPhase) {
        case WIFI_LINK_PHASE_STOPPING:
            OS_RestoreInterrupts(savedInterrupts);
            return 2;
        case WIFI_LINK_PHASE_STOPPED:
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        default:
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
        case WIFI_LINK_PHASE_READY:
            result = WM_PowerOff(func_ov004_022ab284);
            switch (result) {
                case WIRELESS_CALL_QUEUED:
                    WcmSetPhase(WIFI_LINK_PHASE_STOPPING);
                    gWcmWork->mNotifyId = WIFI_NOTIFY_CLEANUP_REQUEST;
                    break;
                case WIRELESS_RESULT_PIPE_ERROR:
                    OS_RestoreInterrupts(savedInterrupts);
                    return 4;
                case WIRELESS_RESULT_BAD_PHASE:
                default:
                    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                    OS_RestoreInterrupts(savedInterrupts);
                    return 7;
            }
            OS_RestoreInterrupts(savedInterrupts);
            return 3;
    }
}

s32 WCM_SearchAsync(const void *bssid, const u8 *essid, u32 option) {
    if (bssid == NULL || essid == NULL) {
        return WCM_EndSearchAsync();
    }
    return WCM_BeginSearchAsync(bssid, essid, option);
}

s32 WCM_BeginSearchAsync(const void *bssid, const u8 *essid, u32 option) {
    u32 savedInterrupts;
    s32 result;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    switch (work->mPhase) {
        case WIFI_LINK_PHASE_SEARCH_STARTING:
            WcmEditScanExParam(bssid, essid, option);
            OS_RestoreInterrupts(savedInterrupts);
            return 2;
        case WIFI_LINK_PHASE_SEARCHING:
            WcmEditScanExParam(bssid, essid, option);
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        default:
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
        case WIFI_LINK_PHASE_READY:
            WcmEditScanExParam(bssid, essid, option);
            DC_InvalidateRange(gWcmWork->mScanExParam.mScanBuf, gWcmWork->mScanExParam.mScanBufSize);
            gWcmWork->mScanCount++;
            result = func_02085c18((WirelessMessageCallback) func_ov004_022ab540, &gWcmWork->mScanExParam);
            switch (result) {
                case WIRELESS_CALL_QUEUED:
                    WcmSetPhase(WIFI_LINK_PHASE_SEARCH_STARTING);
                    gWcmWork->mNotifyId = WIFI_NOTIFY_SCAN_START_REQUEST;
                    break;
                case WIRELESS_RESULT_PIPE_ERROR:
                    OS_RestoreInterrupts(savedInterrupts);
                    return 4;
                case WIRELESS_RESULT_BAD_PHASE:
                default:
                    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                    OS_RestoreInterrupts(savedInterrupts);
                    return 7;
            }
            OS_RestoreInterrupts(savedInterrupts);
            return 3;
    }
}

s32 WCM_EndSearchAsync(void) {
    u32 savedInterrupts;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    switch (work->mPhase) {
        case WIFI_LINK_PHASE_SEARCHING:
            WcmSetPhase(WIFI_LINK_PHASE_SEARCH_STOPPING);
            gWcmWork->mNotifyId = WIFI_NOTIFY_SCAN_STOP_REQUEST;
            break;
        case WIFI_LINK_PHASE_SEARCH_STOPPING:
            OS_RestoreInterrupts(savedInterrupts);
            return 2;
        case WIFI_LINK_PHASE_READY:
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        default:
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return 3;
}

s32 WCM_ConnectAsync(WMBssDesc *bssDesc, WCMWepDesc *wepDesc, u32 option) {
    u32 savedInterrupts;
    s32 result;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    switch (work->mPhase) {
        case WIFI_LINK_PHASE_READY:
            if (bssDesc == NULL) {
                OS_RestoreInterrupts(savedInterrupts);
                return 1;
            }
            if (bssDesc->mGameInfoLength != 0) {
                OS_RestoreInterrupts(savedInterrupts);
                return 1;
            }
            if (wepDesc != NULL) {
                if (wepDesc->mMode >= 4 || wepDesc->mKeyId >= 4) {
                    OS_RestoreInterrupts(savedInterrupts);
                    return 1;
                }
                work->mWepMode = wepDesc->mMode;
                gWcmWork->mWepKeyId = wepDesc->mKeyId;
                if (gWcmWork->mWepMode == 0) {
                    MI_CpuFill8(gWcmWork->mWepKey, 0, sizeof(gWcmWork->mWepKey));
                } else {
                    MI_CpuCopy8(wepDesc->mKey, gWcmWork->mWepKey, sizeof(gWcmWork->mWepKey));
                }
            } else {
                MI_CpuFill8(work->mWepKey, 0, sizeof(WCMWepDesc));
            }
            MI_CpuCopy8(bssDesc, &gWcmWork->mBssDesc, sizeof(gWcmWork->mBssDesc));
            gWcmWork->mBssDesc.mRateSet.mSupport = gWcmWork->mBssDesc.mRateSet.mBasic | 3;
            WCM_UpdateOption(option);
            break;
        case WIFI_LINK_PHASE_CONNECTING:
            OS_RestoreInterrupts(savedInterrupts);
            return 2;
        case WIFI_LINK_PHASE_CONNECTED:
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        default:
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
    }
    result = WM_SetLifeTime(func_ov004_022ab284, 0xffff, 0x50, 0xffff, 0xffff);
    switch (result) {
        case WIRELESS_CALL_QUEUED:
            WcmSetPhase(WIFI_LINK_PHASE_CONNECTING);
            gWcmWork->mNotifyId = WIFI_NOTIFY_CONNECT_REQUEST;
            break;
        case WIRELESS_RESULT_PIPE_ERROR:
            OS_RestoreInterrupts(savedInterrupts);
            return 4;
        case WIRELESS_RESULT_BAD_PHASE:
        default:
            WcmSetPhase(WIFI_LINK_PHASE_FAILED);
            OS_RestoreInterrupts(savedInterrupts);
            return 7;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return 3;
}

s32 WCM_DisconnectAsync(void) {
    u32 savedInterrupts;
    s32 result;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    work = gWcmWork;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 1;
    }
    switch (work->mPhase) {
        case WIFI_LINK_PHASE_DISCONNECTING:
            OS_RestoreInterrupts(savedInterrupts);
            return 2;
        case WIFI_LINK_PHASE_READY:
            OS_RestoreInterrupts(savedInterrupts);
            return 0;
        default:
            OS_RestoreInterrupts(savedInterrupts);
            return 1;
        case WIFI_LINK_PHASE_CONNECTED:
            break;
    }
    if (work->mResetting == 1) {
        WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
        gWcmWork->mNotifyId = WIFI_NOTIFY_DISCONNECT_REQUEST;
    } else {
        result = WM_EndDCF(func_ov004_022abcd8);
        switch (result) {
            case WIRELESS_CALL_QUEUED:
                WcmSetPhase(WIFI_LINK_PHASE_DISCONNECTING);
                gWcmWork->mNotifyId = WIFI_NOTIFY_DISCONNECT_REQUEST;
                break;
            case WIRELESS_RESULT_PIPE_ERROR:
                OS_RestoreInterrupts(savedInterrupts);
                return 4;
            case WIRELESS_RESULT_BAD_PHASE:
            default:
                WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                OS_RestoreInterrupts(savedInterrupts);
                return 7;
        }
    }
    OS_RestoreInterrupts(savedInterrupts);
    return 3;
}

s32 WCM_TerminateAsync(void) {
    u32 a;
    s32 b;
    WCMWork *c;
    WMStatus *d;

    a = OS_DisableInterrupts();
    c = gWcmWork;
    if (c == NULL) {
        OS_RestoreInterrupts(a);
        return 1;
    }
    switch (c->mPhase) {
        case WIFI_LINK_PHASE_TERMINATING:
            OS_RestoreInterrupts(a);
            return 2;
        case WIFI_LINK_PHASE_STOPPED:
            OS_RestoreInterrupts(a);
            return 0;
        case WIFI_LINK_PHASE_SEARCHING:
            WcmSetPhase(WIFI_LINK_PHASE_TERMINATING);
            gWcmWork->mNotifyId = WIFI_NOTIFY_TERMINATE_REQUEST;
            OS_RestoreInterrupts(a);
            return 3;
        case WIFI_LINK_PHASE_READY:
        case WIFI_LINK_PHASE_CONNECTED:
        case WIFI_LINK_PHASE_ABORT_PENDING:
            break;
        default:
            OS_RestoreInterrupts(a);
            return 1;
    }
    if (c->mResetting == 1) {
        WcmSetPhase(WIFI_LINK_PHASE_TERMINATING);
        gWcmWork->mNotifyId = WIFI_NOTIFY_TERMINATE_REQUEST;
    } else {
        d = func_02084f80();
        DC_InvalidateRange(d, 2);
        switch (d->mUnk_000) {
            case WIRELESS_UNIT_STATE_DISABLED:
                b = func_020848b4();
                if (b == 0) {
                    WcmSetPhase(WIFI_LINK_PHASE_STOPPED);
                    gWcmWork->mNotifyId = WIFI_NOTIFY_NONE;
                    OS_RestoreInterrupts(a);
                    return 0;
                }
                break;
            case WIRELESS_UNIT_STATE_ENABLED:
                b = WM_Disable(func_ov004_022ab284);
                break;
            case WIRELESS_UNIT_STATE_POWERED_ON:
                b = WM_PowerOff(func_ov004_022ab284);
                break;
            default:
                gWcmWork->mResetting = 1;
                b = WM_Reset(func_ov004_022abdf4);
                break;
        }
        switch (b) {
            case WIRELESS_CALL_QUEUED:
                WcmSetPhase(WIFI_LINK_PHASE_TERMINATING);
                gWcmWork->mNotifyId = WIFI_NOTIFY_TERMINATE_REQUEST;
                break;
            case WIRELESS_RESULT_PIPE_ERROR:
                OS_RestoreInterrupts(a);
                return 4;
            case WIRELESS_RESULT_BAD_PHASE:
            default:
                WcmSetPhase(WIFI_LINK_PHASE_FAILED);
                OS_RestoreInterrupts(a);
                return 7;
        }
    }
    OS_RestoreInterrupts(a);
    return 3;
}

u32 WCM_GetPhase(void) {
    u32 savedInterrupts;
    u32 connPhase;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    connPhase = WIFI_LINK_PHASE_NONE;
    work = gWcmWork;
    if (work != NULL) {
        connPhase = work->mPhase;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return connPhase;
}

u32 WCM_UpdateOption(u32 option) {
    u32 savedInterrupts;
    u32 clearMask;
    u32 previousOption;
    WCMWork *work;

    savedInterrupts = OS_DisableInterrupts();
    clearMask = 0;
    work = gWcmWork;
    previousOption = work->mOption;
    if (work == NULL) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    if (option & 0x8000) {
        clearMask |= 0x3ffe;
        if ((option & 0x3ffe) == 0) {
            option |= 0xa082;
        }
    }
    if (option & 0x20000) {
        clearMask |= 0x10000;
    }
    if (option & 0x80000) {
        clearMask |= 0x40000;
    }
    if (option & 0x200000) {
        clearMask |= 0x100000;
    }
    if (option & 0x800000) {
        clearMask |= 0x400000;
    }
    work->mOption = option | (previousOption & ~clearMask);
    OS_RestoreInterrupts(savedInterrupts);
    return previousOption;
}
