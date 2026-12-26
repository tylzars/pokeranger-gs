#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DwcArchiveReadCallback(FSArchive *archive, void *dst, u32 offset, u32 length);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02295ca0(void *a0);
FSResult func_ov004_02295cb0(FSArchive *a0, const void *a1, u32 a2, u32 a3);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_02297ef4_ov004.h"

typedef struct DwcArchive {
    /* 00 */ void *mTables;
    /* 04 */ void *mStackStorage[0x20];
    /* 84 */ PointerStack *mStack;
    /* 88 */ FSArchive mArchive;
    /* e4 */ u16 mLockId;
    /* e6 */ u8 mUnk_e6[2];
} DwcArchive;

// The OamRange objects of one screen (gOamRanges holds two): 32 ranges, the start and end nodes of the list of ranges
// in use, the node list and the stack of free ranges.
typedef struct OamRanges {
    /* 000 */ OamRange mRanges[0x20];
    /* 200 */ OamRange mListStart;
    /* 210 */ OamRange mListEnd;
    /* 220 */ ListNode *mNodeList;
    /* 224 */ PointerStack *mFreeRanges;
} OamRanges;

#ifdef __cplusplus
extern "C" {
#endif

void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);
void DeleteLoadedFile(void *block, ...);
BOOL AreStringEndsEqual(const u8 *first, const char *second, s32 endLength);
void InitOamRanges(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern DwcArchive *gDwcArchive;
extern const char data_ov004_022afef4[];

void func_ov004_022959c0(void);
void ReleaseDwcArchive(void);
FSResult func_ov004_02295bfc(FSFile *a0, FSCommandType a1);

#ifdef __cplusplus
}
#endif
