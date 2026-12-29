#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_sequence_players.h"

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

void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
s32 NNS_SndHeapSaveState(NNSSndHeap *heap);

s32 NNS_SndHeapClear(NNSSndHeap *heap);

void FatDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SymbolDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
void NNS_SndHeapDestroy(NNSSndHeap *heap);

s32 NNS_SndHeapGetCurrentLevel(NNSSndHeap *heap);

s32 NNS_SndHeapLoadState(NNSSndHeap *heap, s32 level);

s32 GetSndHeapSize(s32 heap);
s32 GetSndHeapFreeSize(s32 heap);
void InitHeapSection(NNSSndHeapSection *section);

#ifdef __cplusplus
}
#endif
