#include "ov004/ap_store.h"
#include "ov004/packed_wifi_info.h"
#include "ov004/exp_heap.h"
#include "wifi_id_scramble.h"
#include "ov004/string_length.h"
#include "access_point_disconnect.h"
#include "nvram_entries_read.h"
#include "flagged_nvram_entries_write.h"
#include "packed_wifi_info_write.h"
#include "mask_address_convert.h"
#include "crc16_and_bit_count.h"
#include "cpu_byte_fill_copy.h"
#include "mi_memory.h"
#include "sprintf_to_buffer.h"
#include "memory_copy_fill_and_search.h"
#include "number_parse_and_decimal_digits.h"

struct ApStore *gApStore;

void CreateApStore(void) {
    ApStore *store;
    store = AllocZeroedExpHeapBlock(0x6f8, HEAP_ALIGN_CACHE_LINE);
    gApStore = store;
    MATHi_CRC16InitTableRev(&store->mWorkCopy.mCrcTable, 0xa001);
    ReadNvramEntries(gApStore);
}

void ReleaseApStore(void) {
    FreeExpHeapBlockAndClearPointer(&gApStore);
}

char gAddressTextFormat[13] = "%3d%3d%3d%3d";

ApWorkCopy *GetApWorkCopy(void) {
    return &gApStore->mWorkCopy;
}

void SetApWorkIpNone(u32 ipNone) {
    gApStore->mWorkCopy.mIpNone = ipNone;
}

void SetApWorkDnsNone(u32 dnsNone) {
    gApStore->mWorkCopy.mDnsNone = dnsNone;
}

void StoreApWorkSsid(const u8 *ssid) {
    MI_CpuCopy8(ssid, gApStore->mWorkCopy.mEntry.mSsids[0], sizeof(gApStore->mWorkCopy.mEntry.mSsids[0]));
    gApStore->mWorkCopy.mEntry.mSetType = AP_SET_TYPE_ENTERED;
}

void StoreApWorkWepKey(const u8 *text) {
    s32 charIndex;
    s32 textLength;
    u8 *keyCursor;
    MI_CpuFill8(gApStore->mWorkCopy.mEntry.mWepKeys[0], 0, sizeof(gApStore->mWorkCopy.mEntry.mWepKeys[0]));
    textLength = GetStringLengthWithLimit(text, 0x20);
    switch (textLength) {
        case 0:
        case sizeof(WepKey5) * 2:
        case sizeof(WepKey13) * 2:
        case sizeof(WepKey16) * 2:
            gApStore->mWorkCopy.mEntry.mWepNotation = 0;
            keyCursor = gApStore->mWorkCopy.mEntry.mWepKeys[0];
            charIndex = 0;
            for (; charIndex < textLength;) {
                *keyCursor = (ParseHexDigit(text[charIndex]) << 4) + ParseHexDigit(text[charIndex + 1]);
                charIndex += 2;
                keyCursor++;
            }
            break;
        default:
            gApStore->mWorkCopy.mEntry.mWepNotation = 1;
            MI_CpuCopy8(text, gApStore->mWorkCopy.mEntry.mWepKeys[0], sizeof(gApStore->mWorkCopy.mEntry.mWepKeys[0]));
            break;
    }
    switch (textLength) {
        case 0:
            gApStore->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_NONE;
            break;
        case sizeof(WepKey5):
        case sizeof(WepKey5) * 2:
            gApStore->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_KEY_5_BYTES;
            break;
        case sizeof(WepKey13):
        case sizeof(WepKey13) * 2:
            gApStore->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_KEY_13_BYTES;
            break;
        default:
            gApStore->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_KEY_16_BYTES;
            break;
    }
}

void StoreApWorkIpText(const char *input) {
    ParseAddressText(input, gApStore->mWorkCopy.mEntry.mIp);
}

void StoreApWorkNetmaskText(const char *input) {
    ParseAddressText(input, gApStore->mWorkCopy.mNetmask);
}

void StoreApWorkGatewayText(const char *input) {
    ParseAddressText(input, gApStore->mWorkCopy.mEntry.mGateway);
}

void StoreApWorkDnsFirstText(const char *input) {
    ParseAddressText(input, gApStore->mWorkCopy.mEntry.mDns);
}

void StoreApWorkDnsSecondText(const char *input) {
    ParseAddressText(input, &gApStore->mWorkCopy.mEntry.mDns[4]);
}

