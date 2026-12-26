#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068b4c.h"
#include "code_02068e10.h"

// File table entry: the start and end of a file.
typedef struct FSArchiveFAT {
    /* 0 */ u32 mTop;
    /* 4 */ u32 mBottom;
} FSArchiveFAT;

// One block of an archive: its kind and size; in the file table block, the number of files and then their offsets.
typedef struct ArchiveBlock {
    /* 00 */ u32 mKind;
    /* 04 */ u32 mSize;
    /* 08 */ u16 mNumFiles;
    /* 0c */ FSArchiveFAT mEntries[1];
} ArchiveBlock;

typedef struct NNSFndArchive {
    /* 00 */ FSArchive mFsArchive;
    /* 5c */ void *mArcBinary;
    /* 60 */ ArchiveBlock *mFatData;
    /* 64 */ u8 *mFileImage;
} NNSFndArchive;

#ifdef __cplusplus
extern "C" {
#endif

u32 ArchiveLoadFromMemory(NNSFndArchive *archive, const char *name, void *header);

#ifdef __cplusplus
}
#endif
