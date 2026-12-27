#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "code_020d5524.h"

s32 GetSessionOpenDataCopySize(void) {
    return 0x20;
}

struct AidSyncWork *func_020010ec();

void CreateSyncWork(s32 a0) {
    struct AidSyncWork *v1;
    s32 v2;

    if (!gSyncWork) {
        v1 = func_020010ec(0x253, 4);
        gSyncWork = v1;
        MI_CpuFill8(v1, 0, 0x253);
    }
    for (v2 = 0; v2 < 8; v2++) {
        gSyncWork->mAidSyncValue[v2] = 0xff;
    }
    gSyncWork->mSyncedValue = 0xff;
    gSyncWork->mSyncValue = 0xff;
    gSyncWork->mSyncPending = 0;
}

struct AidSyncWork *gSyncWork;
