#include "hash_digest_and_scan_match.h"
#include "code_02079d64.h"

void DC_StoreRange(const void *addr, u32 size);

s32 IsScanGameInfoMatch(WMBssDesc *a) {
    volatile u16 t[4];
    if (a == 0) {
        return 0;
    }
    if (a->mGameInfoLength == 0) {
        return 0;
    }
    MI_CpuCopy8(&a->mGameInfo.mUserGameInfo, t, 8);
    DC_StoreRange(t, 8);
    if (a->mGameInfo.mGgid == 0 && (t[0] == 0x2348 || t[0] == 0xbd8a)) {
        if (t[3] == 4) {
            return 1;
        }
    }
    return 0;
}
