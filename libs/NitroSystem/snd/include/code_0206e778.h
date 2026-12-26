#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"

// One section of a sound heap: the blocks allocated since the previous state was saved.
typedef struct NNSSndHeapSection {
    /* 00 */ NNSFndList mBlockList;
    /* 0c */ NNSFndLink mLink;
} NNSSndHeapSection;

// One allocation: its link in the section, what to call when it is freed, and the data.
typedef struct NNSSndHeapBlock {
    /* 00 */ NNSFndLink mLink;
    /* 08 */ u32 mSize;
    /* 0c */ NNSSndHeapDisposeCallback mCallback;
    /* 10 */ void *mData1;
    /* 14 */ u32 mData2;
    /* 18 */ u8 mPadding[8];
    /* 20 */ u8 mData[1];
} NNSSndHeapBlock;

#ifdef __cplusplus
extern "C" {
#endif

BOOL InitHeap(NNSSndHeap *heap, void *handle);
BOOL NewSection(NNSSndHeap *heap);
void EraseSync(void);

#ifdef __cplusplus
}
#endif
