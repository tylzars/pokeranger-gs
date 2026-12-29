#include "ov004/code_02275b70.h"
#include "cpu_byte_fill_copy.h"
#include "ov004/inet_heap.h"
#include "wireless_connection_manager.h"
#include "thread_timed_sleep.h"
#include "link_level_and_mutex.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "string.h"
#include "usb_scan_end_and_custom_nas.h"
#include "access_point_manager.h"
#include "error_set_and_memory_alloc.h"

void DWC_ConnectInetAsync(void) {
    DWCInetControl *control;
    DWCInetControl *configControl;
    struct DWCACConfig config;

    control = gInetGlobals.mInetControl;
    if (control) {
        if (control->mState != INET_STATE_IDLE) {
            return;
        }
        MI_CpuFill8(&config, 0, sizeof(config));
        configControl = gInetGlobals.mInetControl;
        config.mDmaNo = configControl->mDmaNo;
        config.mPowerMode = configControl->mPowerMode;
        config.mAlloc = (SocketAllocFn) DWC_Alloc;
        config.mFree = (SocketFreeFn) DWC_Free;
        configControl->mState = INET_STATE_CONNECTING;
        if (DWC_AC_Create(&config) != 0) {
            return;
        }
        DWCi_SetError(9, 0xffff3be9);
        return;
    }
    DWCi_SetError(9, 0xffff3be9);
}

void ConnectSpecifiedApAsync(const u8 *ssid, const u8 *wepKey, s32 wepMode, const u8 *postalCode, s32 apType) {
    DWCInetControl *control;

    DWC_ConnectInetAsync();
    control = gInetGlobals.mInetControl;
    if (control) {
        control->mSkipsUsbApSearch = 1;
    }
    if (DWC_GetInetStatus() != INET_STATE_CONNECTING) {
        return;
    }
    SetSpecifiedApWithPostalCode(ssid, wepKey, wepMode, postalCode, apType);
}

s32 DWC_CheckInet(void) {
    DWCInetControl *control;

    control = gInetGlobals.mInetControl;
    if (!control) {
        return 0;
    }
    if (control->mAcState != 0) {
        control->mState = INET_STATE_AC_DONE;
        DWC_GetInetStatus();
        return gInetGlobals.mInetControl->mSkipsUsbApSearch != 0;
    }
    return 0;
}

void DWC_ProcessInet(void) {
    DWCInetControl *control;
    s32 usbSearchState;
    DWCInetControl *usbControl;
    s32 state;
    s32 isOnline;
    s32 phase;

    control = gInetGlobals.mInetControl;
    if (control == 0) {
        return;
    }
    usbSearchState = control->mUsbApSearchState;
    switch (usbSearchState) {
        case USB_AP_SEARCH_STATE_SEARCHING:
            control->mAcState = 0;
            gInetGlobals.mInetControl->mUsbApSearchState = UpdateUsbApSearch();
            return;
        case USB_AP_SEARCH_STATE_FOUND:
            ReleaseUsbApSearch();
            usbControl = gInetGlobals.mInetControl;
            ConnectSpecifiedApAsync(usbControl->mUsbAp.mSsid, usbControl->mUsbAp.mWepKey, usbControl->mUsbAp.mWepMode,
                                    usbControl->mUsbAp.mPostalCode, INET_AP_TYPE_SEARCHED);
            gInetGlobals.mInetControl->mUsbApSearchState = USB_AP_SEARCH_STATE_NONE;
            return;
        case USB_AP_SEARCH_STATE_FAILED:
            ReleaseUsbApSearch();
            gInetGlobals.mInetControl->mAcState = -1;
            gInetGlobals.mInetControl->mSkipsUsbApSearch = 1;
            return;
        case USB_AP_SEARCH_STATE_ENDED:
        case USB_AP_SEARCH_STATE_CANCELING:
            return;
    }
    state = control->mState;
    if (state == INET_STATE_CONNECTING) {
        gInetGlobals.mInetControl->mAcState = DWC_AC_Process();
        return;
    }
    if (state != INET_STATE_CONNECTED) {
        return;
    }
    isOnline = control->mOnline;
    if (isOnline == 0) {
        return;
    }
    phase = WCM_GetPhase();
    if (phase == 9) {
        return;
    }
    gInetGlobals.mInetControl->mOnline = 0;
    gInetGlobals.mInetControl->mState = INET_STATE_LINK_LOST;
}

