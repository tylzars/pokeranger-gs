#include "card_backup.h"

u32 CARD_GetBackupTotalSize(void) {
    return gAccessState.mCmd->mTotalSize;
}

u32 CARD_GetBackupSectorSize(void) {
    return gAccessState.mCmd->mSectSize;
}