void CopyApWorkSsid(void *output) {
    MI_CpuCopy8(gApStore->mWorkCopy.mEntry.mSsids[0], output, sizeof(gApStore->mWorkCopy.mEntry.mSsids[0]));
}

void FormatApWorkIpText(char *output) {
    u8 *addressBytes = gApStore->mWorkCopy.mEntry.mIp;
    u32 thirdByte = (addressBytes[2]);
    u32 fourthByte = (addressBytes[3]);
    const char *format = gAddressTextFormat;
    u32 firstByte = (addressBytes[0]);
    u32 secondByte = (addressBytes[1]);
    u32 length = OS_SPrintf(output, format, firstByte, secondByte, thirdByte, fourthByte);
}

void FormatApWorkNetmaskText(char *output) {
    u8 *addressBytes = gApStore->mWorkCopy.mNetmask;
    u32 thirdByte = (addressBytes[2]);
    u32 fourthByte = (addressBytes[3]);
    const char *format = gAddressTextFormat;
    u32 firstByte = (addressBytes[0]);
    u32 secondByte = (addressBytes[1]);
    u32 length = OS_SPrintf(output, format, firstByte, secondByte, thirdByte, fourthByte);
}

void FormatApWorkGatewayText(char *output) {
    u8 *addressBytes = gApStore->mWorkCopy.mEntry.mGateway;
    u32 thirdByte = (addressBytes[2]);
    u32 fourthByte = (addressBytes[3]);
    const char *format = gAddressTextFormat;
    u32 firstByte = (addressBytes[0]);
    u32 secondByte = (addressBytes[1]);
    u32 length = OS_SPrintf(output, format, firstByte, secondByte, thirdByte, fourthByte);
}

void FormatApWorkDnsFirstText(char *output) {
    u8 *addressBytes = gApStore->mWorkCopy.mEntry.mDns;
    u32 thirdByte = (addressBytes[2]);
    u32 fourthByte = (addressBytes[3]);
    const char *format = gAddressTextFormat;
    u32 firstByte = (addressBytes[0]);
    u32 secondByte = (addressBytes[1]);
    u32 length = OS_SPrintf(output, format, firstByte, secondByte, thirdByte, fourthByte);
}

void FormatApWorkDnsSecondText(char *output) {
    u8 *addressBytes = &gApStore->mWorkCopy.mEntry.mDns[4];
    u32 thirdByte = (addressBytes[2]);
    u32 fourthByte = (addressBytes[3]);
    const char *format = gAddressTextFormat;
    u32 firstByte = (addressBytes[0]);
    u32 secondByte = (addressBytes[1]);
    u32 length = OS_SPrintf(output, format, firstByte, secondByte, thirdByte, fourthByte);
}

u8 GetApEntrySetType(int entryIndex) {
    return gApStore->mPages[entryIndex].mEntry.mSetType;
}

const u8 gAddressNone[4] = {0, 0, 0, 0};

void CopyApEntryToWorkCopy(s32 entryIndex) {
    ApStore *store = gApStore;
    ApEntry *entry = &store->mPages[entryIndex].mEntry;

    store->mWorkCopy.mEntry = *entry;
    store->mWorkCopy.mEntryIndex = entryIndex;
    if (memcmp(entry->mIp, gAddressNone, 4)) {
        gApStore->mWorkCopy.mIpNone = FALSE;
    } else {
        gApStore->mWorkCopy.mIpNone = TRUE;
    }
    if (memcmp(entry->mDns, gAddressNone, 4) || memcmp(entry->mDns + 4, gAddressNone, 4)) {
        gApStore->mWorkCopy.mDnsNone = FALSE;
    } else {
        gApStore->mWorkCopy.mDnsNone = TRUE;
    }
    DWCi_BACKUPlConvMaskAddr(entry->mNetmaskCidr, gApStore->mWorkCopy.mNetmask);
}

void WriteApWorkCopy(void) {
    ApWorkCopy *workCopy = &gApStore->mWorkCopy;
    ApEntry *entry = &gApStore->mPages[workCopy->mEntryIndex].mEntry;
    *entry = workCopy->mEntry;
    if (workCopy->mIpNone != 0) {
        MI_CpuFill8(entry->mIp, 0, sizeof(entry->mIp));
        MI_CpuFill8(entry->mGateway, 0, sizeof(entry->mGateway));
        entry->mNetmaskCidr = 0;
    } else {
        MI_CpuCopy8(workCopy->mEntry.mIp, entry->mIp, sizeof(entry->mIp));
        MI_CpuCopy8(workCopy->mEntry.mGateway, entry->mGateway, sizeof(entry->mGateway));
        entry->mNetmaskCidr = DWCi_BACKUPlConvMaskCidr(workCopy->mNetmask);
    }
    if (workCopy->mDnsNone != 0) {
        MI_CpuFill8(entry->mDns, 0, sizeof(entry->mDns));
    } else {
        MI_CpuCopy8(workCopy->mEntry.mDns, entry->mDns, sizeof(entry->mDns));
    }
    WriteApEntryToNvram(workCopy->mEntryIndex);
}

