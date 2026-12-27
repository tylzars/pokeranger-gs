#include "code_022ac924.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022aac50.h"
#include "interrupt_handler.h"
#include "code_0226d6a4.h"
#include "code_02078944.h"
#include "code_022ab20c.h"

u8 gWcmRssiIndex;
u8 gWcmRssi[16];

BOOL WcmCpsifTryLockMutexInIRQ(OSMutex *mutex) {
    if (mutex->mHolder == 0) {
        mutex->mHolder = (OSThread *) OS_IrqHandler;
        mutex->mLockCount = mutex->mLockCount + 1;
        return TRUE;
    }
    if (mutex->mHolder == (OSThread *) OS_IrqHandler) {
        mutex->mLockCount = mutex->mLockCount + 1;
        return TRUE;
    }
    return FALSE;
}

void WcmCpsifUnlockMutexInIRQ(OSMutex *mutex) {
    if (mutex->mHolder != (OSThread *) OS_IrqHandler) {
        return;
    }
    if (--mutex->mLockCount != 0) {
        return;
    }
    mutex->mHolder = 0;
    OS_WakeupThread(&mutex->mQueue);
}

BOOL WCM_CompareBssID(const u8 *bssidLeft, const u8 *bssidRight) {
    int byteIndex;

    for (byteIndex = 0; byteIndex < 6; byteIndex++) {
        if (bssidLeft[byteIndex] != bssidRight[byteIndex]) {
            return FALSE;
        }
    }
    return TRUE;
}

u32 WCM_GetLinkLevel(void) {
    u32 savedInterrupts;
    WCMWork *work;
    u32 level;

    savedInterrupts = OS_DisableInterrupts();
    work = WCMi_GetSystemWork();
    level = 0;
    if (work != NULL && work->mPhase == WIFI_LINK_PHASE_CONNECTED) {
        level = WcmGetLinkLevel();
    }
    OS_RestoreInterrupts(savedInterrupts);
    return level;
}

u8 WCMi_GetRssiAverage(void) {
    s32 sum = 0;
    u32 count = gWcmRssiIndex;
    s32 rssiIndex;

    if (count > 16) {
        for (rssiIndex = 0; rssiIndex < 16; rssiIndex++) {
            sum += gWcmRssi[rssiIndex];
        }
        sum = sum / 16;
    } else if (count != 0) {
        for (rssiIndex = 0; rssiIndex < (s32) count; rssiIndex++) {
            sum += gWcmRssi[rssiIndex];
        }
        sum = sum / (s32) count;
    }
    return sum;
}

s32 WcmGetLinkLevel(void) {
    u32 averageRssi = WCMi_GetRssiAverage();
    s32 level = 0;
    if (averageRssi >= 28) {
        level = 3;
    } else if (averageRssi >= 22) {
        level = 2;
    } else if (averageRssi >= 16) {
        level = 1;
    }
    return level;
}

void WCMi_ShelterRssi(u8 rssi) {
    u8 raw;
    u8 index;

    if (rssi & 2) {
        raw = (rssi >> 2) & 0xff;
    } else {
        raw = (rssi >> 2) + 25;
    }
    index = gWcmRssiIndex;
    gWcmRssi[index % 16] = raw;
    if (index >= 16) {
        gWcmRssiIndex = (index + 1) % 16 + 16;
    } else {
        gWcmRssiIndex++;
    }
}
