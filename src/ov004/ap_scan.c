#include "ov004/ap_scan.h"
#include "ov004/exp_heap.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_02085048.h"
#include "code_02085380.h"
#include "code_020854c0.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_02085854.h"
#include "code_020858dc.h"
#include "code_02085c18.h"
#include "code_020792f0.h"
#include "code_022a9fb4.h"
#include "code_022ab20c.h"
#include "code_0208e2f0.h"

const ScanExParam gApScanParamTemplate = {
    NULL,
    0x400,
    0x3fff,
    0,
    {0xff, 0xff, 0xff, 0xff, 0xff, 0xff},
    0,
    0,
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    0,
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

ApScan *gApScan;

void ReleaseApScan(void) {
    if (gApScan != NULL) {
        while (WM_GetAllowedChannel() != 0x8000) {
        }
        FreeExpHeapBlockAndClearPointer(&gApScan);
    }
}

BOOL InitApScan(void) {
    MIi_CpuClear16(0, gApScan->mEntries, sizeof(gApScan->mEntries));
    if (WM_Initialize(gApScan, ApScanCallback, 3) != WIRELESS_RESULT_OCCUPIED) {
        return FALSE;
    }
    do {
        WM_ReadStatus(&gApScan->mStatus);
    } while (gApScan->mStatus.mState != WIRELESS_UNIT_STATE_POWERED_ON);
    gApScan->mScanParam = gApScanParamTemplate;
    gApScan->mScanParam.mScanBuf = gApScan->mScanBuf;
    gApScan->mScanParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
    return StartApScan() != FALSE;
}

BOOL StartApScan(void) {
    int startResult;
    startResult = WM_StartScanEx(ApScanCallback, &gApScan->mScanParam);
    if (startResult == WIRELESS_RESULT_OCCUPIED) {
        return TRUE;
    }
    return FALSE;
}

const u8 gOtherElementPrefix[4] = {0, 0x50, 0xf2, 1};
const u8 gApScanEmptyBssid[6] = {0, 0, 0, 0, 0, 0};

BOOL StopApScan(void) {
    gApScan->mStopRequested = TRUE;
    WM_ReadStatus(&gApScan->mStatus);
    if (gApScan->mStatus.mState != WIRELESS_UNIT_STATE_POWERED_ON) {
        if (WM_Reset(ApScanCallback) != WIRELESS_RESULT_OCCUPIED) {
            return FALSE;
        }
        do {
            WM_ReadStatus(&gApScan->mStatus);
        } while (gApScan->mStatus.mState != WIRELESS_UNIT_STATE_POWERED_ON);
    }
    if (WM_End(ApScanCallback) != WIRELESS_RESULT_OCCUPIED) {
        return FALSE;
    }
    return TRUE;
}

s32 CountApScanEntries(ApScanEntry **entriesOut) {
    s32 entryCount;
    ApScanEntry *entries;
    s32 entryIndex;

    entryCount = 0;
    entries = gApScan->mEntries;
    *entriesOut = entries;
    for (entryIndex = 0; entryIndex < 0x14; entryIndex++) {
        if (memcmp(entries[entryIndex].mBssid, gApScanEmptyBssid, 6)) {
            entryCount++;
        }
    }
    return entryCount;
}

void ApScanCallback(WirelessMessage *message) {
    if (message->mResultCode != 0) {
        return;
    }
    if (gApScan->mStopRequested != 0 || message->mCommand != WIRELESS_REQUEST_BEGIN_SEARCH_CHANNELS) {
        return;
    }
    switch (((WMStartScanExCallback *) message)->mState) {
        case WIRELESS_STATE_HOST_SIGHTED:
            StoreApScanEntries((WMStartScanExCallback *) message);
            StartApScan();
            return;
        case WIRELESS_STATE_SEARCH_EMPTY:
            StartApScan();
            return;
        default:
            OS_Terminate();
            return;
    }
}

void StoreApScanEntries(WMStartScanExCallback *scanResult) {
    ApScanEntry *entries = gApScan->mEntries;
    WMOtherElements otherElements;
    WMBssDesc *bssDesc;
    s32 descIndex;
    s32 entryIndex;
    s32 elementIndex;
    s32 elementCount;

    DC_InvalidateRange(gApScan->mScanBuf, sizeof(gApScan->mScanBuf));
    for (descIndex = 0; descIndex < scanResult->mBssDescCount; descIndex++) {
        bssDesc = scanResult->mBssDesc[descIndex];
        if (bssDesc->mSsid[0] != 0 && bssDesc->mGameInfoLength == 0) {
            for (entryIndex = 0; entryIndex < 20; entryIndex++) {
                if (memcmp(bssDesc->mBssid, entries[entryIndex].mBssid, 6) == 0) {
                    break;
                }
            }
            if (entryIndex == 20) {
                for (entryIndex = 0; entryIndex < 20; entryIndex++) {
                    if (memcmp(entries[entryIndex].mBssid, gApScanEmptyBssid, 6) == 0) {
                        break;
                    }
                }
                if (entryIndex == 20) {
                    return;
                }
            }
            MI_CpuCopy8(bssDesc->mBssid, entries[entryIndex].mBssid, sizeof(entries[entryIndex].mBssid));
            MI_CpuCopy8(bssDesc->mSsid, entries[entryIndex].mSsid, sizeof(entries[entryIndex].mSsid));
            entries[entryIndex].mLinkLevel = scanResult->mLinkLevel[descIndex];
            if ((bssDesc->mCapaInfo & AP_SCAN_CAPA_INFO_ENCRYPTED) == 0) {
                entries[entryIndex].mCapaLevel = AP_CAPA_LEVEL_NOT_ENCRYPTED;
            } else {
                entries[entryIndex].mCapaLevel = AP_CAPA_LEVEL_ENCRYPTED;
                otherElements = WM_GetOtherElements(bssDesc);
                elementCount = otherElements.mCount;
                for (elementIndex = 0; elementIndex < elementCount; elementIndex++) {
                    if (otherElements.mElement[elementIndex].mId == AP_SCAN_ELEMENT_ID_ANY_BODY) {
                        entries[entryIndex].mCapaLevel = AP_CAPA_LEVEL_ENCRYPTED_MATCHED;
                        break;
                    }
                    if (otherElements.mElement[elementIndex].mId == AP_SCAN_ELEMENT_ID_PREFIXED_BODY &&
                        otherElements.mElement[elementIndex].mLength >= 4 &&
                        memcmp(otherElements.mElement[elementIndex].mBody, gOtherElementPrefix, 4) == 0) {
                        entries[entryIndex].mCapaLevel = AP_CAPA_LEVEL_ENCRYPTED_MATCHED;
                        break;
                    }
                }
            }
        }
    }
}
