#include "code_020d1e18.h"
#include "code_02079d64.h"
#include "code_020d1600.h"

void BuildLinkGameInfo(void);
void WhSetGameInfo(void *a0, s32 a1, s32 a2, s32 a3);

void SetLinkMacAddress(void *macAddress, s32 aid) {
    if (data_ov027_020eac94.mWork == 0) {
        return;
    }
    MI_CpuCopy8(macAddress, data_ov027_020eac94.mWork->mMacAddresses[aid], 6);
}

s32 IsLinkWorkEndRequested(void) {
    return data_ov027_020eac94.mWork != 0 ? data_ov027_020eac94.mWork->mEndRequested : 0;
}

void RequestLinkWorkEnd(void) {
    if (data_ov027_020eac94.mWork != 0) {
        data_ov027_020eac94.mWork->mEndRequested = 1;
    }
}

void UpdateLinkGameInfo(void) {
    BuildLinkGameInfo();
    WhSetGameInfo(data_ov027_020eac94.mWork, 0x5c, data_ov027_020eac94.mWork->mGgid,
                        data_ov027_020eac94.mTgid);
}

void SetLinkBeaconData(void *beaconData) {
    MI_CpuCopy8(beaconData, data_ov027_020eac94.mWork->mBeaconData, 0x54);
    UpdateLinkGameInfo();
}
