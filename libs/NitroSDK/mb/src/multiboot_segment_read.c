#include "multiboot_segment_read.h"

asm void MI_CpuFill8(void *dest, u8 data, u32 size);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag) {
    u32 rangeStart;
    if (offsetStart < (0x00004000u)) {
        offsetStart = (0x00004000u);
    }
    if ((0x00008000u) < offsetEnd) {
        offsetEnd = (0x00008000u);
    }
    rangeStart = *segmentHeader;
    if (offsetStart < rangeStart) {
        offsetStart = rangeStart;
    }
    if (offsetEnd > rangeStart + segmentHeader[3]) {
        offsetEnd = rangeStart + segmentHeader[3];
    }
    if (offsetStart < offsetEnd) {
        if (fillFlag != 0) {
            MI_CpuFill8((void *) (segmentHeader[2] + offsetStart), 0, offsetEnd - offsetStart);
            return;
        }
        MI_CpuCopy8((void *) (segmentHeader[1] + offsetStart), (void *) (segmentHeader[2] + offsetStart),
                    offsetEnd - offsetStart);
    }
}
