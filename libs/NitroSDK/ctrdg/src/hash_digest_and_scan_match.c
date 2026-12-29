#include "ctrdg.h"
#include "cpu.h"
#include "dc.h"

s32 IsScanGameInfoMatch(WMBssDesc *bssDesc) {
    volatile u16 userData[4];
    if (bssDesc == 0) {
        return 0;
    }
    if (bssDesc->mGameInfoLength == 0) {
        return 0;
    }
    MI_CpuCopy8(&bssDesc->mGameInfo.mUserGameInfo, userData, 8);
    DC_StoreRange(userData, 8);
    if (bssDesc->mGameInfo.mGgid == 0 && (userData[0] == 0x2348 || userData[0] == 0xbd8a)) {
        if (userData[3] == 4) {
            return 1;
        }
    }
    return 0;
}
