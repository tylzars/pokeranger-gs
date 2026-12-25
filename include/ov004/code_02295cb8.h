#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "ov004/oam_buffers.h"
#include "types.h"
#include "code_02068e10.h"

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
