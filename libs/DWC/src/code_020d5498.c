#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "code_020d5524.h"
void *AllocMemory(s32 size, s32 alignment);

s32 GetSessionOpenDataCopySize(void) {
    return 0x20;
}

void CreateSyncWork(s32 unused) {
    struct AidSyncWork *work;
    s32 i;

    if (!gSyncWork) {
        work = AllocMemory(0x253, 4);
        gSyncWork = work;
        MI_CpuFill8(work, 0, sizeof(*work));
    }
    for (i = 0; i < 8; i++) {
        gSyncWork->mAidSyncValue[i] = 0xff;
    }
    gSyncWork->mSyncedValue = 0xff;
    gSyncWork->mSyncValue = 0xff;
    gSyncWork->mSyncPending = 0;
}

struct AidSyncWork *gSyncWork;
