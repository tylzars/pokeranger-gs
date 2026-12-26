#include "ov004/ap_store.h"
#include "ov004/code_0228e09c.h"
#include "code_02274360.h"
#include "types.h"
#include "code_0208cacc.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0228c6c0.h"
#include "code_0226d5b8.h"
#include "code_02079d64.h"
#include "code_02076ecc.h"
#include "code_02274624.h"
#include "code_0208e2f0.h"
#include "code_022745c8.h"
#include "ov004/exchange_status_record.h"
#include "wifi_settings_nvram_backup.h"
#include "ov004/code_02274d3c_2.h"
#include "ov004/code_022752ec_ov004.h"
#include "mi_memory.h"
#include "code_02090ba8.h"
#include "code_022744ac.h"

ApStore *gApStore;
void *func_ov004_022975e8(u32 size, s32 alignment);

void CreateApStore(void) {
    ApStore *store;
    store = func_ov004_022975e8(0x6f8, HEAP_ALIGN_CACHE_LINE);
    gApStore = store;
    MATHi_CRC16InitTableRev(&store->mWorkCopy.mCrcTable, 0xa001);
    ReadNvramEntries(gApStore);
}

void func_ov004_022902f8(void) {
    FreeExpHeapBlockAndClearPointer(&gApStore);
}

extern struct ApStore *gApStore;
int OS_SPrintf(char *dst, const char *fmt, ...);
char gAddressTextFormat[] = "%3d%3d%3d%3d";
void ParseAddressText(const char *input, u8 *output);
s32 GetStringLengthWithLimit(const u8 *bytes, s32 limit);
s32 ParseHexDigit(u32 value);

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

const u8 data_ov004_022afda0[4] = {0, 0, 0, 0};

void CopyApEntryToWorkCopy(s32 a0) {
    ApStore *v1 = gApStore;
    ApEntry *v2 = &v1->mPages[a0].mEntry;

    *(struct Unkov004_02290730 *) &v1->mWorkCopy.mEntry = *(struct Unkov004_02290730 *) v2;
    v1->mWorkCopy.mEntryIndex = a0;
    if (memcmp(v2->mIp, data_ov004_022afda0, 4)) {
        gApStore->mWorkCopy.mIpNone = 0;
    } else {
        gApStore->mWorkCopy.mIpNone = 1;
    }
    if (memcmp(v2->mDns, data_ov004_022afda0, 4) || memcmp(v2->mDns + 4, data_ov004_022afda0, 4)) {
        gApStore->mWorkCopy.mDnsNone = 0;
    } else {
        gApStore->mWorkCopy.mDnsNone = 1;
    }
    func_ov004_02274624(v2->mNetmaskCidr, gApStore->mWorkCopy.mNetmask);
}

extern struct ApStore *gApStore;
void WriteApEntryToNvram(s32 entryIndex);

void WriteApWorkCopy(void) {
    ApWorkCopy *workCopy = &gApStore->mWorkCopy;
    ApEntry *entry = &gApStore->mPages[workCopy->mEntryIndex].mEntry;
    *entry = workCopy->mEntry;
    if (workCopy->mIpNone != 0) {
        MI_CpuFill8(entry->mIp, 0, 4);
        MI_CpuFill8(entry->mGateway, 0, 4);
        entry->mNetmaskCidr = 0;
    } else {
        MI_CpuCopy8(workCopy->mEntry.mIp, entry->mIp, 4);
        MI_CpuCopy8(workCopy->mEntry.mGateway, entry->mGateway, 4);
        entry->mNetmaskCidr = DWCi_BACKUPlConvMaskCidr(workCopy->mNetmask);
    }
    if (workCopy->mDnsNone != 0) {
        MI_CpuFill8(entry->mDns, 0, 8);
    } else {
        MI_CpuCopy8(workCopy->mEntry.mDns, entry->mDns, 8);
    }
    WriteApEntryToNvram(workCopy->mEntryIndex);
}

