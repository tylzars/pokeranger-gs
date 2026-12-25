#include "code_02083a80.h"

extern CARDiCommon gAccessState;

u32 CARD_GetBackupTotalSize(void) {
    return gAccessState.mCmd->mTotalSize;
}

u32 CARD_GetBackupSectorSize(void) {
    return gAccessState.mCmd->mSectSize;
}
