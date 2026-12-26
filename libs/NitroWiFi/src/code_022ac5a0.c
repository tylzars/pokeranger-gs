#include "code_022ac3f8.h"
#include "code_02077ebc.h"
#include "code_022aac50.h"
#include "code_022ac5e0.h"
#include "wifi_stack_bridge.h"
#include "code_020864a4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022ac910.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_022ac8d0.h"
#include "code_020776b4.h"
#include "code_022aaf18.h"
#include "code_022ac924.h"

BOOL WCM_CompareBssID(const u8 *bssidLeft, const u8 *bssidRight);

WCMCpsifWork gWcmCpsifWork;

void WCMi_InitCpsif(void) {
    if (gWcmCpsifWork.mInitialized == 0) {
        gWcmCpsifWork.mInitialized = 1;
        gWcmCpsifWork.mSendResult = 0;
        gWcmCpsifWork.mSendQ.mTail = 0;
        gWcmCpsifWork.mSendQ.mHead = 0;
        OS_InitMutex(&gWcmCpsifWork.mSendMutex);
    }
}

s32 recv(s32 sock, void *buf, s32 len, s32 flags);

void WCMi_CpsifRecvCallback(struct WMDcfRecvBuf *recv) {
    WCMRecvInd callback;

    callback = gWcmCpsifWork.mRecvCallback;
    if (callback == 0) {
        return;
    }
    callback(recv->mSrcAdrs, recv->mDestAdrs, recv->mData, recv->mLength);
}

void WcmCpsifUnlockMutexInIRQ(OSMutex *a0);
BOOL WcmCpsifTryLockMutexInIRQ(OSMutex *a0);

void WCMi_CpsifSendNullPacket(void) {
    WCMWork *work;

    work = ((WCMWork * (*) ()) WCMi_GetSystemWork)();
    if (work != NULL && work->mPhase == WIFI_LINK_PHASE_CONNECTED && work->mResetting != 1) {
        if (WcmCpsifTryLockMutexInIRQ(&gWcmCpsifWork.mSendMutex) != 0) {
            if (WM_SetDCFData((void (*)(struct WirelessMessage *)) WcmCpsifKACallback, work->mBssDesc.mBssid, work->mSendBuf,
                              0) != 2) {
                WcmCpsifUnlockMutexInIRQ(&gWcmCpsifWork.mSendMutex);
            }
        }
    }
}

u8 *WCM_GetApMacAddress(void) {
    u8 *mac = NULL;
    WCMWork *work;
    u32 savedInterrupts;

    work = WCMi_GetSystemWork();
    savedInterrupts = OS_DisableInterrupts();
    if (work != NULL && work->mPhase == WIFI_LINK_PHASE_CONNECTED && work->mResetting == 0) {
        mac = work->mBssDesc.mBssid;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return mac;
}

u8 *WCM_GetApEssid(u16 *length) {
    u8 *ssidBytes = NULL;
    u16 ssidLength = 0;
    WCMWork *work;
    u32 savedInterrupts;

    work = WCMi_GetSystemWork();
    savedInterrupts = OS_DisableInterrupts();
    if (work != NULL && work->mPhase == WIFI_LINK_PHASE_CONNECTED && work->mResetting == 0) {
        ssidBytes = work->mBssDesc.mSsid;
        ssidLength = work->mBssDesc.mSsidLength;
    }
    OS_RestoreInterrupts(savedInterrupts);
    if (length != NULL) {
        *length = ssidLength;
    }
    return ssidBytes;
}

u32 WCM_SetRecvDCFCallback(WCMRecvInd callback) {
    u32 enabled = OS_DisableInterrupts();
    gWcmCpsifWork.mRecvCallback = callback;
    enabled = OS_RestoreInterrupts(enabled);
    return enabled;
}

struct Unkov004_022ac748Z {
    /* 0000 */ s32 pad_00[960];
    /* 0f00 */ u8 mUnk_f00[0x1360];
    /* 2260 */ s32 mUnk_2260;
    /* 2264 */ u8 pad_2264[0x7];
    /* 226b */ u8 mUnk_226b;
};

s32 func_ov004_022ac748(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v3;
    u32 v1;
    s32 v4;
    struct Unkov004_022ac748Z *v2;

    v1 = OS_DisableInterrupts();
    if (WCMi_GetSystemWork() == 0) {
        OS_RestoreInterrupts(v1);
        return -1;
    }
    OS_LockMutex(&gWcmCpsifWork.mSendMutex);
    v2 = (struct Unkov004_022ac748Z *) WCMi_GetSystemWork();
    if (v2 == 0) {
        OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
        OS_RestoreInterrupts(v1);
        return -1;
    }
    if (v2->mUnk_2260 != 9 || v2->mUnk_226b == 1) {
        OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
        OS_RestoreInterrupts(v1);
        return -4;
    }
    ((void (*)(s32, void *, s32)) MI_CpuCopy8)(a1, v2->mUnk_f00, a2);
    if (a4 > 0) {
        ((void (*)(s32, void *, s32)) MI_CpuCopy8)(a3, v2->mUnk_f00 + a2, a4);
    }
    v4 = a2 + a4;
    v3 = WM_SetDCFData(WcmCpsifWmCallback, a0, v2->mUnk_f00, (u16) v4);
    switch (v3) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
            OS_RestoreInterrupts(v1);
            return -5;
        case 2:
            OS_SleepThread(&gWcmCpsifWork.mSendQ);
            switch (gWcmCpsifWork.mSendResult) {
                case 1:
                default:
                    OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
                    OS_RestoreInterrupts(v1);
                    return -5;
                case 0:
                    OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
                    OS_RestoreInterrupts(v1);
                    return v4;
            }
    }
}

void WcmCpsifWmCallback(struct WirelessMessage *callback) {
    if (callback->mCommand == WIRELESS_REQUEST_QUEUE_FRAME_DATA) {
        gWcmCpsifWork.mSendResult = callback->mResultCode;
        if (callback->mResultCode == WIRELESS_RESULT_SUCCEEDED) {
            WCMi_ResetKeepAliveAlarm();
        }
        OS_WakeupThread(&gWcmCpsifWork.mSendQ);
    }
}

void WcmCpsifKACallback(s32 a0) {
    WcmCpsifUnlockMutexInIRQ(&gWcmCpsifWork.mSendMutex);
}
