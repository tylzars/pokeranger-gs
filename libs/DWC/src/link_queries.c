#include "link_queries.h"
#include "link_level_and_allowed_channel.h"
#include "link_state_update.h"
#include "wvr_start.h"
#include "data_send_and_link_state.h"
#include "Commu/Wireless/WhFunctions.h"

void UpdateLinkIfCreated(u16 connectedBitmap) {
    if (gLinkState.mWork == 0) {
        return;
    }
    UpdateLinkState(connectedBitmap);
}

s32 IsLinkAidConnected(s32 aid) {
    if (gLinkState.mWork == 0) {
        return 0;
    }
    if (WhGetSysState() != WH_SYSSTATE_CONNECTED) {
        return 0;
    }
    return (WhGetAidBits() & (1 << aid)) ? 1 : 0;
}

s32 CountLinkConnectedAids(void) {
    u16 count;
    u16 aid;

    count = 0;
    for (aid = 0; aid < 8; aid++) {
        if (IsLinkAidConnected(aid) != 0) {
            count++;
        }
    }
    return count;
}

s32 IsLinkWorkCreated(void) {
    return gLinkState.mWork != 0;
}

s32 GetLinkChildAidBits(void) {
    if (gLinkState.mWork == 0) {
        return 0;
    }
    return WhGetAidBits() & 0xfffe;
}

u16 GetBeaconPeriodForMode(u16 mode) {
    u16 beaconPeriod;

    beaconPeriod = WM_GetDispersionBeaconPeriod();
    if (mode == 0xa) {
        return beaconPeriod >> 2;
    }
    if (mode == 9 || mode == 0xd) {
        beaconPeriod >>= 2;
    }
    return beaconPeriod;
}
