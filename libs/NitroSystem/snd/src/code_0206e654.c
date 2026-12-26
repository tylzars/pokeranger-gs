#include "code_0206e654.h"
#include "code_020680f0.h"
#include "code_02068b4c.h"
#include "code_0206e778.h"
#include "code_0206e728.h"
#include "code_0206e734.h"

s32 NNS_SndHeapClear(NNSSndHeap *a0);

s32 NNS_SndHeapLoadState(NNSSndHeap *a0, s32 a1) {
    s32 (*v4)(...);
    NNSSndHeapSection *v3;
    s32 v2;
    struct Unk0206e654 *v1;

    v1 = 0;
    v2 = 0;
    if (a1 == 0) {
        return NNS_SndHeapClear(a0);
    }
    while (a1 < a0->mSectionList.mCount) {
        v3 = NNS_FndGetPrevListObject(&a0->mSectionList, 0);
        for (v1 = NNS_FndGetPrevListObject(&v3->mBlockList, v1); v1;
             v1 = NNS_FndGetPrevListObject(&v3->mBlockList, v1)) {
            v4 = v1->mUnk_0c;
            if (v4 != 0) {
                v4(v1->mUnk_20, v1->mUnk_08, v1->mUnk_10, v1->mUnk_14);
                v2 = 1;
            }
        }
        NNS_FndRemoveListObject(&a0->mSectionList, v3);
    }
    NNS_FndFreeByStateToFrmHeap(a0->mHandle, a1);
    if (v2 != 0) {
        EraseSync();
    }
    NNS_FndRecordStateForFrmHeap(a0->mHandle, a0->mSectionList.mCount);
    return NewSection(a0);
}

s32 NNS_SndHeapGetCurrentLevel(NNSSndHeap *heap) {
    return heap->mSectionList.mCount - 1;
}

s32 func_0206e734(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0);
    return *(s32 *) ((u8 *) v1 + 0x1c) - v1;
}

s32 func_0206e744(s32 a0) {
    u32 v1;

    v1 = NNS_FndGetAllocatableSizeForFrmHeapEx(*(s32 *) ((u8 *) a0), 0x20);
    return v1 < 0x20 ? 0 : (v1 - 0x20) & ~0x1f;
}

void InitHeapSection(NNSSndHeapSection *section) {
    NNS_FndInitList(&section->mBlockList, 0);
}
