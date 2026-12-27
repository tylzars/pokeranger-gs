#include "code_020d1e18.h"
#include "code_02079d64.h"
#include "code_020d1600.h"
#include "code_020d6668.h"
#include "ov027/code_020d0d58.h"

void SetLinkMacAddress(void *macAddress, s32 aid) {
    if (gLinkState.mWork == 0) {
        return;
    }
    MI_CpuCopy8(macAddress, gLinkState.mWork->mMacAddresses[aid], sizeof(gLinkState.mWork->mMacAddresses[aid]));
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
    WhSetGameInfo(gLinkState.mWork, 0x5c, gLinkState.mWork->mGgid, gLinkState.mTgid);
}

void SetLinkBeaconData(void *beaconData) {
    MI_CpuCopy8(beaconData, gLinkState.mWork->mBeaconData, sizeof(gLinkState.mWork->mBeaconData));
    UpdateLinkGameInfo();
}
