#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"

// One section of a sound heap: the blocks allocated since the previous state was saved.
typedef struct NNSSndHeapSection {
    /* 00 */ NNSFndList mBlockList;
    /* 0c */ NNSFndLink mLink;
} NNSSndHeapSection;

#ifdef __cplusplus
extern "C" {
#endif

BOOL InitHeap(NNSSndHeap *heap, void *handle);
BOOL NewSection(NNSSndHeap *heap);
void EraseSync(void);

#ifdef __cplusplus
}
#endif
