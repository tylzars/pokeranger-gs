#include "types.h"
#include "code_020d0d4c.h"
#include "code_020d1004.h"

s32 GetBeaconGgid(void) {
    return 0x401190;
}

struct CommandDispatcher *func_020010ec();

void CreateCommandTable(const struct CommandHandler *table, s32 tableCount, s32 context) {
    struct CommandDispatcher **v1;
    s32 v2;

    if (!gCommandTable) {
        gCommandTable = func_020010ec(0x18, 4);
    }
    v1 = &gCommandTable;
    v2 = 0;
    (*v1)->mTable = table;
    (*v1)->mTableCount = tableCount;
    (*v1)->mContext = context;
    while (v2 < 8) {
        gCommandTable->mReported[v2] = 0;
        v2++;
    }
    gCommandTable->mUnk_14 = 0;
}

struct CommandDispatcher *gCommandTable;
