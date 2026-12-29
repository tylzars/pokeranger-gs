#include "multiboot_file_register.h"
#include "low_entropy_data_and_halt.h"

void MBi_SetSegmentInfo(SegmentBuffer *source, const u32 *kindWord, MbSegmentInfo *range, u32 *nextAddress) {
    u32 outOfBounds;
    u32 useNextAddress;
    u32 *pair;
    u32 end;
    switch (*kindWord) {
        case MULTIBOOT_SEGMENT_MAIN_RAM:
            pair = source->mMainRamRange;
            if (source->mMainRamRange[0] >= 0x02000000 && source->mMainRamRange[0] < 0x022c0000 &&
                source->mMainRamRange[0] + pair[1] <= 0x022c0000) {
                range->mSize = pair[1];
                range->mLoadAddr = pair[0];
                range->mRecvAddr = range->mLoadAddr;
                range->mTarget &= ~1;
                return;
            }
            OS_Terminate();
            return;
        case MULTIBOOT_SEGMENT_SUB_RAM:
            outOfBounds = 0;
            useNextAddress = 0;
            pair = source->mSubRamRange;
            end = source->mSubRamRange[0] + pair[1];
            if (source->mSubRamRange[0] >= 0x02000000 && source->mSubRamRange[0] < 0x023fe800) {
                if (end > 0x02300000) {
                    if (end < 0x023fe800 && pair[1] <= 0x40000) {
                        useNextAddress = 1;
                    } else {
                        outOfBounds = 1;
                    }
                }
            } else if (source->mSubRamRange[0] >= 0x037f8000 && source->mSubRamRange[0] < 0x0380f000) {
                if (end <= 0x0380f000) {
                    useNextAddress = 1;
                } else {
                    outOfBounds = 1;
                }
            } else {
                outOfBounds = 1;
            }
            if (outOfBounds == 1) {
                OS_Terminate();
            }
            range->mSize = pair[1];
            range->mLoadAddr = pair[0];
            if (useNextAddress == 0) {
                range->mRecvAddr = range->mLoadAddr;
            } else {
                range->mRecvAddr = *nextAddress;
                *nextAddress = *nextAddress + range->mSize;
            }
            range->mTarget = (range->mTarget & ~1) | 1;
            return;
        case MULTIBOOT_SEGMENT_HEADER_AREA:
            range->mSize = MULTIBOOT_HEADER_AREA_SIZE;
            range->mLoadAddr = MULTIBOOT_HEADER_AREA_ADDRESS;
            range->mRecvAddr = range->mLoadAddr;
            range->mTarget &= ~1;
            return;
    }
}
