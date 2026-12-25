#include "code_02083a80.h"
#include "code_02083370.h"

u32 CARD_GetBackupTotalSize(void) {
    return gAccessState.mCmd->mTotalSize;
}

u32 CARD_GetBackupSectorSize(void) {
    return gAccessState.mCmd->mSectSize;
}
