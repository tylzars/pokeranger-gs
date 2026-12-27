#include "code_020d1e18.h"
#include "code_02079d64.h"
#include "code_020d1600.h"

void BuildLinkGameInfo(void);
void WhSetGameInfo(void *a0, s32 a1, s32 a2, s32 a3);

void SetLinkMacAddress(void *macAddress, s32 aid) {
    if (gLinkState.mWork == 0) {
        return;
    }
    MI_CpuCopy8(macAddress, gLinkState.mWork->mMacAddresses[aid], 6);
}

s32 IsLinkWorkEndRequested(void) {
    return gLinkState.mWork != 0 ? gLinkState.mWork->mEndRequested : 0;
}

void RequestLinkWorkEnd(void) {
    if (gLinkState.mWork != 0) {
        gLinkState.mWork->mEndRequested = 1;
    }
}

void UpdateLinkGameInfo(void) {
    BuildLinkGameInfo();
    WhSetGameInfo(gLinkState.mWork, 0x5c, gLinkState.mWork->mGgid,
                        gLinkState.mTgid);
}

void SetLinkBeaconData(void *beaconData) {
    MI_CpuCopy8(beaconData, gLinkState.mWork->mBeaconData, 0x54);
    UpdateLinkGameInfo();
}
