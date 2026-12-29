#include "https_session_upkeep.h"
#include "cpu_byte_fill_copy.h"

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
