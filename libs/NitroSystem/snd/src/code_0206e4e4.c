#include "code_0206e4e4.h"
#include "code_020680f0.h"
#include "code_02068b4c.h"
#include "code_0206e778.h"

s32 NNS_SndHeapClear(NNSSndHeap *a0) {
    s32 (*v4)(...);
    NNSSndHeapSection *v2;
    s32 v1;
    struct Unk0206e654 *v3;

    v1 = 0;
    for (v2 = NNS_FndGetPrevListObject(&a0->mSectionList, NULL); v2;
         v2 = NNS_FndGetPrevListObject(&a0->mSectionList, 0)) {
        for (v3 = NNS_FndGetPrevListObject(&v2->mBlockList, 0); v3;
             v3 = NNS_FndGetPrevListObject(&v2->mBlockList, v3)) {
            v4 = v3->mUnk_0c;
            if (v4 != 0) {
                v4(v3->mUnk_20, v3->mUnk_08, v3->mUnk_10, v3->mUnk_14);
                v1 = 1;
            }
        }
        NNS_FndRemoveListObject(&a0->mSectionList, v2);
    }
    NNS_FndFreeToFrmHeap(a0->mHandle, 3);
    if (v1 != 0) {
        EraseSync();
    }
    return NewSection(a0);
}
