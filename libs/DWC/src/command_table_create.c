#include "command_table_create.h"
#include "command_table_clear_messages.h"
#include "main/alloc_memory.h"

s32 GetBeaconGgid(void) {
    return 0x401190;
}

void CreateCommandTable(const struct CommandHandler *table, s32 tableCount, s32 context) {
    struct CommandDispatcher **tableSlot;
    s32 i;

    if (!gCommandTable) {
        gCommandTable = AllocMemory(sizeof(*gCommandTable), 4);
    }
    tableSlot = &gCommandTable;
    i = 0;
    (*tableSlot)->mTable = table;
    (*tableSlot)->mTableCount = tableCount;
    (*tableSlot)->mContext = context;
    while (i < 8) {
        gCommandTable->mReported[i] = 0;
        i++;
    }
    gCommandTable->mIsCleared = 0;
}

struct CommandDispatcher *gCommandTable;
