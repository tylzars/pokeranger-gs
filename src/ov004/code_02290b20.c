#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_02290b20.h"
#include "types.h"
#include "code_02079d64.h"

void WriteApEntryToNvram(s32 entryIndex);
extern struct ApStore *gApStore;

void ResetApEntry(int entryIndex) {
    ApEntry *entry;
    entry = &gApStore->mPages[entryIndex].mEntry;
    MI_CpuFill8(entry, 0, sizeof(ApEntry) - 1);
    entry->mSetType = AP_SET_TYPE_EMPTY;
    WriteApEntryToNvram(entryIndex);
}
