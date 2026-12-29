#include "access_point_list_search.h"
#include "mutex_lock_and_unlock.h"
#include "system_work_get.h"
#include "bridge_receive_callback.h"
#include "wireless_dcf_data.h"
#include "processor_interrupt_flags_and_halt.h"
#include "bridge_keep_alive_callback.h"
#include "cpu_byte_fill_copy.h"
#include "bridge_wireless_callback.h"
#include "thread_join_sleep_and_wake.h"
#include "option_init_and_notify.h"
#include "link_level_and_mutex.h"
#include "wifi_stack_bridge.h"
#include "close_network.h"

WCMCpsifWork gWcmCpsifWork;

void WCMi_InitCpsif(void) {
    if (gWcmCpsifWork.mInitialized == 0) {
        gWcmCpsifWork.mInitialized = 1;
        gWcmCpsifWork.mSendResult = WIRELESS_RESULT_SUCCEEDED;
        gWcmCpsifWork.mSendQ.mTail = 0;
        gWcmCpsifWork.mSendQ.mHead = 0;
        OS_InitMutex(&gWcmCpsifWork.mSendMutex);
    }
}

void WCMi_CpsifRecvCallback(struct WMDcfRecvBuf *recv) {
    WCMRecvInd callback;

    callback = gWcmCpsifWork.mRecvCallback;
    if (callback == 0) {
        return;
    }
    callback(recv->mSrcAdrs, recv->mDestAdrs, recv->mData, recv->mLength);
}

void WCMi_CpsifSendNullPacket(void) {
    WCMWork *work;

    work = ((WCMWork * (*) ()) WCMi_GetSystemWork)();
    if (work != NULL && work->mPhase == WIFI_LINK_PHASE_CONNECTED && work->mResetting != 1) {
        if (WcmCpsifTryLockMutexInIRQ(&gWcmCpsifWork.mSendMutex) != 0) {
            if (WM_SetDCFData((void (*)(struct WirelessMessage *)) WcmCpsifKACallback, work->mBssDesc.mBssid,
                              work->mSendBuf, 0) != WIRELESS_CALL_QUEUED) {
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

s32 SendDcfDataParts(s32 destMac, s32 header, s32 headerLength, s32 body, s32 bodyLength) {
    s32 result;
    u32 interruptState;
    s32 totalLength;
    WCMWork *work;

    interruptState = OS_DisableInterrupts();
    if (WCMi_GetSystemWork() == 0) {
        OS_RestoreInterrupts(interruptState);
        return -1;
    }
    OS_LockMutex(&gWcmCpsifWork.mSendMutex);
    work = WCMi_GetSystemWork();
    if (work == 0) {
        OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
        OS_RestoreInterrupts(interruptState);
        return -1;
    }
    if (work->mPhase != WIFI_LINK_PHASE_CONNECTED || work->mResetting == 1) {
        OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
        OS_RestoreInterrupts(interruptState);
        return -4;
    }
    MI_CpuCopy8(header, work->mSendBuf, headerLength);
    if (bodyLength > 0) {
        MI_CpuCopy8(body, work->mSendBuf + headerLength, bodyLength);
    }
    totalLength = headerLength + bodyLength;
    result = WM_SetDCFData(WcmCpsifWmCallback, destMac, work->mSendBuf, (u16) totalLength);
    switch (result) {
        case WIRELESS_RESULT_SUCCEEDED:
        case WIRELESS_RESULT_REFUSED:
        case WIRELESS_RESULT_BAD_PHASE:
        case WIRELESS_RESULT_SWITCHED_OFF:
        case WIRELESS_RESULT_NOT_SET_UP:
        case WIRELESS_RESULT_BAD_INPUT:
        case WIRELESS_RESULT_NO_REMOTE:
        case WIRELESS_RESULT_PIPE_ERROR:
        default:
            OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
            OS_RestoreInterrupts(interruptState);
            return -5;
        case WIRELESS_CALL_QUEUED:
            OS_SleepThread(&gWcmCpsifWork.mSendQ);
            switch (gWcmCpsifWork.mSendResult) {
                case WIRELESS_RESULT_REFUSED:
                default:
                    OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
                    OS_RestoreInterrupts(interruptState);
                    return -5;
                case WIRELESS_RESULT_SUCCEEDED:
                    OS_UnlockMutex(&gWcmCpsifWork.mSendMutex);
                    OS_RestoreInterrupts(interruptState);
                    return totalLength;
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

void WcmCpsifKACallback(s32 event) {
    WcmCpsifUnlockMutexInIRQ(&gWcmCpsifWork.mSendMutex);
}
