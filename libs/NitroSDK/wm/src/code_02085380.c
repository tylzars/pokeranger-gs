#include "code_02085380.h"

void OS_GetMacAddress(void *macAddress);
void DC_InvalidateRange(void *addr, u32 size);
s32 WMi_CheckInitialized(void);
WMArm9Buf *GetSystemWork(void);

u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0x8000;
    }
    return SYSTEM_WORK_PTR->mNvramUserInfo.mAllowedChannel;
}

// Returns the signal strength of the link, 0 when there is no link.
u32 WM_GetLinkLevel(void) {
    WMArm9Buf *work = GetSystemWork();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    DC_InvalidateRange(work->st, 2);
    switch (work->st->mState) {
        case 9:
            DC_InvalidateRange(&work->st->mConnectedChildren, 2);
            if (work->st->mConnectedChildren == 0) {
                return 0;
            }
        case 10:
        case 11:
            DC_InvalidateRange(&work->st->mLinkLevel, 2);
            return work->st->mLinkLevel;
        default:
            return 0;
    }
}

u16 WM_GetDispersionBeaconPeriod(void) {
    u8 address[8];
    u16 sum;
    u16 t;
    int i;
    OS_GetMacAddress(address);
    i = 0;
    sum = 0;
    for (; i < 6; i++) {
        sum = sum + address[i];
    }
    t = sum + SYSTEM_WORK_PTR->mVblankCount;
    t = t * 7;
    return 200 + t % 20;
}
