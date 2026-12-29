#include "System/Rc4Init.h"
#include "usb_access_point_scan.h"
#include "character_code_value.h"
#include "wireless_state_connection_and_data_requests.h"
#include "wireless_scan_and_connect.h"
#include "wireless_initialize_request.h"
#include "wireless_scan_ex_request.h"
#include "link_level_and_allowed_channel.h"
#include "dispersion_scan_period.h"
#include "crc16_and_bit_count.h"
#include "cache_flush_and_invalidate.h"
#include "cpu_byte_fill_copy.h"
#include "ov004/code_02275b70.h"
#include "wireless_connection_manager.h"
#include "error_set_and_memory_alloc.h"
#include "access_point_disconnect.h"

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity) {
    s32 remainder;
    u32 group;
    s32 fullLength;
    s32 groupStart;
    s32 i;
    union {
        u32 mValue;
        u8 mBytes[4];
    } groupBytes;
    union {
        u32 mValue;
        u8 mBytes[4];
    } tailGroup;
    s32 byteIndex;

    if (capacity >= (u32) (encodedLength * 3) >> 2) {
        remainder = encodedLength & 3;
        fullLength = encodedLength - remainder;
    } else {
        return -1;
    }
    groupStart = 0;
    for (; groupStart < fullLength; groupStart += 4) {
        group = 0;
        for (i = 0; i < 4; i++) {
            group |= CodeToValue(encoded[groupStart + i]) << ((3 - i) * 6);
        }
        groupBytes.mValue = group;
        for (byteIndex = 0; byteIndex < 3; byteIndex++) {
            decoded[groupStart / 4 * 3 + byteIndex] = groupBytes.mBytes[2 - byteIndex];
        }
    }
    if (remainder != 0) {
        group = 0;
        tailGroup.mValue = 0;
        for (i = 0; i < remainder; i++) {
            group |= CodeToValue(encoded[fullLength + i]) << ((3 - i) * 6);
            tailGroup.mValue |= group;
        }
        for (i = 0; i < remainder; i++) {
            decoded[fullLength * 3 / 4 + i] = tailGroup.mBytes[2 - i];
        }
    }
    return (u32) (encodedLength * 3) >> 2;
}

const u8 gUsbApKeyBytes[4] = {0x21, 0x53, 0x44, 0x57};
u8 gUsbApScanWork[4];

s32 CalcUsbApLinkLevel(s32 rssi) {
    s32 level;

    level = rssi >> 2;
    if ((rssi & 2) == 0) {
        level += 0x19;
    }
    return level & 0xff;
}

typedef s32 (*FN)();
static inline BOOL IsTgidRecorded(WMBssDesc *entry) {
    volatile struct UsbApScanWork *work = *(struct UsbApScanWork *volatile *) gUsbApScanWork;
    u16 id;
    BOOL found = 0;
    u32 i;

    i = 0;
    if (i < work->mRecordCount) {
        id = entry->mGameInfo.mTgid;
        do {
            u16 storedId = work->mTgids[i];

            if (storedId == id) {
                found = 1;
                break;
            }
            i++;
        } while (i < work->mRecordCount);
    }
    return found;
}

// WMGameInfo.mGgid of the parents whose beacons the access point scan reads
#define USB_AP_BEACON_GGID 0x857
#define WORK (*(struct UsbApScanWork **) gUsbApScanWork)

