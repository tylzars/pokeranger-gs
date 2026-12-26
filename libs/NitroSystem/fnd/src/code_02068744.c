#include "code_02068744.h"

void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction);

void *AllocFromTail(NNSiFndHeapHead *a0, u32 a1, int a2) {
    int v1;
    u32 v2;
    u32 v3;
    NNSiFndExpHeapMBlockHead *v4;
    NNSiFndExpHeapMBlockHead *v5;
    u32 v6;
    NNSiFndExpHeapHead *v7;
    int v8;
    int v9;
    u32 v10;

    v7 = EXP_HEAP_HEAD(a0);
    v10 = (u16) (v7->mFeature & 1) == 0 ? 1 : 0;
    v5 = 0;
    v6 = -1;
    v4 = v7->mMbFreeList.mTail;
    v9 = 0;
    if (v4 != 0) {
        v2 = ~(a2 - 1);
        do {
            u32 v11 = v4->mBlockSize;

            v1 = v11;
            v3 = (v1 + ((u32) (v4 + 1)) - a1) & v2;
            v8 = v3 - ((u32) (v4 + 1));
            if (v8 >= 0 && v6 > v1) {
                v5 = v4;
                v6 = (u32) v1;
                v9 = v3;
                if (v10 != 0) {
                    break;
                }
                if (v1 == a1) {
                    break;
                }
            }
            v4 = v4->mMBHeadPrev;
        } while (v4 != 0);
    }
    if (v5 == 0) {
        return 0;
    }
    return AllocUsedBlockFromFreeBlock(v7, v5, (void *) v9, a1, 1);
}
