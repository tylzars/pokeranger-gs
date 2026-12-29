#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

typedef struct SegmentRange {
    /* 0 */ u32 mOffset;
    /* 4 */ u32 mSize;
} SegmentRange;

#ifdef __cplusplus
extern "C" {
#endif
extern const u32 MBi_defaultLoadSegList[];

extern const SegmentRange mbi_seg_header_default[3];
extern const SegmentRange *mbi_seg_header;
extern u8 gSegmentRomArchiveName[];

BOOL MB_ReadSegment(FSFile *file, SegmentBuffer *buffer, u32 bufferSize);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void MBi_MakeDownloadFileInfo(MBDownloadFileInfo *record, SegmentBuffer *source);
s32 MB_RegisterFile(MBGameRegistry *registry, SegmentBuffer *source);

#ifdef __cplusplus
}
#endif
