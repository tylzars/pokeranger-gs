#include "ov004/essid_packet_steps.h"
#include "ov004/essid_wifi_session.h"
#include "ov004/code_02279384.h"
#include "ov004/ap_store.h"
#include "types.h"
#include "code_020846d0.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_020779a0.h"
#include "code_02077c2c.h"
#include "code_02077c6c.h"
#include "code_02078944.h"
#include "code_02078b38.h"
#include "code_02078ce0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02085554.h"
#include "code_022aa5b0.h"
#include "code_022ac120.h"

#pragma thumb on

MaskCodeEntry gMaskCodeTable[12] = {{1, 2, 0},        {2, 4, 0},        {4, 0xb, 0},      {8, 0xc, 0},
                                    {0x10, 0x12, 0},  {0x20, 0x16, 0},  {0x40, 0x18, 0},  {0x80, 0x24, 0},
                                    {0x100, 0x30, 0}, {0x200, 0x48, 0}, {0x400, 0x60, 0}, {0x800, 0x6c, 0}};
void *gEssidWorkBuffer;
void *(*gEssidAllocFunction)(u32);
void (*gStateChangeCallback)(s32);
void (*gEssidFreeFunction)(void *);
void *gMessageQueueSlots[4];
OSMessageQueue gMessageQueue;
u8 gMelcoBlock[0x60];
WMBssDesc gMelcoRecord __attribute__((aligned(32)));

void ConvertRecordToEssidEntry(WMBssDesc *src, EssidEntry *dst) {
    int rateIndex;
    int count;
    int mode;
    dst->mEssidLength = src->mSsidLength;
    MIi_CpuCopy16(src->mSsid, dst->mEssid, 0x20);
    dst->mChannel = src->mChannel;
    MIi_CpuCopy16(src->mBssid, dst->mAddress, 6);
    count = 0;
    for (rateIndex = 0; rateIndex < 12; rateIndex++) {
        if (src->mRateSet.mSupport & gMaskCodeTable[rateIndex].mMask) {
            dst->mCodes[count] = gMaskCodeTable[rateIndex].mCode;
            if (src->mRateSet.mBasic & gMaskCodeTable[rateIndex].mMask) {
                dst->mCodes[count] |= ESSID_RATE_CODE_BASIC;
            }
            count++;
        }
    }
    dst->mCodeCount = count;
    dst->mBeaconPeriod = src->mBeaconPeriod;
    mode = src->mCapaInfo & RAW_ENTRY_MODE_MASK;
    if (mode == 1) {
        dst->mMode = 1;
    } else if (mode == 2) {
        dst->mMode = 2;
    } else {
        dst->mMode = 0;
    }
}

void SetRecordEssidFromRequest(EssidMelcoRequest *request, WMBssDesc *rec) {
    MIi_CpuClear16(0, rec->mSsid, 0x20);
    rec->mSsidLength = request->mEssidLength;
    MI_CpuCopy8(request->mEssid, rec->mSsid, rec->mSsidLength);
}

void FillEssidEntryListFromRecord(EssidEntryList *list, WMBssDesc *src, s32 count) {
    list->mCount = count;
    ConvertRecordToEssidEntry(src, list->mEntries);
}

void SendQueueMessage(s32 msg, s32 unused) {
    OS_SendMessage(&gMessageQueue, (void *) msg, 0);
}

void AlarmSendQueueMessage(void *msg) {
    OS_SendMessage(&gMessageQueue, msg, 0);
}

s32 InitEssidWiFi(void *(*alloc)(u32), void (*release)(void *)) {
    BOOL running = TRUE;
    void *msg;
    void *buffer;
    u32 savedInterrupts;
    OS_InitMessageQueue(&gMessageQueue, gMessageQueueSlots, 4);
    if (alloc == NULL || release == NULL) {
        return -1;
    }
    savedInterrupts = OS_DisableInterrupts();
    gEssidAllocFunction = alloc;
    gEssidFreeFunction = release;
    OS_RestoreInterrupts(savedInterrupts);
    buffer = gEssidAllocFunction(0x5890);
    gEssidWorkBuffer = buffer;
    if (buffer == NULL) {
        return -1;
    }
    if (InitEssidWcm(SendQueueMessage, buffer, 0x5890) == FALSE) {
        running = FALSE;
    }
    if (running != FALSE) {
        do {
            OS_ReceiveMessage(&gMessageQueue, &msg, 1);
            switch ((u32) msg) {
                case EXCHANGE_EVENT_SCAN_ROUND:
                case EXCHANGE_EVENT_SEARCH_FOUND:
                    break;
                case EXCHANGE_EVENT_STARTUP_DONE:
                    return 0;
                case EXCHANGE_EVENT_SEARCH_STARTED:
                case EXCHANGE_EVENT_SEARCH_STOPPED:
                case EXCHANGE_EVENT_CONNECTED:
                case EXCHANGE_EVENT_CONNECT_FAILED:
                case EXCHANGE_EVENT_DISCONNECT_FAILED:
                default:
                    running = FALSE;
                    break;
            }
        } while (running != FALSE);
    }
    gEssidFreeFunction(gEssidWorkBuffer);
    return -1;
}