void UsbApScanCallback(WMStartScanExCallback *scanResult) {
    u32 i;

    DC_InvalidateRange(WORK->mScanBuf, sizeof(WORK->mScanBuf));
    if (scanResult->mErrcode == 0 && scanResult->mState == WIRELESS_STATE_HOST_SIGHTED) {
        for (i = 0; i < scanResult->mBssDescCount; i++) {
            WMBssDesc *entry = scanResult->mBssDesc[i];

            if (entry->mGameInfo.mMagicNumber == 1 && entry->mGameInfo.mGgid == USB_AP_BEACON_GGID &&
                IsTgidRecorded(entry) != 1) {
                u8 mac[4];
                u8 key[4];
                u16 *data;
                u16 crc;

                MI_CpuCopy8(&entry->mGameInfo.mUserGameInfo, &WORK->mRecords[WORK->mNextRecord],
                            sizeof(WORK->mRecords[WORK->mNextRecord]));
                MI_CpuCopy8(gUsbApKeyBytes, key, sizeof(key));
                MI_CpuCopy8(&scanResult->mBssDesc[i]->mBssid[2], mac, sizeof(mac));
                _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&WORK->mRc4State, key, 8);
                CryptRc4Bytes(&WORK->mRc4State, &WORK->mRecords[WORK->mNextRecord], 0x70,
                              &WORK->mRecords[WORK->mNextRecord]);
                data = (u16 *) &WORK->mRecords[WORK->mNextRecord];
                MATHi_CRC16UpdateRev(&WORK->mCrcTable, &WORK->mCrcContext, data, 0x6e);
                crc = MATH_CalcCRC16(&WORK->mCrcTable, data, 0x6e);
                if (crc != WORK->mRecords[WORK->mNextRecord].mCrc && WORK->mRecords[WORK->mNextRecord].mCrc != 0) {
                    MI_CpuFill8(&WORK->mRecords[WORK->mNextRecord], 0, sizeof(WORK->mRecords[WORK->mNextRecord]));
                } else {
                    WORK->mLinkLevels[WORK->mNextRecord] = CalcUsbApLinkLevel(scanResult->mBssDesc[i]->mRssi & 0xff);
                    WORK->mTgids[WORK->mNextRecord] = scanResult->mBssDesc[i]->mGameInfo.mTgid;
                    WORK->mNextRecord = (WORK->mNextRecord + 1) % 0x10;
                    WORK->mRecordCount++;
                    if (WORK->mRecordCount > 0x10) {
                        WORK->mRecordCount = 0x10;
                    }
                }
            }
        }
    }
    WORK->mState = USB_AP_SCAN_STATE_STOPPED;
    if (WORK->mScanCallback != 0) {
        ((FN) WORK->mScanCallback)(scanResult);
    }
}

s32 GetUsbApScanWorkSize(void) {
    return 0x1da0;
}

s32 StartUsbApScanWireless(struct UsbApScanWork *work, void (*callback)(), u16 dmaNo, s32 omitFlag) {
    s32 result;

    if (callback == 0) {
        return -1;
    }
    WORK = work;
    MI_CpuFill8(WORK, 0, GetUsbApScanWorkSize());
    WORK->mState = USB_AP_SCAN_STATE_INITIALIZED;
    WORK->mCrcContext = 0;
    MATHi_CRC16InitTableRev(&WORK->mCrcTable, 0xa001);
    result = InitializeWmWithFlags(WORK, callback, dmaNo, omitFlag);
    if (result == WIRELESS_CALL_QUEUED) {
        result = 0;
    }
    return result;
}

s32 EndUsbApScanWireless(void (*callback)()) {
    s32 result;

    if (callback == 0) {
        return -1;
    }
    WORK->mState = USB_AP_SCAN_STATE_ENDED;
    WORK = 0;
    result = WM_End(callback);
    if (result == WIRELESS_CALL_QUEUED) {
        result = 0;
    }
    return result;
}

s32 StartUsbApScan(void (*callback)()) {
    s32 result;

    if (callback == 0) {
        return -1;
    }
    WORK->mScanExParam.mScanBuf = WORK->mScanBuf;
    WORK->mScanExParam.mScanBufSize = WIRELESS_SCAN_BUFFER_MAX_SIZE;
    WORK->mScanExParam.mChannelList = WM_GetAllowedChannel();
    WORK->mScanExParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
    WORK->mScanExParam.mScanType = 1;
    MI_CpuFill8(WORK->mScanExParam.mBssid, 0xff, sizeof(WORK->mScanExParam.mBssid));
    WORK->mScanCallback = (s32(*)()) callback;
    WORK->mState = USB_AP_SCAN_STATE_SCANNING;
    result = WM_StartScanEx((WirelessMessageCallback) UsbApScanCallback, &WORK->mScanExParam);
    if (result == WIRELESS_CALL_QUEUED) {
        result = 0;
    }
    return result;
}

