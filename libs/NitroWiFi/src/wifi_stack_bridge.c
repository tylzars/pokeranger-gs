#include "wifi_stack_bridge.h"
#include "code_020864a4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022aac50.h"
#include "code_022ac910.h"

extern WCMCpsifWork gWcmCpsifWork;
void WcmCpsifUnlockMutexInIRQ(OSMutex *a0);
BOOL WcmCpsifTryLockMutexInIRQ(OSMutex *a0);

void WCMi_CpsifSendNullPacket(void) {
    WCMWork *work;

    work = ((WCMWork * (*) ()) func_ov004_022aac50)();
    if (work != NULL && work->mPhase == WIFI_LINK_PHASE_CONNECTED && work->mResetting != 1) {
        if (WcmCpsifTryLockMutexInIRQ(&gWcmCpsifWork.mSendMutex) != 0) {
            if (WM_SetDCFData((void (*)(WirelessMessage *)) func_ov004_022ac910, work->mBssDesc.mBssid, work->mSendBuf,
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

    work = (WCMWork *) func_ov004_022aac50();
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

    work = (WCMWork *) func_ov004_022aac50();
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
