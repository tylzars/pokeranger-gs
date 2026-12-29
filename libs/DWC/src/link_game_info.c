#include "session.h"
#include "cpu.h"
#include "dwc.h"
#include "dc.h"
#include "link.h"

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
