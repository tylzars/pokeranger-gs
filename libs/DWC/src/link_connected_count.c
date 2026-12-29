#include "link_connected_count.h"
#include "cache_flush_and_invalidate.h"
#include "wvr_start.h"
#include "link_queries.h"
#include "data_send_and_link_state.h"
#include "shutdown_and_state_queries.h"

void UpdateLinkConnectedCount(void) {
    struct ConnectionWork *work;

    work = gLinkState.mWork;
    if (work->mConnectedCount == CountLinkConnectedAids()) {
        return;
    }
    work->mConnectedCount = CountLinkConnectedAids();
    DC_FlushRange(gLinkState.mWork, 0x5c);
    WhSetUserGameInfo(gLinkState.mWork, 0x5c);
    WhSetGameInfo(gLinkState.mWork, 0x5c, gLinkState.mWork->mGgid, gLinkState.mTgid);
}
