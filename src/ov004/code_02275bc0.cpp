#include "ov004/code_02288a84_types.h"
#include "types.h"
#include "ov004/code_02275b70.h"
#include "code_02079d64.h"
#include "code_02275a28.h"
#include "ov004/code_0226c000.h"
#include "code_022a9fb4.h"
#include "code_0226c57c.h"
#include "code_020779a0.h"
#include "code_022ac924.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "string.h"
#include "code_0226f19c.h"
#include "code_02275ab8.h"

void func_ov004_02275bc0(void) {
    DWCInetControl *control;
    DWCInetControl *configControl;
    struct DWCACConfig config;

    control = data_ov004_022ef470.mInetControl;
    if (control) {
        if (control->mState != 1) {
            return;
        }
        MI_CpuFill8(&config, 0, 0xc);
        configControl = data_ov004_022ef470.mInetControl;
        config.mDmaNo = configControl->mDmaNo;
        config.mPowerMode = configControl->mPowerMode;
        config.mAlloc = (SocketAllocFn) DWC_Alloc;
        config.mFree = (SocketFreeFn) DWC_Free;
        configControl->mState = 2;
        if (DWC_AC_Create(&config) != 0) {
            return;
        }
        DWCi_SetError(9, 0xffff3be9);
        return;
    }
    DWCi_SetError(9, 0xffff3be9);
}

void func_ov004_02275c74(s32 ssid, s32 wepKey, s32 wepMode, s32 postalCode, s32 apType) {
    DWCInetControl *control;

    func_ov004_02275bc0();
    control = data_ov004_022ef470.mInetControl;
    if (control) {
        control->mUnk_0c = 1;
    }
    if (func_ov004_02275e44() != 2) {
        return;
    }
    SetSpecifiedApWithPostalCode(ssid, wepKey, wepMode, postalCode, apType);
}

s32 func_ov004_02275cd0(void) {
    DWCInetControl *control;

    control = data_ov004_022ef470.mInetControl;
    if (!control) {
        return 0;
    }
    if (control->mAcState != 0) {
        control->mState = 3;
        func_ov004_02275e44();
        return data_ov004_022ef470.mInetControl->mUnk_0c != 0;
    }
    return 0;
}

