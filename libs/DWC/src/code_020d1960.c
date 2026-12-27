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
    struct SessionOpenData *v2;
    struct ConnectionWork *v3;
    struct ConnectionWork *v4;

    mode = GetSessionMode();
    v2 = GetSessionOpenData();
    if (mode != 0xf) {
        v3 = gLinkState.mWork;
        MI_CpuCopy8(v2, v3->mOpenDataCopy, GetSessionOpenDataCopySize());
        v3->mUnk_00 = v2->mUnk_10;
        v3->mMode = GetSessionMode();
        v3->mIsEntryClosed = WhIsEntryClosed();
    } else {
        v4 = gLinkState.mWork;
        v4->mUnk_00 = v2->mUnk_10;
        v4->mMode = GetSessionMode();
        v4->mUserGameInfoByte = GetSessionUserGameInfoByte();
        MI_CpuCopy8(gLinkState.mWork->mBeaconData, v4->mBeaconInfoCopy, 0x54);
    }
    DC_FlushRange(gLinkState.mWork, 0x5c);
    WhSetUserGameInfo(gLinkState.mWork, 0x5c);
}
