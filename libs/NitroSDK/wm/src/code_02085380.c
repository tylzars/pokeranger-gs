#include "code_02085380.h"

void OS_GetMacAddress(void *macAddress);
void DC_InvalidateRange(void *addr, u32 size);
s32 WMi_CheckInitialized(void);
WMArm9Buf *func_02084ab0(void);

u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0x8000;
    }
    return SYSTEM_WORK_PTR->mNvramUserInfo.mAllowedChannel;
}

// Returns the signal strength of the link, 0 when there is no link.
u32 WM_GetLinkLevel(void) {
    WMArm9Buf *work = func_02084ab0();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    DC_InvalidateRange(work->st, 2);
    switch (work->st->mUnk_000) {
        case 9:
            DC_InvalidateRange(&work->st->mUnk_182, 2);
            if (work->st->mUnk_182 == 0) {
                return 0;
            }
        case 10:
        case 11:
            DC_InvalidateRange(&work->st->mUnk_0bc, 2);
            return work->st->mUnk_0bc;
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
