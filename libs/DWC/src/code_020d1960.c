#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d2c04.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_02079d64.h"
#include "ov027/code_020d4b68.h"
#include "code_020d6668.h"
#include "cache_flush_and_invalidate.h"
#include "code_020d5d4c.h"
#include "code_020d1e04.h"
#include "code_020d1600.h"

void BuildLinkGameInfo(void) {
    s32 mode;
    struct SessionOpenData *openData;
    struct ConnectionWork *work;
    struct ConnectionWork *beaconWork;

    mode = GetSessionMode();
    openData = GetSessionOpenData();
    if (mode != 0xf) {
        work = gLinkState.mWork;
        MI_CpuCopy8(openData, work->mOpenDataCopy, GetSessionOpenDataCopySize());
        work->mUnk_00 = openData->mUnk_10;
        work->mMode = GetSessionMode();
        work->mIsEntryClosed = WhIsEntryClosed();
    } else {
        beaconWork = gLinkState.mWork;
        beaconWork->mUnk_00 = openData->mUnk_10;
        beaconWork->mMode = GetSessionMode();
        beaconWork->mUserGameInfoByte = GetSessionUserGameInfoByte();
        MI_CpuCopy8(gLinkState.mWork->mBeaconData, beaconWork->mBeaconInfoCopy, sizeof(gLinkState.mWork->mBeaconData));
    }
    DC_FlushRange(gLinkState.mWork, 0x5c);
    WhSetUserGameInfo(gLinkState.mWork, 0x5c);
}