s32 ReleaseEssidWiFi(void) {
    s32 result;
    BOOL running;
    void *msg;
    u32 savedInterrupts;
    running = TRUE;
    result = -1;
    if (gEssidFreeFunction == NULL) {
        return -1;
    }
    if (CleanupEssidWcm() == FALSE) {
        return -1;
    }
    do {
        OS_ReceiveMessage(&gMessageQueue, &msg, 1);
        switch ((u32) msg) {
            case EXCHANGE_EVENT_SCAN_ROUND:
            case EXCHANGE_EVENT_SEARCH_FOUND:
                break;
            case EXCHANGE_EVENT_CLEANUP_DONE:
                running = FALSE;
                result = 0;
                gEssidFreeFunction(gEssidWorkBuffer);
                break;
            case EXCHANGE_EVENT_SEARCH_STARTED:
            case EXCHANGE_EVENT_SEARCH_STOPPED:
            case EXCHANGE_EVENT_CONNECTED:
            case EXCHANGE_EVENT_CONNECT_FAILED:
            case EXCHANGE_EVENT_CONNECT_TIMEOUT:
            case EXCHANGE_EVENT_SEARCH_TIMEOUT:
            default:
                running = FALSE;
                break;
        }
    } while (running != FALSE);
    savedInterrupts = OS_DisableInterrupts();
    gEssidAllocFunction = NULL;
    gEssidFreeFunction = NULL;
    OS_RestoreInterrupts(savedInterrupts);
    return result;
}

s32 DisconnectEssidAndWait(void) {
    s32 result = -1;
    BOOL running;
    void *msg;

    if (DisconnectEssid() != FALSE) {
        do {
            OS_ReceiveMessage(&gMessageQueue, &msg, 1);
            if ((u32) msg == EXCHANGE_EVENT_DISCONNECTED) {
                running = FALSE;
                result = 0;
            } else {
                running = FALSE;
            }
        } while (running != FALSE);
    }
    return result;
}

s32 ScanEssidEntries(EssidEntryList **out) {
    s32 result = -1;
    BOOL running = TRUE;
    BOOL endRequested = FALSE;
    s32 count = 0;
    s32 foundEventCount = 0;
    WMBssDesc *scan;
    WMBssDesc *buffer;
    EssidEntryList *list;
    void *msg;
    OSAlarm timer;
    s32 entryIndex;
    if (gEssidAllocFunction == NULL || gEssidFreeFunction == NULL) {
        return -1;
    }
    scan = gEssidAllocFunction(0x3000);
    if (scan == NULL) {
        return -1;
    }
    buffer = scan;
    if (StartEssidSearch(NULL, NULL, 0, 0x30bffe) != FALSE) {
        OS_CreateAlarm(&timer);
        OS_SetAlarm(&timer, 0x3fec42, AlarmSendQueueMessage, (void *) EXCHANGE_EVENT_SEARCH_TIMEOUT);
        do {
            OS_ReceiveMessage(&gMessageQueue, &msg, 1);
            switch ((u32) msg) {
                case EXCHANGE_EVENT_SEARCH_TIMEOUT:
                    if (endRequested == FALSE) {
                        if (foundEventCount != 0) {
                            count = CopyEssidScanRecords(scan, 0x40);
                        }
                        if (EndEssidSearch() == FALSE) {
                            goto cleanup;
                        }
                        endRequested = TRUE;
                    }
                    break;
                case EXCHANGE_EVENT_SEARCH_FOUND:
                    if (endRequested == FALSE) {
                        if (foundEventCount < 8) {
                            foundEventCount++;
                        } else {
                            count = CopyEssidScanRecords(scan, 0x40);
                            if (EndEssidSearch() == FALSE) {
                                goto cleanup;
                            }
                            endRequested = TRUE;
                        }
                    }
                    break;
                case EXCHANGE_EVENT_SEARCH_STOPPED:
                    running = FALSE;
                    result = 0;
                    break;
                case EXCHANGE_EVENT_SCAN_ROUND:
                case EXCHANGE_EVENT_SEARCH_STARTED:
                case EXCHANGE_EVENT_CONNECT_TIMEOUT:
                    break;
                case EXCHANGE_EVENT_CONNECTED:
                case EXCHANGE_EVENT_CONNECT_FAILED:
                default:
                    goto cleanup;
            }
        } while (running != FALSE);
        if (count != 0) {
            list = gEssidAllocFunction((count - 1) * 0x54 + 0x58);
            if (list != NULL) {
                goto fill;
            }
            goto cleanup;
        } else {
            list = gEssidAllocFunction(0x58);
            if (list == NULL) {
                goto cleanup;
            }
        }
    fill:
        *out = list;
        list->mCount = count;
        for (entryIndex = 0; entryIndex < count; entryIndex++) {
            ConvertRecordToEssidEntry(scan, &list->mEntries[entryIndex]);
            scan++;
        }
    cleanup:
        OS_CancelAlarm(&timer);
        while (OS_ReceiveMessage(&gMessageQueue, &msg, 0) == TRUE) {
        }
    }
    gEssidFreeFunction(buffer);
    return result;
}