s32 DWC_GetInetStatus(void) {
    DWCInetControl *control;
    s32 usbSearchState;
    s32 state;
    s32 acStatus;
    s32 dmaNo;
    DWCInetControl *failedControl;
    s32 threadPriority;
    s32 previousError;

    control = gInetGlobals.mInetControl;
    if (!control) {
        return INET_STATE_NONE;
    }
    usbSearchState = control->mUsbApSearchState;
    switch (usbSearchState) {
        case USB_AP_SEARCH_STATE_SEARCHING:
            return INET_STATE_CONNECTING;
        case USB_AP_SEARCH_STATE_FOUND:
            return INET_STATE_CONNECTING;
        case USB_AP_SEARCH_STATE_FAILED:
            DWC_ProcessInet();
            DWCi_SetError(5, gInetGlobals.mErrorCode);
            gInetGlobals.mInetControl->mState = INET_STATE_ERROR;
            gInetGlobals.mInetControl->mUsbApSearchState = USB_AP_SEARCH_STATE_ENDED;
            return INET_STATE_ERROR;
        case USB_AP_SEARCH_STATE_ENDED:
            return INET_STATE_ERROR;
        case USB_AP_SEARCH_STATE_CANCELING:
            return INET_STATE_CLOSING;
    }
    state = control->mState;
    if (state == INET_STATE_IDLE) {
        return state;
    }
    acStatus = DWC_AC_GetStatus();
    if (acStatus == 5) {
        gInetGlobals.mInetControl->mState = INET_STATE_CONNECTED;
        gInetGlobals.mInetControl->mOnline = 1;
        gInetGlobals.mInetControl->mSkipsUsbApSearch = 1;
        return INET_STATE_CONNECTED;
    }
    if (acStatus < 0) {
        if (acStatus >= -0xa) {
            gInetGlobals.mInetControl->mSkipsUsbApSearch = 1;
            DWCi_SetError(9, 0xffff3be9);
            gInetGlobals.mInetControl->mState = INET_STATE_FATAL_ERROR;
            return INET_STATE_FATAL_ERROR;
        }
        failedControl = gInetGlobals.mInetControl;
        if ((gInetGlobals.mInetControl)->mSkipsUsbApSearch == 0) {
            dmaNo = failedControl->mDmaNo;
            threadPriority = GetSslLowThreadPriority();
            gInetGlobals.mErrorCode = acStatus;
            DWC_CleanupInet();
            DWC_InitInetEx(failedControl, dmaNo, 1, (u16) threadPriority);
            InitUsbApSearch(&gInetGlobals.mInetControl->mUsbAp, 1);
            gInetGlobals.mInetControl->mUsbApSearchState = USB_AP_SEARCH_STATE_SEARCHING;
            s32 newState __attribute__((aligned(4))) = INET_STATE_CONNECTING;
            gInetGlobals.mInetControl->mAcState = 0;
            return newState;
        }
        previousError = gInetGlobals.mErrorCode;
        if (previousError < acStatus) {
            acStatus = previousError;
        }
        DWCi_SetError(5, acStatus);
        gInetGlobals.mInetControl->mState = INET_STATE_ERROR;
        return INET_STATE_ERROR;
    }
    return INET_STATE_CONNECTING;
}

void DWC_CleanupInet(void) {
    DWCInetControl *control;
    u32 searchResult;

    control = gInetGlobals.mInetControl;
    if (!control) {
        return;
    }
    if (control->mState == INET_STATE_IDLE) {
        if (control->mUsbApSearchState == USB_AP_SEARCH_STATE_SEARCHING) {
            FinishUsbApScanWait();
            do {
                searchResult = UpdateUsbApSearch() - USB_AP_SEARCH_STATE_FOUND;
            } while (searchResult > 2);
            ReleaseUsbApSearch();
        }
        gInetGlobals.mInetControl = 0;
        return;
    }
    while (DWC_AC_Destroy() == 0) {
        OS_Sleep(0xa);
    }
    gInetGlobals.mInetControl = 0;
}

