#include "code_0206e444.h"

s32 func_0206e4e4(NNSSndHeap *a0);
void func_02068b40(NNSFndHeapHandle a0);
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);
BOOL InitHeap(NNSSndHeap *heap, void *handle);

void FatDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndArc *arc = data1;

    arc->mFat = 0;
}

void SymbolDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndArc *arc = data1;

    arc->mSymbol = 0;
}

NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size) {
    NNSSndHeap *heap;
    void *handle;
    u32 end;
    u32 remaining;

    end = (u32) startAddress + size;
    heap = (NNSSndHeap *) (((u32) startAddress + 3) & ~3);
    if ((u32) heap > end) {
        return 0;
    }
    remaining = end - (u32) heap;
    if (remaining < 16) {
        return 0;
    }
    handle = NNS_FndCreateFrmHeapEx(heap + 1, remaining - 16, 0);
    if (handle == 0) {
        return 0;
    }
    if (InitHeap(heap, handle) != 0) {
        return heap;
    }
    func_02068b40(handle);
    return 0;
}

void NNS_SndHeapDestroy(NNSSndHeap *heap) {
    func_0206e4e4(heap);
    func_02068b40(heap->mHandle);
}
