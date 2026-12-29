#pragma once

#include "ov004/messages.h"
#include "ov004/oam_buffers.h"
#include "ov004/edit_keyboard.h"
#include "mounted_archive_unmount.h"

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

#ifdef __cplusplus
extern "C" {
#endif

void InitObjCharRanges(void);

#ifdef __cplusplus
}
#endif

extern ObjCharRanges *gObjCharRanges;

#ifdef __cplusplus
extern "C" {
#endif

ObjCharRange *CreateObjCharRange(s32 screen, s32 charCount, s32 fromFront, s32 *outStart);

void DeleteObjCharRange(ObjCharRange *range);

PointerStack *CreatePointerStack(u32 count);
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);

#ifdef __cplusplus
}
#endif

void DeletePointerStack(PointerStack *stack, ...);

// One brightness fade: its task, frame counts, kind and whether it is enabled.
typedef struct BlendBrightnessFadeSlot {
    /* 00 */ TaskEntry *mTask;
    /* 04 */ s16 mFrames;
    /* 06 */ u16 mFrameCount;
    /* 08 */ u8 mKind;
    /* 09 */ u8 mEnabled;
} BlendBrightnessFadeSlot;

#ifdef __cplusplus
extern "C" {
#endif

void PushPointerStack(PointerStack *stack, void *pointer);
void *PopPointerStack(PointerStack *stack);

#ifdef __cplusplus
}
#endif
