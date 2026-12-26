#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "code_020d5524.h"

s32 func_ov027_020d5498(void) {
    return 0x20;
}

struct Unkov027_020d56fcB *func_020010ec();

void func_ov027_020d54a0(s32 a0) {
    struct Unkov027_020d56fcB *v1;
    s32 v2;

    if (!data_ov027_020eacb0) {
        v1 = func_020010ec(0x253, 4);
        data_ov027_020eacb0 = v1;
        MI_CpuFill8(v1, 0, 0x253);
    }
    v2 = 0;
    do {
        data_ov027_020eacb0->mAidSyncValue[v2] = 0xff;
        v2++;
    } while (v2 < 8);
    data_ov027_020eacb0->mSyncedValue = 0xff;
    data_ov027_020eacb0->mSyncValue = 0xff;
    data_ov027_020eacb0->mSyncPending = 0;
}

struct Unkov027_020d56fcB *data_ov027_020eacb0;
