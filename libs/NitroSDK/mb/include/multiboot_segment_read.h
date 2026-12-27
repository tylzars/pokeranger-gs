#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag);

#ifdef __cplusplus
}
#endif

#include "code_02087454.h"
#include "multiboot_parent_callback_and_block_info.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_MakeDownloadFileInfo(MBDownloadFileInfo *record, SegmentBuffer *source);
s32 MB_RegisterFile(MBGameRegistry *registry, SegmentBuffer *source);

#ifdef __cplusplus
}
#endif
