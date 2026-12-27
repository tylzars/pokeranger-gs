#include "code_0206e444.h"
#include "code_02068b40.h"
#include "code_0206e4e4.h"
#include "code_0206e778.h"
#include "heap_frame_allocator.h"
#include "code_02068e10.h"
#include "sound_archive_open_and_lookup.h"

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
    if (InitHeap(heap, handle) != FALSE) {
        return heap;
    }
    NNS_FndDestroyFrmHeap(handle);
    return 0;
}

void NNS_SndHeapDestroy(NNSSndHeap *heap) {
    NNS_SndHeapClear(heap);
    NNS_FndDestroyFrmHeap(heap->mHandle);
}
