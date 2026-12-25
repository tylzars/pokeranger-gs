#include "https_session_upkeep.h"
#include "code_02079d64.h"

extern struct HttpsEntry gHttpsEntries[4];

void CPSi_SslCleanup(void) {
    void *table;
    u32 fillByte;
    u32 byteCount;
    u32 unusedScratch;
    table = gHttpsEntries;
    fillByte = 0u;
    byteCount = 0x170u;
    MI_CpuFill8(table, fillByte, byteCount);
}