s32 RunEssidMelcoRequest(EssidMelcoRequest *request, EssidEntryList *out) {
    s32 running = 1;
    s32 result = -1;
    s32 foundHandled = 0;
    s32 flags;
    s32 retries;
    s32 msg;
    OSAlarm timer;
    s32 byteIndex;

    if (request->mUseSharedKey == FALSE) {
        flags = 0x80000;
    } else if (request->mUseSharedKey == TRUE) {
        flags = 0xc0000;
    }
    flags |= 0x30000;
    MI_CpuFill8(gMelcoBlock, 0, sizeof(gMelcoBlock));
    if (request->mMelcoLength == sizeof(WepKey5)) {
        ((WCMWepDesc *) gMelcoBlock)->mMode = MELCO_LENGTH_KIND_WEP_KEY_5_BYTES;
    } else if (request->mMelcoLength == sizeof(WepKey13)) {
        ((WCMWepDesc *) gMelcoBlock)->mMode = MELCO_LENGTH_KIND_WEP_KEY_13_BYTES;
    } else if (request->mMelcoLength == sizeof(WepKey16)) {
        ((WCMWepDesc *) gMelcoBlock)->mMode = MELCO_LENGTH_KIND_WEP_KEY_16_BYTES;
    } else {
        return -1;
    }
    ((WCMWepDesc *) gMelcoBlock)->mKeyId = foundHandled;
    MI_CpuCopy8(request->mMelcoBytes, gMelcoBlock + (foundHandled * 0x14 + 2), request->mMelcoLength);
    WCM_ClearApList();
    if (StartEssidSearch(NULL, request->mEssid, request->mEssidLength, 0x30bffe) != FALSE) {
        retries = 0;
        OS_CreateAlarm(&timer);
        OS_SetAlarm(&timer, 0x3fec42, AlarmSendQueueMessage, (void *) EXCHANGE_EVENT_CONNECT_TIMEOUT);
        while (running != 0) {
            OS_ReceiveMessage(&gMessageQueue, (void **) &msg, 1);
            switch (msg) {
                case EXCHANGE_EVENT_SCAN_ROUND:
                case EXCHANGE_EVENT_SEARCH_STARTED:
                    break;
                case EXCHANGE_EVENT_CONNECT_TIMEOUT:
                    if (foundHandled == FALSE) {
                        running = FALSE;
                    }
                    break;
                case EXCHANGE_EVENT_SEARCH_TIMEOUT:
                    (void) msg;
                    break;
                case EXCHANGE_EVENT_SEARCH_FOUND:
                    if (foundHandled == FALSE) {
                        OS_CancelAlarm(&timer);
                        if (CopyEssidScanRecords(&gMelcoRecord, 1) != 1) {
                            running = FALSE;
                        } else {
                            SetRecordEssidFromRequest(request, &gMelcoRecord);
                            for (byteIndex = 0; byteIndex < gMelcoRecord.mSsidLength; byteIndex++) {
                            }
                            if (ConnectEssidToEntry(&gMelcoRecord, (WCMWepDesc *) gMelcoBlock, flags) == FALSE) {
                                running = FALSE;
                            } else {
                                foundHandled = TRUE;
                            }
                        }
                    }
                    break;
                case EXCHANGE_EVENT_SEARCH_STOPPED:
                    SetRecordEssidFromRequest(request, &gMelcoRecord);
                    if (ConnectEssidToEntry(&gMelcoRecord, (WCMWepDesc *) gMelcoBlock, flags) == FALSE) {
                        running = FALSE;
                    }
                    break;
                case EXCHANGE_EVENT_CONNECTED:
                    result = 0;
                    running = FALSE;
                    break;
                case EXCHANGE_EVENT_CONNECT_FAILED:
                    retries++;
                    if (retries < 3) {
                        if (ConnectEssidToEntry(&gMelcoRecord, (WCMWepDesc *) gMelcoBlock, flags) == FALSE) {
                            running = FALSE;
                        }
                    } else {
                        running = FALSE;
                    }
                    break;
                default:
                    running = FALSE;
                    break;
            }
        }
        OS_CancelAlarm(&timer);
        while (OS_ReceiveMessage(&gMessageQueue, (void **) &msg, 0) == TRUE) {
        }
    }
    FillEssidEntryListFromRecord(out, &gMelcoRecord, result == 0);
    return result;
}

void EssidSleepWrapper(u32 msec) {
    OS_Sleep(msec);
}

int CallStateChangeCallback(int state) {

    if (gStateChangeCallback != NULL) {
        gStateChangeCallback(state);
    }
    return 0;
}

#pragma thumb off
