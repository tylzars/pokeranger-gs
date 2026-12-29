#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#define MULTIBOOT_HEADER_AREA_ADDRESS 0x027ffe00

#define MULTIBOOT_HEADER_AREA_SIZE 0x160

// A segment of a multiboot download file: its receive and load address, its size and where it goes.
enum {
    MULTIBOOT_SEGMENT_MAIN_RAM = 0,
    MULTIBOOT_SEGMENT_SUB_RAM = 1,
    MULTIBOOT_SEGMENT_HEADER_AREA = 2,
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_SetSegmentInfo(SegmentBuffer *source, const u32 *kindWord, MbSegmentInfo *range, u32 *nextAddress);

#ifdef __cplusplus
}
#endif
