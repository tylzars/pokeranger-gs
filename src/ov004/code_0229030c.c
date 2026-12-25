#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_02290b20.h"
#include "code_0226d5b8.h"
#include "ov004/code_0229030c.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02076ecc.h"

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
