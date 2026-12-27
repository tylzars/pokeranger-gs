#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

CHeap::CHeap() : mHeapHandle(NULL) {}

CHeap::~CHeap() {
    Release();
}

s32 CHeap::Create(u8 *buffer, s32 size) {
    NNSiFndHeapHead *heap;

    Release();
    heap = NNS_FndCreateExpHeapEx(buffer, size, 1);
    mHeapHandle = heap;
    if (heap == NULL) {
        return 0;
    }
    mInitialFreeSize = NNS_FndGetTotalFreeSizeForExpHeap(heap);
    return 1;
}

BOOL CHeap::Release() {
    NNSiFndHeapHead *heap;

    heap = mHeapHandle;
    if (heap == NULL) {
        return FALSE;
    }
    NNS_FndDestroyExpHeap(heap);
    mHeapHandle = NULL;
    mInitialFreeSize = 0;
    return TRUE;
}

void *CHeap::Alloc(s32 size, s32 alignment) {
    NNSiFndHeapHead *heap;

    heap = mHeapHandle;
    if (heap == NULL) {
        return NULL;
    }
    return NNS_FndAllocFromExpHeapEx(heap, size, alignment);
}

BOOL CHeap::Free(void *block) {
    if (Contains(block) == 0) {
        return FALSE;
    }
    NNS_FndFreeToExpHeap(mHeapHandle, block);
    return TRUE;
}

BOOL CHeap::Contains(void *block) {
    NNSiFndHeapHead *heap;

    heap = mHeapHandle;
    if (heap && heap <= block && block < heap->mHeapEnd) {
        return TRUE;
    }
    return FALSE;
}

s32 CHeap::GetFreeSize() {
    NNSFndHeapHandle heap;

    heap = mHeapHandle;
    if (heap == NULL) {
        return 0;
    }
    return NNS_FndGetTotalFreeSizeForExpHeap(heap);
}

s32 CHeap::func_02000eb0() {
    return 1;
}

s32 CHeap::SetGroupId(s32 groupId) {
    NNSFndHeapHandle heap;

    heap = mHeapHandle;
    if (heap == NULL) {
        return 0;
    }
    return NNS_FndSetGroupIDForExpHeap(heap, groupId);
}

void *HeapSet::Alloc(s32 size, s32 alignment) {
    return AllocFromHeap(mCurrentIndex, size, alignment);
}

BOOL HeapSet::Free(void *block) {
    CHeap *heap;
    BOOL hasHeap;
    s32 i;

    heap = mHeaps[3];
    if (heap->mHeapHandle) {
        hasHeap = TRUE;
    } else {
        hasHeap = FALSE;
    }
    if (hasHeap != 0 && heap->Free(block) != 0) {
        return TRUE;
    }
    for (i = 0; i < 3; i++) {
        if (mHeaps[i]->Free(block) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL HeapSet::CreateHeap(s32 index, s32 buffer, s32 size) {
    CHeap *heap;

    heap = GetHeap(index);
    if (!heap) {
        return FALSE;
    }
    return heap->Create((u8 *) buffer, size);
}

BOOL HeapSet::ReleaseHeap(s32 index) {
    CHeap *heap;

    heap = GetHeap(index);
    if (!heap) {
        return FALSE;
    }
    return heap->Release();
}

void *HeapSet::AllocFromHeap(s32 index, s32 size, s32 alignment) {
    CHeap *heap;
    void *block;

    heap = GetHeap(index);
    block = NULL;
    if (heap) {
        block = heap->Alloc(size, alignment);
    }
    return block;
}

BOOL HeapSet::SetCurrent(s32 index) {
    if (index >= 0 && index < 4) {
        mCurrentIndex = index;
        return TRUE;
    }
    mCurrentIndex = -1;
    return FALSE;
}

s32 HeapSet::GetFreeSize(s32 index) {
    CHeap *heap;

    heap = GetHeap(index);
    if (!heap) {
        return 0;
    }
    return heap->GetFreeSize();
}

void NopHeapSet(s32 heaps, s32 index) {}

void HeapSet::SetHeap(s32 index, CHeap *heap) {
    if (index < 0) {
        return;
    }
    if (index < 4) {
        mHeaps[index] = heap;
    }
}

CHeap *HeapSet::GetHeap(s32 index) {
    if (index >= 0 && index < 4) {
        return mHeaps[index];
    }
    return NULL;
}

s32 HeapSet::func_02001068() {
    s32 result;
    s32 i;
    s32 heapResult;

    result = 1;
    i = 0;
    do {
        heapResult = mHeaps[i]->func_02000eb0();
        i++;
        result &= heapResult;
    } while (i < 4);
    return result;
}

s32 CHeapP::Create(u8 *buffer, s32 size) {
    CHeap::Create(buffer, size);
}

void *CHeapP::Alloc(s32 size, s32 alignment) {
    void *block;

    CHeap::Alloc(0x40, -alignment);
    block = CHeap::Alloc(size, alignment);
    CHeap::Alloc(0x40, alignment);
    return block;
}