void func_ov004_022908ec(const ExchangeResult *a0) {
    ApStore *const v1 = gApStore;
    s32 v3;
    s32 v6;

    MI_CpuFill8(&v1->mWorkCopy.mEntry, 0, 0xef);
    MI_CpuCopy8(a0, v1->mWorkCopy.mEntry.mSsids, 0x20);
    switch (a0->mKind) {
        case 1:
            v3 = 5;
            v1->mWorkCopy.mEntry.mWepMode = 1;
            break;
        case 2:
            v3 = 0xd;
            v1->mWorkCopy.mEntry.mWepMode = 2;
            break;
        case 3:
            v3 = 0x10;
            v1->mWorkCopy.mEntry.mWepMode = 3;
            break;
        default:
            v3 = 0;
            v1->mWorkCopy.mEntry.mWepMode = 0;
            break;
    }
    v1->mWorkCopy.mEntry.mWepNotation = 0;
    for (v6 = 0; v6 < 4; v6++) {
        MI_CpuCopy8(a0->mValueBytes[v6], v1->mWorkCopy.mEntry.mWepKeys[v6], v3);
    }
    v1->mWorkCopy.mEntry.mSetType = 2;
    MI_CpuFill8(v1->mWorkCopy.mNetmask, 0, 4);
    v1->mWorkCopy.mIpNone = 1;
    v1->mWorkCopy.mDnsNone = 1;
    WriteApWorkCopy();
}

extern ApStore *gApStore;
void WriteApWorkCopy(void);

void WriteApWorkFromAossResult(const u8 *response) {
    ApWorkCopy *work = &gApStore->mWorkCopy;

    MI_CpuFill8(work, 0, 239);
    MI_CpuCopy8(response, work->mEntry.mWep2Keys[0], 5);
    MI_CpuCopy8(response + 6, work->mEntry.mWep2Keys[1], 5);
    MI_CpuCopy8(response + 12, work->mEntry.mWep2Keys[2], 5);
    MI_CpuCopy8(response + 18, work->mEntry.mWep2Keys[3], 5);
    MI_CpuCopy8(response + 24, work->mEntry.mSsids[1], 32);
    MI_CpuCopy8(response + 57, work->mEntry.mWepKeys[0], 13);
    MI_CpuCopy8(response + 71, work->mEntry.mWepKeys[1], 13);
    MI_CpuCopy8(response + 85, work->mEntry.mWepKeys[2], 13);
    MI_CpuCopy8(response + 99, work->mEntry.mWepKeys[3], 13);
    response += 113;
    MI_CpuCopy8(response, work->mEntry.mSsids[0], 32);
    work->mEntry.mWepMode = 2;
    work->mEntry.mWepNotation = 0;
    work->mEntry.mSetType = 1;
    MI_CpuFill8(work->mNetmask, 0, 4);
    work->mIpNone = 1;
    work->mDnsNone = 1;
    WriteApWorkCopy();
}

struct ApStore *func_ov004_02290b10(void) {
    return gApStore;
}

void WriteApEntryToNvram(s32 entryIndex);
extern struct ApStore *gApStore;

void ResetApEntry(int entryIndex) {
    ApEntry *entry;
    entry = &gApStore->mPages[entryIndex].mEntry;
    MI_CpuFill8(entry, 0, sizeof(ApEntry) - 1);
    entry->mSetType = AP_SET_TYPE_EMPTY;
    WriteApEntryToNvram(entryIndex);
}

void func_ov004_02290b5c(void) {
    s32 i;
    u8 *v4;
    s32 v5;
    DWCWiFiInfo b0;

    MIi_CpuClear16(0, gApStore, 0x400);
    for (i = 0; i < 3; i++) {
        gApStore->mPages[i].mEntry.mSetType = 0xff;
    }
    func_ov004_02275470(&b0);
    v4 = func_ov004_02274d6c(&b0);
    for (i = 0; i < 2; i++) {
        MI_CpuCopy8(v4, gApStore->mPages[i].mPackedWiFiInfo, 0xe);
    }
    for (v5 = 0; v5 < 4; v5++) {
        WriteApEntryToNvram(v5);
    }
}

extern struct ApStore *gApStore;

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
    workBuffer = func_ov004_022975e8(0x100, HEAP_ALIGN_CACHE_LINE);
    func_ov004_022744ac(gApStore, entryFlags, workBuffer);
    FreeExpHeapBlockAndClearPointer(&workBuffer);
}

void ParseAddressText(const char *input, u8 *output) {
    u8 group[4];
    s32 groupIndex;
    s32 charIndex;
    u8 *cursor;
    MI_CpuFill8(group, 0, 4);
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
