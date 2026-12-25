#include "code_0206ca58.h"

void NNS_FndAppendListObject(NNSFndList *list, void *object);
NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
extern NNSSndPlayer sPlayer[32];
void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, Unk0205f320Cb callback, void *data1, u32 data2);
void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

// Sets NNSSndPlayer.mPlayableSeqCount.
void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount) {
    sPlayer[index].mPlayableSeqCount = (u16) seqCount;
}

// Sets NNSSndPlayer.mAllocChBitFlag.
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels) {
    sPlayer[index].mAllocChBitFlag = channels;
}

BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size) {
    Unk0206d368 *block;
    NNSSndHeap *inner;

    block = NNS_SndHeapAlloc(heap, size + 0x14, PlayerHeapDisposeCallback, 0, 0);
    if (block == 0) {
        return FALSE;
    }
    block->mUnk_0c = 0;
    block->mUnk_10 = index;
    block->mUnk_08 = 0;
    inner = NNS_SndHeapCreate(block->mUnk_14, size);
    if (inner == 0) {
        return FALSE;
    }
    block->mUnk_08 = inner;
    NNS_FndAppendListObject(&sPlayer[index].mHeapList, block);
    return TRUE;
}
