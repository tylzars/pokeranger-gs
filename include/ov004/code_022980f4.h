#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "ov004/oam_buffers.h"
#include "types.h"

// The units of the object character memory the ranges are cut from: the first one and the one after the last.
#define OBJ_CHAR_RANGE_FIRST_UNIT 0x300

#define OBJ_CHAR_RANGE_END_UNIT 0x400

// A range of object character units, linked to the ranges before and after it: its start and length.
typedef struct ObjCharRange {
    /* 00 */ struct ObjCharRange *mPrev;
    /* 04 */ struct ObjCharRange *mNext;
    /* 08 */ u16 mStart;
    /* 0a */ u16 mLength;
} ObjCharRange;

// The object character ranges: the range storage, the list ends, the node list and the stack of free ranges.
typedef struct ObjCharRanges {
    /* 000 */ u8 mRanges[0x180];
    /* 180 */ ObjCharRange mListStart;
    /* 18c */ ObjCharRange mListEnd;
    /* 198 */ ListNode *mList;
    /* 19c */ PointerStack *mFreeRanges;
} ObjCharRanges;

// The two object attribute buffers: their entries, free entry stacks and upload task.
typedef struct OamBuffers {
    /* 000 */ OamEntry mBuffers[2][128];
    /* 800 */ PointerStack *mFreeEntries[2];
    /* 808 */ TaskEntry *mUploadTask;
} OamBuffers;

#ifdef __cplusplus
extern "C" {
#endif

void DeleteOamEntry(OamEntry *entry);
OamEntry *GetOamBufferEntry(int screen, int index);
void InitObjCharRanges(void);

#ifdef __cplusplus
}
#endif
