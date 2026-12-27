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

s32 CalcUsbApLinkLevel(s32 a0) {
    s32 v1;

    v1 = a0 >> 2;
    if ((a0 & 2) == 0) {
        v1 += 0x19;
    }
    return v1 & 0xff;
}

typedef s32 (*FN)();
extern const u8 gUsbApKeyBytes[];
extern u8 gUsbApScanWork[];
s32 DC_InvalidateRange();
s32 MI_CpuCopy8();
s32 _Z16InitRc4ByteStateP12Rc4ByteStatePhj();
s32 MI_CpuFill8();

static inline BOOL UsbApScanCallback_inline(WMBssDesc *entry) {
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

void UsbApScanCallback(WMStartScanExCallback *a0) {
    u32 i;

    DC_InvalidateRange(WORK->mScanBuf, 0x400);
    if (a0->mErrcode == 0 && a0->mState == 5) {
        for (i = 0; i < a0->mBssDescCount; i++) {
            WMBssDesc *entry = a0->mBssDesc[i];

            if (entry->mGameInfo.mMagicNumber == 1 && entry->mGameInfo.mGgid == 0x857 &&
                UsbApScanCallback_inline(entry) != 1) {
                u8 mac[4];
                u8 key[4];
                u16 *data;
                u16 crc;

                MI_CpuCopy8(&entry->mGameInfo.mUserGameInfo, &WORK->mRecords[WORK->mNextRecord], 0x70);
                MI_CpuCopy8(gUsbApKeyBytes, key, 4);
                MI_CpuCopy8(&a0->mBssDesc[i]->mBssid[2], mac, 4);
                _Z16InitRc4ByteStateP12Rc4ByteStatePhj(&WORK->mRc4State, key, 8);
                CryptRc4Bytes(&WORK->mRc4State, &WORK->mRecords[WORK->mNextRecord], 0x70,
                              &WORK->mRecords[WORK->mNextRecord]);
                data = (u16 *) &WORK->mRecords[WORK->mNextRecord];
                MATHi_CRC16UpdateRev(&WORK->mCrcTable, &WORK->mCrcContext, data, 0x6e);
                crc = MATH_CalcCRC16(&WORK->mCrcTable, data, 0x6e);
                if (crc != WORK->mRecords[WORK->mNextRecord].mCrc && WORK->mRecords[WORK->mNextRecord].mCrc != 0) {
                    MI_CpuFill8(&WORK->mRecords[WORK->mNextRecord], 0, 0x70);
                } else {
                    WORK->mLinkLevels[WORK->mNextRecord] = CalcUsbApLinkLevel(a0->mBssDesc[i]->mRssi & 0xff);
                    WORK->mTgids[WORK->mNextRecord] = a0->mBssDesc[i]->mGameInfo.mTgid;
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
        ((FN) WORK->mScanCallback)(a0);
    }
}

s32 GetUsbApScanWorkSize(void) {
    return 0x1da0;
}

s32 StartUsbApScanWireless(struct UsbApScanWork *a0, void (*a1)(), u16 a2, s32 a3) {
    s32 v1;

    if (a1 == 0) {
        return -1;
    }
    WORK = a0;
    MI_CpuFill8(WORK, 0, GetUsbApScanWorkSize());
    WORK->mState = 0;
    WORK->mCrcContext = 0;
    MATHi_CRC16InitTableRev(&WORK->mCrcTable, 0xa001);
    v1 = InitializeWmWithFlags(WORK, (WirelessMessageCallback) a1, a2, a3);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 EndUsbApScanWireless(void (*a0)()) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    WORK->mState = 3;
    WORK = 0;
    v1 = WM_End((WirelessMessageCallback) a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 StartUsbApScan(void (*a0)()) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    WORK->mScanExParam.mScanBuf = WORK->mScanBuf;
    WORK->mScanExParam.mScanBufSize = 0x400;
    WORK->mScanExParam.mChannelList = WM_GetAllowedChannel();
    WORK->mScanExParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
    WORK->mScanExParam.mScanType = 1;
    MI_CpuFill8(WORK->mScanExParam.mBssid, 0xff, 6);
    WORK->mScanCallback = (s32(*)()) a0;
    WORK->mState = 1;
    v1 = WM_StartScanEx((WirelessMessageCallback) UsbApScanCallback, &WORK->mScanExParam);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 StopUsbApScan(void (*a0)()) {
    s32 v1;

    if (a0 == 0) {
        return -1;
    }
    WORK->mState = 2;
    v1 = WM_EndScan((WirelessMessageCallback) a0);
    if (v1 == 2) {
        v1 = 0;
    }
    return v1;
}

s32 GetUsbApEntry(s32 a0, struct UsbApEntry *a1) {
    if (WORK->mState != 2) {
        return -1;
    }
    if (a0 < 0 || a0 >= WORK->mRecordCount) {
        return -1;
    }
    MI_CpuFill8(a1, 0, 0x78);
    a1->mIsValid = 1;
    a1->mLinkLevel = WORK->mLinkLevels[a0];
    MI_CpuCopy8(&WORK->mRecords[a0], &a1->mRecord, 0x70);
    return 0;
}

s32 GetAllUsbApEntries(struct UsbApEntry *a0) {
    s32 i;

    if (WORK->mState != 2) {
        return -1;
    }
    MI_CpuFill8(a0, 0, 0x780);
    for (i = 0; i < 0x10; i++) {
        a0[i].mIsValid = 0;
    }
    for (i = 0; i < WORK->mRecordCount; i++) {
        if (GetUsbApEntry(i, &a0[i]) == -1) {
            break;
        }
    }
    return 0;
}

struct UsbApSearchGlobals gUsbApSearchGlobals;

s32 InitUsbApSearch(struct UsbApResult *a0, s32 a1) {
    struct UsbApSearchWork *v1;

    gUsbApSearchGlobals.mScanWork = DWC_Alloc(1, GetUsbApScanWorkSize());
    v1 = DWC_Alloc(1, 0x794);
    gUsbApSearchGlobals.mWork = v1;
    MI_CpuFill8(v1, 0, 0x794);
    gUsbApSearchGlobals.mWork->mResult = a0;
    gUsbApSearchGlobals.mWork->mDmaNo = a1;
    gUsbApSearchGlobals.mState = 0;
    return 1;
}

void UsbApInitCallback();
s32 StartUsbApScan();
void UsbApScanResultCallback();
s64 _ll_udiv();
void UsbApScanStopCallback();
s32 IsPrintablePostalCode();
void UsbApEndCallback();
void UsbApErrorEndCallback();

s32 UpdateUsbApSearch(void) {
    struct UsbApScanWork *v1;
    struct UsbApSearchWork *v2;
    s32 v3;
    s64 v6;
    s64 v8;
    s32 v12;
    u32 v13;
    s32 v4;
    s32 v16;

    v1 = gUsbApSearchGlobals.mScanWork;
    if (v1 == NULL || (v2 = gUsbApSearchGlobals.mWork) == NULL) {
        return 3;
    }
    v3 = gUsbApSearchGlobals.mState;
    v4 = 1;
    switch (v3) {
        case 0:
            gUsbApSearchGlobals.mState = v4;
            if (StartUsbApScanWireless(v1, UsbApInitCallback, 0, v2->mDmaNo) != 0) {
                gUsbApSearchGlobals.mState = 0xb;
            }
            break;
        case 2:
            gUsbApSearchGlobals.mState = 3;
            if (StartUsbApScan(UsbApScanResultCallback) == 0) {
                if (gUsbApSearchGlobals.mWork->mStartTick == 0) {
                    v6 = OS_GetTick();
                    gUsbApSearchGlobals.mWork->mStartTick = v6;
                }
            } else {
                gUsbApSearchGlobals.mState = 0xa;
            }
            break;
        case 4:
            v8 = OS_GetTick();
            if ((v8 - gUsbApSearchGlobals.mWork->mStartTick) * 64 / 0x82ea < 0xbb8) {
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
            if (GetAllUsbApEntries(v2->mEntries) != 0) {
                gUsbApSearchGlobals.mState = 0xa;
            }
            v12 = 0;
            v13 = 0;
            gUsbApSearchGlobals.mWork->mBestIndex = v12 - 1;
            for (; v12 < 0x10; v12++) {
                if (gUsbApSearchGlobals.mWork->mEntries[v12].mIsValid != 0 &&
                    (gUsbApSearchGlobals.mWork->mEntries[v12].mRecord.mFlags & 2) != 0 &&
                    gUsbApSearchGlobals.mWork->mEntries[v12].mRecord.mWepMode <= 3 &&
                    IsPrintablePostalCode(gUsbApSearchGlobals.mWork->mEntries[v12].mRecord.mPostalCode) != 0) {
                    if (gUsbApSearchGlobals.mWork->mEntries[v12].mLinkLevel >= v13) {
                        gUsbApSearchGlobals.mWork->mBestIndex = v12;
                        v13 = gUsbApSearchGlobals.mWork->mEntries[v12].mLinkLevel;
                    }
                }
            }
            gUsbApSearchGlobals.mState = 8;
            if (EndUsbApScanWireless(UsbApEndCallback) != 0) {
                gUsbApSearchGlobals.mState = 0xb;
            }
            break;
        case 9:
            v16 = v2->mBestIndex;
            if (v16 < 0) {
                gUsbApSearchGlobals.mState = 0xb;
            } else {
                MI_CpuCopy8(v2->mEntries[v16].mRecord.mSsid, v2->mResult->mSsid, 0x20);
                MI_CpuCopy8(gUsbApSearchGlobals.mWork->mEntries[gUsbApSearchGlobals.mWork->mBestIndex].mRecord.mWepKey,
                            gUsbApSearchGlobals.mWork->mResult->mWepKey, 0x20);
                gUsbApSearchGlobals.mWork->mResult->mWepMode =
                    gUsbApSearchGlobals.mWork->mEntries[gUsbApSearchGlobals.mWork->mBestIndex].mRecord.mWepMode;
                MI_CpuCopy8(
                    gUsbApSearchGlobals.mWork->mEntries[gUsbApSearchGlobals.mWork->mBestIndex].mRecord.mPostalCode,
                    gUsbApSearchGlobals.mWork->mResult->mPostalCode, 0xa);
                v4 = 2;
            }
            break;
        case 0xa:
            gUsbApSearchGlobals.mState = 8;
            if (EndUsbApScanWireless(UsbApErrorEndCallback) != 0) {
                gUsbApSearchGlobals.mState = 0xb;
            }
            break;
        case 0xb:
            v4 = 3;
            break;
    }
    return v4;
}

void FinishUsbApScanWait(void) {
    if (gUsbApSearchGlobals.mState == 4) {
        gUsbApSearchGlobals.mState = 5;
    }
}

s32 DWC_Free();

void ReleaseUsbApSearch(void) {
    struct UsbApScanWork *v1;
    struct UsbApSearchWork *v2;

    v1 = gUsbApSearchGlobals.mScanWork;
    if (v1 != NULL) {
        DWC_Free(1, v1, 0);
        gUsbApSearchGlobals.mScanWork = 0;
    }
    v2 = gUsbApSearchGlobals.mWork;
    if (!v2) {
        return;
    }
    DWC_Free(1, v2, 0);
    gUsbApSearchGlobals.mWork = 0;
}

s32 IsPrintablePostalCode(u8 *a0) {
    s32 v1;
    u32 v2;

    for (v1 = 0; v1 < 0xa; v1++) {
        v2 = a0[v1];
        if (v2 < 0x20 || v2 > 0x7e) {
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