s32 DWC_CleanupInetAsync(void) {
    DWCInetControl *control;
    s32 state;
    s32 usbSearchState;
    s32 searchResult;

    control = gInetGlobals.mInetControl;
    if (!control) {
        return 1;
    }
    state = control->mState;
    if (state == INET_STATE_FATAL_ERROR) {
        return 1;
    }
    if (state == INET_STATE_IDLE) {
        usbSearchState = control->mUsbApSearchState;
        if (usbSearchState == USB_AP_SEARCH_STATE_SEARCHING) {
            FinishUsbApScanWait();
            gInetGlobals.mInetControl->mUsbApSearchState = USB_AP_SEARCH_STATE_CANCELING;
            return 0;
        }
        if (usbSearchState == USB_AP_SEARCH_STATE_CANCELING) {
            searchResult = UpdateUsbApSearch();
            if (searchResult == USB_AP_SEARCH_STATE_SEARCHING) {
                return 0;
            }
            if ((u32) (searchResult - USB_AP_SEARCH_STATE_FOUND) <= 2) {
                ReleaseUsbApSearch();
            }
        }
        gInetGlobals.mInetControl = 0;
        return 1;
    }
    control->mState = INET_STATE_CLOSING;
    if (DWC_AC_Destroy() == 0) {
        return 0;
    }
    gInetGlobals.mInetControl = 0;
    return 1;
}

s32 IsInetLinkLost(void) {
    DWCInetControl *control;

    control = gInetGlobals.mInetControl;
    if (control && control->mState == INET_STATE_LINK_LOST) {
        return 1;
    }
    return 0;
}

s32 DWC_GetLinkLevel(void) {
    return WCM_GetLinkLevel();
}

static inline BOOL IsDigit(u8 chr) {
    return chr >= 0x30 && chr <= 0x39;
}

BOOL ReadApInfo(struct ApInfo *apInfo) {
    s32 interrupts;
    u8 *macAddress;
    s32 apType;
    void *essid;
    u16 essidLength;
    u8 postalCode[10];

    MI_CpuFill8(apInfo, 0, sizeof(*apInfo));
    apInfo->mPostalCodeDigit = INET_POSTAL_DIGIT_NONE;
    if (DWC_GetInetStatus() != INET_STATE_CONNECTED) {
        return FALSE;
    }
    apInfo->mApType = GetApType();
    if (apInfo->mApType == INET_AP_TYPE_UNKNOWN || apInfo->mApType > 99) {
        apInfo->mApType = 99;
        return FALSE;
    }
    interrupts = OS_DisableInterrupts();
    macAddress = WCM_GetApMacAddress();
    DC_InvalidateRange(macAddress, 6);
    if (!macAddress) {
        OS_RestoreInterrupts(interrupts);
        return FALSE;
    }
    MI_CpuCopy8(macAddress, apInfo->mMacAddress, 6);
    apType = apInfo->mApType;
    if (apType >= 0 && apType < 3) {
        essid = WCM_GetApEssid(&essidLength);
        DC_InvalidateRange(essid, 0x20);
        if (!essid) {
            OS_RestoreInterrupts(interrupts);
            return FALSE;
        }
        MI_CpuCopy8(essid, apInfo->mEssid, essidLength);
    }
    OS_RestoreInterrupts(interrupts);
    if (CopyApPostalCode(postalCode) != 0) {
        apInfo->mPostalCodeDigit = IsDigit(postalCode[0]) ? postalCode[0] - '0' : INET_POSTAL_DIGIT_NONE;
        MI_CpuCopy8(&postalCode[1], apInfo->mPostalCodeRest, 9);
    } else {
        apInfo->mPostalCodeDigit = INET_POSTAL_DIGIT_NONE;
    }
    return TRUE;
}

BOOL ReportIfDisconnected(void) {
    u32 apType;

    DWC_ProcessInet();
    if (IsInetLinkLost() != 0) {
        apType = GetApType();
        if (apType == INET_AP_TYPE_UNKNOWN || apType > 0x63) {
            apType = 0x63;
        }
        if (WCM_GetPhase() == 0xb) {
            DWCi_SetError(9, 0xffff298c - apType);
        } else {
            DWCi_SetError(8, 0xffff2d10 - apType);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL StartServiceLocate(char *serviceCode, void *result) {
    s32 started;

    if (CreateSvcLoc((void *(*) (char *, s32)) DWC_Alloc, (void (*)(char *, void *, s32)) DWC_Free) == 0) {
        return FALSE;
    }
    started = strlen(serviceCode) == 0 ? StartSvcLocRequest("0000", result) : StartSvcLocRequest(serviceCode, result);
    if (started != 0) {
        return TRUE;
    }
    ReleaseSvcLoc();
    return FALSE;
}

s32 UpdateServiceLocate(void) {
    s32 locateState;

    locateState = UpdateSvcLoc();
    if ((u32) (locateState - 3) <= 2) {
        ReleaseSvcLoc();
    }
    return locateState;
}
