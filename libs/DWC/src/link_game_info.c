#include "session_connection_wait.h"
#include "cpu_byte_fill_copy.h"
#include "ov027/code_020d4b68.h"
#include "shutdown_and_state_queries.h"
#include "cache_flush_and_invalidate.h"
#include "data_send_and_link_state.h"
#include "session_open_data.h"
#include "link_work_create.h"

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