void WriteApWorkFromSimpleStartResult(const SimpleStartResult *simpleStartResult) {
    ApStore *const store = gApStore;
    s32 keyLength;
    s32 keyIndex;

    MI_CpuFill8(&store->mWorkCopy.mEntry, 0,
                sizeof(store->mWorkCopy.mEntry) - sizeof(store->mWorkCopy.mEntry.mEntrySetBits));
    MI_CpuCopy8(simpleStartResult, store->mWorkCopy.mEntry.mSsids, sizeof(*store->mWorkCopy.mEntry.mSsids));
    switch (simpleStartResult->mKind) {
        case SIMPLE_START_RESULT_KIND_WEP_KEY_5_BYTES:
            keyLength = 5;
            store->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_KEY_5_BYTES;
            break;
        case SIMPLE_START_RESULT_KIND_WEP_KEY_13_BYTES:
            keyLength = 0xd;
            store->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_KEY_13_BYTES;
            break;
        case SIMPLE_START_RESULT_KIND_WEP_KEY_16_BYTES:
            keyLength = 0x10;
            store->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_KEY_16_BYTES;
            break;
        default:
            keyLength = 0;
            store->mWorkCopy.mEntry.mWepMode = AP_WEP_MODE_NONE;
            break;
    }
    store->mWorkCopy.mEntry.mWepNotation = 0;
    for (keyIndex = 0; keyIndex < 4; keyIndex++) {
        MI_CpuCopy8(simpleStartResult->mValueBytes[keyIndex], store->mWorkCopy.mEntry.mWepKeys[keyIndex], keyLength);
    }
    store->mWorkCopy.mEntry.mSetType = AP_SET_TYPE_SIMPLE_START;
    MI_CpuFill8(store->mWorkCopy.mNetmask, 0, sizeof(store->mWorkCopy.mNetmask));
    store->mWorkCopy.mIpNone = TRUE;
    store->mWorkCopy.mDnsNone = TRUE;
    WriteApWorkCopy();
}

void WriteApWorkFromAossResult(const u8 *response) {
    ApWorkCopy *work = &gApStore->mWorkCopy;

    MI_CpuFill8(work, 0, sizeof(work->mEntry) - sizeof(work->mEntry.mEntrySetBits));
    MI_CpuCopy8(response, work->mEntry.mWep2Keys[0], sizeof(work->mEntry.mWep2Keys[0]));
    MI_CpuCopy8(response + 6, work->mEntry.mWep2Keys[1], sizeof(work->mEntry.mWep2Keys[1]));
    MI_CpuCopy8(response + 12, work->mEntry.mWep2Keys[2], sizeof(work->mEntry.mWep2Keys[2]));
    MI_CpuCopy8(response + 18, work->mEntry.mWep2Keys[3], sizeof(work->mEntry.mWep2Keys[3]));
    MI_CpuCopy8(response + 24, work->mEntry.mSsids[1], sizeof(work->mEntry.mSsids[1]));
    MI_CpuCopy8(response + 57, work->mEntry.mWepKeys[0], 13);
    MI_CpuCopy8(response + 71, work->mEntry.mWepKeys[1], 13);
    MI_CpuCopy8(response + 85, work->mEntry.mWepKeys[2], 13);
    MI_CpuCopy8(response + 99, work->mEntry.mWepKeys[3], 13);
    response += 113;
    MI_CpuCopy8(response, work->mEntry.mSsids[0], sizeof(work->mEntry.mSsids[0]));
    work->mEntry.mWepMode = AP_WEP_MODE_KEY_13_BYTES;
    work->mEntry.mWepNotation = 0;
    work->mEntry.mSetType = AP_SET_TYPE_AOSS;
    MI_CpuFill8(work->mNetmask, 0, sizeof(work->mNetmask));
    work->mIpNone = TRUE;
    work->mDnsNone = TRUE;
    WriteApWorkCopy();
}

