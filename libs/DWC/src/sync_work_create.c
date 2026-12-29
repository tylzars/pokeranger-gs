#include "cpu_byte_fill_copy.h"
#include "main/alloc_memory.h"
#include "value_sync.h"

s32 GetSessionOpenDataCopySize(void) {
    return 0x20;
}

void CreateSyncWork(s32 unused) {
    struct AidSyncWork *work;
    s32 i;

    if (!gSyncWork) {
        work = AllocMemory(sizeof(*work), 4);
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
