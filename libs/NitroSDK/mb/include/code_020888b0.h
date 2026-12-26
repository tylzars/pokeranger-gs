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
extern u8 data_020a9b60[];

BOOL MB_ReadSegment(FSFile *a0, SegmentBuffer *a1, u32 a2);

#ifdef __cplusplus
}
#endif