struct ApStore *GetApStore(void) {
    return gApStore;
}

void EraseApEntry(int entryIndex) {
    ApEntry *entry;
    entry = &gApStore->mPages[entryIndex].mEntry;
    MI_CpuFill8(entry, 0, sizeof(ApEntry) - 1);
    entry->mSetType = AP_SET_TYPE_EMPTY;
    WriteApEntryToNvram(entryIndex);
}

void EraseApEntries(void) {
    s32 i;
    u8 *packedWifiInfo;
    s32 pageIndex;
    DWCWiFiInfo wifiInfo;

    MIi_CpuClear16(0, gApStore, 0x400);
    for (i = 0; i < 3; i++) {
        gApStore->mPages[i].mEntry.mSetType = AP_SET_TYPE_EMPTY;
    }
    DWCi_AUTH_GetNewWiFiInfo(&wifiInfo);
    packedWifiInfo = DWCi_BACKUPlConvWifiInfo(&wifiInfo);
    for (i = 0; i < 2; i++) {
        MI_CpuCopy8(packedWifiInfo, gApStore->mPages[i].mPackedWiFiInfo, sizeof(gApStore->mPages[i].mPackedWiFiInfo));
    }
    for (pageIndex = 0; pageIndex < 4; pageIndex++) {
        WriteApEntryToNvram(pageIndex);
    }
}

void WriteApEntryToNvram(s32 entryIndex) {
    u32 setType = gApStore->mPages[entryIndex].mEntry.mSetType;
    u32 entryBit = 1 << entryIndex;
    BOOL stateBitSet = FALSE;
    s32 entryFlags[4];
    void *workBuffer;
    ApStore *store;
    s32 slotIndex;
    MI_CpuFill8(entryFlags, 0, sizeof(entryFlags));
    entryFlags[entryIndex] = 1;
    if (entryIndex <= 2) {
        store = gApStore;
        if ((store->mPages[0].mEntry.mEntrySetBits & entryBit) != 0) {
            stateBitSet = TRUE;
        }
        if (setType == AP_SET_TYPE_EMPTY && stateBitSet != FALSE) {
            store->mPages[0].mEntry.mEntrySetBits = store->mPages[0].mEntry.mEntrySetBits & ~entryBit;
            gApStore->mPages[1].mEntry.mEntrySetBits = gApStore->mPages[1].mEntry.mEntrySetBits & ~entryBit;
            entryFlags[1] = 1;
            entryFlags[0] = 1;
        } else if (setType != AP_SET_TYPE_EMPTY && stateBitSet == FALSE) {
            store->mPages[0].mEntry.mEntrySetBits = store->mPages[0].mEntry.mEntrySetBits | entryBit;
            gApStore->mPages[1].mEntry.mEntrySetBits = gApStore->mPages[1].mEntry.mEntrySetBits | entryBit;
            entryFlags[1] = 1;
            entryFlags[0] = 1;
        }
    }
    for (slotIndex = 0; slotIndex < 4; slotIndex++) {
        if (entryFlags[slotIndex] != 0) {
            gApStore->mPages[slotIndex].mCrc =
                MATH_CalcCRC16(&gApStore->mWorkCopy.mCrcTable, gApStore->mPages[slotIndex].mEntry.mIspId, 0xfe);
        }
    }
    workBuffer = AllocZeroedExpHeapBlock(0x100, HEAP_ALIGN_CACHE_LINE);
    WriteFlaggedNvramEntries(gApStore, entryFlags, workBuffer);
    FreeExpHeapBlockAndClearPointer(&workBuffer);
}

void ParseAddressText(const char *input, u8 *output) {
    u8 group[4];
    s32 groupIndex;
    s32 charIndex;
    u8 *cursor;
    MI_CpuFill8(group, 0, sizeof(group));
    for (groupIndex = 0; groupIndex < 4; groupIndex++) {
        MI_CpuCopy8(input + groupIndex * 3, group, 3);
        charIndex = 0;
        cursor = group;
        for (; charIndex < 3; charIndex++) {
            if (*cursor != 0) {
                break;
            }
            *cursor = ' ';
            cursor++;
        }
        output[groupIndex] = StrtolBase10(group);
    }
}

s32 ParseHexDigit(u32 value) {
    if (value <= '9') {
        return value - '0';
    }
    if (value <= 'F') {
        return value - '7';
    }
    return value - 'W';
}
