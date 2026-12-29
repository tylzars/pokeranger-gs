#include "card_backup_size_getters.h"
#include "card_backup_lock.h"

u32 CARD_GetBackupTotalSize(void) {
    return gAccessState.mCmd->mTotalSize;
}

u32 CARD_GetBackupSectorSize(void) {
    return gAccessState.mCmd->mSectSize;
}
