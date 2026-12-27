#include "code_020d1a14.h"
#include "cache_flush_and_invalidate.h"
#include "code_020d1600.h"

s32 CountLinkConnectedAids(void);
void WhSetUserGameInfo(void *a0, s32 a1);
void WhSetGameInfo(void *a0, s32 a1, s32 a2, s32 a3);

void UpdateLinkConnectedCount(void) {
    struct ConnectionWork *v1;

    v1 = data_ov027_020eac94.mWork;
    if (v1->mConnectedCount == CountLinkConnectedAids()) {
        return;
    }
    v1->mConnectedCount = CountLinkConnectedAids();
    DC_FlushRange(data_ov027_020eac94.mWork, 0x5c);
    WhSetUserGameInfo(data_ov027_020eac94.mWork, 0x5c);
    WhSetGameInfo(data_ov027_020eac94.mWork, 0x5c, data_ov027_020eac94.mWork->mGgid,
                        data_ov027_020eac94.mTgid);
}
