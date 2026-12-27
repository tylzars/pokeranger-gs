#include "code_020d1ce0.h"
#include "code_02085380.h"
#include "code_020d1a78.h"
#include "code_020d1600.h"

s32 WhGetAidBits(void);
s32 WhGetSysState(void);

void UpdateLinkIfCreated(u16 connectedBitmap) {
    if (data_ov027_020eac94.mWork == 0) {
        return;
    }
    UpdateLinkState(connectedBitmap);
}

s32 IsLinkAidConnected(s32 aid) {
    if (data_ov027_020eac94.mWork == 0) {
        return 0;
    }
    if (WhGetSysState() != 4) {
        return 0;
    }
    return (WhGetAidBits() & (1 << aid)) ? 1 : 0;
}

s32 CountLinkConnectedAids(void) {
    u16 v1;
    u16 v2;

    v1 = 0;
    for (v2 = 0; v2 < 8; v2++) {
        if (IsLinkAidConnected(v2) != 0) {
            v1++;
        }
    }
    return v1;
}

s32 IsLinkWorkCreated(void) {
    return data_ov027_020eac94.mWork != 0;
}

s32 GetLinkChildAidBits(void) {
    if (data_ov027_020eac94.mWork == 0) {
        return 0;
    }
    return WhGetAidBits() & 0xfffe;
}

u16 GetBeaconPeriodForMode(u16 mode) {
    u16 v1;

    v1 = WM_GetDispersionBeaconPeriod();
    if (mode == 0xa) {
        return v1 >> 2;
    }
    if (mode == 9 || mode == 0xd) {
        v1 >>= 2;
    }
    return v1;
}
