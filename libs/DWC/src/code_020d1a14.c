#include "code_020d1a14.h"
#include "cache_flush_and_invalidate.h"
#include "code_020d1600.h"

s32 CountLinkConnectedAids(void);
void WhSetUserGameInfo(void *a0, s32 a1);
void WhSetGameInfo(void *a0, s32 a1, s32 a2, s32 a3);

void UpdateLinkConnectedCount(void) {
    struct ConnectionWork *work;

    work = gLinkState.mWork;
    if (work->mConnectedCount == CountLinkConnectedAids()) {
        return;
    }
    work->mConnectedCount = CountLinkConnectedAids();
    DC_FlushRange(gLinkState.mWork, 0x5c);
    WhSetUserGameInfo(gLinkState.mWork, 0x5c);
    WhSetGameInfo(gLinkState.mWork, 0x5c, gLinkState.mWork->mGgid,
                        gLinkState.mTgid);
}
