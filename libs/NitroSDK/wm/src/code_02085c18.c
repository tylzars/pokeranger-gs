#include "code_02085c18.h"
#include "code_02079d64.h"
#include "code_02084924.h"
#include "code_02084ac0.h"

s32 func_02085c18(WirelessMessageCallback a0, ScanExParam *a1) {
    s32 v1;
    u16 v2;
    s32 v3;
    struct Unk02071754B b0;

    v1 = WMi_CheckStateEx(3, 2, 3, 5);
    if (v1 != 0) {
        return v1;
    }
    if (a1 == 0) {
        return 6;
    }
    if (a1->mScanBuf == 0) {
        return 6;
    }
    if (a1->mScanBufSize > 0x400) {
        return 6;
    }
    if (a1->mSsidLength > WIRELESS_SSID_MAX_LENGTH) {
        return 6;
    }
    v2 = a1->mScanType;
    if (v2 != 0 && v2 != 1 && v2 != 2 && v2 != 3) {
        return 6;
    }
    if ((u16) (v2 + 0xfffe) <= 1) {
        if (a1->mSsidMatchLength > WIRELESS_SSID_MAX_LENGTH) {
            return 6;
        }
    }
    WMi_SetCallbackTable(0x26, a0);
    b0.mUnk_00 = 0x26;
    b0.mUnk_02 = a1->mChannelList;
    b0.mUnk_04 = a1->mScanBuf;
    b0.mUnk_08 = a1->mScanBufSize;
    b0.mUnk_0a = a1->mMaxChannelTime;
    MI_CpuCopy8(a1->mBssid, b0.mUnk_0c, 6);
    b0.mUnk_12 = a1->mScanType;
    b0.mUnk_36 = a1->mSsidMatchLength;
    b0.mUnk_14 = a1->mSsidLength;
    MI_CpuCopy8(a1->mSsid, b0.mUnk_16, sizeof(b0.mUnk_16));
    v3 = WMi_SendCommandDirect(&b0, sizeof(b0));
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
