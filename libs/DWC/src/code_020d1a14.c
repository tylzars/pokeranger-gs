#include "code_020d1a14.h"
#include "cache_flush_and_invalidate.h"
#include "code_020d1600.h"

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
