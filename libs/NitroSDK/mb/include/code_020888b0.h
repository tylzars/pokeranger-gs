#pragma once

#include "types.h"
#include "code_02087454.h"

typedef struct SegmentRange {
    /* 0 */ u32 mOffset;
    /* 4 */ u32 mSize;
} SegmentRange;

#ifdef __cplusplus
extern "C" {
#endif

extern const SegmentRange data_020a1954[3];
extern const SegmentRange *data_020a9b5c;
extern u8 gSegmentRomArchiveName[];

BOOL MB_ReadSegment(FSFile *file, SegmentBuffer *buffer, u32 bufferSize);

#ifdef __cplusplus
}
#endif
