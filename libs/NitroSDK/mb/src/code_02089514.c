#include "code_02089514.h"
#include "cache_flush_and_invalidate.h"
#include "code_02089e44.h"
void DC_WaitWriteBufferEmpty(void);

int MBi_BlockHeaderEnd(int size, u32 childMask, void *data) {
    DC_FlushRange(data, (size + 0x1fU & 0xffffffe0));
    DC_WaitWriteBufferEmpty();
    return MBi_SendMP(data, size, childMask);
}

u16 MBi_calc_cksum(const u16 *data, s32 byteCount) {
    u32 sum;
    u32 folded;
    s32 halfwordCount;
    halfwordCount = byteCount >> 1;
    sum = 0;
    while (halfwordCount > 0) {
        sum += *data++;
        halfwordCount--;
    }
    folded = (sum >> 16) + (sum & 0xffff);
    return (folded + (folded >> 16)) ^ 0xffff;
}
