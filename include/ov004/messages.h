#pragma once

#include "types.h"

typedef struct PointerStack PointerStack;

// The pool of message file entries: a stack of the free ones.
typedef struct MessagesPool {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ PointerStack *mFreeList;
} MessagesPool;

// A stack of pointers: its slot count, bottom and top index and the stored pointers.
typedef struct PointerStack {
    /* 00 */ u16 mSlotCount;
    /* 02 */ u8 mBottomIndex;
    /* 03 */ u8 mTopIndex;
    /* 04 */ void *mPointers[1];
} PointerStack;

#ifdef __cplusplus
extern "C" {
#endif

extern MessagesPool *gMessagesPool;

void InitMessagesPool(void);

#ifdef __cplusplus
}
#endif
