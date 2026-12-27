#include "code_0226f034.h"
#include "code_0226efc4.h"
#include "types.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_02085854.h"
#include "code_02085c18.h"
#include "code_02085380.h"
#include "code_020854c0.h"
#include "code_0208cacc.h"
#include "code_02275a28.h"
#include "code_02078944.h"
#include "ov004/code_02272790.h"
#include "code_0226f19c.h"
#include "main/code_02067d74.h"
#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "ov004/code_02275b70.h"
s32 IsPrintablePostalCode(u8 *postalCode);

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity) {
    s32 remainder;
    u32 group;
    s32 fullLength;
    s32 groupStart;
    s32 i;
    union {
        u32 mUnk_00;
        u8 mUnk_00_bytes[4];
    } groupBytes;
    union {
        u32 mUnk_00;
        u8 mUnk_00_bytes[4];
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
        groupBytes.mUnk_00 = group;
        for (byteIndex = 0; byteIndex < 3; byteIndex++) {
            decoded[groupStart / 4 * 3 + byteIndex] = groupBytes.mUnk_00_bytes[2 - byteIndex];
        }
    }
    if (remainder != 0) {
        group = 0;
        tailGroup.mUnk_00 = 0;
        for (i = 0; i < remainder; i++) {
            group |= CodeToValue(encoded[fullLength + i]) << ((3 - i) * 6);
            tailGroup.mUnk_00 |= group;
        }
        for (i = 0; i < remainder; i++) {
            decoded[fullLength * 3 / 4 + i] = tailGroup.mUnk_00_bytes[2 - i];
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
extern const u8 gUsbApKeyBytes[];
extern u8 gUsbApScanWork[];
s32 _Z16InitRc4ByteStateP12Rc4ByteStatePhj();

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

#define WORK (*(struct UsbApScanWork **) gUsbApScanWork)

void UsbApScanCallback(WMStartScanExCallback *scanResult) {
    u32 i;

    DC_InvalidateRange(WORK->mScanBuf, sizeof(WORK->mScanBuf));
    if (scanResult->mErrcode == 0 && scanResult->mState == 5) {
        for (i = 0; i < scanResult->mBssDescCount; i++) {
            WMBssDesc *entry = scanResult->mBssDesc[i];

            if (entry->mGameInfo.mMagicNumber == 1 && entry->mGameInfo.mGgid == 0x857 && IsTgidRecorded(entry) != 1) {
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
    WORK->mState = 2;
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
    WORK->mState = 0;
    WORK->mCrcContext = 0;
    MATHi_CRC16InitTableRev(&WORK->mCrcTable, 0xa001);
    result = InitializeWmWithFlags(WORK, (WirelessMessageCallback) callback, dmaNo, omitFlag);
    if (result == 2) {
        result = 0;
    }
    return result;
}

s32 EndUsbApScanWireless(void (*callback)()) {
    s32 result;

    if (callback == 0) {
        return -1;
    }
    WORK->mState = 3;
    WORK = 0;
    result = WM_End((WirelessMessageCallback) callback);
    if (result == 2) {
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
    WORK->mScanExParam.mScanBufSize = 0x400;
    WORK->mScanExParam.mChannelList = WM_GetAllowedChannel();
    WORK->mScanExParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
    WORK->mScanExParam.mScanType = 1;
    MI_CpuFill8(WORK->mScanExParam.mBssid, 0xff, sizeof(WORK->mScanExParam.mBssid));
    WORK->mScanCallback = (s32(*)()) callback;
    WORK->mState = 1;
    result = WM_StartScanEx((WirelessMessageCallback) UsbApScanCallback, &WORK->mScanExParam);
    if (result == 2) {
        result = 0;
    }
    return result;
}

s32 StopUsbApScan(void (*callback)()) {
    s32 result;

    if (callback == 0) {
        return -1;
    }
    WORK->mState = 2;
    result = WM_EndScan((WirelessMessageCallback) callback);
    if (result == 2) {
        result = 0;
    }
    return result;
}

s32 GetUsbApEntry(s32 index, struct UsbApEntry *entry) {
    if (WORK->mState != 2) {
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

    if (WORK->mState != 2) {
        return -1;
    }
    MI_CpuFill8(entries, 0, 0x780);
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
    work = DWC_Alloc(1, 0x794);
    gUsbApSearchGlobals.mWork = work;
    MI_CpuFill8(work, 0, sizeof(*work));
    gUsbApSearchGlobals.mWork->mResult = resultInfo;
    gUsbApSearchGlobals.mWork->mOmitFlag = omitFlag;
    gUsbApSearchGlobals.mState = 0;
    return 1;
}

void UsbApInitCallback(void);
void UsbApScanResultCallback(void);
void UsbApScanStopCallback(void);
void UsbApEndCallback(void);
void UsbApErrorEndCallback(void);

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
        return 3;
    }
    state = gUsbApSearchGlobals.mState;
    status = 1;
    switch (state) {
        case 0:
            gUsbApSearchGlobals.mState = status;
            if (StartUsbApScanWireless(scanWork, UsbApInitCallback, 0, work->mOmitFlag) != 0) {
                gUsbApSearchGlobals.mState = 0xb;
            }
            break;
        case 2:
            gUsbApSearchGlobals.mState = 3;
            if (StartUsbApScan(UsbApScanResultCallback) == 0) {
                if (gUsbApSearchGlobals.mWork->mStartTick == 0) {
                    startTick = OS_GetTick();
                    gUsbApSearchGlobals.mWork->mStartTick = startTick;
                }
            } else {
                gUsbApSearchGlobals.mState = 0xa;
            }
            break;
        case 4:
            now = OS_GetTick();
            if ((now - gUsbApSearchGlobals.mWork->mStartTick) * 64 / 0x82ea < 0xbb8) {
                gUsbApSearchGlobals.mState = 2;
            } else {
                gUsbApSearchGlobals.mState = 5;
            }
            break;
        case 5:
            gUsbApSearchGlobals.mState = 6;
            if (StopUsbApScan(UsbApScanStopCallback) != 0) {
                gUsbApSearchGlobals.mState = 0xa;
            }
            break;
        case 7:
            if (GetAllUsbApEntries(work->mEntries) != 0) {
                gUsbApSearchGlobals.mState = 0xa;
            }
            i = 0;
            bestLevel = 0;
            gUsbApSearchGlobals.mWork->mBestIndex = i - 1;
            for (; i < 0x10; i++) {
                if (gUsbApSearchGlobals.mWork->mEntries[i].mIsValid != 0 &&
                    (gUsbApSearchGlobals.mWork->mEntries[i].mRecord.mFlags & 2) != 0 &&
                    gUsbApSearchGlobals.mWork->mEntries[i].mRecord.mWepMode <= 3 &&
                    IsPrintablePostalCode(gUsbApSearchGlobals.mWork->mEntries[i].mRecord.mPostalCode) != 0) {
                    if (gUsbApSearchGlobals.mWork->mEntries[i].mLinkLevel >= bestLevel) {
                        gUsbApSearchGlobals.mWork->mBestIndex = i;
                        bestLevel = gUsbApSearchGlobals.mWork->mEntries[i].mLinkLevel;
                    }
                }
            }
            gUsbApSearchGlobals.mState = 8;
            if (EndUsbApScanWireless(UsbApEndCallback) != 0) {
                gUsbApSearchGlobals.mState = 0xb;
            }
            break;
        case 9:
            bestIndex = work->mBestIndex;
            if (bestIndex < 0) {
                gUsbApSearchGlobals.mState = 0xb;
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
                status = 2;
            }
            break;
        case 0xa:
            gUsbApSearchGlobals.mState = 8;
            if (EndUsbApScanWireless(UsbApErrorEndCallback) != 0) {
                gUsbApSearchGlobals.mState = 0xb;
            }
            break;
        case 0xb:
            status = 3;
            break;
    }
    return status;
}

void FinishUsbApScanWait(void) {
    if (gUsbApSearchGlobals.mState == 4) {
        gUsbApSearchGlobals.mState = 5;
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
    gUsbApSearchGlobals.mState = 2;
}

void UsbApScanResultCallback(void) {
    gUsbApSearchGlobals.mState = 4;
}

void UsbApScanStopCallback(void) {
    gUsbApSearchGlobals.mState = 7;
}

void UsbApEndCallback(void) {
    gUsbApSearchGlobals.mState = 9;
}

void UsbApErrorEndCallback(void) {
    gUsbApSearchGlobals.mState = 0xb;
}