s32 StopUsbApScan(void (*callback)()) {
    s32 result;

    if (callback == 0) {
        return -1;
    }
    WORK->mState = USB_AP_SCAN_STATE_STOPPED;
    result = WM_EndScan(callback);
    if (result == WIRELESS_CALL_QUEUED) {
        result = 0;
    }
    return result;
}

s32 GetUsbApEntry(s32 index, struct UsbApEntry *entry) {
    if (WORK->mState != USB_AP_SCAN_STATE_STOPPED) {
        return -1;
    }
    if (index < 0 || index >= WORK->mRecordCount) {
        return -1;
    }
    MI_CpuFill8(entry, 0, sizeof(*entry));
    entry->mIsValid = 1;
    entry->mLinkLevel = WORK->mLinkLevels[index];
    MI_CpuCopy8(&WORK->mRecords[index], &entry->mRecord, sizeof(entry->mRecord));
    return 0;
}

s32 GetAllUsbApEntries(struct UsbApEntry *entries) {
    s32 i;

    if (WORK->mState != USB_AP_SCAN_STATE_STOPPED) {
        return -1;
    }
    MI_CpuFill8(entries, 0, 0x10 * sizeof(*entries));
    for (i = 0; i < 0x10; i++) {
        entries[i].mIsValid = 0;
    }
    for (i = 0; i < WORK->mRecordCount; i++) {
        if (GetUsbApEntry(i, &entries[i]) == -1) {
            break;
        }
    }
    return 0;
}

struct UsbApSearchGlobals gUsbApSearchGlobals;

s32 InitUsbApSearch(struct UsbApResult *resultInfo, s32 omitFlag) {
    struct UsbApSearchWork *work;

    gUsbApSearchGlobals.mScanWork = DWC_Alloc(1, GetUsbApScanWorkSize());
    work = DWC_Alloc(1, sizeof(*work));
    gUsbApSearchGlobals.mWork = work;
    MI_CpuFill8(work, 0, sizeof(*work));
    gUsbApSearchGlobals.mWork->mResult = resultInfo;
    gUsbApSearchGlobals.mWork->mOmitFlag = omitFlag;
    gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_START;
    return 1;
}

