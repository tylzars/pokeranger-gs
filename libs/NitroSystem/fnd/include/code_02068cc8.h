#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068b4c.h"
#include "code_02068e10.h"

typedef struct Unk02068e38 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 mUnk_08;
} Unk02068e38;

typedef struct NNSFndArchive {
    /* 00 */ FSArchive mFsArchive;
    /* 5c */ void *mArcBinary;
    /* 60 */ Unk02068e38 *mFatData;
    /* 64 */ u8 *mFileImage;
} NNSFndArchive;

#ifdef __cplusplus
extern "C" {
#endif

u32 ArchiveLoadFromMemory(NNSFndArchive *archive, const char *name, void *header);

#ifdef __cplusplus
}
#endif