void func_ov004_02275d28(void) {
    DWCInetControl *control;
    s32 usbSearchState;
    DWCInetControl *usbControl;
    s32 state;
    s32 isOnline;
    s32 phase;

    control = data_ov004_022ef470.mInetControl;
    if (control == 0) {
        return;
    }
    usbSearchState = control->mUnk_10;
    switch (usbSearchState) {
        case 1:
            control->mAcState = 0;
            data_ov004_022ef470.mInetControl->mUnk_10 = UpdateUsbApSearch();
            return;
        case 2:
            ReleaseUsbApSearch();
            usbControl = data_ov004_022ef470.mInetControl;
            func_ov004_02275c74((s32) usbControl->mUsbAp.mSsid, (s32) usbControl->mUsbAp.mWepKey,
                                usbControl->mUsbAp.mWepMode, (s32) usbControl->mUsbAp.mUnk_44, 8);
            data_ov004_022ef470.mInetControl->mUnk_10 = 0;
            return;
        case 3:
            ReleaseUsbApSearch();
            data_ov004_022ef470.mInetControl->mAcState = -1;
            data_ov004_022ef470.mInetControl->mUnk_0c = 1;
            return;
        case 4:
        case 5:
            return;
    }
    state = control->mState;
    if (state == 2) {
        data_ov004_022ef470.mInetControl->mAcState = DWC_AC_Process();
        return;
    }
    if (state != 4) {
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
    data_ov004_022ef470.mInetControl->mOnline = 0;
    data_ov004_022ef470.mInetControl->mState = 6;
}

// non-matching: regs, sched
s32 func_ov004_02275e44(void) {
    DWCInetControl *control;
    s32 usbSearchState;
    s32 state;
    s32 acStatus;
    DWCInetControl *failedControl;
    s32 dmaNo;
    s32 threadPriority;
    s32 previousError;

    control = data_ov004_022ef470.mInetControl;
    if (!control) {
        return 0;
    }
    usbSearchState = control->mUnk_10;
    switch (usbSearchState) {
        case 1:
            return 2;
        case 2:
            return 2;
        case 3:
            func_ov004_02275d28();
            DWCi_SetError(5, data_ov004_022ef470.mErrorCode);
            data_ov004_022ef470.mInetControl->mState = 7;
            data_ov004_022ef470.mInetControl->mUnk_10 = 4;
            return 7;
        case 4:
            return 7;
        case 5:
            return 5;
    }
    state = control->mState;
    if (state == 1) {
        return state;
    }
    acStatus = DWC_AC_GetStatus();
    if (acStatus == 5) {
        data_ov004_022ef470.mInetControl->mState = 4;
        data_ov004_022ef470.mInetControl->mOnline = 1;
        data_ov004_022ef470.mInetControl->mUnk_0c = 1;
        return 4;
    }
    if (acStatus < 0) {
        if (acStatus >= -0xa) {
            data_ov004_022ef470.mInetControl->mUnk_0c = 1;
            DWCi_SetError(9, 0xffff3be9);
            data_ov004_022ef470.mInetControl->mState = 8;
            return 8;
        }
        failedControl = data_ov004_022ef470.mInetControl;
        if ((data_ov004_022ef470.mInetControl)->mUnk_0c == 0) {
            dmaNo = failedControl->mDmaNo;
            threadPriority = GetSslLowThreadPriority();
            data_ov004_022ef470.mErrorCode = acStatus;
            func_ov004_02276018();
            DWC_InitInetEx(failedControl, dmaNo, 1, (u16) threadPriority);
            InitUsbApSearch(&data_ov004_022ef470.mInetControl->mUsbAp, 1);
            data_ov004_022ef470.mInetControl->mUnk_10 = 1;
            data_ov004_022ef470.mInetControl->mAcState = 0;
            return 2;
        }
        previousError = data_ov004_022ef470.mErrorCode;
        if (previousError < acStatus) {
            acStatus = previousError;
        }
        DWCi_SetError(5, acStatus);
        data_ov004_022ef470.mInetControl->mState = 7;
        return 7;
    }
    return 2;
}

void func_ov004_02276018(void) {
    DWCInetControl *control;
    u32 searchResult;

    control = data_ov004_022ef470.mInetControl;
    if (!control) {
        return;
    }
    if (control->mState == 1) {
        if (control->mUnk_10 == 1) {
            FinishUsbApScanWait();
            do {
                searchResult = UpdateUsbApSearch() - 2;
            } while (searchResult > 2);
            ReleaseUsbApSearch();
        }
        data_ov004_022ef470.mInetControl = 0;
        return;
    }
    while (DWC_AC_Destroy() == 0) {
        OS_Sleep(0xa);
    }
    data_ov004_022ef470.mInetControl = 0;
}

s32 func_ov004_022760a4(void) {
    DWCInetControl *control;
    s32 state;
    s32 usbSearchState;
    s32 searchResult;

    control = data_ov004_022ef470.mInetControl;
    if (!control) {
        return 1;
    }
    state = control->mState;
    if (state == 8) {
        return 1;
    }
    if (state == 1) {
        usbSearchState = control->mUnk_10;
        if (usbSearchState == 1) {
            FinishUsbApScanWait();
            data_ov004_022ef470.mInetControl->mUnk_10 = 5;
            return 0;
        }
        if (usbSearchState == 5) {
            searchResult = UpdateUsbApSearch();
            if (searchResult == 1) {
                return 0;
            }
            if ((u32) (searchResult - 2) <= 2) {
                ReleaseUsbApSearch();
            }
        }
        data_ov004_022ef470.mInetControl = 0;
        return 1;
    }
    control->mState = 5;
    if (DWC_AC_Destroy() == 0) {
        return 0;
    }
    data_ov004_022ef470.mInetControl = 0;
    return 1;
}

s32 func_ov004_02276168(void) {
    DWCInetControl *control;

    control = data_ov004_022ef470.mInetControl;
    if (control && control->mState == 6) {
        return 1;
    }
    return 0;
}

s32 func_ov004_02276194(void) {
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

    MI_CpuFill8(apInfo, 0, 0x3c);
    apInfo->mPostalCodeDigit = 0xff;
    if (func_ov004_02275e44() != 4) {
        return FALSE;
    }
    apInfo->mApType = GetApType();
    if (apInfo->mApType == 0xff || apInfo->mApType > 99) {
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
        apInfo->mPostalCodeDigit = IsDigit(postalCode[0]) ? postalCode[0] - '0' : 0xff;
        MI_CpuCopy8(&postalCode[1], apInfo->mPostalCodeRest, 9);
    } else {
        apInfo->mPostalCodeDigit = 0xff;
    }
    return TRUE;
}

BOOL ReportIfDisconnected(void) {
    u32 apType;

    func_ov004_02275d28();
    if (func_ov004_02276168() != 0) {
        apType = GetApType();
        if (apType == 0xff || apType > 0x63) {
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