s32 UpdateUsbApSearch(void) {
    struct UsbApScanWork *scanWork;
    struct UsbApSearchWork *work;
    s32 state;
    s64 startTick;
    s64 now;
    s32 i;
    u32 bestLevel;
    s32 status;
    s32 bestIndex;

    scanWork = gUsbApSearchGlobals.mScanWork;
    if (scanWork == NULL || (work = gUsbApSearchGlobals.mWork) == NULL) {
        return USB_AP_SEARCH_STATE_FAILED;
    }
    state = gUsbApSearchGlobals.mState;
    status = USB_AP_SEARCH_STATE_SEARCHING;
    switch (state) {
        case USB_AP_SEARCH_STEP_START:
            gUsbApSearchGlobals.mState = status;
            if (StartUsbApScanWireless(scanWork, UsbApInitCallback, 0, work->mOmitFlag) != 0) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_FAILED;
            }
            break;
        case USB_AP_SEARCH_STEP_START_SCAN:
            gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_WAIT_SCAN;
            if (StartUsbApScan(UsbApScanResultCallback) == 0) {
                if (gUsbApSearchGlobals.mWork->mStartTick == 0) {
                    startTick = OS_GetTick();
                    gUsbApSearchGlobals.mWork->mStartTick = startTick;
                }
            } else {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_END_ON_ERROR;
            }
            break;
        case USB_AP_SEARCH_STEP_SCAN_DONE:
            now = OS_GetTick();
            if ((now - gUsbApSearchGlobals.mWork->mStartTick) * 64 / 0x82ea < 0xbb8) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_START_SCAN;
            } else {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_STOP_SCAN;
            }
            break;
        case USB_AP_SEARCH_STEP_STOP_SCAN:
            gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_STOPPING_SCAN;
            if (StopUsbApScan(UsbApScanStopCallback) != 0) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_END_ON_ERROR;
            }
            break;
        case USB_AP_SEARCH_STEP_CHOOSE:
            if (GetAllUsbApEntries(work->mEntries) != 0) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_END_ON_ERROR;
            }
            i = 0;
            bestLevel = 0;
            gUsbApSearchGlobals.mWork->mBestIndex = i - 1;
            for (; i < 0x10; i++) {
                if (gUsbApSearchGlobals.mWork->mEntries[i].mIsValid != 0 &&
                    (gUsbApSearchGlobals.mWork->mEntries[i].mRecord.mFlags & 2) != 0 &&
                    gUsbApSearchGlobals.mWork->mEntries[i].mRecord.mWepMode <= AP_WEP_MODE_KEY_16_BYTES &&
                    IsPrintablePostalCode(gUsbApSearchGlobals.mWork->mEntries[i].mRecord.mPostalCode) != 0) {
                    if (gUsbApSearchGlobals.mWork->mEntries[i].mLinkLevel >= bestLevel) {
                        gUsbApSearchGlobals.mWork->mBestIndex = i;
                        bestLevel = gUsbApSearchGlobals.mWork->mEntries[i].mLinkLevel;
                    }
                }
            }
            gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_ENDING;
            if (EndUsbApScanWireless(UsbApEndCallback) != 0) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_FAILED;
            }
            break;
        case USB_AP_SEARCH_STEP_ENDED:
            bestIndex = work->mBestIndex;
            if (bestIndex < 0) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_FAILED;
            } else {
                MI_CpuCopy8(work->mEntries[bestIndex].mRecord.mSsid, work->mResult->mSsid,
                            sizeof(work->mResult->mSsid));
                MI_CpuCopy8(gUsbApSearchGlobals.mWork->mEntries[gUsbApSearchGlobals.mWork->mBestIndex].mRecord.mWepKey,
                            gUsbApSearchGlobals.mWork->mResult->mWepKey,
                            sizeof(gUsbApSearchGlobals.mWork->mResult->mWepKey));
                gUsbApSearchGlobals.mWork->mResult->mWepMode =
                    gUsbApSearchGlobals.mWork->mEntries[gUsbApSearchGlobals.mWork->mBestIndex].mRecord.mWepMode;
                MI_CpuCopy8(
                    gUsbApSearchGlobals.mWork->mEntries[gUsbApSearchGlobals.mWork->mBestIndex].mRecord.mPostalCode,
                    gUsbApSearchGlobals.mWork->mResult->mPostalCode,
                    sizeof(gUsbApSearchGlobals.mWork->mResult->mPostalCode));
                status = USB_AP_SEARCH_STATE_FOUND;
            }
            break;
        case USB_AP_SEARCH_STEP_END_ON_ERROR:
            gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_ENDING;
            if (EndUsbApScanWireless(UsbApErrorEndCallback) != 0) {
                gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_FAILED;
            }
            break;
        case USB_AP_SEARCH_STEP_FAILED:
            status = USB_AP_SEARCH_STATE_FAILED;
            break;
    }
    return status;
}

void FinishUsbApScanWait(void) {
    if (gUsbApSearchGlobals.mState == USB_AP_SEARCH_STEP_SCAN_DONE) {
        gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_STOP_SCAN;
    }
}

void ReleaseUsbApSearch(void) {
    struct UsbApScanWork *scanWork;
    struct UsbApSearchWork *work;

    scanWork = gUsbApSearchGlobals.mScanWork;
    if (scanWork != NULL) {
        DWC_Free(1, scanWork, 0);
        gUsbApSearchGlobals.mScanWork = 0;
    }
    work = gUsbApSearchGlobals.mWork;
    if (!work) {
        return;
    }
    DWC_Free(1, work, 0);
    gUsbApSearchGlobals.mWork = 0;
}

s32 IsPrintablePostalCode(u8 *postalCode) {
    s32 i;
    u32 character;

    for (i = 0; i < 0xa; i++) {
        character = postalCode[i];
        if (character < 0x20 || character > 0x7e) {
            return 0;
        }
    }
    return 1;
}

void UsbApInitCallback(void) {
    gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_START_SCAN;
}

void UsbApScanResultCallback(void) {
    gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_SCAN_DONE;
}

void UsbApScanStopCallback(void) {
    gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_CHOOSE;
}

void UsbApEndCallback(void) {
    gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_ENDED;
}

void UsbApErrorEndCallback(void) {
    gUsbApSearchGlobals.mState = USB_AP_SEARCH_STEP_FAILED;
}
